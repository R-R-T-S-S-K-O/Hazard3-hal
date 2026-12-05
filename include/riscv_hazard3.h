/*
 * Copyright 2026 R-R-T-S-S-K-O
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef RISCV_HAZARD3_H
#define RISCV_HAZARD3_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#ifndef __riscv_xlen
    #error "Unable to determine RISC-V XLEN"
#endif /* ifndef __riscv_xlen */

#if __riscv_xlen != 32
    #error "RISC-V XLEN for hazard3 core has to be 32 bits"
#endif /* if __riscv_xlen != 32 */

#define RISCV_HAZARD3_XLEN 32U
typedef uint32_t riscv_hazard3_xlen_t;

typedef enum {
    RISCV_HAZARD3_PRIV_U_MODE = 0U,
    RISCV_HAZARD3_PRIV_M_MODE = 3U
} riscv_hazard3_priv_level_t;

#ifdef __cplusplus
}
#endif

#endif /* RISCV_HAZARD3_H */