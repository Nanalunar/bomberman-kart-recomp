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

// Function: sub_001363A0
// Address: 0x1363a0 - 0x1363d0
void sub_001363A0_0x1363a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001363A0_0x1363a0");
#endif

    ctx->pc = 0x1363a0u;

    // 0x1363a0: 0xac800198  sw          $zero, 0x198($a0)
    ctx->pc = 0x1363a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 408), GPR_U32(ctx, 0));
    // 0x1363a4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1363a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1363a8: 0x8c830194  lw          $v1, 0x194($a0)
    ctx->pc = 0x1363a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 404)));
    // 0x1363ac: 0x24425130  addiu       $v0, $v0, 0x5130
    ctx->pc = 0x1363acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20784));
    // 0x1363b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1363b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1363b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1363b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1363b8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1363b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1363bc: 0x8046118  j           func_118460
    ctx->pc = 0x1363BCu;
    ctx->pc = 0x1363C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1363BCu;
    // 0x1363c0: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    sub_00118460_0x118460(rdram, ctx, runtime); return;
    ctx->pc = 0x1363C4u;
    // 0x1363c4: 0x0  nop
    ctx->pc = 0x1363c4u;
    // NOP
    // 0x1363c8: 0x0  nop
    ctx->pc = 0x1363c8u;
    // NOP
    // 0x1363cc: 0x0  nop
    ctx->pc = 0x1363ccu;
    // NOP
    ctx->pc = 0x1363d0u;
}
