# Born2beRoot - 42 Project

*This project has been created as part of the 42 curriculum by mel-ward*

## 📋 Description

Born2beRoot is a system administration project that introduces the fundamentals of virtualization and server setup. The goal is to create a virtual machine with a robust server configuration following strict rules and security policies.

This project covers essential system administration concepts including:
- Virtual machine setup using VirtualBox/UTM
- Partition management with LVM (Logical Volume Manager) and encryption
- Service configuration (SSH, UFW/firewalld)
- Implementation of strict security policies for passwords and sudo
- System monitoring through a custom bash script
- Understanding of different operating systems and security frameworks

## 💻 Instructions

### Prerequisites
- VirtualBox (or UTM for Mac M1 users)
- Debian (latest stable version) OR Rocky Linux (latest stable version)
- Basic knowledge of Linux command line

### Installation Overview

1. **Virtual Machine Setup**
   - Create a new virtual machine in VirtualBox/UTM
   - Allocate appropriate resources (RAM, CPU, disk space)
   - Install the chosen operating system

2. **Disk Partitioning**
   - Set up encrypted partitions using LVM
   - Create a partition structure with at least:
     - Boot partition
     - Root partition
     - Swap partition
     - Home partition (optional but recommended)

3. **System Configuration**
   - Configure hostname (format: login42)
   - Set up SSH service on port 4242
   - Configure UFW (Debian) or firewalld (Rocky)
   - Implement password policy:
     - Password expires every 30 days
     - Minimum 2 days between password changes
     - Warning 7 days before expiration
     - Minimum 10 characters with uppercase, lowercase, and numbers
     - No more than 3 consecutive identical characters
     - Password must not include username
   - Configure sudo with strict rules:
     - Limited to 3 authentication attempts
     - Custom error message
     - Logging in /var/log/sudo/
     - TTY mode enabled
     - Restricted paths

4. **User Management**
   - Create a user with your login
   - Add user to sudo and user42 groups
   - Configure strong passwords for all accounts

5. **Monitoring Script**
   - Create monitoring.sh script that displays:
     - System architecture and kernel version
     - Physical and virtual CPU count
     - RAM usage
     - Disk usage
     - CPU load
     - Last boot time
     - LVM status
     - Active connections
     - Connected users
     - Network information (IP and MAC)
     - Sudo commands count
   - Configure cron to run script every 10 minutes

### Execution

```bash
# Check SSH connection
ssh your_login@127.0.0.1 -p 4242

# Verify UFW/firewalld status
sudo ufw status  # For Debian
sudo firewall-cmd --list-all  # For Rocky

# Check monitoring script manually
sudo ./monitoring.sh

# View sudo logs
sudo ls /var/log/sudo/

# Modify hostname (for evaluation)
sudo hostnamectl set-hostname new_hostname
```

## 📚 Resources

### Official Documentation
- [Debian Documentation](https://www.debian.org/doc/)
- [Rocky Linux Documentation](https://docs.rockylinux.org/)
- [VirtualBox Manual](https://www.virtualbox.org/manual/)
- [LVM How-To](https://tldp.org/HOWTO/LVM-HOWTO/)

### Tutorials & Articles
- [SSH Essentials](https://www.digitalocean.com/community/tutorials/ssh-essentials-working-with-ssh-servers-clients-and-keys)
- [UFW Basics](https://www.digitalocean.com/community/tutorials/ufw-essentials-common-firewall-rules-and-commands)
- [Understanding AppArmor](https://ubuntu.com/server/docs/security-apparmor)
- [SELinux Introduction](https://www.redhat.com/en/topics/linux/what-is-selinux)
- [Cron Guide](https://www.ostechnix.com/a-beginners-guide-to-cron-jobs/)

### AI Usage Documentation
For this project, AI tools were used in a limited and controlled manner:
- **Research assistance**: Used to find documentation references and understand specific configuration syntax
- **Troubleshooting**: Helped diagnose error messages during configuration
- **Concept explanation**: Clarified differences between similar technologies (AppArmor vs SELinux, UFW vs firewalld)

**Important**: All configurations were manually implemented and tested. The learning process focused on understanding each component rather than just obtaining working configurations.

## 🔧 Project Description

### Operating System Choice: Debian

I chose **Debian** for this project for the following reasons:

| Aspect | Debian | Rocky Linux |
|--------|--------|-------------|
| **Advantages** | - Easier for beginners<br>- Larger community support<br>- More extensive documentation<br>- APT package manager (simpler)<br>- More forgiving configuration | - RHEL compatible<br>- Enterprise-focused<br>- Better for production environments<br>- SELinux built-in<br>- Longer support cycles |
| **Disadvantages** | - Older packages (stability focus)<br>- Less enterprise-oriented<br>- AppArmor instead of SELinux | - Steeper learning curve<br>- Less community documentation<br>- More complex configuration<br>- Firewalld instead of UFW |

### Security Framework Comparison

| Feature | AppArmor (Debian) | SELinux (Rocky) |
|---------|-------------------|-----------------|
| Approach | Path-based | Label-based |
| Complexity | Simpler | More complex |
| Configuration | Profile-based | Policy-based |
| Learning curve | Easier | Steeper |
| Granularity | Moderate | Very high |

### Firewall Comparison

| Feature | UFW (Debian) | firewalld (Rocky) |
|---------|--------------|-------------------|
| Ease of use | Very simple | Moderate |
| Syntax | `ufw allow 4242` | `firewall-cmd --add-port=4242/tcp` |
| Zones | Basic | Advanced zone-based |
| Dynamic updates | Yes | Yes with --permanent flag |
| Learning curve | Minimal | Moderate |

### Virtualization Platforms

| Feature | VirtualBox | UTM |
|---------|------------|-----|
| Platform | Windows/Linux/macOS | macOS (especially M1/M2) |
| Performance | Good | Excellent on Apple Silicon |
| Features | Rich feature set | Optimized for Apple hardware |
| Ease of use | Very user-friendly | Modern interface |
| When to use | Default choice for most | Required for M1 Macs |

### Design Choices

**Partitioning Strategy**:
- Separate `/boot` (unencrypted - required for booting)
- Encrypted LVM volumes for `/`, `/home`, and swap
- Logical volumes sized based on expected usage patterns

**Security Policies**:
- Strict password requirements to prevent brute force attacks
- Sudo logging for audit trail
- SSH on non-standard port (4242) to reduce automated attacks
- Firewall with minimal open ports

**User Management**:
- Regular users have limited privileges
- Administrative tasks require sudo with logging
- Group-based permission management

**Monitoring**:
- Regular system health checks
- Proactive resource usage tracking
- Non-intrusive terminal broadcasts

## 📝 Submission

The project requires submission of:
1. `signature.txt` - Contains the SHA1 signature of your virtual disk


To generate the signature:
```bash
# For VirtualBox (Windows)
certUtil -hashfile "path/to/your-machine.vdi" sha1

# For VirtualBox (Linux)
sha1sum ~/VirtualBox\ VMs/your-machine/your-machine.vdi

# For VirtualBox (macOS)
shasum ~/VirtualBox\ VMs/your-machine.vdi

# For UTM (Mac M1)
shasum ~/Library/Containers/com.utmapp.UTM/Data/Documents/your-machine.utm/Images/disk-0.qcow2
```

**Important**: The signature changes every time the VM starts. Create a snapshot before each evaluation and delete it afterward.

## ✅ Bonus Features

The bonus part includes:
1. **Advanced Partitioning**: Structure matching the subject requirements with separate partitions for `/`, `/home`, `/var`, and `/srv`
2. **WordPress Setup**: Functional WordPress site with lighttpd, MariaDB, and PHP

---

*For any questions during peer evaluation, be prepared to explain each configuration choice and demonstrate understanding of the underlying concepts.*