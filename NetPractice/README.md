
# NetPractice

## Description

NetPractice is a networking fundamentals project designed to introduce and practice core concepts of computer networking through hands-on configuration exercises. The project presents 10 progressively challenging levels where you must configure IP addresses, subnet masks, and default gateways to establish communication between devices in simulated network topologies.

The goal is to understand how TCP/IP addressing works and troubleshoot network connectivity issues by modifying network interface configurations until all devices can successfully communicate according to specified objectives.

## Resources

### Networking Concepts Studied

This project covers fundamental networking concepts including:

- **TCP/IP Addressing**: Structure and classes of IP addresses, public vs private addresses
- **Subnet Masks**: CIDR notation, network and host portions, subnet calculation
- **Default Gateways**: Role in routing traffic between different networks
- **Routers vs Switches**: Functions at different OSI layers (Layer 2 vs Layer 3)
- **OSI Model Layers**: Understanding Layer 2 (Data Link) and Layer 3 (Network) operations
- **Network Segmentation**: Dividing networks into subnets for efficient routing
- **Routing Tables**: How devices determine the path for packet delivery

### Reference Materials

- **RFC 791** - Internet Protocol Specification
- **RFC 950** - Internet Standard Subnetting Procedure
- **"TCP/IP Illustrated" by W. Richard Stevens** - Comprehensive guide to TCP/IP
- **Cisco Networking Academy** - Free networking fundamentals courses
- **Subnetting Practice Websites**:
  - subnettingpractice.com
  - subnet.ninja
- **Online IP Calculator Tools**:
  - ipcalc (command-line tool)
  - Online CIDR to subnet mask converters

## Project Structure

```
netpractice/
├── README.md           # This file
├── level1.json         # Configuration for level 1
├── level2.json         # Configuration for level 2
├── level3.json         # Configuration for level 3
├── level4.json         # Configuration for level 4
├── level5.json         # Configuration for level 5
├── level6.json         # Configuration for level 6
├── level7.json         # Configuration for level 7
├── level8.json         # Configuration for level 8
├── level9.json         # Configuration for level 9
└── level10.json        # Configuration for level 10
```

## Key Takeaways

Through completing this project, I gained practical experience in:
- Calculating valid IP addresses within subnets
- Understanding the relationship between IP addresses and subnet masks
- Configuring default gateways for inter-network communication
- Troubleshooting network connectivity issues
- Reading and interpreting network diagrams
- Applying theoretical networking knowledge to practical scenarios

## Evaluation Preparation

During the defense, you will be asked to complete three random levels within a time limit. Only a simple calculator (like `bc`) is permitted—no external networking tools allowed. 
---