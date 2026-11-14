# Computer Architecture & Computer Organization — Learning Roadmap

> **Goal:** Understand how computers work from the electrical foundations up to CPU design, memory systems, storage, and real-world performance.
>
> **Learning approach:** Build each layer before moving to the next. Learn the concept, understand what happens underneath, test it with a small experiment, and explain it in your own words.

| Phase | Subject                      | What you'll understand                                           |
| ----- | ---------------------------- | ---------------------------------------------------------------- |
| 1     | Computer Architecture        | How a computer works internally                                  |
| 2     | Motherboard Architecture     | Chipsets, sockets, buses, controllers and connectors             |
| 3     | CPU Architecture             | Cores, threads, cache, clock speeds, instruction sets            |
| 4     | RAM Architecture             | DDR generations, channels, timings, ranks and bandwidth          |
| 5     | Storage Technologies         | HDD, SATA SSD, NVMe, NAND, SLC, TLC, QLC                         |
| 6     | GPU Architecture             | GPU cores, VRAM, CUDA, integrated vs dedicated graphics          |
| 7     | Computer Networking Hardware | NIC, Ethernet, Wi-Fi, switches, routers and transceivers         |
| 8     | Power Systems                | PSU, voltage, current, wattage, VRMs and power delivery          |
| 9     | Cooling Systems              | Heat pipes, thermal paste, fans, heatsinks and liquid cooling    |
| 10    | Firmware                     | BIOS, UEFI, POST, CMOS and bootloaders                           |
| 11    | Hardware Interfaces          | USB, Thunderbolt, HDMI, DisplayPort, PCIe and SATA               |
| 12    | Hardware Diagnostics         | Multimeters, POST cards, logic analyzers and diagnostic software |
| 13    | Embedded Systems             | Microcontrollers, Arduino, ESP32, Raspberry Pi and sensors       |
| 14    | Hardware Security            | TPM, Secure Boot, hardware attacks and firmware security         |

---

## Table of contents

1. [Roadmap at a glance](#roadmap-at-a-glance)
2. [How the layers fit together](#how-the-layers-fit-together)
3. [Detailed learning phases](#detailed-learning-phases)
4. [Practical projects](#practical-projects)
5. [How to study each topic](#how-to-study-each-topic)
6. [Recommended learning resources](#recommended-learning-resources)
7. [Completion criteria](#completion-criteria)

---

## Roadmap at a glance

| Phase | Subject                                   | What you will understand                                                                                                                                                     |
| ----: | ----------------------------------------- | ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
|     1 | **Semiconductor fundamentals**            | Electricity, voltage, current, resistance, silicon, doping, PN junctions, transistors, MOSFETs, and CMOS.                                                                    |
|     2 | **Digital electronics**                   | Binary representation, logic gates, Boolean algebra, combinational circuits, adders, latches, flip-flops, registers, clocks, and finite-state machines.                      |
|     3 | **Computer organization**                 | How a computer is assembled: datapath, ALU, control unit, registers, buses, instruction execution, and the fetch–decode–execute cycle.                                       |
|     4 | **Instruction sets and CPU architecture** | ISA, machine instructions, RISC vs. CISC, microarchitecture, pipelines, CPI, IPC, superscalar execution, branch prediction, out-of-order execution, multicore CPUs, and SMT. |
|     5 | **Memory architecture**                   | SRAM, DRAM, cache levels, cache mapping, cache misses, locality, memory channels, bandwidth, latency, virtual memory, paging, TLBs, and cache coherence.                     |
|     6 | **Storage and I/O architecture**          | HDDs, NAND flash, SSD controllers, SATA, NVMe, PCIe, interrupts, DMA, buses, and communication between the CPU and peripheral devices.                                       |
|     7 | **Performance and power engineering**     | Benchmarking, profiling, latency, throughput, speedup, Amdahl's Law, bottlenecks, power limits, thermal design, and thermal throttling.                                      |

---

## How the layers fit together

Computer hardware is easier to understand when viewed as layers. Each layer uses the one below it to provide a more useful abstraction.

```text
Applications and operating systems
                │
                ▼
Instruction Set Architecture (ISA)
                │
                ▼
CPU microarchitecture and computer organization
                │
                ▼
Digital logic: gates, registers, and state machines
                │
                ▼
Transistors and semiconductor devices
                │
                ▼
Electrical principles: voltage, current, and charge
```

The roadmap follows this direction from the bottom up. It starts with the physical devices and gradually builds toward a complete computer system.

### Architecture vs. organization

These terms are related, but they are not identical:

- **Computer architecture** describes the programmer-visible design and behaviour of a computer. The instruction set architecture (ISA) is a major part of this: instructions, registers, data types, and memory behaviour.
- **Computer organization** describes how the hardware is arranged and implemented to realise that architecture: datapaths, control logic, buses, memory systems, and execution units.
- **Microarchitecture** describes the internal design of a particular CPU implementation, such as its pipeline, execution units, caches, and branch predictor.
- **Digital electronics** explains how logic circuits and storage elements are built from electronic devices.
- **Semiconductor fundamentals** explain the physical devices—especially transistors—that make those circuits possible.

---

## Detailed learning phases

## Phase 1 — Semiconductor fundamentals

**Main question:** How can a material such as silicon be used to make an electrically controlled switch?

### Topics

- Basic electrical quantities: voltage, current, resistance, power, and energy.
- Conductors, insulators, and semiconductors.
- Silicon crystal structure and energy bands (introductory level).
- Intrinsic and doped semiconductors.
- N-type and P-type materials.
- PN junctions and diodes.
- Transistors and the MOSFET.
- Gate, source, drain, and the channel.
- NMOS and PMOS transistors.
- CMOS: combining NMOS and PMOS to build efficient logic.
- Very high-level overview of chip fabrication, wafers, lithography, dies, and packaging.

### By the end, you should be able to

- Explain the difference between voltage, current, and power.
- Describe how a MOSFET acts as an electrically controlled switch.
- Explain, at a basic level, how doping changes silicon's electrical behaviour.
- Describe why CMOS is widely used to build digital logic.

### Practical work

- Use a simple circuit simulator to test a switch, diode, and transistor circuit.
- Build or simulate an inverter using complementary NMOS and PMOS transistors.
- Draw and explain a basic CMOS inverter: input low produces output high, and input high produces output low.

---

## Phase 2 — Digital electronics

**Main question:** How do transistors combine to represent and manipulate binary information?

### Topics

- Bits, bytes, binary, decimal, and hexadecimal.
- Unsigned and signed integer representation.
- Two's complement.
- Boolean algebra and truth tables.
- Logic gates: NOT, AND, OR, NAND, NOR, XOR, and XNOR.
- Combinational logic.
- Multiplexers, decoders, and encoders.
- Half adders and full adders.
- Arithmetic circuits and simple ALUs.
- Sequential logic and the difference between combinational and sequential circuits.
- Latches and flip-flops.
- Registers and counters.
- Clock signals, timing, setup time, and hold time (introductory level).
- Finite-state machines (FSMs).

### By the end, you should be able to

- Convert values between binary, decimal, and hexadecimal.
- Build a truth table for a logic circuit.
- Explain how an adder performs binary addition.
- Explain how a flip-flop stores one bit and how registers store groups of bits.
- Distinguish between a circuit whose output depends only on current inputs and one that also depends on stored state.

### Practical work

- Implement basic logic gates in a simulator.
- Design a 4-bit adder from simpler components.
- Build a small register and counter.
- Create a simple FSM, such as a traffic-light controller.

---

## Phase 3 — Computer organization

**Main question:** How do digital circuits become a working computer that can execute instructions?

### Topics

- Major computer components: CPU, memory, and input/output (I/O).
- CPU datapath and control unit.
- Arithmetic Logic Unit (ALU).
- General-purpose registers and special-purpose registers.
- Program counter (PC), instruction register, and status/flags register.
- Buses and data movement.
- Main memory and memory addressing.
- Machine instructions and instruction formats.
- The fetch–decode–execute cycle.
- Control signals and how the datapath carries out an instruction.
- Stack basics and procedure calls (conceptual introduction).
- Memory-mapped I/O (introductory level).

### By the end, you should be able to

- Trace the steps needed to execute a simple machine instruction.
- Explain the roles of the ALU, control unit, registers, and program counter.
- Describe how data moves between the CPU and memory.
- Draw a simplified single-cycle datapath and explain its main components.

### Practical work

- Use a CPU simulator to step through machine instructions.
- Trace how an instruction changes registers and memory.
- Build a small accumulator-based CPU or simplified datapath in a simulator.

---

## Phase 4 — Instruction sets and CPU architecture

**Main question:** What does a CPU promise to software, and how does its internal design execute instructions efficiently?

### Topics

**Instruction set architecture (ISA)**

- What an ISA defines: instructions, registers, data types, addressing modes, and memory behaviour.
- Assembly language and machine code.
- Instruction formats and addressing modes.
- RISC and CISC design approaches.
- Examples of ISAs: x86-64, ARM, and RISC-V.
- The difference between an ISA and a particular CPU implementation.

**Microarchitecture and execution**

- Clock frequency and clock cycles.
- Instructions per cycle (IPC) and cycles per instruction (CPI).
- Pipeline stages and pipeline throughput.
- Data, control, and structural hazards.
- Pipeline stalls, forwarding, and branch penalties.
- Superscalar execution and instruction-level parallelism.
- Out-of-order execution and speculative execution.
- Branch prediction.
- SIMD and vector instructions.
- Physical cores, logical processors, hardware threads, and SMT.
- Multicore CPUs and basic parallel processing.

### By the end, you should be able to

- Explain why clock frequency alone does not determine CPU performance.
- Distinguish ISA, microarchitecture, physical cores, and hardware threads.
- Explain why pipelining improves throughput but does not necessarily reduce the latency of one instruction by the same amount.
- Describe why branch mispredictions and data dependencies can slow a CPU.
- Explain why two processors implementing the same ISA can have different performance.

### Practical work

- Read a small C or C++ function's compiler-generated assembly.
- Run a program and inspect basic CPU information with `lscpu`.
- Use a simple pipeline simulator to observe stalls and hazards.
- Compare single-thread and multithread execution of a parallelisable task.

---

## Phase 5 — Memory architecture

**Main question:** How does the CPU access the instructions and data it needs, and why is there a hierarchy of memory?

### Topics

**Memory technologies**

- SRAM and DRAM: how they store bits and why their trade-offs differ.
- DRAM refresh and memory-cell organisation.
- DDR memory generations and data rates.
- Memory channels, ranks, and modules (conceptual level).
- Memory bandwidth, latency, and timings.

**Cache architecture**

- Why CPU caches exist.
- L1, L2, and L3 caches.
- Cache lines and cache hits/misses.
- Temporal and spatial locality.
- Direct-mapped, set-associative, and fully associative caches.
- Write-through and write-back policies.
- Cache coherence and why multicore CPUs need it.

**Virtual memory**

- Virtual addresses and physical addresses.
- Address translation.
- Page tables and page faults.
- Translation Lookaside Buffer (TLB).
- Paging and memory protection.
- The role of the operating system in virtual memory.

### By the end, you should be able to

- Explain why registers, cache, RAM, and SSDs have different speed and capacity characteristics.
- Distinguish latency from bandwidth.
- Explain a cache hit and cache miss.
- Describe how virtual addresses are translated into physical addresses.
- Explain why adding more RAM does not automatically make every program execute faster.

### Practical work

- Inspect cache sizes with `lscpu -C` where supported.
- Inspect memory information with `free -h` and `sudo dmidecode -t memory`.
- Write a small program that accesses an array sequentially and then with a scattered access pattern; compare the timings.
- Experiment with different working-set sizes to observe the effects of cache capacity and locality.

---

## Phase 6 — Storage and I/O architecture

**Main question:** How does a computer move information between the CPU, memory, storage, and external devices?

### Topics

**Persistent storage**

- HDD fundamentals: platters, heads, seek time, and rotational delay.
- NAND flash memory and non-volatile storage.
- Floating-gate and charge-trap concepts (high-level overview).
- SLC, MLC, TLC, and QLC flash cells.
- SSD controllers, flash translation layers (FTL), and wear levelling.
- Garbage collection, write amplification, and endurance.
- SATA vs. NVMe.
- PCI Express (PCIe) lanes and generations.
- Sequential throughput vs. random I/O and IOPS.

**Input/output systems**

- Peripheral devices and I/O controllers.
- System buses and interconnects.
- Polling and interrupts.
- Direct Memory Access (DMA).
- Device drivers and the operating system's role in I/O.

### By the end, you should be able to

- Explain why an SSD is non-volatile while ordinary RAM is volatile.
- Distinguish SATA SSDs from NVMe SSDs.
- Explain why high sequential transfer speeds do not guarantee equally strong small-file performance.
- Describe how interrupts and DMA reduce the need for the CPU to manage every data transfer itself.

### Practical work

- Inspect storage devices with `lsblk`.
- Inspect a drive's model and health information where supported using `smartctl`.
- Compare sequential and random I/O with a suitable disk benchmark.
- Identify the interface and negotiated link information of an NVMe drive where supported.

> **Safety:** Do not run destructive disk benchmarks or write tests on a drive containing important data. Use read-only tests or a disposable test file and understand the tool's options first.

---

## Phase 7 — Performance and power engineering

**Main question:** How do we measure computer performance, identify bottlenecks, and understand the limits of real hardware?

### Topics

- Performance, execution time, latency, and throughput.
- Benchmark design and why benchmark results vary.
- Single-thread vs. multithread benchmarks.
- IPC, CPI, clock frequency, and instruction count.
- Amdahl's Law and parallel speedup.
- Workload characteristics and bottleneck analysis.
- Profiling and performance counters.
- CPU power consumption and dynamic power.
- Voltage, frequency, and power-management behaviour.
- TDP, configurable power limits, and sustained performance.
- Cooling systems: heat spreaders, thermal interface material, heat pipes, and fans.
- Thermal limits, thermal throttling, and emergency shutdown.
- Battery life and performance-per-watt.

### By the end, you should be able to

- Explain why a higher GHz rating does not automatically mean a faster CPU.
- Interpret single-thread and multithread benchmark results.
- Explain why doubling core count rarely doubles application performance.
- Distinguish thermal throttling from power limiting.
- Compare two laptops using workload, cooling, memory, and sustained-performance evidence—not just their CPU names.

### Practical work

- Run a repeatable CPU benchmark and record the software version and test conditions.
- Compare single-thread and multithread results.
- Monitor CPU temperature and frequency during a sustained workload.
- Use Linux tools such as `lscpu`, `sensors`, `stress-ng`, and `perf` where supported.
- Compare short benchmark bursts with sustained workloads to see how power and cooling affect results.

---

## Practical projects

Use these projects to connect the phases rather than studying every topic in isolation.

| Project                              | Related phases | What you will build or investigate                                                               |
| ------------------------------------ | -------------- | ------------------------------------------------------------------------------------------------ |
| **1. Logic-gate toolkit**            | 1–2            | Simulate an inverter, basic gates, a half adder, and a full adder.                               |
| **2. Tiny CPU**                      | 2–3            | Build or simulate a small CPU with registers, an ALU, a program counter, and a few instructions. |
| **3. Assembly explorer**             | 3–4            | Compile small C/C++ programs and connect source statements to assembly instructions.             |
| **4. Cache and locality experiment** | 4–5            | Measure how sequential and random memory access patterns affect execution time.                  |
| **5. Storage investigation**         | 6              | Inspect an SSD's interface, health indicators, and sequential/random performance.                |
| **6. Laptop performance report**     | 4–7            | Benchmark a laptop, monitor temperature and frequency, and explain its performance limits.       |

---

## How to study each topic

For every topic, follow this cycle:

1. **Concept:** Define the problem the component or technique solves.
2. **Under the hood:** Understand the physical or logical mechanism.
3. **Diagram:** Draw the component and show how information or signals move through it.
4. **Example:** Work through a small numerical or code example.
5. **Experiment:** Simulate it, inspect it on Linux, or measure it with a small program.
6. **Trade-offs:** Identify what improves and what becomes more expensive, slower, larger, hotter, or more complex.
7. **Explain:** Summarise it in your own words without relying on memorised definitions.

### Keep these distinctions clear

- **Clock frequency is not IPC.** Frequency describes cycles per second; IPC describes instructions completed per cycle for a workload.
- **Core count is not thread count.** A physical core is a processing engine; SMT can expose multiple hardware threads on one core.
- **Latency is not bandwidth.** Latency concerns waiting time; bandwidth concerns the amount of data transferred per unit of time.
- **Capacity is not speed.** More RAM or SSD capacity does not automatically make an individual operation faster.
- **TDP is not a guaranteed real-time power reading.** Laptop power limits and sustained performance depend on the processor, firmware, cooling, and system configuration.
- **A benchmark score is not universal.** Scores are meaningful only with the benchmark, version, workload, and test conditions identified.

---

## Recommended learning resources

Start with one structured course and use documentation or simulators to reinforce it.

- **MIT OpenCourseWare — Computation Structures:** <https://ocw.mit.edu/courses/6-004-computation-structures-spring-2017/>  
  A strong course for digital logic, computer organization, processors, memory, and performance.
- **Nand2Tetris:** <https://www.nand2tetris.org/>  
  A hands-on path for building a computer system from logic gates upward and connecting hardware concepts to software.
- **RISC-V documentation:** <https://riscv.org/technical/specifications/>  
  A useful reference when learning instruction-set architecture and assembly language.
- **Linux manual pages:** `man lscpu`, `man free`, `man lsblk`, and the documentation for tools such as `perf`, `sensors`, and `stress-ng`.  
  Useful for inspecting and measuring the computer you actually use.

---

## Completion criteria

You have a solid foundation when you can do all of the following without simply repeating definitions:

- Explain how a MOSFET can act as a switch and how transistors form logic gates.
- Explain how gates form adders, registers, and other digital circuits.
- Trace a simple instruction through a CPU datapath.
- Distinguish an ISA from a CPU's microarchitecture.
- Explain how pipelines, branch prediction, caches, and multiple cores affect performance.
- Explain the difference between SRAM, DRAM, and NAND flash.
- Describe how virtual memory and address translation work at a high level.
- Explain how storage and I/O devices communicate with the rest of the system.
- Run a controlled benchmark and interpret its limitations.
- Diagnose whether a performance limit is related to the CPU, memory, storage, power, or cooling.

---

## Final mental model

```text
Electrical principles
        ↓
Semiconductor devices and transistors
        ↓
Digital logic and state
        ↓
Datapath, control unit, and computer organization
        ↓
Instruction set and CPU microarchitecture
        ↓
Memory, storage, and I/O systems
        ↓
Operating-system interaction and application execution
        ↓
Performance, power, and thermal behaviour
```

**The objective is not to memorise hardware specifications. It is to understand why hardware behaves the way it does, how design trade-offs are made, and how those decisions affect the software running on your machine.**
