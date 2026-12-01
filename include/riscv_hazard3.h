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