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

// Function: sub_0018D630
// Address: 0x18d630 - 0x18d710
void sub_0018D630_0x18d630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D630_0x18d630");
#endif

    switch (ctx->pc) {
        case 0x18d654u: goto label_18d654;
        case 0x18d65cu: goto label_18d65c;
        case 0x18d66cu: goto label_18d66c;
        case 0x18d678u: goto label_18d678;
        case 0x18d680u: goto label_18d680;
        case 0x18d68cu: goto label_18d68c;
        case 0x18d698u: goto label_18d698;
        case 0x18d6b0u: goto label_18d6b0;
        case 0x18d6b8u: goto label_18d6b8;
        case 0x18d6c8u: goto label_18d6c8;
        case 0x18d6d4u: goto label_18d6d4;
        case 0x18d6e0u: goto label_18d6e0;
        case 0x18d6ecu: goto label_18d6ec;
        default: break;
    }

    ctx->pc = 0x18d630u;

    // 0x18d630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18d634: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18d634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18d638: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18d638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18d63c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18d63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18d640: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x18d640u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d644: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18d644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18d648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18d64c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18D64Cu;
    SET_GPR_U32(ctx, 31, 0x18D654u);
    ctx->pc = 0x18D650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D64Cu;
    // 0x18d650: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18D64Cu, 0x18D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D654u;
label_18d654:
    // 0x18d654: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18D654u;
    SET_GPR_U32(ctx, 31, 0x18D65Cu);
    ctx->pc = 0x18D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D654u;
    // 0x18d658: 0xae820208  sw          $v0, 0x208($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 520), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18D654u, 0x18D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D65Cu;
label_18d65c:
    // 0x18d65c: 0xae82020c  sw          $v0, 0x20C($s4)
    ctx->pc = 0x18d65cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 524), GPR_U32(ctx, 2));
    // 0x18d660: 0x8e85020c  lw          $a1, 0x20C($s4)
    ctx->pc = 0x18d660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 524)));
    // 0x18d664: 0xc0634a0  jal         func_18D280
    ctx->pc = 0x18D664u;
    SET_GPR_U32(ctx, 31, 0x18D66Cu);
    ctx->pc = 0x18D668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D664u;
    // 0x18d668: 0x8e840208  lw          $a0, 0x208($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D280u, 0x18D664u, 0x18D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D66Cu;
label_18d66c:
    // 0x18d66c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18d66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18d670: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18D670u;
    SET_GPR_U32(ctx, 31, 0x18D678u);
    ctx->pc = 0x18D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D670u;
    // 0x18d674: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18D670u, 0x18D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D678u;
label_18d678:
    // 0x18d678: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x18D678u;
    SET_GPR_U32(ctx, 31, 0x18D680u);
    ctx->pc = 0x18D67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D678u;
    // 0x18d67c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x18D678u, 0x18D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D680u;
label_18d680:
    // 0x18d680: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x18d680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x18d684: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18D684u;
    SET_GPR_U32(ctx, 31, 0x18D68Cu);
    ctx->pc = 0x18D688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D684u;
    // 0x18d688: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18D684u, 0x18D68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D68Cu;
label_18d68c:
    // 0x18d68c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x18d68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x18d690: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18D690u;
    SET_GPR_U32(ctx, 31, 0x18D698u);
    ctx->pc = 0x18D694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D690u;
    // 0x18d694: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18D690u, 0x18D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D698u;
label_18d698:
    // 0x18d698: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18d698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d69c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18d69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x18d6a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6a4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x18d6a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6a8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x18D6A8u;
    SET_GPR_U32(ctx, 31, 0x18D6B0u);
    ctx->pc = 0x18D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6A8u;
    // 0x18d6ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x18D6A8u, 0x18D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6B0u;
label_18d6b0:
    // 0x18d6b0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18D6B0u;
    SET_GPR_U32(ctx, 31, 0x18D6B8u);
    ctx->pc = 0x18D6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6B0u;
    // 0x18d6b4: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18D6B0u, 0x18D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6B8u;
label_18d6b8:
    // 0x18d6b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18d6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6bc: 0x26850100  addiu       $a1, $s4, 0x100
    ctx->pc = 0x18d6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x18d6c0: 0xc051870  jal         func_1461C0
    ctx->pc = 0x18D6C0u;
    SET_GPR_U32(ctx, 31, 0x18D6C8u);
    ctx->pc = 0x18D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6C0u;
    // 0x18d6c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x18D6C0u, 0x18D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6C8u;
label_18d6c8:
    // 0x18d6c8: 0x26840100  addiu       $a0, $s4, 0x100
    ctx->pc = 0x18d6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x18d6cc: 0xc0518a8  jal         func_1462A0
    ctx->pc = 0x18D6CCu;
    SET_GPR_U32(ctx, 31, 0x18D6D4u);
    ctx->pc = 0x18D6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6CCu;
    // 0x18d6d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462A0u, 0x18D6CCu, 0x18D6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6D4u;
label_18d6d4:
    // 0x18d6d4: 0x26840100  addiu       $a0, $s4, 0x100
    ctx->pc = 0x18d6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x18d6d8: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x18D6D8u;
    SET_GPR_U32(ctx, 31, 0x18D6E0u);
    ctx->pc = 0x18D6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6D8u;
    // 0x18d6dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x18D6D8u, 0x18D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6E0u;
label_18d6e0:
    // 0x18d6e0: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18d6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18d6e4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x18D6E4u;
    SET_GPR_U32(ctx, 31, 0x18D6ECu);
    ctx->pc = 0x18D6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6E4u;
    // 0x18d6e8: 0x2484d3d0  addiu       $a0, $a0, -0x2C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x18D6E4u, 0x18D6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6ECu;
label_18d6ec:
    // 0x18d6ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18d6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d6f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18d6f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d6f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18d6f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d6f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18d6f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d6fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18d700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d704: 0x3e00008  jr          $ra
    ctx->pc = 0x18D704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D704u;
        // 0x18d708: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D70Cu;
    // 0x18d70c: 0x0  nop
    ctx->pc = 0x18d70cu;
    // NOP
    ctx->pc = 0x18d710u;
}
