# Common Network Ports

A comprehensive list of well-known network ports organized by service category.

## Web Services
| Port | Protocol | Description |
|------|----------|-------------|
| `80` | HTTP | Hypertext Transfer Protocol - Standard web traffic |
| `443` | HTTPS | HTTP Secure - Encrypted web traffic |
| `8080` | HTTP Alt | Alternative port commonly used for proxies and development |

## Email Services
| Port | Protocol | Description |
|------|----------|-------------|
| `25` | SMTP | Simple Mail Transfer Protocol - Sending email |
| `587` | SMTP Sub | SMTP Submission - Alternative for email submission |
| `465` | SMTPS | SMTP over SSL - Secure SMTP |
| `110` | POP3 | Post Office Protocol v3 - Receiving email |
| `995` | POP3S | POP3 over SSL - Secure POP3 |
| `143` | IMAP | Internet Message Access Protocol - Receiving email |
| `993` | IMAPS | IMAP over SSL - Secure IMAP |

## File Transfer
| Port | Protocol | Description |
|------|----------|-------------|
| `21` | FTP | File Transfer Protocol - Command/control |
| `20` | FTP Data | Data transfer channel |
| `22` | SFTP/SSH | Secure File Transfer Protocol / Secure Shell |
| `69` | TFTP | Trivial File Transfer Protocol |

## Remote Access
| Port | Protocol | Description |
|------|----------|-------------|
| `22` | SSH | Secure Shell - Secure remote login |
| `23` | Telnet | Unsecure remote login (deprecated) |
| `3389` | RDP | Remote Desktop Protocol - Windows remote desktop |
| `5900` | VNC | Virtual Network Computing - Remote desktop |

## Network Services
| Port | Protocol | Description |
|------|----------|-------------|
| `53` | DNS | Domain Name System - Name resolution |
| `67/68` | DHCP | Dynamic Host Configuration Protocol |
| `161/162` | SNMP | Simple Network Management Protocol |

## Database
| Port | Protocol | Description |
|------|----------|-------------|
| `3306` | MySQL | MySQL database server |
| `5432` | PostgreSQL | PostgreSQL database server |
| `1433` | SQL Server | Microsoft SQL Server |
| `6379` | Redis | Redis in-memory data store |
| `27017` | MongoDB | MongoDB NoSQL database |