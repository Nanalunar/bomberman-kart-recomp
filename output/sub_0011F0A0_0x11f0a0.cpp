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

// Function: sub_0011F0A0
// Address: 0x11f0a0 - 0x11f1a0
void sub_0011F0A0_0x11f0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F0A0_0x11f0a0");
#endif

    switch (ctx->pc) {
        case 0x11f0e4u: goto label_11f0e4;
        case 0x11f0ecu: goto label_11f0ec;
        case 0x11f0fcu: goto label_11f0fc;
        case 0x11f108u: goto label_11f108;
        case 0x11f110u: goto label_11f110;
        case 0x11f12cu: goto label_11f12c;
        case 0x11f13cu: goto label_11f13c;
        case 0x11f158u: goto label_11f158;
        default: break;
    }

    ctx->pc = 0x11f0a0u;

    // 0x11f0a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11f0a4: 0x30e2000f  andi        $v0, $a3, 0xF
    ctx->pc = 0x11f0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x11f0a8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x11f0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x11f0ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11f0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11f0b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11f0b4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x11f0b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f0b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11f0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11f0bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11f0bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f0c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11f0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11f0c4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x11f0c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f0c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11f0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11f0cc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x11f0ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f0d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f0d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11F0D4u;
    {
        const bool branch_taken_0x11f0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F0D4u;
        // 0x11f0d8: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f0d4) {
            ctx->pc = 0x11F0E4u;
            goto label_11f0e4;
        }
    }
    ctx->pc = 0x11F0DCu;
    // 0x11f0dc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x11F0DCu;
    {
        const bool branch_taken_0x11f0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F0DCu;
        // 0x11f0e0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f0dc) {
            ctx->pc = 0x11F17Cu;
            goto label_11f17c;
        }
    }
    ctx->pc = 0x11F0E4u;
label_11f0e4:
    // 0x11f0e4: 0xc047398  jal         func_11CE60
    ctx->pc = 0x11F0E4u;
    SET_GPR_U32(ctx, 31, 0x11F0ECu);
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x11F0E4u, 0x11F0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F0ECu;
label_11f0ec:
    // 0x11f0ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11f0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f0f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11f0f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f0f4: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x11F0F4u;
    SET_GPR_U32(ctx, 31, 0x11F0FCu);
    ctx->pc = 0x11F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F0F4u;
    // 0x11f0f8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x11F0F4u, 0x11F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F0FCu;
label_11f0fc:
    // 0x11f0fc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11f0fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f100: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x11F100u;
    {
        const bool branch_taken_0x11f100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F100u;
        // 0x11f104: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f100) {
            ctx->pc = 0x11F164u;
            goto label_11f164;
        }
    }
    ctx->pc = 0x11F108u;
label_11f108:
    // 0x11f108: 0xc0450a4  jal         func_114290
    ctx->pc = 0x11F108u;
    SET_GPR_U32(ctx, 31, 0x11F110u);
    ctx->pc = 0x11F10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F108u;
    // 0x11f10c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x11F108u, 0x11F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F110u;
label_11f110:
    // 0x11f110: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F110u;
    {
        const bool branch_taken_0x11f110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F110u;
        // 0x11f114: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f110) {
            ctx->pc = 0x11F130u;
            goto label_11f130;
        }
    }
    ctx->pc = 0x11F118u;
    // 0x11f118: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11f118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f11c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f120: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x11f120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f124: 0xc0479f0  jal         func_11E7C0
    ctx->pc = 0x11F124u;
    SET_GPR_U32(ctx, 31, 0x11F12Cu);
    ctx->pc = 0x11F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F124u;
    // 0x11f128: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E7C0u, 0x11F124u, 0x11F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F12Cu;
label_11f12c:
    // 0x11f12c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11f12cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11f130:
    // 0x11f130: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11f130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f134: 0xc0450a4  jal         func_114290
    ctx->pc = 0x11F134u;
    SET_GPR_U32(ctx, 31, 0x11F13Cu);
    ctx->pc = 0x11F138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F134u;
    // 0x11f138: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x11F134u, 0x11F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F13Cu;
label_11f13c:
    // 0x11f13c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F13Cu;
    {
        const bool branch_taken_0x11f13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F13Cu;
        // 0x11f140: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f13c) {
            ctx->pc = 0x11F15Cu;
            goto label_11f15c;
        }
    }
    ctx->pc = 0x11F144u;
    // 0x11f144: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11f144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f148: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f14c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x11f14cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f150: 0xc047a48  jal         func_11E920
    ctx->pc = 0x11F150u;
    SET_GPR_U32(ctx, 31, 0x11F158u);
    ctx->pc = 0x11F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F150u;
    // 0x11f154: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E920u, 0x11F150u, 0x11F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F158u;
label_11f158:
    // 0x11f158: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11f158u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11f15c:
    // 0x11f15c: 0x0  nop
    ctx->pc = 0x11f15cu;
    // NOP
    // 0x11f160: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11f160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11f164:
    // 0x11f164: 0x0  nop
    ctx->pc = 0x11f164u;
    // NOP
    // 0x11f168: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x11f168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x11f16c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11f16cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11f170: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x11F170u;
    {
        const bool branch_taken_0x11f170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F170u;
        // 0x11f174: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f170) {
            ctx->pc = 0x11F108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f108;
        }
    }
    ctx->pc = 0x11F178u;
    // 0x11f178: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x11f178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_11f17c:
    // 0x11f17c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x11f17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f180: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11f180u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f184: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11f184u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f188: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11f188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f18c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11f18cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11f190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f198: 0x3e00008  jr          $ra
    ctx->pc = 0x11F198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F198u;
        // 0x11f19c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F1A0u;
}
