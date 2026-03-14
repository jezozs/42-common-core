<div align="center">

# Inception

> Set up a small infrastructure of services using **Docker** and **Docker Compose** inside a virtual machine.  
> Every service runs in its own container, built from scratch — no pre-built images allowed.

![Docker](https://img.shields.io/badge/Docker-2496ED?style=for-the-badge&logo=docker&logoColor=white)
![NGINX](https://img.shields.io/badge/NGINX-009639?style=for-the-badge&logo=nginx&logoColor=white)
![WordPress](https://img.shields.io/badge/WordPress-21759B?style=for-the-badge&logo=wordpress&logoColor=white)
![MariaDB](https://img.shields.io/badge/MariaDB-003545?style=for-the-badge&logo=mariadb&logoColor=white)

</div>

---

## Table of Contents

- [Overview](#overview)
- [Architecture](#architecture)
- [Services](#services)
  - [NGINX](#-nginx)
  - [WordPress](#-wordpress)
  - [MariaDB](#-mariadb)
- [Directory Structure](#directory-structure)
- [Environment Variables](#environment-variables)
- [Usage](#usage)
- [Rules & Constraints](#rules--constraints)
- [Author](#author)

---

## Overview

Inception is a system administration project from the 42 Common Core.  
The goal is to virtualize a small infrastructure using **Docker Compose**, where each service lives in its own container built from a custom `Dockerfile`.

Everything runs inside a **Virtual Machine**. The only entry point to the infrastructure is **NGINX over TLS (port 443)**.

---

## Architecture

```
                        HTTPS (port 443)
  Browser ──────────────► NGINX
                            │
               ┌────────────┴────────────┐
               │                         │
           WordPress                  MariaDB
           (PHP-FPM)               (Database)
               │                         │
           volume: wp-files         volume: db-data
```

All containers are on the same Docker **network** and communicate by service name.  
Both volumes persist data on the host machine under `/home/login/data/`.

---

## Services

### 🔒 NGINX

- The **sole entry point** to the infrastructure
- Listens on **port 443** with **TLS 1.2 / TLS 1.3** only (no HTTP)
- Forwards PHP requests to WordPress via **FastCGI (PHP-FPM)**
- Uses a self-signed SSL certificate

### 📝 WordPress

- Runs **PHP-FPM** only — no NGINX inside this container
- Connected to MariaDB for all database operations
- Pre-configured with two users:
  - An **admin** user (username must not contain "admin" or "administrator")
  - A **regular** user

### 🗄️ MariaDB

- Stores the WordPress database
- No NGINX inside this container
- Credentials injected via environment variables
- Data persists through a Docker volume

---

## Directory Structure

```
Inception/
├── Makefile
├── .env
└── srcs/
    ├── docker-compose.yml
    └── requirements/
        ├── nginx/
        │   ├── Dockerfile
        │   └── conf/
        │       └── nginx.conf
        ├── wordpress/
        │   ├── Dockerfile
        │   └── conf/
        │       └── www.conf
        └── mariadb/
            ├── Dockerfile
            └── conf/
                └── my.cnf
```

---

## Environment Variables

All secrets and configuration are stored in a `.env` file at the root (never committed to git).

```env
# Domain
DOMAIN_NAME=your_login.42.fr

# MariaDB
DB_NAME=wordpress
DB_USER=wp_user
DB_PASSWORD=your_db_password
DB_ROOT_PASSWORD=your_root_password

# WordPress
WP_TITLE=My Site
WP_ADMIN_USER=your_admin
WP_ADMIN_PASSWORD=your_admin_password
WP_ADMIN_EMAIL=admin@example.com
WP_USER=regular_user
WP_USER_PASSWORD=your_user_password
WP_USER_EMAIL=user@example.com
```

> ⚠️ Add `.env` to your `.gitignore` — never push credentials to a repository.

---

## Usage

```bash
# Build and start all containers
make

# Stop and remove containers
make down

# Rebuild everything from scratch
make re

# View running containers
docker ps

# View logs of a specific service
docker logs nginx
docker logs wordpress
docker logs mariadb
```

Access the site at: **https://your_login.42.fr**

---

## Rules & Constraints

| Rule | Detail |
|------|--------|
| **Base images** | Only Alpine or Debian — no pulling ready-made service images |
| **One service per container** | Each container has a single responsibility |
| **No hacky entrypoints** | No `tail -f`, `sleep infinity`, or `bash` loops to keep containers alive |
| **Restart policy** | All containers restart automatically on crash |
| **Volumes** | WordPress files and MariaDB data must persist across restarts |
| **Network** | Containers communicate via a Docker bridge network |
| **TLS only** | NGINX must refuse plain HTTP connections |
| **Secrets** | All credentials via `.env` — never hardcoded in Dockerfiles |

---

<div align="center">

*"Don't expose port 80."*

</div>