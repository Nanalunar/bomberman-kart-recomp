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

// Function: sub_001EF330
// Address: 0x1ef330 - 0x1ef550
void sub_001EF330_0x1ef330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF330_0x1ef330");
#endif

    switch (ctx->pc) {
        case 0x1ef378u: goto label_1ef378;
        case 0x1ef3b0u: goto label_1ef3b0;
        case 0x1ef3d4u: goto label_1ef3d4;
        case 0x1ef3e8u: goto label_1ef3e8;
        case 0x1ef410u: goto label_1ef410;
        case 0x1ef41cu: goto label_1ef41c;
        case 0x1ef424u: goto label_1ef424;
        case 0x1ef460u: goto label_1ef460;
        case 0x1ef484u: goto label_1ef484;
        case 0x1ef49cu: goto label_1ef49c;
        case 0x1ef4c4u: goto label_1ef4c4;
        case 0x1ef4d8u: goto label_1ef4d8;
        case 0x1ef4f0u: goto label_1ef4f0;
        case 0x1ef4fcu: goto label_1ef4fc;
        case 0x1ef524u: goto label_1ef524;
        default: break;
    }

    ctx->pc = 0x1ef330u;

    // 0x1ef330: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1ef330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1ef334: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ef334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ef338: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ef338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ef33c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ef33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ef340: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ef340u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef344: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ef344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ef348: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ef348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ef34c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ef34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ef350: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef354: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1ef354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1ef358: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1EF358u;
    {
        const bool branch_taken_0x1ef358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF358u;
        // 0x1ef35c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef358) {
            ctx->pc = 0x1EF484u;
            goto label_1ef484;
        }
    }
    ctx->pc = 0x1EF360u;
    // 0x1ef360: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1ef360u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ef364: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1ef364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1ef368: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1ef368u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1ef36c: 0x1020006e  beqz        $at, . + 4 + (0x6E << 2)
    ctx->pc = 0x1EF36Cu;
    {
        const bool branch_taken_0x1ef36c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF36Cu;
        // 0x1ef370: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef36c) {
            ctx->pc = 0x1EF528u;
            goto label_1ef528;
        }
    }
    ctx->pc = 0x1EF374u;
    // 0x1ef374: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ef374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ef378:
    // 0x1ef378: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x1ef378u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ef37c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1ef37cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ef380: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x1ef380u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ef384: 0x7a430020  lq          $v1, 0x20($s2)
    ctx->pc = 0x1ef384u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1ef388: 0x7a420030  lq          $v0, 0x30($s2)
    ctx->pc = 0x1ef388u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1ef38c: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1ef38cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1ef390: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1ef390u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1ef394: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1ef394u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1ef398: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x1ef398u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x1ef39c: 0xc7ac00a0  lwc1        $f12, 0xA0($sp)
    ctx->pc = 0x1ef39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ef3a0: 0xc7ad00a4  lwc1        $f13, 0xA4($sp)
    ctx->pc = 0x1ef3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ef3a4: 0xc7ae00a8  lwc1        $f14, 0xA8($sp)
    ctx->pc = 0x1ef3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ef3a8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF3A8u;
    SET_GPR_U32(ctx, 31, 0x1EF3B0u);
    ctx->pc = 0x1EF3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF3A8u;
    // 0x1ef3ac: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF3A8u, 0x1EF3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF3B0u;
label_1ef3b0:
    // 0x1ef3b0: 0xc7a10134  lwc1        $f1, 0x134($sp)
    ctx->pc = 0x1ef3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ef3b4: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1ef3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1ef3b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ef3b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ef3bc: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1ef3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ef3c0: 0x26850290  addiu       $a1, $s4, 0x290
    ctx->pc = 0x1ef3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    // 0x1ef3c4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1ef3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3c8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ef3c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ef3cc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EF3CCu;
    SET_GPR_U32(ctx, 31, 0x1EF3D4u);
    ctx->pc = 0x1EF3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF3CCu;
    // 0x1ef3d0: 0xe7a00134  swc1        $f0, 0x134($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EF3CCu, 0x1EF3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF3D4u;
label_1ef3d4:
    // 0x1ef3d4: 0x8e820210  lw          $v0, 0x210($s4)
    ctx->pc = 0x1ef3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 528)));
    // 0x1ef3d8: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1ef3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ef3dc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ef3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef3e0: 0x533021  addu        $a2, $v0, $s3
    ctx->pc = 0x1ef3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ef3e4: 0x0  nop
    ctx->pc = 0x1ef3e4u;
    // NOP
label_1ef3e8:
    // 0x1ef3e8: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1ef3e8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ef3ec: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1ef3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1ef3f0: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1ef3f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1ef3f4: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1ef3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1ef3f8: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1ef3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1ef3fc: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1ef3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1ef400: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF400u;
    {
        const bool branch_taken_0x1ef400 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1EF404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF400u;
        // 0x1ef404: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef400) {
            ctx->pc = 0x1EF3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef3e8;
        }
    }
    ctx->pc = 0x1EF408u;
    // 0x1ef408: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EF408u;
    SET_GPR_U32(ctx, 31, 0x1EF410u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EF408u, 0x1EF410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF410u;
label_1ef410:
    // 0x1ef410: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ef410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef414: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1EF414u;
    SET_GPR_U32(ctx, 31, 0x1EF41Cu);
    ctx->pc = 0x1EF418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF414u;
    // 0x1ef418: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1EF414u, 0x1EF41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF41Cu;
label_1ef41c:
    // 0x1ef41c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EF41Cu;
    SET_GPR_U32(ctx, 31, 0x1EF424u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EF41Cu, 0x1EF424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF424u;
label_1ef424:
    // 0x1ef424: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EF424u;
    {
        const bool branch_taken_0x1ef424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef424) {
            ctx->pc = 0x1EF464u;
            goto label_1ef464;
        }
    }
    ctx->pc = 0x1EF42Cu;
    // 0x1ef42c: 0x868702e6  lh          $a3, 0x2E6($s4)
    ctx->pc = 0x1ef42cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    // 0x1ef430: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ef430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef434: 0x8e830214  lw          $v1, 0x214($s4)
    ctx->pc = 0x1ef434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1ef438: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ef438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef43c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1ef43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ef440: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1ef440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ef444: 0x26890230  addiu       $t1, $s4, 0x230
    ctx->pc = 0x1ef444u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 560));
    // 0x1ef448: 0x268a0220  addiu       $t2, $s4, 0x220
    ctx->pc = 0x1ef448u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 544));
    // 0x1ef44c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1ef44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1ef450: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1ef450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ef454: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ef454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ef458: 0xc047e88  jal         func_11FA20
    ctx->pc = 0x1EF458u;
    SET_GPR_U32(ctx, 31, 0x1EF460u);
    ctx->pc = 0x1EF45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF458u;
    // 0x1ef45c: 0x623821  addu        $a3, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FA20u, 0x1EF458u, 0x1EF460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF460u;
label_1ef460:
    // 0x1ef460: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ef460u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ef464:
    // 0x1ef464: 0x0  nop
    ctx->pc = 0x1ef464u;
    // NOP
    // 0x1ef468: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ef468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ef46c: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x1ef46cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1ef470: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1ef470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1ef474: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1EF474u;
    {
        const bool branch_taken_0x1ef474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF474u;
        // 0x1ef478: 0x26730080  addiu       $s3, $s3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef474) {
            ctx->pc = 0x1EF378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef378;
        }
    }
    ctx->pc = 0x1EF47Cu;
    // 0x1ef47c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1EF47Cu;
    {
        const bool branch_taken_0x1ef47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF47Cu;
        // 0x1ef480: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef47c) {
            ctx->pc = 0x1EF52Cu;
            goto label_1ef52c;
        }
    }
    ctx->pc = 0x1EF484u;
label_1ef484:
    // 0x1ef484: 0x7a820290  lq          $v0, 0x290($s4)
    ctx->pc = 0x1ef484u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 656)));
    // 0x1ef488: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1ef488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ef48c: 0x26860190  addiu       $a2, $s4, 0x190
    ctx->pc = 0x1ef48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
    // 0x1ef490: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1ef490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ef494: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ef494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef498: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1ef498u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1ef49c:
    // 0x1ef49c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1ef49cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ef4a0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1ef4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1ef4a4: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1ef4a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1ef4a8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1ef4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1ef4ac: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1ef4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1ef4b0: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1ef4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1ef4b4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF4B4u;
    {
        const bool branch_taken_0x1ef4b4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1EF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF4B4u;
        // 0x1ef4b8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef4b4) {
            ctx->pc = 0x1EF49Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef49c;
        }
    }
    ctx->pc = 0x1EF4BCu;
    // 0x1ef4bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ef4bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef4c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ef4c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ef4c4:
    // 0x1ef4c4: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1ef4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1ef4c8: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1ef4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ef4cc: 0x244400b0  addiu       $a0, $v0, 0xB0
    ctx->pc = 0x1ef4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1ef4d0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EF4D0u;
    SET_GPR_U32(ctx, 31, 0x1EF4D8u);
    ctx->pc = 0x1EF4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF4D0u;
    // 0x1ef4d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EF4D0u, 0x1EF4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF4D8u;
label_1ef4d8:
    // 0x1ef4d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ef4d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ef4dc: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1ef4dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ef4e0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EF4E0u;
    {
        const bool branch_taken_0x1ef4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF4E0u;
        // 0x1ef4e4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef4e0) {
            ctx->pc = 0x1EF4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef4c4;
        }
    }
    ctx->pc = 0x1EF4E8u;
    // 0x1ef4e8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EF4E8u;
    SET_GPR_U32(ctx, 31, 0x1EF4F0u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EF4E8u, 0x1EF4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF4F0u;
label_1ef4f0:
    // 0x1ef4f0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ef4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ef4f4: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1EF4F4u;
    SET_GPR_U32(ctx, 31, 0x1EF4FCu);
    ctx->pc = 0x1EF4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF4F4u;
    // 0x1ef4f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1EF4F4u, 0x1EF4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF4FCu;
label_1ef4fc:
    // 0x1ef4fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF4FCu;
    {
        const bool branch_taken_0x1ef4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef4fc) {
            ctx->pc = 0x1EF528u;
            goto label_1ef528;
        }
    }
    ctx->pc = 0x1EF504u;
    // 0x1ef504: 0x8e870214  lw          $a3, 0x214($s4)
    ctx->pc = 0x1ef504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1ef508: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ef508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef50c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1ef50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ef510: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ef510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef514: 0x27a80140  addiu       $t0, $sp, 0x140
    ctx->pc = 0x1ef514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ef518: 0x26890230  addiu       $t1, $s4, 0x230
    ctx->pc = 0x1ef518u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 560));
    // 0x1ef51c: 0xc047e88  jal         func_11FA20
    ctx->pc = 0x1EF51Cu;
    SET_GPR_U32(ctx, 31, 0x1EF524u);
    ctx->pc = 0x1EF520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF51Cu;
    // 0x1ef520: 0x268a0220  addiu       $t2, $s4, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FA20u, 0x1EF51Cu, 0x1EF524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF524u;
label_1ef524:
    // 0x1ef524: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ef524u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ef528:
    // 0x1ef528: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1ef528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ef52c:
    // 0x1ef52c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ef52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ef530: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ef530u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ef534: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ef534u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef538: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ef538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef53c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ef53cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef540: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef544: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef548: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF548u;
        // 0x1ef54c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF550u;
}
