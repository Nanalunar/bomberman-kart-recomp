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

// Function: sub_001A39A0
// Address: 0x1a39a0 - 0x1a3bb0
void sub_001A39A0_0x1a39a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A39A0_0x1a39a0");
#endif

    switch (ctx->pc) {
        case 0x1a3a20u: goto label_1a3a20;
        case 0x1a3a98u: goto label_1a3a98;
        case 0x1a3b24u: goto label_1a3b24;
        case 0x1a3b3cu: goto label_1a3b3c;
        case 0x1a3b64u: goto label_1a3b64;
        case 0x1a3b70u: goto label_1a3b70;
        case 0x1a3b78u: goto label_1a3b78;
        case 0x1a3b84u: goto label_1a3b84;
        default: break;
    }

    ctx->pc = 0x1a39a0u;

    // 0x1a39a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a39a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a39a4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1a39a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a39a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a39a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a39ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a39acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a39b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a39b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a39b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a39b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a39b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a39bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a39bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a39c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a39c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a39c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a39c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39cc: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a39ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a39d0: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1a39d0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a39d4: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a39d4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a39d8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a39d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a39dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a39dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a39e0: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1a39e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1a39e4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a39e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a39e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a39e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a39ec: 0x0  nop
    ctx->pc = 0x1a39ecu;
    // NOP
    // 0x1a39f0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a39f0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a39f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a39f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a39f8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a39f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a39fc: 0x0  nop
    ctx->pc = 0x1a39fcu;
    // NOP
    // 0x1a3a00: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a3a00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a3a04: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1a3a04u;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a3a08: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a3a08u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a3a0c: 0x94a215b0  lhu         $v0, 0x15B0($a1)
    ctx->pc = 0x1a3a0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 5552)));
    // 0x1a3a10: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3A10u;
    {
        const bool branch_taken_0x1a3a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A3A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3A10u;
        // 0x1a3a14: 0x240200fa  addiu       $v0, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3a10) {
            ctx->pc = 0x1A3A2Cu;
            goto label_1a3a2c;
        }
    }
    ctx->pc = 0x1A3A18u;
    // 0x1a3a18: 0xc0571d0  jal         func_15C740
    ctx->pc = 0x1A3A18u;
    SET_GPR_U32(ctx, 31, 0x1A3A20u);
    ctx->pc = 0x1A3A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A18u;
    // 0x1a3a1c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C740u, 0x1A3A18u, 0x1A3A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A20u;
label_1a3a20:
    // 0x1a3a20: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a3a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a3a24: 0xa24215b8  sb          $v0, 0x15B8($s2)
    ctx->pc = 0x1a3a24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5560), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a3a28: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x1a3a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
label_1a3a2c:
    // 0x1a3a2c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a3a2cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a3a30: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1a3a30u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a3a34: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a3a34u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a3a38: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a3a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a3a3c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a3a3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a3a40: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1a3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1a3a44: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a3a44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3a48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a3a48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3a4c: 0x0  nop
    ctx->pc = 0x1a3a4cu;
    // NOP
    // 0x1a3a50: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a3a50u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a3a54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a3a54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a3a58: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a3a58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a3a5c: 0x0  nop
    ctx->pc = 0x1a3a5cu;
    // NOP
    // 0x1a3a60: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a3a60u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a3a64: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1a3a64u;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a3a68: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a3a68u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a3a6c: 0x964215b0  lhu         $v0, 0x15B0($s2)
    ctx->pc = 0x1a3a6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 5552)));
    // 0x1a3a70: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1a3a70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a3a74: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A3A74u;
    {
        const bool branch_taken_0x1a3a74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3A74u;
        // 0x1a3a78: 0x2402143c  addiu       $v0, $zero, 0x143C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3a74) {
            ctx->pc = 0x1A3AC0u;
            goto label_1a3ac0;
        }
    }
    ctx->pc = 0x1A3A7Cu;
    // 0x1a3a7c: 0x924215b2  lbu         $v0, 0x15B2($s2)
    ctx->pc = 0x1a3a7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5554)));
    // 0x1a3a80: 0x2841007e  slti        $at, $v0, 0x7E
    ctx->pc = 0x1a3a80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)126) ? 1 : 0);
    // 0x1a3a84: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3A84u;
    {
        const bool branch_taken_0x1a3a84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3a84) {
            ctx->pc = 0x1A3A98u;
            goto label_1a3a98;
        }
    }
    ctx->pc = 0x1A3A8Cu;
    // 0x1a3a8c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1a3a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1a3a90: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A3A90u;
    {
        const bool branch_taken_0x1a3a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3A90u;
        // 0x1a3a94: 0xa24215b2  sb          $v0, 0x15B2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 5554), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3a90) {
            ctx->pc = 0x1A3ABCu;
            goto label_1a3abc;
        }
    }
    ctx->pc = 0x1A3A98u;
label_1a3a98:
    // 0x1a3a98: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1a3a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3a9c: 0xa24215b2  sb          $v0, 0x15B2($s2)
    ctx->pc = 0x1a3a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5554), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a3aa0: 0x8e4315b4  lw          $v1, 0x15B4($s2)
    ctx->pc = 0x1a3aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5556)));
    // 0x1a3aa4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3AA4u;
    {
        const bool branch_taken_0x1a3aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3aa4) {
            ctx->pc = 0x1A3ABCu;
            goto label_1a3abc;
        }
    }
    ctx->pc = 0x1A3AACu;
    // 0x1a3aac: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1a3aacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3ab0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A3AB0u;
    {
        const bool branch_taken_0x1a3ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3AB0u;
        // 0x1a3ab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3ab0) {
            ctx->pc = 0x1A3ABCu;
            goto label_1a3abc;
        }
    }
    ctx->pc = 0x1A3AB8u;
    // 0x1a3ab8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1a3ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_1a3abc:
    // 0x1a3abc: 0x2402143c  addiu       $v0, $zero, 0x143C
    ctx->pc = 0x1a3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5180));
label_1a3ac0:
    // 0x1a3ac0: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a3ac0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a3ac4: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1a3ac4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a3ac8: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a3ac8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a3acc: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a3accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a3ad0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a3ad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a3ad4: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1a3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1a3ad8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a3ad8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3adc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a3adcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3ae0: 0x0  nop
    ctx->pc = 0x1a3ae0u;
    // NOP
    // 0x1a3ae4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a3ae4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a3ae8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a3ae8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a3aec: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a3aecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a3af0: 0x0  nop
    ctx->pc = 0x1a3af0u;
    // NOP
    // 0x1a3af4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a3af4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a3af8: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1a3af8u;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a3afc: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a3afcu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a3b00: 0x964215b0  lhu         $v0, 0x15B0($s2)
    ctx->pc = 0x1a3b00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 5552)));
    // 0x1a3b04: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1a3b04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a3b08: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A3B08u;
    {
        const bool branch_taken_0x1a3b08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B08u;
        // 0x1a3b0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b08) {
            ctx->pc = 0x1A3B14u;
            goto label_1a3b14;
        }
    }
    ctx->pc = 0x1A3B10u;
    // 0x1a3b10: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a3b10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a3b14:
    // 0x1a3b14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a3b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b18: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1a3b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a3b1c: 0xc054060  jal         func_150180
    ctx->pc = 0x1A3B1Cu;
    SET_GPR_U32(ctx, 31, 0x1A3B24u);
    ctx->pc = 0x1A3B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B1Cu;
    // 0x1a3b20: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1A3B1Cu, 0x1A3B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B24u;
label_1a3b24:
    // 0x1a3b24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3B24u;
    {
        const bool branch_taken_0x1a3b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B24u;
        // 0x1a3b28: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b24) {
            ctx->pc = 0x1A3B44u;
            goto label_1a3b44;
        }
    }
    ctx->pc = 0x1A3B2Cu;
    // 0x1a3b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a3b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b30: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1a3b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a3b34: 0xc054060  jal         func_150180
    ctx->pc = 0x1A3B34u;
    SET_GPR_U32(ctx, 31, 0x1A3B3Cu);
    ctx->pc = 0x1A3B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B34u;
    // 0x1a3b38: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1A3B34u, 0x1A3B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B3Cu;
label_1a3b3c:
    // 0x1a3b3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3B3Cu;
    {
        const bool branch_taken_0x1a3b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3b3c) {
            ctx->pc = 0x1A3B50u;
            goto label_1a3b50;
        }
    }
    ctx->pc = 0x1A3B44u;
label_1a3b44:
    // 0x1a3b44: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A3B44u;
    {
        const bool branch_taken_0x1a3b44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3b44) {
            ctx->pc = 0x1A3B50u;
            goto label_1a3b50;
        }
    }
    ctx->pc = 0x1A3B4Cu;
    // 0x1a3b4c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a3b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a3b50:
    // 0x1a3b50: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3B50u;
    {
        const bool branch_taken_0x1a3b50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B50u;
        // 0x1a3b54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b50) {
            ctx->pc = 0x1A3B78u;
            goto label_1a3b78;
        }
    }
    ctx->pc = 0x1A3B58u;
    // 0x1a3b58: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1a3b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1a3b5c: 0xc051008  jal         func_144020
    ctx->pc = 0x1A3B5Cu;
    SET_GPR_U32(ctx, 31, 0x1A3B64u);
    ctx->pc = 0x1A3B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B5Cu;
    // 0x1a3b60: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1A3B5Cu, 0x1A3B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B64u;
label_1a3b64:
    // 0x1a3b64: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a3b64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a3b68: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A3B68u;
    SET_GPR_U32(ctx, 31, 0x1A3B70u);
    ctx->pc = 0x1A3B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B68u;
    // 0x1a3b6c: 0x24843bb0  addiu       $a0, $a0, 0x3BB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A3B68u, 0x1A3B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B70u;
label_1a3b70:
    // 0x1a3b70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3B70u;
    {
        const bool branch_taken_0x1a3b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B70u;
        // 0x1a3b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b70) {
            ctx->pc = 0x1A3B94u;
            goto label_1a3b94;
        }
    }
    ctx->pc = 0x1A3B78u;
label_1a3b78:
    // 0x1a3b78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a3b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b7c: 0xc068f2c  jal         func_1A3CB0
    ctx->pc = 0x1A3B7Cu;
    SET_GPR_U32(ctx, 31, 0x1A3B84u);
    ctx->pc = 0x1A3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B7Cu;
    // 0x1a3b80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3CB0u, 0x1A3B7Cu, 0x1A3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B84u;
label_1a3b84:
    // 0x1a3b84: 0x964315b0  lhu         $v1, 0x15B0($s2)
    ctx->pc = 0x1a3b84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 5552)));
    // 0x1a3b88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a3b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a3b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3b90: 0xa64315b0  sh          $v1, 0x15B0($s2)
    ctx->pc = 0x1a3b90u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 5552), (uint16_t)GPR_U32(ctx, 3));
label_1a3b94:
    // 0x1a3b94: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a3b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a3b98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a3b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3b9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a3b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3ba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3ba4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BA8u;
        // 0x1a3bac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3BB0u;
}
