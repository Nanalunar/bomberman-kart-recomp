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

// Function: sub_0015F5E0
// Address: 0x15f5e0 - 0x15f6c0
void sub_0015F5E0_0x15f5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F5E0_0x15f5e0");
#endif

    switch (ctx->pc) {
        case 0x15f608u: goto label_15f608;
        case 0x15f618u: goto label_15f618;
        case 0x15f624u: goto label_15f624;
        case 0x15f62cu: goto label_15f62c;
        case 0x15f648u: goto label_15f648;
        case 0x15f65cu: goto label_15f65c;
        case 0x15f678u: goto label_15f678;
        default: break;
    }

    ctx->pc = 0x15f5e0u;

    // 0x15f5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15f5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15f5e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15f5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x15f5e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15f5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15f5ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15f5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15f5f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x15f5f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15f5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15f5f8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x15f5f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x15f5fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f600: 0xc047398  jal         func_11CE60
    ctx->pc = 0x15F600u;
    SET_GPR_U32(ctx, 31, 0x15F608u);
    ctx->pc = 0x15F604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F600u;
    // 0x15f604: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x15F600u, 0x15F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F608u;
label_15f608:
    // 0x15f608: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x15f608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f60c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f610: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x15F610u;
    SET_GPR_U32(ctx, 31, 0x15F618u);
    ctx->pc = 0x15F614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F610u;
    // 0x15f614: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x15F610u, 0x15F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F618u;
label_15f618:
    // 0x15f618: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x15f618u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f61c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x15F61Cu;
    {
        const bool branch_taken_0x15f61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F61Cu;
        // 0x15f620: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f61c) {
            ctx->pc = 0x15F684u;
            goto label_15f684;
        }
    }
    ctx->pc = 0x15F624u;
label_15f624:
    // 0x15f624: 0xc0450a4  jal         func_114290
    ctx->pc = 0x15F624u;
    SET_GPR_U32(ctx, 31, 0x15F62Cu);
    ctx->pc = 0x15F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F624u;
    // 0x15f628: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x15F624u, 0x15F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F62Cu;
label_15f62c:
    // 0x15f62c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15F62Cu;
    {
        const bool branch_taken_0x15f62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F62Cu;
        // 0x15f630: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f62c) {
            ctx->pc = 0x15F64Cu;
            goto label_15f64c;
        }
    }
    ctx->pc = 0x15F634u;
    // 0x15f634: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f638: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15f638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f63c: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x15f63cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x15f640: 0xc0479f0  jal         func_11E7C0
    ctx->pc = 0x15F640u;
    SET_GPR_U32(ctx, 31, 0x15F648u);
    ctx->pc = 0x15F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F640u;
    // 0x15f644: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E7C0u, 0x15F640u, 0x15F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F648u;
label_15f648:
    // 0x15f648: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x15f648u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15f64c:
    // 0x15f64c: 0x0  nop
    ctx->pc = 0x15f64cu;
    // NOP
    // 0x15f650: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15f650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f654: 0xc0450a4  jal         func_114290
    ctx->pc = 0x15F654u;
    SET_GPR_U32(ctx, 31, 0x15F65Cu);
    ctx->pc = 0x15F658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F654u;
    // 0x15f658: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x15F654u, 0x15F65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F65Cu;
label_15f65c:
    // 0x15f65c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15F65Cu;
    {
        const bool branch_taken_0x15f65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F65Cu;
        // 0x15f660: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f65c) {
            ctx->pc = 0x15F67Cu;
            goto label_15f67c;
        }
    }
    ctx->pc = 0x15F664u;
    // 0x15f664: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f668: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15f668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f66c: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x15f66cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x15f670: 0xc047a48  jal         func_11E920
    ctx->pc = 0x15F670u;
    SET_GPR_U32(ctx, 31, 0x15F678u);
    ctx->pc = 0x15F674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F670u;
    // 0x15f674: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E920u, 0x15F670u, 0x15F678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F678u;
label_15f678:
    // 0x15f678: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x15f678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15f67c:
    // 0x15f67c: 0x0  nop
    ctx->pc = 0x15f67cu;
    // NOP
    // 0x15f680: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15f680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15f684:
    // 0x15f684: 0x0  nop
    ctx->pc = 0x15f684u;
    // NOP
    // 0x15f688: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x15f688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x15f68c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x15f68cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15f690: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x15F690u;
    {
        const bool branch_taken_0x15f690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F690u;
        // 0x15f694: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f690) {
            ctx->pc = 0x15F624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f624;
        }
    }
    ctx->pc = 0x15F698u;
    // 0x15f698: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x15f698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f69c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15f69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15f6a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15f6a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15f6a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15f6a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f6a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15f6a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f6ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f6acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x15F6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F6B0u;
        // 0x15f6b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F6B8u;
    // 0x15f6b8: 0x0  nop
    ctx->pc = 0x15f6b8u;
    // NOP
    // 0x15f6bc: 0x0  nop
    ctx->pc = 0x15f6bcu;
    // NOP
    ctx->pc = 0x15f6c0u;
}
