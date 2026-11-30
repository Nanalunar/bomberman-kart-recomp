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

// Function: sub_001DB7C0
// Address: 0x1db7c0 - 0x1db9e0
void sub_001DB7C0_0x1db7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB7C0_0x1db7c0");
#endif

    switch (ctx->pc) {
        case 0x1db818u: goto label_1db818;
        case 0x1db824u: goto label_1db824;
        case 0x1db82cu: goto label_1db82c;
        case 0x1db86cu: goto label_1db86c;
        case 0x1db874u: goto label_1db874;
        case 0x1db890u: goto label_1db890;
        case 0x1db898u: goto label_1db898;
        case 0x1db8bcu: goto label_1db8bc;
        case 0x1db8c4u: goto label_1db8c4;
        case 0x1db8dcu: goto label_1db8dc;
        case 0x1db8ecu: goto label_1db8ec;
        case 0x1db8fcu: goto label_1db8fc;
        case 0x1db930u: goto label_1db930;
        case 0x1db984u: goto label_1db984;
        default: break;
    }

    ctx->pc = 0x1db7c0u;

    // 0x1db7c0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1db7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1db7c4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1db7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x1db7c8: 0x27a30138  addiu       $v1, $sp, 0x138
    ctx->pc = 0x1db7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1db7cc: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1db7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x1db7d0: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1db7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x1db7d4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1db7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1db7d8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1db7d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db7dc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1db7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1db7e0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1db7e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db7e4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1db7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1db7e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1db7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1db7ec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1db7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1db7f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1db7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1db7f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1db7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1db7f8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x1db7f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1db7fc: 0xdf8284f8  ld          $v0, -0x7B08($gp)
    ctx->pc = 0x1db7fcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935800)));
    // 0x1db800: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1db800u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1db804: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1db804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1db808: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1db808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1db80c: 0x8cbe0300  lw          $fp, 0x300($a1)
    ctx->pc = 0x1db80cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1db810: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DB810u;
    SET_GPR_U32(ctx, 31, 0x1DB818u);
    ctx->pc = 0x1DB814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB810u;
    // 0x1db814: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DB810u, 0x1DB818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB818u;
label_1db818:
    // 0x1db818: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1db818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1db81c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1DB81Cu;
    {
        const bool branch_taken_0x1db81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB81Cu;
        // 0x1db820: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db81c) {
            ctx->pc = 0x1DB990u;
            goto label_1db990;
        }
    }
    ctx->pc = 0x1DB824u;
label_1db824:
    // 0x1db824: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1DB824u;
    SET_GPR_U32(ctx, 31, 0x1DB82Cu);
    ctx->pc = 0x1DB828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB824u;
    // 0x1db828: 0x26e40006  addiu       $a0, $s7, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1DB824u, 0x1DB82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB82Cu;
label_1db82c:
    // 0x1db82c: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1db82cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db830: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1db830u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1db834: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1db834u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1db838: 0x27a900e0  addiu       $t1, $sp, 0xE0
    ctx->pc = 0x1db838u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1db83c: 0x78460020  lq          $a2, 0x20($v0)
    ctx->pc = 0x1db83cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1db840: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x1db840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x1db844: 0x78450030  lq          $a1, 0x30($v0)
    ctx->pc = 0x1db844u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1db848: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1db848u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1db84c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1db84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1db850: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1db850u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1db854: 0x3462cccd  ori         $v0, $v1, 0xCCCD
    ctx->pc = 0x1db854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1db858: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1db858u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1db85c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1db85cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1db860: 0x7d260020  sq          $a2, 0x20($t1)
    ctx->pc = 0x1db860u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 6));
    // 0x1db864: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DB864u;
    SET_GPR_U32(ctx, 31, 0x1DB86Cu);
    ctx->pc = 0x1DB868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB864u;
    // 0x1db868: 0x7d250030  sq          $a1, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DB864u, 0x1DB86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB86Cu;
label_1db86c:
    // 0x1db86c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1DB86Cu;
    SET_GPR_U32(ctx, 31, 0x1DB874u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1DB86Cu, 0x1DB874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB874u;
label_1db874:
    // 0x1db874: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1db874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db878: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1db878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1db87c: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1db87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1db880: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1db880u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db884: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1db884u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db888: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1DB888u;
    SET_GPR_U32(ctx, 31, 0x1DB890u);
    ctx->pc = 0x1DB88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB888u;
    // 0x1db88c: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1DB888u, 0x1DB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB890u;
label_1db890:
    // 0x1db890: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1DB890u;
    SET_GPR_U32(ctx, 31, 0x1DB898u);
    ctx->pc = 0x1DB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB890u;
    // 0x1db894: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1DB890u, 0x1DB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB898u;
label_1db898:
    // 0x1db898: 0x3c04402e  lui         $a0, 0x402E
    ctx->pc = 0x1db898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16430 << 16));
    // 0x1db89c: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1db89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1db8a0: 0x34841999  ori         $a0, $a0, 0x1999
    ctx->pc = 0x1db8a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6553);
    // 0x1db8a4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1db8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1db8a8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1db8a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1db8ac: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1db8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1db8b0: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1db8b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1db8b4: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1DB8B4u;
    SET_GPR_U32(ctx, 31, 0x1DB8BCu);
    ctx->pc = 0x1DB8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB8B4u;
    // 0x1db8b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1DB8B4u, 0x1DB8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8BCu;
label_1db8bc:
    // 0x1db8bc: 0xc044498  jal         func_111260
    ctx->pc = 0x1DB8BCu;
    SET_GPR_U32(ctx, 31, 0x1DB8C4u);
    ctx->pc = 0x1DB8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB8BCu;
    // 0x1db8c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1DB8BCu, 0x1DB8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8C4u;
label_1db8c4:
    // 0x1db8c4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1db8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1db8c8: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1db8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1db8cc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1db8ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1db8d0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1db8d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1db8d4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DB8D4u;
    SET_GPR_U32(ctx, 31, 0x1DB8DCu);
    ctx->pc = 0x1DB8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB8D4u;
    // 0x1db8d8: 0x46000386  mov.s       $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DB8D4u, 0x1DB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8DCu;
label_1db8dc:
    // 0x1db8dc: 0x26c402a0  addiu       $a0, $s6, 0x2A0
    ctx->pc = 0x1db8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 672));
    // 0x1db8e0: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1db8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1db8e4: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1DB8E4u;
    SET_GPR_U32(ctx, 31, 0x1DB8ECu);
    ctx->pc = 0x1DB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB8E4u;
    // 0x1db8e8: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1DB8E4u, 0x1DB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8ECu;
label_1db8ec:
    // 0x1db8ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1db8ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db8f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1db8f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db8f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1db8f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db8f8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1db8f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1db8fc:
    // 0x1db8fc: 0x0  nop
    ctx->pc = 0x1db8fcu;
    // NOP
    // 0x1db900: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1db900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1db904: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1db904u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db90c: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x1db90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x1db910: 0x3d44021  addu        $t0, $fp, $s4
    ctx->pc = 0x1db910u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x1db914: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1db914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1db918: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1db918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db91c: 0x8ec60214  lw          $a2, 0x214($s6)
    ctx->pc = 0x1db91cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1db920: 0x27a90138  addiu       $t1, $sp, 0x138
    ctx->pc = 0x1db920u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1db924: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1db924u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1db928: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1DB928u;
    SET_GPR_U32(ctx, 31, 0x1DB930u);
    ctx->pc = 0x1DB92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB928u;
    // 0x1db92c: 0x553821  addu        $a3, $v0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1DB928u, 0x1DB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB930u;
label_1db930:
    // 0x1db930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db934: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1db934u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1db938: 0x2a22005d  slti        $v0, $s1, 0x5D
    ctx->pc = 0x1db938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)93) ? 1 : 0);
    // 0x1db93c: 0x2694002c  addiu       $s4, $s4, 0x2C
    ctx->pc = 0x1db93cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x1db940: 0x26b500b0  addiu       $s5, $s5, 0xB0
    ctx->pc = 0x1db940u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    // 0x1db944: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1DB944u;
    {
        const bool branch_taken_0x1db944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB944u;
        // 0x1db948: 0x2652000b  addiu       $s2, $s2, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db944) {
            ctx->pc = 0x1DB8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db8fc;
        }
    }
    ctx->pc = 0x1DB94Cu;
    // 0x1db94c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1db94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1db950: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1db950u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db954: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1db954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1db958: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x1db958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1db95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db960: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1db960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db964: 0x27a90138  addiu       $t1, $sp, 0x138
    ctx->pc = 0x1db964u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1db968: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x1db968u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db96c: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x1db96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x1db970: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x1db970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db974: 0x8ec60214  lw          $a2, 0x214($s6)
    ctx->pc = 0x1db974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1db978: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1db978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1db97c: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1DB97Cu;
    SET_GPR_U32(ctx, 31, 0x1DB984u);
    ctx->pc = 0x1DB980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB97Cu;
    // 0x1db980: 0x3c24021  addu        $t0, $fp, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1DB97Cu, 0x1DB984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB984u;
label_1db984:
    // 0x1db984: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db988: 0x139840  sll         $s3, $s3, 1
    ctx->pc = 0x1db988u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x1db98c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1db98cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_1db990:
    // 0x1db990: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x1db990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1db994: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x1db994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x1db998: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x1DB998u;
    {
        const bool branch_taken_0x1db998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB998u;
        // 0x1db99c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db998) {
            ctx->pc = 0x1DB824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db824;
        }
    }
    ctx->pc = 0x1DB9A0u;
    // 0x1db9a0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1db9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1db9a4: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1db9a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1db9a8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1db9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1db9ac: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1db9acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1db9b0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1db9b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1db9b4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1db9b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1db9b8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1db9b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db9bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1db9bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db9c0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1db9c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db9c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1db9c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db9c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1db9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9CCu;
        // 0x1db9d0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB9D4u;
    // 0x1db9d4: 0x0  nop
    ctx->pc = 0x1db9d4u;
    // NOP
    // 0x1db9d8: 0x0  nop
    ctx->pc = 0x1db9d8u;
    // NOP
    // 0x1db9dc: 0x0  nop
    ctx->pc = 0x1db9dcu;
    // NOP
    ctx->pc = 0x1db9e0u;
}
