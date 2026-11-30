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

// Function: sub_001C85B0
// Address: 0x1c85b0 - 0x1c8770
void sub_001C85B0_0x1c85b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C85B0_0x1c85b0");
#endif

    switch (ctx->pc) {
        case 0x1c85e4u: goto label_1c85e4;
        case 0x1c85fcu: goto label_1c85fc;
        case 0x1c8600u: goto label_1c8600;
        case 0x1c8618u: goto label_1c8618;
        case 0x1c8620u: goto label_1c8620;
        case 0x1c8648u: goto label_1c8648;
        case 0x1c8688u: goto label_1c8688;
        case 0x1c86acu: goto label_1c86ac;
        case 0x1c86c0u: goto label_1c86c0;
        case 0x1c86d0u: goto label_1c86d0;
        case 0x1c8700u: goto label_1c8700;
        case 0x1c8718u: goto label_1c8718;
        default: break;
    }

    ctx->pc = 0x1c85b0u;

    // 0x1c85b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1c85b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1c85b4: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c85b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c85b8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1c85b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1c85bc: 0x24848090  addiu       $a0, $a0, -0x7F70
    ctx->pc = 0x1c85bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934672));
    // 0x1c85c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c85c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c85c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c85c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c85c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c85c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c85cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c85ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c85d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c85d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c85d4: 0x8cb102f0  lw          $s1, 0x2F0($a1)
    ctx->pc = 0x1c85d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c85d8: 0x8cb202f4  lw          $s2, 0x2F4($a1)
    ctx->pc = 0x1c85d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c85dc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C85DCu;
    SET_GPR_U32(ctx, 31, 0x1C85E4u);
    ctx->pc = 0x1C85E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C85DCu;
    // 0x1c85e0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C85DCu, 0x1C85E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C85E4u;
label_1c85e4:
    // 0x1c85e4: 0x8e8202e8  lw          $v0, 0x2E8($s4)
    ctx->pc = 0x1c85e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 744)));
    // 0x1c85e8: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C85E8u;
    {
        const bool branch_taken_0x1c85e8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1C85ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C85E8u;
        // 0x1c85ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c85e8) {
            ctx->pc = 0x1C85FCu;
            goto label_1c85fc;
        }
    }
    ctx->pc = 0x1C85F0u;
    // 0x1c85f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c85f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c85f4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1C85F4u;
    {
        const bool branch_taken_0x1c85f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C85F4u;
        // 0x1c85f8: 0xae8202e8  sw          $v0, 0x2E8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c85f4) {
            ctx->pc = 0x1C8710u;
            goto label_1c8710;
        }
    }
    ctx->pc = 0x1C85FCu;
label_1c85fc:
    // 0x1c85fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c85fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8600:
    // 0x1c8600: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1c8600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1c8604: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c8604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8608: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1C8608u;
    {
        const bool branch_taken_0x1c8608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8608) {
            ctx->pc = 0x1C8700u;
            goto label_1c8700;
        }
    }
    ctx->pc = 0x1C8610u;
    // 0x1c8610: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C8610u;
    SET_GPR_U32(ctx, 31, 0x1C8618u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C8610u, 0x1C8618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8618u;
label_1c8618:
    // 0x1c8618: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C8618u;
    SET_GPR_U32(ctx, 31, 0x1C8620u);
    ctx->pc = 0x1C861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8618u;
    // 0x1c861c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C8618u, 0x1C8620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8620u;
label_1c8620:
    // 0x1c8620: 0x132202  srl         $a0, $s3, 8
    ctx->pc = 0x1c8620u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 8));
    // 0x1c8624: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c8624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c8628: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x1c8628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1c862c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1c862cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c8630: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1c8630u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8634: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C8634u;
    {
        const bool branch_taken_0x1c8634 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1C8638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8634u;
        // 0x1c8638: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8634) {
            ctx->pc = 0x1C8648u;
            goto label_1c8648;
        }
    }
    ctx->pc = 0x1C863Cu;
    // 0x1c863c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c863cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8640: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8640u;
    {
        const bool branch_taken_0x1c8640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8640u;
        // 0x1c8644: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8640) {
            ctx->pc = 0x1C8660u;
            goto label_1c8660;
        }
    }
    ctx->pc = 0x1C8648u;
label_1c8648:
    // 0x1c8648: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1c8648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c864c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1c864cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1c8650: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1c8650u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8654: 0x0  nop
    ctx->pc = 0x1c8654u;
    // NOP
    // 0x1c8658: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1c8658u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1c865c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1c865cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1c8660:
    // 0x1c8660: 0x22202  srl         $a0, $v0, 8
    ctx->pc = 0x1c8660u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1c8664: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x1c8664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1c8668: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1c8668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c866c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1c866cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1c8670: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1c8670u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c8674: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C8674u;
    {
        const bool branch_taken_0x1c8674 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1C8678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8674u;
        // 0x1c8678: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8674) {
            ctx->pc = 0x1C8688u;
            goto label_1c8688;
        }
    }
    ctx->pc = 0x1C867Cu;
    // 0x1c867c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c867cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8680: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8680u;
    {
        const bool branch_taken_0x1c8680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8680u;
        // 0x1c8684: 0x46800360  cvt.s.w     $f13, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8680) {
            ctx->pc = 0x1C86A0u;
            goto label_1c86a0;
        }
    }
    ctx->pc = 0x1C8688u;
label_1c8688:
    // 0x1c8688: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c8688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c868c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c868cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c8690: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c8690u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8694: 0x0  nop
    ctx->pc = 0x1c8694u;
    // NOP
    // 0x1c8698: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1c8698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1c869c: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x1c869cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
label_1c86a0:
    // 0x1c86a0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c86a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c86a4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C86A4u;
    SET_GPR_U32(ctx, 31, 0x1C86ACu);
    ctx->pc = 0x1C86A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C86A4u;
    // 0x1c86a8: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C86A4u, 0x1C86ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C86ACu;
label_1c86ac:
    // 0x1c86ac: 0x86870284  lh          $a3, 0x284($s4)
    ctx->pc = 0x1c86acu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 644)));
    // 0x1c86b0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c86b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c86b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c86b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c86b8: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C86B8u;
    SET_GPR_U32(ctx, 31, 0x1C86C0u);
    ctx->pc = 0x1C86BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C86B8u;
    // 0x1c86bc: 0x24060d00  addiu       $a2, $zero, 0xD00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C86B8u, 0x1C86C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C86C0u;
label_1c86c0:
    // 0x1c86c0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c86c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c86c4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1c86c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c86c8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1C86C8u;
    SET_GPR_U32(ctx, 31, 0x1C86D0u);
    ctx->pc = 0x1C86CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C86C8u;
    // 0x1c86cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1C86C8u, 0x1C86D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C86D0u;
label_1c86d0:
    // 0x1c86d0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1c86d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1c86d4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1c86d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1c86d8: 0x2233021  addu        $a2, $s1, $v1
    ctx->pc = 0x1c86d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1c86dc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1c86dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c86e0: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x1c86e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1c86e4: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x1c86e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c86e8: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1c86e8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c86ec: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1c86ecu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1c86f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c86f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c86f4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1c86f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1c86f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C86F8u;
    {
        const bool branch_taken_0x1c86f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C86FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C86F8u;
        // 0x1c86fc: 0xae8202e8  sw          $v0, 0x2E8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c86f8) {
            ctx->pc = 0x1C8710u;
            goto label_1c8710;
        }
    }
    ctx->pc = 0x1C8700u;
label_1c8700:
    // 0x1c8700: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c8700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c8704: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x1c8704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1c8708: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1C8708u;
    {
        const bool branch_taken_0x1c8708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8708u;
        // 0x1c870c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8708) {
            ctx->pc = 0x1C8600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8600;
        }
    }
    ctx->pc = 0x1C8710u;
label_1c8710:
    // 0x1c8710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c8710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8714: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c8714u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8718:
    // 0x1c8718: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x1c8718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1c871c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1c871cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c8720: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8720u;
    {
        const bool branch_taken_0x1c8720 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1c8720) {
            ctx->pc = 0x1C8730u;
            goto label_1c8730;
        }
    }
    ctx->pc = 0x1C8728u;
    // 0x1c8728: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c8728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c872c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c872cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1c8730:
    // 0x1c8730: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c8730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c8734: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x1c8734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1c8738: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C8738u;
    {
        const bool branch_taken_0x1c8738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8738u;
        // 0x1c873c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8738) {
            ctx->pc = 0x1C8718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8718;
        }
    }
    ctx->pc = 0x1C8740u;
    // 0x1c8740: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c8740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c8744: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c8744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8748: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c8748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c874c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c874cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8750: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c8750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8754: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c8754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8758: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c8758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c875c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C875Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C875Cu;
        // 0x1c8760: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C875Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8764u;
    // 0x1c8764: 0x0  nop
    ctx->pc = 0x1c8764u;
    // NOP
    // 0x1c8768: 0x0  nop
    ctx->pc = 0x1c8768u;
    // NOP
    // 0x1c876c: 0x0  nop
    ctx->pc = 0x1c876cu;
    // NOP
    ctx->pc = 0x1c8770u;
}
