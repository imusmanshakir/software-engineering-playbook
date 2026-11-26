# Your Cybersecurity Roadmap: Hobbyist to Practical Security Researcher

I'd structure this as a **6-month learning journey**, assuming around 4–6 hours per week.

Your objective isn't necessarily to become a SOC analyst or penetration tester. It's to understand how technology gets attacked, how vulnerabilities work, how to investigate them, and how to secure systems.

You should be able to:

- Investigate suspicious network traffic.
- Find vulnerabilities in web applications.
- Understand how attackers compromise systems.
- Understand how defenders detect attacks.
- Experiment with Linux, networking, wireless technologies and hardware.
- Build your own security tools using Python.
- Participate in CTF challenges.
- Eventually explore responsible bug bounty hunting.

You already have a CS/software engineering foundation, so we won't waste months teaching you programming from scratch.

## The complete roadmap

```text
             CYBERSECURITY LEARNING
                       |
                       v
              PHASE 1: FOUNDATIONS
                       |
                       v
              PHASE 2: NETWORK SECURITY
                       |
                       v
             PHASE 3: LINUX & WINDOWS
                       |
                       v
              PHASE 4: WEB SECURITY
                       |
                       v
             PHASE 5: ETHICAL HACKING
                       |
                       v
             PHASE 6: BLUE TEAM / SOC
                       |
                       v
             PHASE 7: CTF CHALLENGES
                       |
                       v
             PHASE 8: SPECIALIZATIONS
                       |
             ┌─────────┼──────────┐
             |         |          |
           AppSec    Cloud      Hardware
                     Security   Security
             |
             v
       SECURITY PROJECTS
             |
             v
     RESPONSIBLE BUG BOUNTY
       & SECURITY RESEARCH
```

Let's break it down.

## Phase 1 — Cybersecurity Foundations

**Duration: Weeks 1–2**

Before learning hacking, understand what you're actually protecting.

### Topics

| Topic           | What you'll learn                        |
| --------------- | ---------------------------------------- |
| CIA Triad       | Confidentiality, Integrity, Availability |
| Authentication  | How systems verify identities            |
| Authorization   | How permissions work                     |
| Encryption      | Protecting information                   |
| Hashing         | One-way transformations                  |
| Vulnerabilities | Weaknesses in software                   |
| Exploits        | How vulnerabilities can be abused        |
| CVE             | Common Vulnerabilities and Exposures     |
| CVSS            | Vulnerability severity scoring           |
| Attack surface  | All possible points of entry             |

### Practical exercises

1. Understand password hashing using Python.
2. Generate and inspect SHA-256 hashes.
3. Experiment with Linux file permissions.
4. Understand authentication versus authorization by implementing both in a small application.

### Resources

[TryHackMe — Pre Security](https://tryhackme.com/path/outline/beginner)

This is a guided beginner path that covers computer fundamentals, operating systems, networking, web technologies and introductory security.

---

## Phase 2 — Networking and Network Security

**Duration: Weeks 3–5**

This is one of the most important phases.

You cannot properly understand cybersecurity without understanding networking.

Remember: When two computers communicate, they exchange information using defined protocols.

You need to understand what happens underneath.

### Topics

| Topic      | Importance                      |
| ---------- | ------------------------------- |
| TCP/IP     | How computers communicate       |
| UDP        | Connectionless communication    |
| DNS        | Domain-name resolution          |
| DHCP       | Automatic IP configuration      |
| HTTP/HTTPS | Web communication               |
| TLS        | Secure communication            |
| ARP        | IP-to-MAC address resolution    |
| NAT        | Network address translation     |
| Ports      | Identifying network services    |
| Firewalls  | Controlling network traffic     |
| VPN        | Protected network communication |

### Tools

**1. Wireshark**

A network protocol analyzer.

You can capture your own network traffic and inspect:

- DNS requests
- TCP handshakes
- HTTP requests
- TLS connections
- Network packets

**2. Nmap**

A network discovery and security auditing tool.

You can investigate devices and open ports within your own lab.

**3. Linux networking tools**

Learn:

- `ip`
- `ss`
- `ping`
- `traceroute`
- `dig`
- `curl`

### Practical project

Capture your own computer's network traffic using Wireshark.

Investigate:

1. What happens when you visit Google?
2. Which DNS queries are generated?
3. How does a TCP connection get established?
4. What changes when HTTPS is used?
5. What information can an observer actually see?

This exercise will teach you considerably more than memorizing networking definitions.

---

## Phase 3 — Linux, Windows and Operating System Security

**Duration: Weeks 6–7**

Since you already use Ubuntu, you have a head start.

However, cybersecurity requires understanding operating systems beyond everyday usage.

### Linux

Learn:

- Users and groups
- File permissions
- Processes
- Services
- SSH
- Environment variables
- Cron jobs
- System logs
- Package management
- Firewall configuration

### Windows

Don't ignore Windows.

A large part of enterprise cybersecurity involves Windows environments.

Learn:

- Windows users and groups
- NTFS permissions
- Windows Event Viewer
- PowerShell
- Windows services
- Active Directory fundamentals
- Authentication mechanisms

### Tools

| Tool                 | Purpose                      |
| -------------------- | ---------------------------- |
| OverTheWire Bandit   | Linux security exercises     |
| Sysinternals         | Windows system investigation |
| Windows Event Viewer | Analyze system events        |
| journalctl           | Investigate Linux logs       |

Start with [OverTheWire Bandit](https://overthewire.org/wargames/bandit/). It's specifically designed for beginners learning Linux and Unix concepts through progressively challenging exercises.

---

## Phase 4 — Web Application and API Security

**Duration: Weeks 8–11**

This is the phase I'd particularly encourage you to explore.

Why?

Because you already have experience with:

- React
- Next.js
- FastAPI
- Node.js
- REST APIs
- JWT
- Databases

You already understand how applications are constructed.

Now learn how they break.

### Topics

| Vulnerability               | What it means                                      |
| --------------------------- | -------------------------------------------------- |
| SQL Injection               | Manipulating database queries                      |
| XSS                         | Injecting malicious scripts into web contexts      |
| CSRF                        | Tricking authenticated users into unwanted actions |
| IDOR                        | Accessing resources without proper authorization   |
| SSRF                        | Abusing server-side requests                       |
| Authentication flaws        | Weaknesses in identity verification                |
| Broken Access Control       | Accessing resources without permission             |
| File Upload vulnerabilities | Abusing insecure file-handling logic               |
| JWT vulnerabilities         | Weaknesses in token implementation                 |
| Security Misconfiguration   | Incorrect security settings                        |

Study the **OWASP Top 10:2025**, the latest OWASP Top 10 release, which includes risks such as broken access control, security misconfiguration, software supply-chain failures and injection.

### Tools

**Burp Suite Community Edition**

A web application testing proxy.

It allows you to inspect and manipulate HTTP requests and responses in authorized testing environments.

**OWASP ZAP**

Another web application security testing tool.

**Postman / Bruno**

Useful for understanding and testing API behavior.

### Where should you practice?

**1. PortSwigger Web Security Academy**

https://portswigger.net/web-security

Free learning materials and interactive labs covering SQL injection, XSS, authentication, access control, SSRF, API testing and many other vulnerabilities.

**2. OWASP Juice Shop**

https://owasp.org/www-project-juice-shop/

An intentionally vulnerable web application designed for security training.

You can run it locally using Docker and investigate its vulnerabilities without targeting real websites.

### Your practical project

Build a security assessment of a deliberately vulnerable application.

For every vulnerability:

1. Understand the root cause.
2. Reproduce it in the authorized lab.
3. Collect evidence.
4. Understand its impact.
5. Implement a fix.
6. Test whether the fix works.

This last step is important.

**A security researcher who can find vulnerabilities AND fix them has a much stronger engineering foundation.**

---

## Phase 5 — Ethical Hacking and Penetration Testing

**Duration: Weeks 12–15**

Now you can start thinking like an ethical hacker.

A typical penetration-testing process looks like:

```text
Reconnaissance
      |
      v
Enumeration
      |
      v
Vulnerability Identification
      |
      v
Exploitation
      |
      v
Impact Assessment
      |
      v
Reporting
      |
      v
Remediation
```

### Topics

- Reconnaissance
- Information gathering
- Network enumeration
- Service identification
- Vulnerability assessment
- Web penetration testing
- Privilege escalation concepts
- Security misconfigurations
- Penetration-testing reports

### Tools

| Tool       | Usage                   |
| ---------- | ----------------------- |
| Nmap       | Network discovery       |
| Burp Suite | Web application testing |
| Metasploit | Exploitation framework  |
| Gobuster   | Content discovery       |
| Nikto      | Web server assessment   |
| FFUF       | Web fuzzing             |
| Hashcat    | Password-hash auditing  |

Don't rush into using every tool. Learn the underlying vulnerability before using a tool to identify it.

Practice inside intentionally vulnerable machines and authorized training environments.

---

## Phase 6 — Blue Team and SOC Exploration

**Duration: Weeks 16–18**

So far, much of your learning has focused on finding weaknesses.

Now switch perspectives.

Suppose an attacker successfully compromises a machine.

How would you detect them?

### Topics

- Security monitoring
- Log analysis
- SIEM
- EDR
- Threat intelligence
- Indicators of Compromise (IOCs)
- Incident response
- Threat hunting
- Digital forensics

### Tools

| Tool             | Purpose                  |
| ---------------- | ------------------------ |
| Splunk           | Security log analysis    |
| Wazuh            | Security monitoring      |
| Wireshark        | Network analysis         |
| Sysmon           | Windows event collection |
| Elastic Security | Security analytics       |

### Practical exercise

Imagine a server receives 100 failed login attempts.

Investigate:

1. Where did the attempts originate?
2. Which account was targeted?
3. Were any logins successful?
4. What happened after authentication?
5. Was there suspicious activity?

This teaches you to investigate incidents rather than just recognize attack terminology.

For guided practice, explore:

[TryHackMe — SOC Level 1](https://tryhackme.com/path/outline/soclevel1)

You can also explore [CyberDefenders](https://cyberdefenders.org/blueteam-ctf-challenges/), which offers practical blue-team challenges covering network forensics, malware analysis, threat hunting and incident investigation.

---

## Phase 7 — Capture The Flag (CTF)

**Duration: Weeks 19–21**

This is where cybersecurity becomes particularly enjoyable.

CTF competitions provide challenges where you solve security-related problems and retrieve hidden flags.

Think of them as cybersecurity puzzles.

### Common categories

| Category            | Challenge                                  |
| ------------------- | ------------------------------------------ |
| Web                 | Find web vulnerabilities                   |
| Cryptography        | Solve encryption challenges                |
| Forensics           | Investigate digital evidence               |
| Reverse Engineering | Understand compiled programs               |
| Binary Exploitation | Study vulnerable programs                  |
| OSINT               | Investigate publicly available information |
| Networking          | Analyze communication                      |

### Platforms

**picoCTF:** https://picoctf.org/

Beginner-friendly cybersecurity challenges.

**OverTheWire:** https://overthewire.org/

Linux, web security, cryptography and reverse-engineering games.

**TryHackMe:** https://tryhackme.com/

Guided practical cybersecurity laboratories.

Don't immediately jump into difficult CTFs. Build your fundamentals first.

---

## Phase 8 — Explore Specializations

**Duration: Weeks 22–24 and beyond**

You now have enough exposure to start exploring specific areas.

Don't commit to everything. Select one or two that genuinely interest you.

| Specialization       | What you'll investigate                                 |
| -------------------- | ------------------------------------------------------- |
| Application Security | Secure applications and APIs                            |
| Cloud Security       | AWS, Azure and cloud infrastructure                     |
| DevSecOps            | Security within software delivery pipelines             |
| SOC / Blue Team      | Detecting and investigating attacks                     |
| Red Team             | Simulating real-world attackers                         |
| Malware Analysis     | Understanding malicious software                        |
| IoT Security         | Securing connected devices                              |
| Wireless Security    | Wi-Fi, Bluetooth, RFID and radio protocols              |
| Hardware Security    | Firmware, microcontrollers and electronic devices       |
| AI Security          | Attacks against AI systems and securing AI applications |

For your software background, I'd give AppSec, DevSecOps and Cloud Security priority.

However, don't neglect wireless and hardware security. Those are interesting areas to explore as hobbies.

---

## 9. Your cybersecurity laboratory

You don't need expensive equipment.

Start with software.

### Install these on Ubuntu

| Software             | Purpose                             | Priority |
| -------------------- | ----------------------------------- | -------- |
| Wireshark            | Network analysis                    | High     |
| Nmap                 | Network discovery                   | High     |
| Burp Suite Community | Web security                        | High     |
| Docker               | Isolated applications and labs      | High     |
| Python               | Security automation                 | High     |
| Git                  | Research documentation              | High     |
| OWASP Juice Shop     | Vulnerable web application          | High     |
| Kali Linux           | Security-focused Linux distribution | Optional |
| VirtualBox           | Virtual machines                    | Optional |

One recommendation: don't replace Ubuntu with Kali Linux.

Kali is a collection of security tools, not a shortcut to understanding cybersecurity. You can conduct most beginner exercises using Ubuntu.

Also, given the 8 GB RAM configuration you previously described, I'd prioritize browser-based labs and lightweight Docker containers rather than running multiple virtual machines simultaneously.

### Later, expand into hardware

Once you understand networking and wireless fundamentals:

| Device       | What you'll explore             |
| ------------ | ------------------------------- |
| RTL-SDR      | Radio-frequency research        |
| Flipper Zero | RFID, NFC, infrared and Sub-GHz |
| ESP32        | IoT and wireless security       |
| Proxmark3    | RFID/NFC research               |
| HackRF One   | Advanced radio research         |

Don't buy these yet. Learn the underlying technologies first.

---

## 10. How to organize your learning

I'd create a dedicated GitHub repository:

`cybersecurity-lab`

Structure it like this:

```text
cybersecurity-lab/
│
├── foundations/
│   ├── networking.md
│   ├── cryptography.md
│   └── security-concepts.md
│
├── linux/
│   ├── permissions.md
│   └── commands.md
│
├── networking/
│   ├── wireshark/
│   └── nmap/
│
├── web-security/
│   ├── sql-injection.md
│   ├── xss.md
│   ├── authentication.md
│   └── api-security.md
│
├── blue-team/
│   ├── log-analysis.md
│   └── incident-investigation.md
│
├── ctf/
│   └── writeups/
│
├── projects/
│
└── README.md
```

For every practical exercise, document:

1. Objective
2. Environment
3. Tools used
4. What you investigated
5. Findings
6. Evidence
7. Vulnerability explanation
8. Remediation

Never publish passwords, tokens, private data or sensitive information in your write-ups.

This repository will eventually become evidence of your practical knowledge.

---

## 11. How could this become a side hustle?

Let's be realistic about monetization.

Learning cybersecurity doesn't automatically create an income stream.

You first need demonstrable skills.

Here are potential directions:

| Activity                   | Potential opportunity                                  |
| -------------------------- | ------------------------------------------------------ |
| Bug bounty hunting         | Responsible vulnerability reporting                    |
| Web security assessments   | Authorized application security testing                |
| Security automation        | Building Python-based security tools                   |
| DevSecOps consulting       | Integrating security into CI/CD                        |
| Cloud security assessments | Reviewing cloud configurations                         |
| Security documentation     | Writing vulnerability reports and remediation guidance |

I would particularly investigate bug bounty hunting eventually.

Platforms worth knowing:

- [HackerOne](https://www.hackerone.com/)
- [Bugcrowd](https://www.bugcrowd.com/)

But don't start hunting for money immediately.

First become competent at identifying vulnerabilities, proving their impact, explaining the risks and recommending fixes.

Only test assets explicitly included in a program's scope and rules. Never assume that a publicly accessible website is fair game.

---

## 12. Your weekly learning routine

Since this is a side activity, don't turn it into another full-time academic commitment.

I'd suggest:

| Day       | Activity                      |       Time |
| --------- | ----------------------------- | ---------: |
| Monday    | Learn theoretical concepts    | 45 minutes |
| Wednesday | Explore tools and commands    | 45 minutes |
| Friday    | Hands-on laboratory           | 90 minutes |
| Sunday    | CTF challenge / documentation | 90 minutes |

That's approximately 4.5 hours weekly.

Consistency matters more than spending an entire weekend watching hacking tutorials.

---

## 13. My recommended learning resources

Save these:

| Resource                                                    | What it's particularly good for   |
| ----------------------------------------------------------- | --------------------------------- |
| [TryHackMe](https://tryhackme.com/)                         | Structured beginner learning      |
| [PortSwigger Academy](https://portswigger.net/web-security) | Web application security          |
| [OverTheWire](https://overthewire.org/)                     | Linux and security puzzles        |
| [Hack The Box](https://www.hackthebox.com/)                 | Practical security challenges     |
| [picoCTF](https://picoctf.org/)                             | Beginner CTF challenges           |
| [OWASP](https://owasp.org/)                                 | Application security knowledge    |
| [CyberDefenders](https://cyberdefenders.org/)               | Blue-team investigations          |
| [MITRE ATT&CK](https://attack.mitre.org/)                   | Understanding attacker techniques |

One important recommendation: don't subscribe to five different platforms. Pick one primary learning platform and use the others when you need additional practical exercises.

---

## 14. What I want you to achieve in the first month

Forget the entire six-month roadmap temporarily.

Your first month should produce these results:

| Week | Learning objective         | Practical result                                          |
| ---- | -------------------------- | --------------------------------------------------------- |
| 1    | Cybersecurity fundamentals | Understand vulnerabilities, threats and security controls |
| 2    | Networking fundamentals    | Understand TCP/IP, DNS, HTTP and ports                    |
| 3    | Wireshark                  | Capture and analyze your own network traffic              |
| 4    | Linux security             | Understand permissions, processes, services and logs      |

By the end of the month, you should be comfortable explaining what happens when you enter a website address into your browser, how the computer connects to the server, and how to inspect that communication.

That's a meaningful foundation.

---

## My final advice: Don't become a tool collector

There are three traps I want you to avoid:

**Trap 1: Jumping between specializations.**

One day you're learning Kali, the next day you're studying malware, and then you're buying Flipper Zero.

You end up knowing terminology but understanding very little.

Follow the sequence.

**Trap 2: Memorizing commands without understanding what's happening.**

Knowing how to run Nmap doesn't mean you understand networking.

Knowing how to use Burp Suite doesn't mean you understand HTTP.

Tools are instruments. Your understanding is the actual skill.

**Trap 3: Chasing certificates and money too early.**

You're doing this for curiosity and practical knowledge. Don't turn it into a certification-collecting exercise.

Build things, break things in controlled labs, investigate them and fix them.

### How we'll approach this chat

I'd like to use the same teaching approach as your AI Engineering and DevOps learning:

1. One topic at a time.
2. Start with fundamentals.
3. Explain what's happening underneath.
4. Demonstrate with practical examples.
5. Perform hands-on exercises on Ubuntu.
6. Give you small challenges.
7. Move forward once you've understood the fundamentals.

**My suggested starting point is Phase 1, Lesson 1: Introduction to Cybersecurity — threats, vulnerabilities, exploits, attack surfaces, risk and security controls.**

We will build the knowledge progressively rather than jumping straight into hacking tools.

---

## Important safety boundary

Practice only on systems, devices and networks you own or have explicit permission to test. For bug bounty work, stay within the program's written scope and rules. Do not capture private communications, disrupt services, or access other people's data.
