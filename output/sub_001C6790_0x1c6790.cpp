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

// Function: sub_001C6790
// Address: 0x1c6790 - 0x1c68d0
void sub_001C6790_0x1c6790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6790_0x1c6790");
#endif

    switch (ctx->pc) {
        case 0x1c67e0u: goto label_1c67e0;
        case 0x1c67fcu: goto label_1c67fc;
        case 0x1c6818u: goto label_1c6818;
        case 0x1c6830u: goto label_1c6830;
        case 0x1c6838u: goto label_1c6838;
        case 0x1c6858u: goto label_1c6858;
        case 0x1c686cu: goto label_1c686c;
        case 0x1c6888u: goto label_1c6888;
        case 0x1c68a8u: goto label_1c68a8;
        default: break;
    }

    ctx->pc = 0x1c6790u;

    // 0x1c6790: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c6790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c6794: 0x3c02c180  lui         $v0, 0xC180
    ctx->pc = 0x1c6794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49536 << 16));
    // 0x1c6798: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1c6798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1c679c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c679cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c67a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c67a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c67a4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c67a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c67a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c67a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c67ac: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c67acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c67b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c67b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c67b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c67b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c67b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c67b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c67bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c67bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c67c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c67c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c67c4: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c67c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c67c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c67c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c67cc: 0x8cb202f0  lw          $s2, 0x2F0($a1)
    ctx->pc = 0x1c67ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c67d0: 0x8cb302f4  lw          $s3, 0x2F4($a1)
    ctx->pc = 0x1c67d0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c67d4: 0x8cb402f8  lw          $s4, 0x2F8($a1)
    ctx->pc = 0x1c67d4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c67d8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C67D8u;
    SET_GPR_U32(ctx, 31, 0x1C67E0u);
    ctx->pc = 0x1C67DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C67D8u;
    // 0x1c67dc: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C67D8u, 0x1C67E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C67E0u;
label_1c67e0:
    // 0x1c67e0: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x1c67e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x1c67e4: 0x3c02c180  lui         $v0, 0xC180
    ctx->pc = 0x1c67e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49536 << 16));
    // 0x1c67e8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c67e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c67ec: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c67ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c67f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c67f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c67f4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C67F4u;
    SET_GPR_U32(ctx, 31, 0x1C67FCu);
    ctx->pc = 0x1C67F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C67F4u;
    // 0x1c67f8: 0x26040240  addiu       $a0, $s0, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C67F4u, 0x1C67FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C67FCu;
label_1c67fc:
    // 0x1c67fc: 0x3c03c180  lui         $v1, 0xC180
    ctx->pc = 0x1c67fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49536 << 16));
    // 0x1c6800: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1c6800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1c6804: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c6804u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c6808: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c6808u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c680c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c680cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c6810: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C6810u;
    SET_GPR_U32(ctx, 31, 0x1C6818u);
    ctx->pc = 0x1C6814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6810u;
    // 0x1c6814: 0x26040250  addiu       $a0, $s0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C6810u, 0x1C6818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6818u;
label_1c6818:
    // 0x1c6818: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1c6818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1c681c: 0x26040260  addiu       $a0, $s0, 0x260
    ctx->pc = 0x1c681cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    // 0x1c6820: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c6820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c6824: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c6824u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c6828: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C6828u;
    SET_GPR_U32(ctx, 31, 0x1C6830u);
    ctx->pc = 0x1C682Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6828u;
    // 0x1c682c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C6828u, 0x1C6830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6830u;
label_1c6830:
    // 0x1c6830: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c6830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6834: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c6834u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6838:
    // 0x1c6838: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x1c6838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1c683c: 0x2352021  addu        $a0, $s1, $s5
    ctx->pc = 0x1c683cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x1c6840: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1c6840u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c6844: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c6844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c6848: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1c6848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1c684c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c684cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c6850: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C6850u;
    SET_GPR_U32(ctx, 31, 0x1C6858u);
    ctx->pc = 0x1C6854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6850u;
    // 0x1c6854: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C6850u, 0x1C6858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6858u;
label_1c6858:
    // 0x1c6858: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c6858u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c685c: 0x2552021  addu        $a0, $s2, $s5
    ctx->pc = 0x1c685cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x1c6860: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c6860u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c6864: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C6864u;
    SET_GPR_U32(ctx, 31, 0x1C686Cu);
    ctx->pc = 0x1C6868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6864u;
    // 0x1c6868: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C6864u, 0x1C686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C686Cu;
label_1c686c:
    // 0x1c686c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1c686cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1c6870: 0x275b021  addu        $s6, $s3, $s5
    ctx->pc = 0x1c6870u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x1c6874: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c6874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c6878: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c6878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c687c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c687cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c6880: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C6880u;
    SET_GPR_U32(ctx, 31, 0x1C6888u);
    ctx->pc = 0x1C6884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6880u;
    // 0x1c6884: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C6880u, 0x1C6888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6888u;
label_1c6888:
    // 0x1c6888: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c6888u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c688c: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x1c688cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
    // 0x1c6890: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x1c6890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1c6894: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1C6894u;
    {
        const bool branch_taken_0x1c6894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6894u;
        // 0x1c6898: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6894) {
            ctx->pc = 0x1C6838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6838;
        }
    }
    ctx->pc = 0x1C689Cu;
    // 0x1c689c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c689cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c68a0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C68A0u;
    SET_GPR_U32(ctx, 31, 0x1C68A8u);
    ctx->pc = 0x1C68A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C68A0u;
    // 0x1c68a4: 0x248468d0  addiu       $a0, $a0, 0x68D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C68A0u, 0x1C68A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C68A8u;
label_1c68a8:
    // 0x1c68a8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1c68a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c68ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c68acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c68b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c68b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c68b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c68b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c68b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c68b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c68bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c68bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c68c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c68c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c68c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c68c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c68c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C68C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C68CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68C8u;
        // 0x1c68cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C68C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C68D0u;
}
