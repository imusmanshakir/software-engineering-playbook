# Chip Design Journey

## Objective

Understand how semiconductor devices work, how transistors form digital circuits, how CPUs are architected, and how engineers transform hardware designs into physically manufactured silicon chips.

The journey moves from semiconductor physics to digital logic, hardware description languages, CPU architecture, and finally ASIC design and manufacturing.

---

# Phase 1 — Semiconductor Physics & Electronics

**Goal:** Understand the physical properties of materials and how they enable electronic devices.

| Lesson | Topic                         | What to Understand                                                  |
| ------ | ----------------------------- | ------------------------------------------------------------------- |
| 01     | Basic Electrical Fundamentals | Voltage, current, resistance, power, capacitance and Ohm's Law      |
| 02     | Semiconductor Physics         | Conductors, insulators, semiconductors and energy bands             |
| 03     | Silicon Architecture          | Silicon crystals, electrons, holes and charge carriers              |
| 04     | Doping                        | Intrinsic and extrinsic semiconductors, N-type and P-type materials |
| 05     | PN Junctions                  | Depletion regions, forward bias, reverse bias and diodes            |
| 06     | MOSFET Architecture           | Gate, source, drain, channel, threshold voltage and switching       |
| 07     | CMOS Technology               | NMOS, PMOS, complementary switching and power consumption           |

---

# Phase 2 — Digital Electronics & Logic Design

**Goal:** Understand how electronic components are combined to perform computational operations.

| Lesson | Topic                  | What to Understand                                                          |
| ------ | ---------------------- | --------------------------------------------------------------------------- |
| 08     | Binary Number System   | Binary, decimal, hexadecimal, bits and bytes                                |
| 09     | Boolean Algebra        | Boolean expressions, truth tables and logical operations                    |
| 10     | Logic Gates            | NOT, NAND, NOR, AND, OR, XOR and XNOR                                       |
| 11     | Combinational Circuits | Multiplexers, demultiplexers, encoders, decoders and comparators            |
| 12     | Binary Arithmetic      | Half adders, full adders, subtractors and arithmetic circuits               |
| 13     | ALU Design             | Arithmetic Logic Units and combining computational circuits                 |
| 14     | Sequential Logic       | Latches, flip-flops, clock signals and reset mechanisms                     |
| 15     | Registers & Counters   | Register banks, shift registers, counters and state storage                 |
| 16     | Finite State Machines  | State diagrams, state transitions and control logic                         |
| 17     | Digital Timing         | Propagation delay, setup time, hold time, clock frequency and metastability |

---

# Phase 3 — RTL, Hardware Description & CPU Architecture

**Goal:** Learn how engineers describe, simulate, verify and construct digital hardware.

## A. Hardware Description Languages

| Lesson | Topic                    | What to Understand                                                |
| ------ | ------------------------ | ----------------------------------------------------------------- |
| 18     | Introduction to Verilog  | Hardware Description Languages and RTL concepts                   |
| 19     | Verilog Fundamentals     | Modules, ports, wires, registers, operators and procedural blocks |
| 20     | Combinational RTL        | Describing logic gates, muxes and arithmetic circuits             |
| 21     | Sequential RTL           | Describing registers, counters and clocked circuits               |
| 22     | Testbenches & Simulation | Testing hardware behavior before physical implementation          |
| 23     | Waveform Analysis        | Inspecting digital signals, clock cycles and timing               |
| 24     | Hardware Verification    | Functional correctness, assertions and debugging                  |

## B. Computer Architecture

| Lesson | Topic                        | What to Understand                                                       |
| ------ | ---------------------------- | ------------------------------------------------------------------------ |
| 25     | CPU Architecture             | CPU components, datapaths and control units                              |
| 26     | Instruction Set Architecture | Machine instructions, registers, opcodes and addressing modes            |
| 27     | Instruction Execution        | Fetch, decode, execute, memory access and write-back                     |
| 28     | CPU Registers                | General-purpose registers, program counter and status registers          |
| 29     | CPU Memory Architecture      | SRAM, DRAM, register files and memory hierarchy                          |
| 30     | Cache Architecture           | L1, L2, L3, cache lines, associativity and cache misses                  |
| 31     | CPU Pipelines                | Pipeline stages and instruction-level parallelism                        |
| 32     | Pipeline Hazards             | Data hazards, control hazards, forwarding and stalls                     |
| 33     | Advanced CPU Architecture    | Branch prediction, superscalar execution, out-of-order execution and SMT |
| 34     | Multiprocessor Architecture  | Multiple cores, shared caches and cache coherence                        |

---

# Phase 4 — Physical Chip Design & Semiconductor Manufacturing

**Goal:** Understand how an RTL design becomes a physical chip layout ready for semiconductor fabrication.

| Lesson | Topic                                | What to Understand                                            |
| ------ | ------------------------------------ | ------------------------------------------------------------- |
| 35     | Semiconductor Manufacturing Overview | Wafer fabrication, cleanrooms and semiconductor processes     |
| 36     | RTL Synthesis                        | Converting hardware descriptions into logic gates             |
| 37     | Standard Cell Libraries              | Pre-designed cells such as NAND gates, flip-flops and buffers |
| 38     | Static Timing Analysis               | Timing constraints, critical paths and timing closure         |
| 39     | Floorplanning                        | Organizing major components within the chip                   |
| 40     | Power Planning                       | Power distribution networks and voltage delivery              |
| 41     | Placement                            | Positioning standard cells physically                         |
| 42     | Clock Tree Synthesis                 | Distributing clock signals across the chip                    |
| 43     | Routing                              | Connecting cells using physical metal interconnect layers     |
| 44     | Physical Verification                | Design Rule Checking (DRC) and Layout Versus Schematic (LVS)  |
| 45     | Final Chip Layout                    | Understanding GDSII and tapeout                               |
| 46     | Chip Packaging & Testing             | Wafer testing, dicing, packaging and final chip validation    |

---

# Phase 5 — Practical Chip Design Tools

**Goal:** Use industry-relevant and open-source tools to experiment with digital circuits and chip design.

## A. Hardware Description

| Tool / Language | Purpose                                            |
| --------------- | -------------------------------------------------- |
| Verilog         | Describe digital hardware                          |
| SystemVerilog   | Advanced hardware description and verification     |
| RTL             | Register Transfer Level representation of hardware |

## B. Simulation & Verification

| Tool           | Purpose                                       |
| -------------- | --------------------------------------------- |
| Icarus Verilog | Simulate Verilog designs                      |
| Verilator      | Fast simulation, linting and RTL verification |
| GTKWave        | Visualize digital waveforms                   |
| SymbiYosys     | Formal hardware verification                  |

## C. Synthesis & FPGA Development

| Tool           | Purpose                                                |
| -------------- | ------------------------------------------------------ |
| Yosys          | Synthesize digital circuits into logic representations |
| nextpnr        | Place and route FPGA designs                           |
| OpenFPGALoader | Program supported FPGA development boards              |

## D. ASIC Physical Design

| Tool       | Purpose                                 |
| ---------- | --------------------------------------- |
| OpenROAD   | Physical implementation of ASIC designs |
| OpenLane 2 | Open-source RTL-to-GDSII design flow    |
| OpenSTA    | Static timing analysis                  |
| KLayout    | Inspect and edit physical chip layouts  |
| Magic      | Layout editing and design rule checking |
| Netgen     | Layout versus schematic comparison      |

## E. Semiconductor Technology Files

| Technology      | Purpose                                                           |
| --------------- | ----------------------------------------------------------------- |
| PDK             | Process Design Kit containing foundry-specific design information |
| SkyWater SKY130 | Open-source 130 nm semiconductor process design kit               |
| GF180MCU        | Open-source 180 nm semiconductor process design kit               |

Note: OpenROAD and OpenLane require compatible PDKs, standard-cell libraries and design configurations. These are not substitutes for a commercial foundry's advanced manufacturing technology.

---

# Phase 6 — Hands-on Projects

Learn concepts by implementing actual circuits.

| Project                      | Skills Developed                                                            |
| ---------------------------- | --------------------------------------------------------------------------- |
| 01. Logic Gate Simulator     | Boolean algebra and logic gates                                             |
| 02. Half Adder & Full Adder  | Binary arithmetic and combinational logic                                   |
| 03. 4-bit ALU                | Arithmetic and logical operations                                           |
| 04. Digital Counter          | Sequential circuits and registers                                           |
| 05. Traffic Light Controller | Finite State Machines                                                       |
| 06. UART Controller          | Serial communication and timing                                             |
| 07. Register File            | Multi-register storage architecture                                         |
| 08. 8-bit CPU                | Datapaths, control units and instruction execution                          |
| 09. FPGA Processor           | Implementing and testing a processor on physical hardware                   |
| 10. Mini ASIC                | Taking an RTL design through synthesis and physical implementation to GDSII |

---

# Recommended Learning Sequence

```text
       SEMICONDUCTOR PHYSICS
                 |
                 v
        TRANSISTOR PHYSICS
                 |
                 v
           MOSFET / CMOS
                 |
                 v
           LOGIC GATES
                 |
                 v
         DIGITAL CIRCUITS
                 |
                 v
         VERILOG / RTL
                 |
                 v
       SIMULATION & TESTING
                 |
                 v
             SYNTHESIS
                 |
                 v
        CPU ARCHITECTURE
                 |
                 v
        PHYSICAL DESIGN
                 |
                 v
          FPGA / ASIC
                 |
                 v
            TAPEOUT
                 |
                 v
       SEMICONDUCTOR FAB
```

# Important Industry Context

While studying chip design, understand the companies responsible for different stages of the semiconductor ecosystem.

| Industry Segment            | Companies                             |
| --------------------------- | ------------------------------------- |
| Chip Architecture & Design  | AMD, NVIDIA, Qualcomm, Broadcom       |
| Semiconductor Manufacturing | TSMC, Samsung, Intel, GlobalFoundries |
| Lithography Equipment       | ASML                                  |
| Optical Systems             | Carl Zeiss SMT                        |
| Manufacturing Equipment     | Applied Materials, Lam Research, KLA  |
| EDA Software                | Synopsys, Cadence, Siemens EDA        |
| Memory Manufacturing        | Samsung, SK hynix, Micron             |
| Packaging & Testing         | ASE, Amkor                            |

---

# Learning Philosophy

1. Understand the physics before memorizing electronic components.
2. Understand transistors before studying logic gates.
3. Build digital circuits before studying CPU architecture.
4. Learn Verilog by implementing actual hardware.
5. Simulate and verify designs before synthesis.
6. Understand synthesis before physical chip design.
7. Learn FPGA implementation before attempting a complete ASIC flow.
8. Connect every technical concept to real semiconductor companies and their manufacturing processes.

**Final Objective:** Understand the complete journey from electrons and transistors to logic gates, CPUs, silicon wafers and commercially manufactured processors.
