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

// Function: sub_00184960
// Address: 0x184960 - 0x184970
void sub_00184960_0x184960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184960_0x184960");
#endif

    ctx->pc = 0x184960u;

    // 0x184960: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x184960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184964: 0x8061224  j           func_184890
    ctx->pc = 0x184964u;
    ctx->pc = 0x184968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184964u;
    // 0x184968: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184890u;
    sub_00184890_0x184890(rdram, ctx, runtime); return;
    ctx->pc = 0x18496Cu;
    // 0x18496c: 0x0  nop
    ctx->pc = 0x18496cu;
    // NOP
    ctx->pc = 0x184970u;
}
