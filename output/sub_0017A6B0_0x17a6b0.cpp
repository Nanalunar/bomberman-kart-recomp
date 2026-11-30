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

// Function: sub_0017A6B0
// Address: 0x17a6b0 - 0x17a7c0
void sub_0017A6B0_0x17a6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A6B0_0x17a6b0");
#endif

    switch (ctx->pc) {
        case 0x17a6dcu: goto label_17a6dc;
        case 0x17a6e8u: goto label_17a6e8;
        case 0x17a6f0u: goto label_17a6f0;
        case 0x17a6fcu: goto label_17a6fc;
        case 0x17a714u: goto label_17a714;
        case 0x17a724u: goto label_17a724;
        case 0x17a734u: goto label_17a734;
        case 0x17a750u: goto label_17a750;
        case 0x17a760u: goto label_17a760;
        case 0x17a768u: goto label_17a768;
        case 0x17a77cu: goto label_17a77c;
        case 0x17a798u: goto label_17a798;
        default: break;
    }

    ctx->pc = 0x17a6b0u;

    // 0x17a6b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17a6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17a6b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17a6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17a6b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17a6bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17a6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17a6c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17a6c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a6c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17a6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17a6c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17a6c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a6cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17a6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17a6d0: 0x8ca404c8  lw          $a0, 0x4C8($a1)
    ctx->pc = 0x17a6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1224)));
    // 0x17a6d4: 0xc05e67c  jal         func_1799F0
    ctx->pc = 0x17A6D4u;
    SET_GPR_U32(ctx, 31, 0x17A6DCu);
    ctx->pc = 0x17A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A6D4u;
    // 0x17a6d8: 0x8ca504cc  lw          $a1, 0x4CC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1799F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1799F0u, 0x17A6D4u, 0x17A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A6DCu;
label_17a6dc:
    // 0x17a6dc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17a6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17a6e0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17A6E0u;
    SET_GPR_U32(ctx, 31, 0x17A6E8u);
    ctx->pc = 0x17A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A6E0u;
    // 0x17a6e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17A6E0u, 0x17A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A6E8u;
label_17a6e8:
    // 0x17a6e8: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17A6E8u;
    SET_GPR_U32(ctx, 31, 0x17A6F0u);
    ctx->pc = 0x17A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A6E8u;
    // 0x17a6ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17A6E8u, 0x17A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A6F0u;
label_17a6f0:
    // 0x17a6f0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x17a6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17a6f4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17A6F4u;
    SET_GPR_U32(ctx, 31, 0x17A6FCu);
    ctx->pc = 0x17A6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A6F4u;
    // 0x17a6f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17A6F4u, 0x17A6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A6FCu;
label_17a6fc:
    // 0x17a6fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17a6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a700: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17a700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a704: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17a704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17a708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a70c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17A70Cu;
    SET_GPR_U32(ctx, 31, 0x17A714u);
    ctx->pc = 0x17A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A70Cu;
    // 0x17a710: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17A70Cu, 0x17A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A714u;
label_17a714:
    // 0x17a714: 0x8e4504c8  lw          $a1, 0x4C8($s2)
    ctx->pc = 0x17a714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1224)));
    // 0x17a718: 0x8e4604cc  lw          $a2, 0x4CC($s2)
    ctx->pc = 0x17a718u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1228)));
    // 0x17a71c: 0xc05f58c  jal         func_17D630
    ctx->pc = 0x17A71Cu;
    SET_GPR_U32(ctx, 31, 0x17A724u);
    ctx->pc = 0x17A720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A71Cu;
    // 0x17a720: 0x26440100  addiu       $a0, $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D630u, 0x17A71Cu, 0x17A724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A724u;
label_17a724:
    // 0x17a724: 0x8e4504c8  lw          $a1, 0x4C8($s2)
    ctx->pc = 0x17a724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1224)));
    // 0x17a728: 0x8e4604cc  lw          $a2, 0x4CC($s2)
    ctx->pc = 0x17a728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1228)));
    // 0x17a72c: 0xc05f5f0  jal         func_17D7C0
    ctx->pc = 0x17A72Cu;
    SET_GPR_U32(ctx, 31, 0x17A734u);
    ctx->pc = 0x17A730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A72Cu;
    // 0x17a730: 0x26440300  addiu       $a0, $s2, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D7C0u, 0x17A72Cu, 0x17A734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A734u;
label_17a734:
    // 0x17a734: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17a734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17a738: 0xae4204e8  sw          $v0, 0x4E8($s2)
    ctx->pc = 0x17a738u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1256), GPR_U32(ctx, 2));
    // 0x17a73c: 0x8e5004ac  lw          $s0, 0x4AC($s2)
    ctx->pc = 0x17a73cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x17a740: 0x6000012  bltz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x17A740u;
    {
        const bool branch_taken_0x17a740 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x17a740) {
            ctx->pc = 0x17A78Cu;
            goto label_17a78c;
        }
    }
    ctx->pc = 0x17A748u;
    // 0x17a748: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17A748u;
    SET_GPR_U32(ctx, 31, 0x17A750u);
    ctx->pc = 0x17A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A748u;
    // 0x17a74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17A748u, 0x17A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A750u;
label_17a750:
    // 0x17a750: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17a750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a754: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17a754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a758: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17A758u;
    SET_GPR_U32(ctx, 31, 0x17A760u);
    ctx->pc = 0x17A75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A758u;
    // 0x17a75c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17A758u, 0x17A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A760u;
label_17a760:
    // 0x17a760: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17A760u;
    SET_GPR_U32(ctx, 31, 0x17A768u);
    ctx->pc = 0x17A764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A760u;
    // 0x17a764: 0x8e4404ac  lw          $a0, 0x4AC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17A760u, 0x17A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A768u;
label_17a768:
    // 0x17a768: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17A768u;
    {
        const bool branch_taken_0x17a768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a768) {
            ctx->pc = 0x17A78Cu;
            goto label_17a78c;
        }
    }
    ctx->pc = 0x17A770u;
    // 0x17a770: 0x8e4504ac  lw          $a1, 0x4AC($s2)
    ctx->pc = 0x17a770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x17a774: 0xc049200  jal         func_124800
    ctx->pc = 0x17A774u;
    SET_GPR_U32(ctx, 31, 0x17A77Cu);
    ctx->pc = 0x17A778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A774u;
    // 0x17a778: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x17A774u, 0x17A77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A77Cu;
label_17a77c:
    // 0x17a77c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A77Cu;
    {
        const bool branch_taken_0x17a77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a77c) {
            ctx->pc = 0x17A78Cu;
            goto label_17a78c;
        }
    }
    ctx->pc = 0x17A784u;
    // 0x17a784: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x17a784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x17a788: 0xae4204e8  sw          $v0, 0x4E8($s2)
    ctx->pc = 0x17a788u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1256), GPR_U32(ctx, 2));
label_17a78c:
    // 0x17a78c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17a78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17a790: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17A790u;
    SET_GPR_U32(ctx, 31, 0x17A798u);
    ctx->pc = 0x17A794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A790u;
    // 0x17a794: 0x24849da0  addiu       $a0, $a0, -0x6260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17A790u, 0x17A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A798u;
label_17a798:
    // 0x17a798: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17a798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17a79c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17a79cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17a7a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17a7a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17a7a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17a7a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a7a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17a7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x17A7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A7ACu;
        // 0x17a7b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A7B4u;
    // 0x17a7b4: 0x0  nop
    ctx->pc = 0x17a7b4u;
    // NOP
    // 0x17a7b8: 0x0  nop
    ctx->pc = 0x17a7b8u;
    // NOP
    // 0x17a7bc: 0x0  nop
    ctx->pc = 0x17a7bcu;
    // NOP
    ctx->pc = 0x17a7c0u;
}
