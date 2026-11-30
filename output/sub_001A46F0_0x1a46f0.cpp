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

// Function: sub_001A46F0
// Address: 0x1a46f0 - 0x1a4b90
void sub_001A46F0_0x1a46f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A46F0_0x1a46f0");
#endif

    switch (ctx->pc) {
        case 0x1a4730u: goto label_1a4730;
        case 0x1a47bcu: goto label_1a47bc;
        case 0x1a4870u: goto label_1a4870;
        case 0x1a49c0u: goto label_1a49c0;
        case 0x1a49d0u: goto label_1a49d0;
        case 0x1a4a40u: goto label_1a4a40;
        case 0x1a4af0u: goto label_1a4af0;
        case 0x1a4b64u: goto label_1a4b64;
        default: break;
    }

    ctx->pc = 0x1a46f0u;

    // 0x1a46f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a46f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1a46f4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a46f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a46f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a46f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a46fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a46fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a4700: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1a4700u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4704: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a4704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a4708: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a4708u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a470c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a470cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4710: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1a4710u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4714: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4718: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1a4718u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a471c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a471cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4720: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1a4720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4724: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4728: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x1A4728u;
    {
        const bool branch_taken_0x1a4728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4728u;
        // 0x1a472c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4728) {
            ctx->pc = 0x1A4B40u;
            goto label_1a4b40;
        }
    }
    ctx->pc = 0x1A4730u;
label_1a4730:
    // 0x1a4730: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x1a4730u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a4734: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1a4734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a4738: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A4738u;
    {
        const bool branch_taken_0x1a4738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4738) {
            ctx->pc = 0x1A47DCu;
            goto label_1a47dc;
        }
    }
    ctx->pc = 0x1A4740u;
    // 0x1a4740: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x1a4740u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a4744: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a4744u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a4748: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1a4748u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a474c: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a474cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a4750: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a4750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a4754: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a4754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a4758: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1a4758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1a475c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a475cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a4760: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a4760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4764: 0x0  nop
    ctx->pc = 0x1a4764u;
    // NOP
    // 0x1a4768: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a4768u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a476c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a476cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a4770: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a4770u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a4774: 0x0  nop
    ctx->pc = 0x1a4774u;
    // NOP
    // 0x1a4778: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a4778u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a477c: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1a477cu;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a4780: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a4780u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a4784: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x1a4784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1a4788: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A4788u;
    {
        const bool branch_taken_0x1a4788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a4788) {
            ctx->pc = 0x1A47DCu;
            goto label_1a47dc;
        }
    }
    ctx->pc = 0x1A4790u;
    // 0x1a4790: 0x86820002  lh          $v0, 0x2($s4)
    ctx->pc = 0x1a4790u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a4794: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4798: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a4798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a479c: 0x845115a4  lh          $s1, 0x15A4($v0)
    ctx->pc = 0x1a479cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 5540)));
    // 0x1a47a0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1a47a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1a47a4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a47a8: 0x94421414  lhu         $v0, 0x1414($v0)
    ctx->pc = 0x1a47a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5140)));
    // 0x1a47ac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A47ACu;
    {
        const bool branch_taken_0x1a47ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A47B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A47ACu;
        // 0x1a47b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a47ac) {
            ctx->pc = 0x1A47D4u;
            goto label_1a47d4;
        }
    }
    ctx->pc = 0x1A47B4u;
    // 0x1a47b4: 0xc068df8  jal         func_1A37E0
    ctx->pc = 0x1A47B4u;
    SET_GPR_U32(ctx, 31, 0x1A47BCu);
    ctx->pc = 0x1A37E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A37E0u, 0x1A47B4u, 0x1A47BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A47BCu;
label_1a47bc:
    // 0x1a47bc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1a47bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1a47c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a47c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a47c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a47c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a47c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a47c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a47cc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a47ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a47d0: 0xa4431414  sh          $v1, 0x1414($v0)
    ctx->pc = 0x1a47d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 5140), (uint16_t)GPR_U32(ctx, 3));
label_1a47d4:
    // 0x1a47d4: 0x0  nop
    ctx->pc = 0x1a47d4u;
    // NOP
    // 0x1a47d8: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1a47d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_1a47dc:
    // 0x1a47dc: 0x0  nop
    ctx->pc = 0x1a47dcu;
    // NOP
    // 0x1a47e0: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x1a47e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a47e4: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x1a47e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1a47e8: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A47E8u;
    {
        const bool branch_taken_0x1a47e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a47e8) {
            ctx->pc = 0x1A4894u;
            goto label_1a4894;
        }
    }
    ctx->pc = 0x1A47F0u;
    // 0x1a47f0: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x1a47f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a47f4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a47f4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a47f8: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1a47f8u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a47fc: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a47fcu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a4800: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a4800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a4804: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a4804u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a4808: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1a4808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1a480c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a480cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a4810: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a4810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a4814: 0x0  nop
    ctx->pc = 0x1a4814u;
    // NOP
    // 0x1a4818: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a4818u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a481c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a481cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a4820: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a4820u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a4824: 0x0  nop
    ctx->pc = 0x1a4824u;
    // NOP
    // 0x1a4828: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a4828u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a482c: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1a482cu;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a4830: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a4830u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a4834: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x1a4834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1a4838: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A4838u;
    {
        const bool branch_taken_0x1a4838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a4838) {
            ctx->pc = 0x1A4894u;
            goto label_1a4894;
        }
    }
    ctx->pc = 0x1A4840u;
    // 0x1a4840: 0x86830002  lh          $v1, 0x2($s4)
    ctx->pc = 0x1a4840u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a4844: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a4844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a4848: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a4848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a484c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1a484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1a4850: 0x847115a4  lh          $s1, 0x15A4($v1)
    ctx->pc = 0x1a4850u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 5540)));
    // 0x1a4854: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1a4854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1a4858: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1a4858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1a485c: 0x94631414  lhu         $v1, 0x1414($v1)
    ctx->pc = 0x1a485cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 5140)));
    // 0x1a4860: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A4860u;
    {
        const bool branch_taken_0x1a4860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4860u;
        // 0x1a4864: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4860) {
            ctx->pc = 0x1A4890u;
            goto label_1a4890;
        }
    }
    ctx->pc = 0x1A4868u;
    // 0x1a4868: 0xc068e14  jal         func_1A3850
    ctx->pc = 0x1A4868u;
    SET_GPR_U32(ctx, 31, 0x1A4870u);
    ctx->pc = 0x1A3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3850u, 0x1A4868u, 0x1A4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4870u;
label_1a4870:
    // 0x1a4870: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1a4870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1a4874: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a4874u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a4878: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a4878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a487c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a487cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4880: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1a4880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1a4884: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a4884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a4888: 0xac6013d8  sw          $zero, 0x13D8($v1)
    ctx->pc = 0x1a4888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 5080), GPR_U32(ctx, 0));
    // 0x1a488c: 0xa4401414  sh          $zero, 0x1414($v0)
    ctx->pc = 0x1a488cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 5140), (uint16_t)GPR_U32(ctx, 0));
label_1a4890:
    // 0x1a4890: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1a4890u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_1a4894:
    // 0x1a4894: 0x0  nop
    ctx->pc = 0x1a4894u;
    // NOP
    // 0x1a4898: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1a4898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a489c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A489Cu;
    {
        const bool branch_taken_0x1a489c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a489c) {
            ctx->pc = 0x1A4924u;
            goto label_1a4924;
        }
    }
    ctx->pc = 0x1A48A4u;
    // 0x1a48a4: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x1a48a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a48a8: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1a48a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1a48ac: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A48ACu;
    {
        const bool branch_taken_0x1a48ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a48ac) {
            ctx->pc = 0x1A4924u;
            goto label_1a4924;
        }
    }
    ctx->pc = 0x1A48B4u;
    // 0x1a48b4: 0x86820002  lh          $v0, 0x2($s4)
    ctx->pc = 0x1a48b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1a48b8: 0x440001a  bltz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A48B8u;
    {
        const bool branch_taken_0x1a48b8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a48b8) {
            ctx->pc = 0x1A4924u;
            goto label_1a4924;
        }
    }
    ctx->pc = 0x1A48C0u;
    // 0x1a48c0: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x1a48c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a48c4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a48c4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a48c8: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1a48c8u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a48cc: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a48ccu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a48d0: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a48d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a48d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a48d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a48d8: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1a48d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1a48dc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a48dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a48e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a48e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a48e4: 0x0  nop
    ctx->pc = 0x1a48e4u;
    // NOP
    // 0x1a48e8: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a48e8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a48ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a48ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a48f0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a48f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a48f4: 0x0  nop
    ctx->pc = 0x1a48f4u;
    // NOP
    // 0x1a48f8: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a48f8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a48fc: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1a48fcu;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a4900: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a4900u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a4904: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x1a4904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1a4908: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4908u;
    {
        const bool branch_taken_0x1a4908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a4908) {
            ctx->pc = 0x1A4924u;
            goto label_1a4924;
        }
    }
    ctx->pc = 0x1A4910u;
    // 0x1a4910: 0xaed40000  sw          $s4, 0x0($s6)
    ctx->pc = 0x1a4910u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 20));
    // 0x1a4914: 0xa6c00004  sh          $zero, 0x4($s6)
    ctx->pc = 0x1a4914u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a4918: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1a4918u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1a491c: 0xa6c00006  sh          $zero, 0x6($s6)
    ctx->pc = 0x1a491cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a4920: 0xa2c00008  sb          $zero, 0x8($s6)
    ctx->pc = 0x1a4920u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 0));
label_1a4924:
    // 0x1a4924: 0x0  nop
    ctx->pc = 0x1a4924u;
    // NOP
    // 0x1a4928: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1a4928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a492c: 0x10800080  beqz        $a0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1A492Cu;
    {
        const bool branch_taken_0x1a492c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a492c) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4934u;
    // 0x1a4934: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x1a4934u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a493c: 0x10620053  beq         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1A493Cu;
    {
        const bool branch_taken_0x1a493c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a493c) {
            ctx->pc = 0x1A4A8Cu;
            goto label_1a4a8c;
        }
    }
    ctx->pc = 0x1A4944u;
    // 0x1a4944: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4944u;
    {
        const bool branch_taken_0x1a4944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4944) {
            ctx->pc = 0x1A4954u;
            goto label_1a4954;
        }
    }
    ctx->pc = 0x1A494Cu;
    // 0x1a494c: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1A494Cu;
    {
        const bool branch_taken_0x1a494c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a494c) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4954u;
label_1a4954:
    // 0x1a4954: 0x0  nop
    ctx->pc = 0x1a4954u;
    // NOP
    // 0x1a4958: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x1a4958u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1a495c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a495cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4960: 0xa6c20004  sh          $v0, 0x4($s6)
    ctx->pc = 0x1a4960u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a4964: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x1a4964u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1a4968: 0x96c40004  lhu         $a0, 0x4($s6)
    ctx->pc = 0x1a4968u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1a496c: 0x2462ffee  addiu       $v0, $v1, -0x12
    ctx->pc = 0x1a496cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x1a4970: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x1a4970u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a4974: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A4974u;
    {
        const bool branch_taken_0x1a4974 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4974) {
            ctx->pc = 0x1A49D0u;
            goto label_1a49d0;
        }
    }
    ctx->pc = 0x1A497Cu;
    // 0x1a497c: 0x92c20008  lbu         $v0, 0x8($s6)
    ctx->pc = 0x1a497cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x1a4980: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A4980u;
    {
        const bool branch_taken_0x1a4980 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1a4980) {
            ctx->pc = 0x1A49C0u;
            goto label_1a49c0;
        }
    }
    ctx->pc = 0x1A4988u;
    // 0x1a4988: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1a4988u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a498c: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x1a498cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x1a4990: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x1a4990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x1a4994: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1a4994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1a4998: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1a4998u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1a499c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1a499cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a49a0: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1a49a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1a49a4: 0x0  nop
    ctx->pc = 0x1a49a4u;
    // NOP
    // 0x1a49a8: 0x1010  mfhi        $v0
    ctx->pc = 0x1a49a8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a49ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a49acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a49b0: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1a49b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1a49b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a49b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a49b8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1A49B8u;
    {
        const bool branch_taken_0x1a49b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A49BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49B8u;
        // 0x1a49bc: 0xa2c20008  sb          $v0, 0x8($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49b8) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A49C0u;
label_1a49c0:
    // 0x1a49c0: 0xa2c00008  sb          $zero, 0x8($s6)
    ctx->pc = 0x1a49c0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a49c4: 0xa6c00004  sh          $zero, 0x4($s6)
    ctx->pc = 0x1a49c4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a49c8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1A49C8u;
    {
        const bool branch_taken_0x1a49c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A49CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49C8u;
        // 0x1a49cc: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49c8) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A49D0u;
label_1a49d0:
    // 0x1a49d0: 0x2881000f  slti        $at, $a0, 0xF
    ctx->pc = 0x1a49d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a49d4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A49D4u;
    {
        const bool branch_taken_0x1a49d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A49D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A49D4u;
        // 0x1a49d8: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a49d4) {
            ctx->pc = 0x1A4A40u;
            goto label_1a4a40;
        }
    }
    ctx->pc = 0x1A49DCu;
    // 0x1a49dc: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x1a49dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x1a49e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1a49e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a49e4: 0x34458889  ori         $a1, $v0, 0x8889
    ctx->pc = 0x1a49e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1a49e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a49e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a49ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a49ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a49f0: 0x221c0  sll         $a0, $v0, 7
    ctx->pc = 0x1a49f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x1a49f4: 0xa40018  mult        $zero, $a1, $a0
    ctx->pc = 0x1a49f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a49f8: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1a49f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1a49fc: 0x0  nop
    ctx->pc = 0x1a49fcu;
    // NOP
    // 0x1a4a00: 0x1010  mfhi        $v0
    ctx->pc = 0x1a4a00u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a4a04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a4a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a4a08: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1a4a08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1a4a0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4a10: 0xa6c20006  sh          $v0, 0x6($s6)
    ctx->pc = 0x1a4a10u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a4a14: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x1a4a14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1a4a18: 0x221c0  sll         $a0, $v0, 7
    ctx->pc = 0x1a4a18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x1a4a1c: 0xa40018  mult        $zero, $a1, $a0
    ctx->pc = 0x1a4a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a4a20: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1a4a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1a4a24: 0x0  nop
    ctx->pc = 0x1a4a24u;
    // NOP
    // 0x1a4a28: 0x1010  mfhi        $v0
    ctx->pc = 0x1a4a28u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a4a2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a4a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a4a30: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1a4a30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1a4a34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4a38: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1A4A38u;
    {
        const bool branch_taken_0x1a4a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A38u;
        // 0x1a4a3c: 0xa2c20008  sb          $v0, 0x8($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4a38) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4A40u;
label_1a4a40:
    // 0x1a4a40: 0x2881004b  slti        $at, $a0, 0x4B
    ctx->pc = 0x1a4a40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x1a4a44: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4A44u;
    {
        const bool branch_taken_0x1a4a44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4a44) {
            ctx->pc = 0x1A4A5Cu;
            goto label_1a4a5c;
        }
    }
    ctx->pc = 0x1A4A4Cu;
    // 0x1a4a4c: 0xa6c00006  sh          $zero, 0x6($s6)
    ctx->pc = 0x1a4a4cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a4a50: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1a4a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a4a54: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1A4A54u;
    {
        const bool branch_taken_0x1a4a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A54u;
        // 0x1a4a58: 0xa2c20008  sb          $v0, 0x8($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4a54) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4A5Cu;
label_1a4a5c:
    // 0x1a4a5c: 0x0  nop
    ctx->pc = 0x1a4a5cu;
    // NOP
    // 0x1a4a60: 0x92c20008  lbu         $v0, 0x8($s6)
    ctx->pc = 0x1a4a60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x1a4a64: 0x28410043  slti        $at, $v0, 0x43
    ctx->pc = 0x1a4a64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)67) ? 1 : 0);
    // 0x1a4a68: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4A68u;
    {
        const bool branch_taken_0x1a4a68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4a68) {
            ctx->pc = 0x1A4A7Cu;
            goto label_1a4a7c;
        }
    }
    ctx->pc = 0x1A4A70u;
    // 0x1a4a70: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1a4a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1a4a74: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1A4A74u;
    {
        const bool branch_taken_0x1a4a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A74u;
        // 0x1a4a78: 0xa2c20008  sb          $v0, 0x8($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4a74) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4A7Cu;
label_1a4a7c:
    // 0x1a4a7c: 0x0  nop
    ctx->pc = 0x1a4a7cu;
    // NOP
    // 0x1a4a80: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a4a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a4a84: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1A4A84u;
    {
        const bool branch_taken_0x1a4a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A84u;
        // 0x1a4a88: 0xa2c20008  sb          $v0, 0x8($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4a84) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4A8Cu;
label_1a4a8c:
    // 0x1a4a8c: 0x0  nop
    ctx->pc = 0x1a4a8cu;
    // NOP
    // 0x1a4a90: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x1a4a90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1a4a94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a4a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4a98: 0xa6c20004  sh          $v0, 0x4($s6)
    ctx->pc = 0x1a4a98u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a4a9c: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x1a4a9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1a4aa0: 0x96c30004  lhu         $v1, 0x4($s6)
    ctx->pc = 0x1a4aa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1a4aa4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1a4aa4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a4aa8: 0x14200021  bnez        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A4AA8u;
    {
        const bool branch_taken_0x1a4aa8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4AA8u;
        // 0x1a4aac: 0x2861000f  slti        $at, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4aa8) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4AB0u;
    // 0x1a4ab0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1A4AB0u;
    {
        const bool branch_taken_0x1a4ab0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4ab0) {
            ctx->pc = 0x1A4AF0u;
            goto label_1a4af0;
        }
    }
    ctx->pc = 0x1A4AB8u;
    // 0x1a4ab8: 0xa6c00006  sh          $zero, 0x6($s6)
    ctx->pc = 0x1a4ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a4abc: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x1a4abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x1a4ac0: 0x96c30004  lhu         $v1, 0x4($s6)
    ctx->pc = 0x1a4ac0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1a4ac4: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1a4ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1a4ac8: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x1a4ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x1a4acc: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1a4accu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a4ad0: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1a4ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1a4ad4: 0x0  nop
    ctx->pc = 0x1a4ad4u;
    // NOP
    // 0x1a4ad8: 0x1010  mfhi        $v0
    ctx->pc = 0x1a4ad8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a4adc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a4ae0: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1a4ae0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1a4ae4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4ae8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A4AE8u;
    {
        const bool branch_taken_0x1a4ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4AE8u;
        // 0x1a4aec: 0xa2c20008  sb          $v0, 0x8($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ae8) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4AF0u;
label_1a4af0:
    // 0x1a4af0: 0x2861004b  slti        $at, $v1, 0x4B
    ctx->pc = 0x1a4af0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x1a4af4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4AF4u;
    {
        const bool branch_taken_0x1a4af4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4AF4u;
        // 0x1a4af8: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4af4) {
            ctx->pc = 0x1A4B04u;
            goto label_1a4b04;
        }
    }
    ctx->pc = 0x1A4AFCu;
    // 0x1a4afc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A4AFCu;
    {
        const bool branch_taken_0x1a4afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4AFCu;
        // 0x1a4b00: 0xa2c20008  sb          $v0, 0x8($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4afc) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4B04u;
label_1a4b04:
    // 0x1a4b04: 0x0  nop
    ctx->pc = 0x1a4b04u;
    // NOP
    // 0x1a4b08: 0x92c20008  lbu         $v0, 0x8($s6)
    ctx->pc = 0x1a4b08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x1a4b0c: 0x28410043  slti        $at, $v0, 0x43
    ctx->pc = 0x1a4b0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)67) ? 1 : 0);
    // 0x1a4b10: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4B10u;
    {
        const bool branch_taken_0x1a4b10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b10) {
            ctx->pc = 0x1A4B24u;
            goto label_1a4b24;
        }
    }
    ctx->pc = 0x1A4B18u;
    // 0x1a4b18: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1a4b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1a4b1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4B1Cu;
    {
        const bool branch_taken_0x1a4b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B1Cu;
        // 0x1a4b20: 0xa2c20008  sb          $v0, 0x8($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b1c) {
            ctx->pc = 0x1A4B30u;
            goto label_1a4b30;
        }
    }
    ctx->pc = 0x1A4B24u;
label_1a4b24:
    // 0x1a4b24: 0x0  nop
    ctx->pc = 0x1a4b24u;
    // NOP
    // 0x1a4b28: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a4b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a4b2c: 0xa2c20008  sb          $v0, 0x8($s6)
    ctx->pc = 0x1a4b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 2));
label_1a4b30:
    // 0x1a4b30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a4b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a4b34: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1a4b34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a4b38: 0x26d6000c  addiu       $s6, $s6, 0xC
    ctx->pc = 0x1a4b38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x1a4b3c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1a4b3cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1a4b40:
    // 0x1a4b40: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1a4b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a4b44: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1a4b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1a4b48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a4b48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4b4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a4b4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a4b50: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1a4b50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a4b54: 0x1440fef6  bnez        $v0, . + 4 + (-0x10A << 2)
    ctx->pc = 0x1A4B54u;
    {
        const bool branch_taken_0x1a4b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B54u;
        // 0x1a4b58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b54) {
            ctx->pc = 0x1A4730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4730;
        }
    }
    ctx->pc = 0x1A4B5Cu;
    // 0x1a4b5c: 0xc069154  jal         func_1A4550
    ctx->pc = 0x1A4B5Cu;
    SET_GPR_U32(ctx, 31, 0x1A4B64u);
    ctx->pc = 0x1A4550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4550u, 0x1A4B5Cu, 0x1A4B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4B64u;
label_1a4b64:
    // 0x1a4b64: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1a4b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4b68: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a4b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a4b6c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a4b6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4b70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a4b70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4b74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a4b74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4b78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a4b78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4b7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4b7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4b80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4b80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4b84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4b88: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B88u;
        // 0x1a4b8c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4B90u;
}
