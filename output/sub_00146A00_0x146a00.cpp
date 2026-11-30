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

// Function: sub_00146A00
// Address: 0x146a00 - 0x146a20
void sub_00146A00_0x146a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146A00_0x146a00");
#endif

    ctx->pc = 0x146a00u;

    // 0x146a00: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x146a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x146a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x146a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146a08: 0x24848570  addiu       $a0, $a0, -0x7A90
    ctx->pc = 0x146a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935920));
    // 0x146a0c: 0x807f162  j           func_1FC588
    ctx->pc = 0x146A0Cu;
    ctx->pc = 0x146A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146A0Cu;
    // 0x146a10: 0x240600c0  addiu       $a2, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    sub_001FC588_0x1fc588(rdram, ctx, runtime); return;
    ctx->pc = 0x146A14u;
    // 0x146a14: 0x0  nop
    ctx->pc = 0x146a14u;
    // NOP
    // 0x146a18: 0x0  nop
    ctx->pc = 0x146a18u;
    // NOP
    // 0x146a1c: 0x0  nop
    ctx->pc = 0x146a1cu;
    // NOP
    ctx->pc = 0x146a20u;
}
