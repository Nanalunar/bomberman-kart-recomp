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

// Function: sub_0017B6E0
// Address: 0x17b6e0 - 0x17b7e0
void sub_0017B6E0_0x17b6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B6E0_0x17b6e0");
#endif

    switch (ctx->pc) {
        case 0x17b708u: goto label_17b708;
        case 0x17b714u: goto label_17b714;
        case 0x17b71cu: goto label_17b71c;
        case 0x17b728u: goto label_17b728;
        case 0x17b740u: goto label_17b740;
        case 0x17b748u: goto label_17b748;
        case 0x17b750u: goto label_17b750;
        case 0x17b75cu: goto label_17b75c;
        case 0x17b774u: goto label_17b774;
        case 0x17b784u: goto label_17b784;
        case 0x17b7a8u: goto label_17b7a8;
        case 0x17b7b8u: goto label_17b7b8;
        case 0x17b7c4u: goto label_17b7c4;
        default: break;
    }

    ctx->pc = 0x17b6e0u;

    // 0x17b6e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17b6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17b6e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17b6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17b6e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17b6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17b6ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17b6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17b6f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b6f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17b6f8: 0x8ca40400  lw          $a0, 0x400($a1)
    ctx->pc = 0x17b6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x17b6fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17b6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b700: 0xc05eab4  jal         func_17AAD0
    ctx->pc = 0x17B700u;
    SET_GPR_U32(ctx, 31, 0x17B708u);
    ctx->pc = 0x17B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B700u;
    // 0x17b704: 0x8ca50404  lw          $a1, 0x404($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AAD0u, 0x17B700u, 0x17B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B708u;
label_17b708:
    // 0x17b708: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17b708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17b70c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17B70Cu;
    SET_GPR_U32(ctx, 31, 0x17B714u);
    ctx->pc = 0x17B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B70Cu;
    // 0x17b710: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17B70Cu, 0x17B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B714u;
label_17b714:
    // 0x17b714: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17B714u;
    SET_GPR_U32(ctx, 31, 0x17B71Cu);
    ctx->pc = 0x17B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B714u;
    // 0x17b718: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17B714u, 0x17B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B71Cu;
label_17b71c:
    // 0x17b71c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x17b71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x17b720: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17B720u;
    SET_GPR_U32(ctx, 31, 0x17B728u);
    ctx->pc = 0x17B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B720u;
    // 0x17b724: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17B720u, 0x17B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B728u;
label_17b728:
    // 0x17b728: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17b728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b72c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17b72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b730: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17b730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b738: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17B738u;
    SET_GPR_U32(ctx, 31, 0x17B740u);
    ctx->pc = 0x17B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B738u;
    // 0x17b73c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17B738u, 0x17B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B740u;
label_17b740:
    // 0x17b740: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17B740u;
    SET_GPR_U32(ctx, 31, 0x17B748u);
    ctx->pc = 0x17B744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B740u;
    // 0x17b744: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17B740u, 0x17B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B748u;
label_17b748:
    // 0x17b748: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17B748u;
    SET_GPR_U32(ctx, 31, 0x17B750u);
    ctx->pc = 0x17B74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B748u;
    // 0x17b74c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17B748u, 0x17B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B750u;
label_17b750:
    // 0x17b750: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x17b750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x17b754: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17B754u;
    SET_GPR_U32(ctx, 31, 0x17B75Cu);
    ctx->pc = 0x17B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B754u;
    // 0x17b758: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17B754u, 0x17B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B75Cu;
label_17b75c:
    // 0x17b75c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17b75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b760: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17b760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b764: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x17b764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b768: 0x26040100  addiu       $a0, $s0, 0x100
    ctx->pc = 0x17b768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x17b76c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17B76Cu;
    SET_GPR_U32(ctx, 31, 0x17B774u);
    ctx->pc = 0x17B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B76Cu;
    // 0x17b770: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17B76Cu, 0x17B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B774u;
label_17b774:
    // 0x17b774: 0x8e050400  lw          $a1, 0x400($s0)
    ctx->pc = 0x17b774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x17b778: 0x8e060404  lw          $a2, 0x404($s0)
    ctx->pc = 0x17b778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x17b77c: 0xc05f5f0  jal         func_17D7C0
    ctx->pc = 0x17B77Cu;
    SET_GPR_U32(ctx, 31, 0x17B784u);
    ctx->pc = 0x17B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B77Cu;
    // 0x17b780: 0x26040200  addiu       $a0, $s0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D7C0u, 0x17B77Cu, 0x17B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B784u;
label_17b784:
    // 0x17b784: 0x8e0203fc  lw          $v0, 0x3FC($s0)
    ctx->pc = 0x17b784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1020)));
    // 0x17b788: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x17b788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x17b78c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x17b78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x17b790: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17B790u;
    {
        const bool branch_taken_0x17b790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B790u;
        // 0x17b794: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b790) {
            ctx->pc = 0x17B79Cu;
            goto label_17b79c;
        }
    }
    ctx->pc = 0x17B798u;
    // 0x17b798: 0xae0203d8  sw          $v0, 0x3D8($s0)
    ctx->pc = 0x17b798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 984), GPR_U32(ctx, 2));
label_17b79c:
    // 0x17b79c: 0x8e1003d8  lw          $s0, 0x3D8($s0)
    ctx->pc = 0x17b79cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 984)));
    // 0x17b7a0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B7A0u;
    SET_GPR_U32(ctx, 31, 0x17B7A8u);
    ctx->pc = 0x17B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B7A0u;
    // 0x17b7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B7A0u, 0x17B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B7A8u;
label_17b7a8:
    // 0x17b7a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b7ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17b7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b7b0: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17B7B0u;
    SET_GPR_U32(ctx, 31, 0x17B7B8u);
    ctx->pc = 0x17B7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B7B0u;
    // 0x17b7b4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17B7B0u, 0x17B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B7B8u;
label_17b7b8:
    // 0x17b7b8: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17b7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17b7bc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17B7BCu;
    SET_GPR_U32(ctx, 31, 0x17B7C4u);
    ctx->pc = 0x17B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B7BCu;
    // 0x17b7c0: 0x2484b0d0  addiu       $a0, $a0, -0x4F30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17B7BCu, 0x17B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B7C4u;
label_17b7c4:
    // 0x17b7c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17b7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17b7c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17b7c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17b7cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17b7ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b7d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b7d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b7d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x17B7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B7D8u;
        // 0x17b7dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B7E0u;
}
