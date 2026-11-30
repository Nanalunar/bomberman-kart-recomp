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

// Function: sub_00163350
// Address: 0x163350 - 0x163360
void sub_00163350_0x163350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163350_0x163350");
#endif

    ctx->pc = 0x163350u;

    // 0x163350: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x163350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x163354: 0x80578f0  j           func_15E3C0
    ctx->pc = 0x163354u;
    ctx->pc = 0x163358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163354u;
    // 0x163358: 0x2484b870  addiu       $a0, $a0, -0x4790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3C0u;
    sub_0015E3C0_0x15e3c0(rdram, ctx, runtime); return;
    ctx->pc = 0x16335Cu;
    // 0x16335c: 0x0  nop
    ctx->pc = 0x16335cu;
    // NOP
    ctx->pc = 0x163360u;
}
