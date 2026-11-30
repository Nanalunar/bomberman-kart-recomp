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

// Function: sub_00163340
// Address: 0x163340 - 0x163350
void sub_00163340_0x163340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163340_0x163340");
#endif

    ctx->pc = 0x163340u;

    // 0x163340: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x163340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x163344: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x163344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163348: 0x8057848  j           func_15E120
    ctx->pc = 0x163348u;
    ctx->pc = 0x16334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163348u;
    // 0x16334c: 0x2484b870  addiu       $a0, $a0, -0x4790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    sub_0015E120_0x15e120(rdram, ctx, runtime); return;
    ctx->pc = 0x163350u;
}
