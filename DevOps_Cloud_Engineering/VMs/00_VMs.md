Virtualization & Virtual Machines — Learning Roadmap
Goal: Build a first-principles understanding of virtualization, from physical computer hardware to advanced hypervisor internals and enterprise virtual infrastructure.

Learning rule: Do not treat a VM as a magical computer. At every stage, identify (1) the physical resource, (2) the virtual abstraction presented to the guest, (3) the component that manages the abstraction, and (4) the path a request takes through the system.
How to use this roadmap
- Study phases in order. Later topics depend on earlier ones.
- For each topic, learn the mental model, inspect the implementation, run a small experiment, and explain the result in your own words.
- Prefer Linux command-line observation alongside a hypervisor GUI.
- Keep a lab notebook: record commands, outputs, diagrams, questions, and mistakes.
- Do not attempt every advanced lab on limited hardware. Some labs can be done conceptually or in nested/cloud environments.
Part I — Foundations: What exists before virtualization?
Phase 0 — The physical computer
0.1 Hardware building blocks
- Motherboard, CPU socket, chipset/platform controller, buses and interconnects.
- CPU package, physical cores, hardware threads, caches (L1/L2/L3), registers and execution units.
- RAM modules, memory channels, memory controllers and addressable memory.
- Storage devices: HDD, SATA SSD, NVMe SSD; controller and I/O path.
- Network interface cards (NICs), Ethernet ports, Wi-Fi radios, USB and other peripherals.
- Firmware: BIOS/UEFI, boot process and device initialization.
0.2 What happens when a computer starts?
- Power-on, firmware initialization, POST and boot-device selection.
- Bootloader, kernel loading, initramfs/initrd and userspace startup.
- Kernel device discovery and driver initialization.
- How the operating system discovers CPU, memory, storage and network devices.
0.3 Operating-system foundations needed for virtualization
- Kernel space vs user space; system calls and privilege levels.
- Processes, threads, scheduling and context switching.
- Physical addresses, virtual addresses and address translation.
- Filesystems, block devices, device drivers and I/O.
- Interrupts, exceptions, DMA and memory-mapped I/O.
Practical observation: Use lscpu, free -h, lsmem, lsblk, lspci, lsusb, ip link, ip addr, ip route, uname -a, dmesg and /proc/`/sys` to inspect the host.

Exit checkpoint: Explain how the host OS boots, discovers hardware, schedules programs and accesses RAM, disks and network devices.
Part II — Virtualization fundamentals
Phase 1 — The idea of virtualization
- What a resource abstraction is and why software uses abstractions.
- Emulation vs simulation vs virtualization.
- Virtual machines vs containers vs compatibility layers.
- Host, guest, VM, hypervisor, virtual hardware and virtual appliance.
- Isolation, consolidation, portability, snapshots and reproducibility.
- Workloads and reasons to virtualize: server consolidation, testing, legacy software, security boundaries and cloud computing.
- Full virtualization, paravirtualization and hardware-assisted virtualization.
- Type 1 (bare-metal) vs Type 2 (hosted) hypervisors: architecture, trade-offs and terminology caveats.
Phase 2 — What a hypervisor actually does
- Hypervisor responsibilities: create, run, pause, resume, stop and destroy VMs.
- Present virtual hardware to a guest OS.
- Allocate and schedule CPU, memory, storage and I/O resources.
- Isolate guest execution and mediate access to physical devices.
- VM configuration vs VM runtime state.
- The relationship between a hypervisor, host OS, management process and device model.
- Why a guest OS generally does not know the host's physical hardware layout.
Core mental model: The guest sees a hardware-like interface. The hypervisor and supporting host components implement that interface using physical resources, software and hardware virtualization features.

Exit checkpoint: Draw a host/guest/hypervisor diagram and trace one guest instruction and one guest I/O operation at a high level.
Part III — CPU virtualization
Phase 3 — From physical CPU to vCPU
- Physical CPU package, cores and hardware threads (logical CPUs).
- What a vCPU represents—and what it does not represent.
- Mapping guest vCPUs to host logical CPUs.
- Why a VM can be configured with more vCPUs than there are physical cores.
- CPU time, scheduling, run queues, preemption and context switching.
- VM exits and entries; sensitive operations and privilege separation.
- Intel VT-x/VMX and AMD-V/SVM concepts.
- Root/non-root operation and the role of the CPU's virtualization extensions.
- CPU overcommitment, contention, steal time and noisy neighbours.
- CPU affinity, pinning, isolation, reservations, limits and shares.
- NUMA awareness, topology presentation and performance implications.
- Nested virtualization and its constraints.
Practical work: Compare host CPU topology with the CPU topology visible inside a guest; inspect per-process CPU use and observe contention with controlled workloads.

Exit checkpoint: Explain how 4 physical cores can support several VMs with multiple vCPUs each, and why this does not create extra physical compute capacity.
Part IV — Memory virtualization
Phase 4 — From physical RAM to guest memory
- Bits, bytes, address spaces and the memory hierarchy.
- Virtual memory in a normal process: pages, page tables, TLBs and page faults.
- Process virtual address vs host physical address.
- Guest virtual address (GVA), guest physical address (GPA) and host physical address (HPA).
- Two-stage address translation: guest page tables plus Extended Page Tables (EPT) or Nested Page Tables (NPT).
- How a guest OS manages memory as though it owns a physical machine.
- VM memory configuration: initial allocation, maximum memory and reservation concepts.
- Static allocation vs dynamic memory techniques.
- Memory overcommitment and why configured RAM can exceed installed RAM.
- Balloon drivers, ballooning, host swapping and guest swapping.
- Page sharing/deduplication, copy-on-write and zero pages (implementation-dependent).
- Huge pages, TLB pressure and NUMA locality.
- Memory pressure, reclaim, swapping, latency and performance failure modes.
Practical work: Compare host and guest memory views; inspect /proc/meminfo, vmstat, free, process memory and hypervisor memory settings. Create controlled memory pressure only within safe limits.

Exit checkpoint: Trace a guest memory access through both guest and host address translation, and explain what happens when the host is short of RAM.
Part V — Virtual networking (including Wi-Fi and Ethernet)
Phase 5 — Networking foundations
- Ethernet frames, IP packets, TCP/UDP, ports and sockets.
- MAC addresses vs IP addresses; ARP and neighbour discovery.
- Subnets, default gateways, DHCP, DNS and routing tables.
- Physical Ethernet NIC vs Wi-Fi adapter; access points, switches and routers.
- Linux network interfaces, namespaces, bridges, TAP devices and packet paths.
Phase 6 — Virtual network components
- Virtual NIC (vNIC): what the guest sees and why it has its own MAC address.
- Virtual switch: switching between VMs and connection to external networks.
- Linux bridge, TAP interface, macvtap and veth: what each does.
- NAT networking: guest-private network, address translation and outbound connectivity.
- Bridged networking: guest participation on the external LAN and its limitations.
- Host-only and isolated/internal networks.
- DHCP and DNS services provided by a hypervisor or external network.
- Port forwarding and inbound access to a guest.
- VLANs, virtual routers, firewall rules and network segmentation.
- Packet path from a guest vNIC through virtual switching/NAT/bridging to the host's physical NIC.
Phase 7 — The Wi-Fi question, carefully
- A VM usually receives a virtual Ethernet NIC, even when the laptop's physical uplink is Wi-Fi.
- The host's Wi-Fi adapter remains owned and managed by the host OS; the VM's virtual NIC is a separate software device presented to the guest.
- With NAT, guest packets are normally routed/translated by the host or hypervisor and then sent over the Wi-Fi connection.
- Bridging over Wi-Fi is more constrained than bridging over wired Ethernet because common Wi-Fi client operation does not transparently carry arbitrary extra source MAC addresses. Hypervisors may use special handling, proxying or limitations depending on the adapter, driver and mode.
- USB Wi-Fi passthrough is different: the guest may control a passed-through USB wireless adapter directly, subject to hardware/driver support.
- Distinguish sharing the host's internet connection from giving a guest direct control of a physical wireless radio.
Practical work: Build two VMs on an isolated virtual network; ping between them; add NAT; inspect routes and addresses; capture traffic with tcpdump or Wireshark; compare NAT with bridged mode where supported.

Exit checkpoint: Draw the exact packet path from a guest application to a website, first using NAT over host Wi-Fi and then using a wired bridged network.
Part VI — Storage and virtual disks
Phase 8 — How virtual disks work
- Physical block devices, sectors, logical block addressing and filesystems.
- A virtual disk as a file, logical volume, network volume or block-device mapping.
- Disk image formats: QCOW2, RAW, VDI, VMDK and VHD/VHDX.
- Virtual disk controller types and guest drivers.
- Disk capacity vs actual host space consumed.
- Sparse files, thin provisioning and thick provisioning.
- Copy-on-write, backing files, linked clones and full clones.
- Snapshots: what they capture, chains, performance costs and why they are not backups.
- Discard/TRIM, caching modes, flushes and durability.
- Virtual disk I/O path and performance bottlenecks.
- Image conversion, resizing, compaction and backup/restore.
Practical work: Create a virtual disk, inspect its file size and virtual capacity, take a snapshot, modify guest data, and observe the backing image/snapshot relationship.

Exit checkpoint: Explain how a VM can see a 100 GB disk even when its image initially occupies much less than 100 GB on the host.
Part VII — Virtual devices and hardware access
Phase 9 — How virtual hardware is implemented
- Device models and device emulation.
- Emulated hardware vs paravirtualized devices.
- VirtIO: virtio-blk, virtio-scsi, virtio-net and virtio drivers.
- Device queues, interrupts, DMA and I/O performance.
- USB controller emulation and USB passthrough.
- PCI device assignment and passthrough.
- IOMMU: DMA remapping, isolation and device assignment.
- GPU passthrough, mediated devices and vGPU concepts.
- SR-IOV virtual functions and hardware-assisted I/O virtualization.
- Why passthrough can improve performance but reduce portability and flexibility.
Exit checkpoint: Distinguish emulation, paravirtualization and passthrough, and state when each approach makes sense.
Part VIII — Real hypervisors and Linux implementation
Phase 10 — KVM, QEMU and the Linux virtualization stack
- What KVM contributes in the Linux kernel.
- What QEMU does: machine model, devices, firmware and VM process.
- How KVM and QEMU cooperate; why they are not synonyms.
- /dev/kvm, user-space VMMs and kernel interfaces at a conceptual level.
- libvirt, virsh, virt-manager and VM lifecycle management.
- OVMF/UEFI, virtual firmware, machine types and CPU models.
- Linux bridge, NAT networking and storage pools with libvirt.
- Guest agents, VirtIO drivers and balloon drivers.
- Logs, monitoring and troubleshooting.
Phase 11 — Compare major platforms
- VirtualBox: hosted desktop virtualization and its use cases.
- VMware Workstation/Fusion and ESXi: hosted vs bare-metal models.
- Microsoft Hyper-V: architecture and management model.
- KVM/QEMU: Linux-native virtualization stack.
- Cloud VM services: how providers expose virtual compute, networking and storage.
- Compare performance, device support, management, portability, cost and ecosystem.
Practical work: Create, start, stop and inspect a Linux VM with a graphical manager and command-line tooling. Export its configuration and identify its vCPU, memory, disks, NICs and virtual devices.

Exit checkpoint: Explain which parts belong to the Linux kernel, QEMU, libvirt and the guest OS.
Part IX — Operations, security and enterprise systems
Phase 12 — VM lifecycle and reliability
- VM states: shut down, running, paused, suspended and saved state.
- Templates, cloning, provisioning and cloud-init.
- Snapshots vs backups; consistency and recovery planning.
- Live migration and the need to transfer memory/device state.
- Shared storage, storage migration and replication.
- Clusters, resource pools, scheduling and high availability.
- Fault domains, failure recovery, monitoring and capacity planning.
- VM import/export and image portability.
Phase 13 — Virtualization security
- Isolation boundaries and the hypervisor attack surface.
- VM escape, hyperjacking and side-channel risks (conceptual understanding).
- Secure Boot, virtual TPM and measured-boot concepts.
- IOMMU and DMA isolation.
- Least privilege, management-plane security and network segmentation.
- Guest patching, host patching, image provenance and secrets management.
- Why a VM is a useful security boundary but not an absolute guarantee.
Phase 14 — Containers, orchestration and cloud
- VMs vs containers: separate kernels vs shared host kernel.
- Namespaces, cgroups, capabilities and container isolation.
- Where containers run inside a VM and why that is common.
- Kubernetes nodes, worker VMs and container runtimes.
- Cloud concepts: instances, images, regions, availability zones and instance families.
- Virtual private clouds, subnets, security groups, gateways and load balancers.
- Software-defined networking and software-defined storage.
- Hyperconverged infrastructure and datacenter resource abstraction.
Part X — Advanced topics and engineering depth
Phase 15 — Performance engineering
- CPU ready/steal time, scheduling delay and overcommit ratios.
- NUMA topology, CPU pinning and memory locality.
- Huge pages and nested page-table performance.
- Storage latency, IOPS, throughput, queue depth and cache modes.
- Network throughput, packet rate, latency, vhost-net and SR-IOV.
- VirtIO performance paths and bottleneck analysis.
- Benchmark design, baselines, observability and repeatability.
Phase 16 — Internals and research directions
- VM entry/exit at a deeper architectural level.
- Trap-and-emulate, binary translation (historical context) and hardware-assisted execution.
- Shadow page tables vs nested paging.
- Interrupt virtualization and APIC concepts.
- Live migration internals: pre-copy, stop-and-copy and post-copy concepts.
- Confidential computing: AMD SEV, Intel TDX and trust boundaries.
- MicroVMs and lightweight virtualization (Firecracker-style architecture).
- Nested virtualization internals.
- Trade-offs in isolation, performance, compatibility and operational complexity.
Exit checkpoint: Diagnose a hypothetical VM performance problem by separating CPU, memory, storage, network and host contention causes.
Capstone labs
Complete these in sequence when hardware permits. Use disposable VMs and snapshots; never experiment on important data.
1. Host inventory: Document the physical CPU, RAM, disks and network interfaces.
2. First VM: Install a Linux guest and identify its virtual CPU, RAM, disk and NIC.
3. CPU experiment: Run a controlled CPU workload in host and guest; observe scheduling and contention.
4. Memory experiment: Compare host and guest memory views; observe memory pressure without exhausting host RAM.
5. Private network: Connect two VMs to an isolated network and make them communicate without external connectivity.
6. NAT network: Give the guests outbound internet through the host; trace DNS, routing and packet translation.
7. Bridge comparison: Compare wired bridged networking with Wi-Fi-connected NAT; document platform-specific limitations.
8. Virtual storage: Create a sparse disk, take a snapshot, modify data and inspect disk growth.
9. Device drivers: Compare an emulated NIC with VirtIO and inspect the guest driver.
10. Management: Create and manage a VM using libvirt/`virsh` as well as a GUI.
11. Backup and restore: Back up a powered-off VM and prove that the restored copy boots.
12. Troubleshooting: Intentionally introduce a bad network setting, full virtual disk or insufficient resource allocation and diagnose it methodically.
Suggested progression and mastery levels
Level	Scope	What you should be able to do
Beginner	Phases 0–2	Explain what is virtualized and identify host, guest and hypervisor
Intermediate	Phases 3–9	Explain CPU, RAM, networking, storage and device virtualization
Practical engineer	Phases 10–14	Build, configure, manage, secure and troubleshoot VMs
Advanced	Phases 15–16	Reason about performance, hypervisor internals and enterprise trade-offs


Rules for this course
1. Never say “the VM has its own physical CPU/RAM/NIC” unless discussing actual device passthrough. A virtual resource is an abstraction backed by shared or assigned physical resources.
2. Always distinguish configured capacity, reserved capacity, currently consumed capacity and physical capacity.
3. Networking explanations must trace the packet path, not stop at “NAT gives internet.”
4. Memory explanations must distinguish guest virtual, guest physical and host physical addresses.
5. For every optimization, state its benefit, cost, limitations and failure modes.
6. Prefer experiments that prove or disprove a mental model.
7. Do not jump to Kubernetes or cloud orchestration before understanding one VM on one physical host.
First lesson: Physical computer architecture and what happens from pressing the power button to the operating system becoming ready.
