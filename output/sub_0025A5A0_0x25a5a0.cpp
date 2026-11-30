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

// Function: sub_0025A5A0
// Address: 0x25a5a0 - 0x25a5b0
void sub_0025A5A0_0x25a5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A5A0_0x25a5a0");
#endif

    ctx->pc = 0x25a5a0u;

    // 0x25a5a0: 0xc0000000  ll          $zero, 0x0($zero)
    ctx->pc = 0x25a5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
    // 0x25a5a4: 0x0  nop
    ctx->pc = 0x25a5a4u;
    // NOP
    // 0x25a5a8: 0x0  nop
    ctx->pc = 0x25a5a8u;
    // NOP
    // 0x25a5ac: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a5acu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
    ctx->pc = 0x25a5b0u;
}
