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

// Function: sub_0017C320
// Address: 0x17c320 - 0x17c4a0
void sub_0017C320_0x17c320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C320_0x17c320");
#endif

    switch (ctx->pc) {
        case 0x17c348u: goto label_17c348;
        case 0x17c354u: goto label_17c354;
        case 0x17c35cu: goto label_17c35c;
        case 0x17c368u: goto label_17c368;
        case 0x17c380u: goto label_17c380;
        case 0x17c388u: goto label_17c388;
        case 0x17c390u: goto label_17c390;
        case 0x17c3a8u: goto label_17c3a8;
        case 0x17c3b0u: goto label_17c3b0;
        case 0x17c3b8u: goto label_17c3b8;
        case 0x17c3c4u: goto label_17c3c4;
        case 0x17c3dcu: goto label_17c3dc;
        case 0x17c3e4u: goto label_17c3e4;
        case 0x17c3ecu: goto label_17c3ec;
        case 0x17c3f8u: goto label_17c3f8;
        case 0x17c410u: goto label_17c410;
        case 0x17c418u: goto label_17c418;
        case 0x17c420u: goto label_17c420;
        case 0x17c42cu: goto label_17c42c;
        case 0x17c444u: goto label_17c444;
        case 0x17c468u: goto label_17c468;
        case 0x17c478u: goto label_17c478;
        case 0x17c484u: goto label_17c484;
        default: break;
    }

    ctx->pc = 0x17c320u;

    // 0x17c320: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17c320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17c324: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17c324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17c328: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17c328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17c32c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c334: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c338: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17c338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c33c: 0x8ca405fc  lw          $a0, 0x5FC($a1)
    ctx->pc = 0x17c33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1532)));
    // 0x17c340: 0xc05ee60  jal         func_17B980
    ctx->pc = 0x17C340u;
    SET_GPR_U32(ctx, 31, 0x17C348u);
    ctx->pc = 0x17C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C340u;
    // 0x17c344: 0x8ca50600  lw          $a1, 0x600($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B980u, 0x17C340u, 0x17C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C348u;
label_17c348:
    // 0x17c348: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17c348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17c34c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17C34Cu;
    SET_GPR_U32(ctx, 31, 0x17C354u);
    ctx->pc = 0x17C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C34Cu;
    // 0x17c350: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17C34Cu, 0x17C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C354u;
label_17c354:
    // 0x17c354: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17C354u;
    SET_GPR_U32(ctx, 31, 0x17C35Cu);
    ctx->pc = 0x17C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C354u;
    // 0x17c358: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17C354u, 0x17C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C35Cu;
label_17c35c:
    // 0x17c35c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x17c35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17c360: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17C360u;
    SET_GPR_U32(ctx, 31, 0x17C368u);
    ctx->pc = 0x17C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C360u;
    // 0x17c364: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17C360u, 0x17C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C368u;
label_17c368:
    // 0x17c368: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x17c368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c36c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17c36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c370: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17c370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c374: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17c374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c378: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17C378u;
    SET_GPR_U32(ctx, 31, 0x17C380u);
    ctx->pc = 0x17C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C378u;
    // 0x17c37c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17C378u, 0x17C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C380u;
label_17c380:
    // 0x17c380: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17C380u;
    SET_GPR_U32(ctx, 31, 0x17C388u);
    ctx->pc = 0x17C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C380u;
    // 0x17c384: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17C380u, 0x17C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C388u;
label_17c388:
    // 0x17c388: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17C388u;
    SET_GPR_U32(ctx, 31, 0x17C390u);
    ctx->pc = 0x17C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C388u;
    // 0x17c38c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17C388u, 0x17C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C390u;
label_17c390:
    // 0x17c390: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17c390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c394: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17c394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c398: 0x26240100  addiu       $a0, $s1, 0x100
    ctx->pc = 0x17c398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x17c39c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17c39cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c3a0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17C3A0u;
    SET_GPR_U32(ctx, 31, 0x17C3A8u);
    ctx->pc = 0x17C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C3A0u;
    // 0x17c3a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17C3A0u, 0x17C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3A8u;
label_17c3a8:
    // 0x17c3a8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17C3A8u;
    SET_GPR_U32(ctx, 31, 0x17C3B0u);
    ctx->pc = 0x17C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C3A8u;
    // 0x17c3ac: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17C3A8u, 0x17C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3B0u;
label_17c3b0:
    // 0x17c3b0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17C3B0u;
    SET_GPR_U32(ctx, 31, 0x17C3B8u);
    ctx->pc = 0x17C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C3B0u;
    // 0x17c3b4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17C3B0u, 0x17C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3B8u;
label_17c3b8:
    // 0x17c3b8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x17c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x17c3bc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17C3BCu;
    SET_GPR_U32(ctx, 31, 0x17C3C4u);
    ctx->pc = 0x17C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C3BCu;
    // 0x17c3c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17C3BCu, 0x17C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3C4u;
label_17c3c4:
    // 0x17c3c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x17c3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c3c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17c3c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c3cc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x17c3ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c3d0: 0x26240200  addiu       $a0, $s1, 0x200
    ctx->pc = 0x17c3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
    // 0x17c3d4: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17C3D4u;
    SET_GPR_U32(ctx, 31, 0x17C3DCu);
    ctx->pc = 0x17C3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C3D4u;
    // 0x17c3d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17C3D4u, 0x17C3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3DCu;
label_17c3dc:
    // 0x17c3dc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17C3DCu;
    SET_GPR_U32(ctx, 31, 0x17C3E4u);
    ctx->pc = 0x17C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C3DCu;
    // 0x17c3e0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17C3DCu, 0x17C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3E4u;
label_17c3e4:
    // 0x17c3e4: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17C3E4u;
    SET_GPR_U32(ctx, 31, 0x17C3ECu);
    ctx->pc = 0x17C3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C3E4u;
    // 0x17c3e8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17C3E4u, 0x17C3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3ECu;
label_17c3ec:
    // 0x17c3ec: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x17c3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x17c3f0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17C3F0u;
    SET_GPR_U32(ctx, 31, 0x17C3F8u);
    ctx->pc = 0x17C3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C3F0u;
    // 0x17c3f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17C3F0u, 0x17C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3F8u;
label_17c3f8:
    // 0x17c3f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x17c3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c3fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17c3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c400: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x17c400u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c404: 0x26240300  addiu       $a0, $s1, 0x300
    ctx->pc = 0x17c404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 768));
    // 0x17c408: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17C408u;
    SET_GPR_U32(ctx, 31, 0x17C410u);
    ctx->pc = 0x17C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C408u;
    // 0x17c40c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17C408u, 0x17C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C410u;
label_17c410:
    // 0x17c410: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17C410u;
    SET_GPR_U32(ctx, 31, 0x17C418u);
    ctx->pc = 0x17C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C410u;
    // 0x17c414: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17C410u, 0x17C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C418u;
label_17c418:
    // 0x17c418: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17C418u;
    SET_GPR_U32(ctx, 31, 0x17C420u);
    ctx->pc = 0x17C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C418u;
    // 0x17c41c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17C418u, 0x17C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C420u;
label_17c420:
    // 0x17c420: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x17c420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x17c424: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17C424u;
    SET_GPR_U32(ctx, 31, 0x17C42Cu);
    ctx->pc = 0x17C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C424u;
    // 0x17c428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17C424u, 0x17C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C42Cu;
label_17c42c:
    // 0x17c42c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17c42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c430: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17c430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c434: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x17c434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c438: 0x26240400  addiu       $a0, $s1, 0x400
    ctx->pc = 0x17c438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x17c43c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17C43Cu;
    SET_GPR_U32(ctx, 31, 0x17C444u);
    ctx->pc = 0x17C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C43Cu;
    // 0x17c440: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17C43Cu, 0x17C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C444u;
label_17c444:
    // 0x17c444: 0x8e2205f8  lw          $v0, 0x5F8($s1)
    ctx->pc = 0x17c444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1528)));
    // 0x17c448: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x17c448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x17c44c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x17c44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x17c450: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C450u;
    {
        const bool branch_taken_0x17c450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C450u;
        // 0x17c454: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c450) {
            ctx->pc = 0x17C45Cu;
            goto label_17c45c;
        }
    }
    ctx->pc = 0x17C458u;
    // 0x17c458: 0xae2205d8  sw          $v0, 0x5D8($s1)
    ctx->pc = 0x17c458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1496), GPR_U32(ctx, 2));
label_17c45c:
    // 0x17c45c: 0x8e3005d8  lw          $s0, 0x5D8($s1)
    ctx->pc = 0x17c45cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1496)));
    // 0x17c460: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17C460u;
    SET_GPR_U32(ctx, 31, 0x17C468u);
    ctx->pc = 0x17C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C460u;
    // 0x17c464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17C460u, 0x17C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C468u;
label_17c468:
    // 0x17c468: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17c468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c46c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17c46cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c470: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17C470u;
    SET_GPR_U32(ctx, 31, 0x17C478u);
    ctx->pc = 0x17C474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C470u;
    // 0x17c474: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17C470u, 0x17C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C478u;
label_17c478:
    // 0x17c478: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17c478u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17c47c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17C47Cu;
    SET_GPR_U32(ctx, 31, 0x17C484u);
    ctx->pc = 0x17C480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C47Cu;
    // 0x17c480: 0x2484bed0  addiu       $a0, $a0, -0x4130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17C47Cu, 0x17C484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C484u;
label_17c484:
    // 0x17c484: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17c484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17c488: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17c488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c48c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c498: 0x3e00008  jr          $ra
    ctx->pc = 0x17C498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C498u;
        // 0x17c49c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C4A0u;
}
