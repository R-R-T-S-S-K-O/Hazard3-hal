# Hazard3 Core CSRs

This document explains how special and exclusive Control and Status Registers (CSRs) for the **Hazard3** core are managed.

## CSR Management Workflow

Hazard3-specific CSRs are not handled directly within this submodule. Instead, they are managed through a structured generation pipeline residing in the parent repository:

1. **JSON Definition:** Special and core-specific CSRs are defined and structured using a JSON configuration script.
2. **Code Generation:** This JSON descriptor is passed to a Python script located in the main parent repository ([Riscv-Hal](https://github.com/R-R-T-S-S-K-O/Riscv-Hal))—rather than inside this sub-library—to generate the required abstractions.

## Scope

Through this pipeline, the implementation handles:
* **ISA Deviations:** Specific behavioral or structural differences compared to the standard RISC-V ISA.
* **Exclusive CSRs:** Custom registers unique to the Hazard3 architecture, implemented in accordance with the official Hazard3 repository specifications.