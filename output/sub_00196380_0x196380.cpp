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

// Function: sub_00196380
// Address: 0x196380 - 0x196420
void sub_00196380_0x196380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196380_0x196380");
#endif

    switch (ctx->pc) {
        case 0x1963a4u: goto label_1963a4;
        case 0x1963acu: goto label_1963ac;
        case 0x1963b8u: goto label_1963b8;
        case 0x1963ccu: goto label_1963cc;
        case 0x1963e0u: goto label_1963e0;
        default: break;
    }

    ctx->pc = 0x196380u;

    // 0x196380: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x196380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x196384: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x196384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x196388: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x196388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19638c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19638cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x196390: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x196390u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196394: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x196394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x196398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x196398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19639c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x19639Cu;
    SET_GPR_U32(ctx, 31, 0x1963A4u);
    ctx->pc = 0x1963A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19639Cu;
    // 0x1963a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x19639Cu, 0x1963A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963A4u;
label_1963a4:
    // 0x1963a4: 0xc044706  jal         func_111C18
    ctx->pc = 0x1963A4u;
    SET_GPR_U32(ctx, 31, 0x1963ACu);
    ctx->pc = 0x1963A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1963A4u;
    // 0x1963a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1963A4u, 0x1963ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963ACu;
label_1963ac:
    // 0x1963ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1963acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1963b0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1963B0u;
    SET_GPR_U32(ctx, 31, 0x1963B8u);
    ctx->pc = 0x1963B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1963B0u;
    // 0x1963b4: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1963B0u, 0x1963B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963B8u;
label_1963b8:
    // 0x1963b8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1963b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1963bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1963bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1963c0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1963C0u;
    {
        const bool branch_taken_0x1963c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1963C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963C0u;
        // 0x1963c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1963c0) {
            ctx->pc = 0x1963F0u;
            goto label_1963f0;
        }
    }
    ctx->pc = 0x1963C8u;
    // 0x1963c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1963c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1963cc:
    // 0x1963cc: 0x2133021  addu        $a2, $s0, $s3
    ctx->pc = 0x1963ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1963d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1963d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1963d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1963d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1963d8: 0xc065908  jal         func_196420
    ctx->pc = 0x1963D8u;
    SET_GPR_U32(ctx, 31, 0x1963E0u);
    ctx->pc = 0x1963DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1963D8u;
    // 0x1963dc: 0x24c70002  addiu       $a3, $a2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x1963D8u, 0x1963E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963E0u;
label_1963e0:
    // 0x1963e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1963e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1963e4: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1963e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1963e8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1963E8u;
    {
        const bool branch_taken_0x1963e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1963ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963E8u;
        // 0x1963ec: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1963e8) {
            ctx->pc = 0x1963CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1963cc;
        }
    }
    ctx->pc = 0x1963F0u;
label_1963f0:
    // 0x1963f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1963f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1963f4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1963f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1963f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1963f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1963fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1963fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196400: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x196400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x196404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19640c: 0x3e00008  jr          $ra
    ctx->pc = 0x19640Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19640Cu;
        // 0x196410: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19640Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196414u;
    // 0x196414: 0x0  nop
    ctx->pc = 0x196414u;
    // NOP
    // 0x196418: 0x0  nop
    ctx->pc = 0x196418u;
    // NOP
    // 0x19641c: 0x0  nop
    ctx->pc = 0x19641cu;
    // NOP
    ctx->pc = 0x196420u;
}
