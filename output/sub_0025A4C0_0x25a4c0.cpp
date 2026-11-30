#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0025A4C0
// Address: 0x25a4c0 - 0x25a4d0
void sub_0025A4C0_0x25a4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A4C0_0x25a4c0");
#endif

    ctx->pc = 0x25a4c0u;

    // 0x25a4c0: 0x0  nop
    ctx->pc = 0x25a4c0u;
    // NOP
    // 0x25a4c4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a4c4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
    // 0x25a4c8: 0x0  nop
    ctx->pc = 0x25a4c8u;
    // NOP
    // 0x25a4cc: 0x0  nop
    ctx->pc = 0x25a4ccu;
    // NOP
    ctx->pc = 0x25a4d0u;
}
