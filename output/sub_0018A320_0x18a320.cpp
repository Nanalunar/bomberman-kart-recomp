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

// Function: sub_0018A320
// Address: 0x18a320 - 0x18a3a0
void sub_0018A320_0x18a320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A320_0x18a320");
#endif

    switch (ctx->pc) {
        case 0x18a344u: goto label_18a344;
        case 0x18a37cu: goto label_18a37c;
        default: break;
    }

    ctx->pc = 0x18a320u;

    // 0x18a320: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18a320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18a324: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18a324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18a328: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18a328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18a32c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18a32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18a330: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18a330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a334: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18a334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18a338: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18a338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a33c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18A33Cu;
    SET_GPR_U32(ctx, 31, 0x18A344u);
    ctx->pc = 0x18A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A33Cu;
    // 0x18a340: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18A33Cu, 0x18A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A344u;
label_18a344:
    // 0x18a344: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x18a344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x18a348: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x18a348u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a34c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18a34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a350: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x18a350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x18a354: 0x86220020  lh          $v0, 0x20($s1)
    ctx->pc = 0x18a354u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x18a358: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18a358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a35c: 0x26270010  addiu       $a3, $s1, 0x10
    ctx->pc = 0x18a35cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x18a360: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x18a360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a364: 0x26290004  addiu       $t1, $s1, 0x4
    ctx->pc = 0x18a364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x18a368: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18a368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18a36c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x18a36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x18a370: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x18a370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a374: 0xc056a24  jal         func_15A890
    ctx->pc = 0x18A374u;
    SET_GPR_U32(ctx, 31, 0x18A37Cu);
    ctx->pc = 0x18A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A374u;
    // 0x18a378: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x18A374u, 0x18A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A37Cu;
label_18a37c:
    // 0x18a37c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18a37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a380: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18a380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a384: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18a384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a388: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18a388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a38c: 0x3e00008  jr          $ra
    ctx->pc = 0x18A38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A38Cu;
        // 0x18a390: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A394u;
    // 0x18a394: 0x0  nop
    ctx->pc = 0x18a394u;
    // NOP
    // 0x18a398: 0x0  nop
    ctx->pc = 0x18a398u;
    // NOP
    // 0x18a39c: 0x0  nop
    ctx->pc = 0x18a39cu;
    // NOP
    ctx->pc = 0x18a3a0u;
}
