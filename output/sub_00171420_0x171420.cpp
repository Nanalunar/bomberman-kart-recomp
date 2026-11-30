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

// Function: sub_00171420
// Address: 0x171420 - 0x171480
void sub_00171420_0x171420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171420_0x171420");
#endif

    switch (ctx->pc) {
        case 0x171430u: goto label_171430;
        case 0x171454u: goto label_171454;
        case 0x17146cu: goto label_17146c;
        default: break;
    }

    ctx->pc = 0x171420u;

    // 0x171420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171428: 0xc05bf98  jal         func_16FE60
    ctx->pc = 0x171428u;
    SET_GPR_U32(ctx, 31, 0x171430u);
    ctx->pc = 0x16FE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FE60u, 0x171428u, 0x171430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171430u;
label_171430:
    // 0x171430: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x171430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x171434: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x171434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x171438: 0x248412c0  addiu       $a0, $a0, 0x12C0
    ctx->pc = 0x171438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4800));
    // 0x17143c: 0x24a512b0  addiu       $a1, $a1, 0x12B0
    ctx->pc = 0x17143cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4784));
    // 0x171440: 0x2406025c  addiu       $a2, $zero, 0x25C
    ctx->pc = 0x171440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 604));
    // 0x171444: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x171444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x171448: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x171448u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17144c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17144Cu;
    SET_GPR_U32(ctx, 31, 0x171454u);
    ctx->pc = 0x171450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17144Cu;
    // 0x171450: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17144Cu, 0x171454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171454u;
label_171454:
    // 0x171454: 0xaf8291ec  sw          $v0, -0x6E14($gp)
    ctx->pc = 0x171454u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939116), GPR_U32(ctx, 2));
    // 0x171458: 0x8f8491ec  lw          $a0, -0x6E14($gp)
    ctx->pc = 0x171458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939116)));
    // 0x17145c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17145Cu;
    {
        const bool branch_taken_0x17145c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17145c) {
            ctx->pc = 0x17146Cu;
            goto label_17146c;
        }
    }
    ctx->pc = 0x171464u;
    // 0x171464: 0xc05c43c  jal         func_1710F0
    ctx->pc = 0x171464u;
    SET_GPR_U32(ctx, 31, 0x17146Cu);
    ctx->pc = 0x1710F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1710F0u, 0x171464u, 0x17146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17146Cu;
label_17146c:
    // 0x17146c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17146cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171470: 0x3e00008  jr          $ra
    ctx->pc = 0x171470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171470u;
        // 0x171474: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171478u;
    // 0x171478: 0x0  nop
    ctx->pc = 0x171478u;
    // NOP
    // 0x17147c: 0x0  nop
    ctx->pc = 0x17147cu;
    // NOP
    ctx->pc = 0x171480u;
}
