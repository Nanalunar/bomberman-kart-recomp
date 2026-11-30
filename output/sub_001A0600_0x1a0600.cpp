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

// Function: sub_001A0600
// Address: 0x1a0600 - 0x1a06e0
void sub_001A0600_0x1a0600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0600_0x1a0600");
#endif

    switch (ctx->pc) {
        case 0x1a0618u: goto label_1a0618;
        case 0x1a0640u: goto label_1a0640;
        case 0x1a0658u: goto label_1a0658;
        case 0x1a0660u: goto label_1a0660;
        case 0x1a0668u: goto label_1a0668;
        case 0x1a0678u: goto label_1a0678;
        case 0x1a069cu: goto label_1a069c;
        case 0x1a06a4u: goto label_1a06a4;
        case 0x1a06c0u: goto label_1a06c0;
        default: break;
    }

    ctx->pc = 0x1a0600u;

    // 0x1a0600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0608: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a060c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a060cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a0610: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A0610u;
    SET_GPR_U32(ctx, 31, 0x1A0618u);
    ctx->pc = 0x1A0614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0610u;
    // 0x1a0614: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A0610u, 0x1A0618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0618u;
label_1a0618:
    // 0x1a0618: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A0618u;
    {
        const bool branch_taken_0x1a0618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0618) {
            ctx->pc = 0x1A0678u;
            goto label_1a0678;
        }
    }
    ctx->pc = 0x1A0620u;
    // 0x1a0620: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a0620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a0624: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x1a0624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1a0628: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0628u;
    {
        const bool branch_taken_0x1a0628 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0628u;
        // 0x1a062c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0628) {
            ctx->pc = 0x1A0638u;
            goto label_1a0638;
        }
    }
    ctx->pc = 0x1A0630u;
    // 0x1a0630: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A0630u;
    {
        const bool branch_taken_0x1a0630 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a0630) {
            ctx->pc = 0x1A0668u;
            goto label_1a0668;
        }
    }
    ctx->pc = 0x1A0638u;
label_1a0638:
    // 0x1a0638: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A0638u;
    SET_GPR_U32(ctx, 31, 0x1A0640u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A0638u, 0x1A0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0640u;
label_1a0640:
    // 0x1a0640: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a0640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a0644: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a0644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a0648: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0648u;
    {
        const bool branch_taken_0x1a0648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0648u;
        // 0x1a064c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0648) {
            ctx->pc = 0x1A0668u;
            goto label_1a0668;
        }
    }
    ctx->pc = 0x1A0650u;
    // 0x1a0650: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0650u;
    SET_GPR_U32(ctx, 31, 0x1A0658u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0650u, 0x1A0658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0658u;
label_1a0658:
    // 0x1a0658: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0658u;
    SET_GPR_U32(ctx, 31, 0x1A0660u);
    ctx->pc = 0x1A065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0658u;
    // 0x1a065c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0658u, 0x1A0660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0660u;
label_1a0660:
    // 0x1a0660: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A0660u;
    {
        const bool branch_taken_0x1a0660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0660u;
        // 0x1a0664: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0660) {
            ctx->pc = 0x1A06C4u;
            goto label_1a06c4;
        }
    }
    ctx->pc = 0x1A0668u;
label_1a0668:
    // 0x1a0668: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a0668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a066c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a066cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a0670: 0xc0682e4  jal         func_1A0B90
    ctx->pc = 0x1A0670u;
    SET_GPR_U32(ctx, 31, 0x1A0678u);
    ctx->pc = 0x1A0674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0670u;
    // 0x1a0674: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B90u, 0x1A0670u, 0x1A0678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0678u;
label_1a0678:
    // 0x1a0678: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1a0678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a067c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a067cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0680: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A0680u;
    {
        const bool branch_taken_0x1a0680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A0684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0680u;
        // 0x1a0684: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0680) {
            ctx->pc = 0x1A06A4u;
            goto label_1a06a4;
        }
    }
    ctx->pc = 0x1A0688u;
    // 0x1a0688: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a068c: 0x244206e0  addiu       $v0, $v0, 0x6E0
    ctx->pc = 0x1a068cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1760));
    // 0x1a0690: 0x24840b50  addiu       $a0, $a0, 0xB50
    ctx->pc = 0x1a0690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2896));
    // 0x1a0694: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0694u;
    SET_GPR_U32(ctx, 31, 0x1A069Cu);
    ctx->pc = 0x1A0698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0694u;
    // 0x1a0698: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0694u, 0x1A069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A069Cu;
label_1a069c:
    // 0x1a069c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A069Cu;
    {
        const bool branch_taken_0x1a069c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A069Cu;
        // 0x1a06a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a069c) {
            ctx->pc = 0x1A06C4u;
            goto label_1a06c4;
        }
    }
    ctx->pc = 0x1A06A4u;
label_1a06a4:
    // 0x1a06a4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A06A4u;
    {
        const bool branch_taken_0x1a06a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A06A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06A4u;
        // 0x1a06a8: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06a4) {
            ctx->pc = 0x1A06C0u;
            goto label_1a06c0;
        }
    }
    ctx->pc = 0x1A06ACu;
    // 0x1a06ac: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a06acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a06b0: 0x2442fcf0  addiu       $v0, $v0, -0x310
    ctx->pc = 0x1a06b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966512));
    // 0x1a06b4: 0x24840b50  addiu       $a0, $a0, 0xB50
    ctx->pc = 0x1a06b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2896));
    // 0x1a06b8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A06B8u;
    SET_GPR_U32(ctx, 31, 0x1A06C0u);
    ctx->pc = 0x1A06BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A06B8u;
    // 0x1a06bc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A06B8u, 0x1A06C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A06C0u;
label_1a06c0:
    // 0x1a06c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a06c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a06c4:
    // 0x1a06c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a06c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a06c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a06c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a06cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A06CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06CCu;
        // 0x1a06d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A06CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A06D4u;
    // 0x1a06d4: 0x0  nop
    ctx->pc = 0x1a06d4u;
    // NOP
    // 0x1a06d8: 0x0  nop
    ctx->pc = 0x1a06d8u;
    // NOP
    // 0x1a06dc: 0x0  nop
    ctx->pc = 0x1a06dcu;
    // NOP
    ctx->pc = 0x1a06e0u;
}
