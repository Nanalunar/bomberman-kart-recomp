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

// Function: sub_001A2270
// Address: 0x1a2270 - 0x1a2400
void sub_001A2270_0x1a2270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2270_0x1a2270");
#endif

    switch (ctx->pc) {
        case 0x1a2330u: goto label_1a2330;
        case 0x1a2348u: goto label_1a2348;
        case 0x1a2370u: goto label_1a2370;
        case 0x1a2384u: goto label_1a2384;
        case 0x1a239cu: goto label_1a239c;
        case 0x1a23a8u: goto label_1a23a8;
        case 0x1a23b0u: goto label_1a23b0;
        case 0x1a23b8u: goto label_1a23b8;
        case 0x1a23c4u: goto label_1a23c4;
        case 0x1a23d0u: goto label_1a23d0;
        case 0x1a23e0u: goto label_1a23e0;
        default: break;
    }

    ctx->pc = 0x1a2270u;

    // 0x1a2270: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a2270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a2274: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a2274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a2278: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a2278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a227c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a227cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a2280: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a2280u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2284: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a2288: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a2288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a228c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a228cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2290: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a2290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2294: 0x94a2133a  lhu         $v0, 0x133A($a1)
    ctx->pc = 0x1a2294u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4922)));
    // 0x1a2298: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a2298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a229c: 0xa4a2133a  sh          $v0, 0x133A($a1)
    ctx->pc = 0x1a229cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4922), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a22a0: 0x84a21338  lh          $v0, 0x1338($a1)
    ctx->pc = 0x1a22a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4920)));
    // 0x1a22a4: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x1a22a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x1a22a8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A22A8u;
    {
        const bool branch_taken_0x1a22a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A22ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A22A8u;
        // 0x1a22ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a22a8) {
            ctx->pc = 0x1A22C8u;
            goto label_1a22c8;
        }
    }
    ctx->pc = 0x1A22B0u;
    // 0x1a22b0: 0x9643133a  lhu         $v1, 0x133A($s2)
    ctx->pc = 0x1a22b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4922)));
    // 0x1a22b4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A22B4u;
    {
        const bool branch_taken_0x1a22b4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A22B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A22B4u;
        // 0x1a22b8: 0x310c3  sra         $v0, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a22b4) {
            ctx->pc = 0x1A22C4u;
            goto label_1a22c4;
        }
    }
    ctx->pc = 0x1A22BCu;
    // 0x1a22bc: 0x24620007  addiu       $v0, $v1, 0x7
    ctx->pc = 0x1a22bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x1a22c0: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1a22c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
label_1a22c4:
    // 0x1a22c4: 0xa6421338  sh          $v0, 0x1338($s2)
    ctx->pc = 0x1a22c4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4920), (uint16_t)GPR_U32(ctx, 2));
label_1a22c8:
    // 0x1a22c8: 0x240208fc  addiu       $v0, $zero, 0x8FC
    ctx->pc = 0x1a22c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2300));
    // 0x1a22cc: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a22ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a22d0: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1a22d0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a22d4: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a22d4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a22d8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a22d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a22dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a22dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a22e0: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1a22e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1a22e4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a22e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a22e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a22e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a22ec: 0x0  nop
    ctx->pc = 0x1a22ecu;
    // NOP
    // 0x1a22f0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a22f0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a22f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a22f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a22f8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a22f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a22fc: 0x0  nop
    ctx->pc = 0x1a22fcu;
    // NOP
    // 0x1a2300: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a2300u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a2304: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1a2304u;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2308: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1a2308u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a230c: 0x9642133a  lhu         $v0, 0x133A($s2)
    ctx->pc = 0x1a230cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4922)));
    // 0x1a2310: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1a2310u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a2314: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A2314u;
    {
        const bool branch_taken_0x1a2314 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2314u;
        // 0x1a2318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2314) {
            ctx->pc = 0x1A2320u;
            goto label_1a2320;
        }
    }
    ctx->pc = 0x1A231Cu;
    // 0x1a231c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a231cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2320:
    // 0x1a2320: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1a2320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a2324: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2328: 0xc054060  jal         func_150180
    ctx->pc = 0x1A2328u;
    SET_GPR_U32(ctx, 31, 0x1A2330u);
    ctx->pc = 0x1A232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2328u;
    // 0x1a232c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1A2328u, 0x1A2330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2330u;
label_1a2330:
    // 0x1a2330: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2330u;
    {
        const bool branch_taken_0x1a2330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2330u;
        // 0x1a2334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2330) {
            ctx->pc = 0x1A2350u;
            goto label_1a2350;
        }
    }
    ctx->pc = 0x1A2338u;
    // 0x1a2338: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1a2338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a233c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a233cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2340: 0xc054060  jal         func_150180
    ctx->pc = 0x1A2340u;
    SET_GPR_U32(ctx, 31, 0x1A2348u);
    ctx->pc = 0x1A2344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2340u;
    // 0x1a2344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1A2340u, 0x1A2348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2348u;
label_1a2348:
    // 0x1a2348: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A2348u;
    {
        const bool branch_taken_0x1a2348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2348) {
            ctx->pc = 0x1A2374u;
            goto label_1a2374;
        }
    }
    ctx->pc = 0x1A2350u;
label_1a2350:
    // 0x1a2350: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2350u;
    {
        const bool branch_taken_0x1a2350 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2350) {
            ctx->pc = 0x1A2374u;
            goto label_1a2374;
        }
    }
    ctx->pc = 0x1A2358u;
    // 0x1a2358: 0x86421338  lh          $v0, 0x1338($s2)
    ctx->pc = 0x1a2358u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4920)));
    // 0x1a235c: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x1a235cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x1a2360: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2360u;
    {
        const bool branch_taken_0x1a2360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2360u;
        // 0x1a2364: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2360) {
            ctx->pc = 0x1A2370u;
            goto label_1a2370;
        }
    }
    ctx->pc = 0x1A2368u;
    // 0x1a2368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A2368u;
    {
        const bool branch_taken_0x1a2368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2368u;
        // 0x1a236c: 0xa6421338  sh          $v0, 0x1338($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4920), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2368) {
            ctx->pc = 0x1A2374u;
            goto label_1a2374;
        }
    }
    ctx->pc = 0x1A2370u;
label_1a2370:
    // 0x1a2370: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a2370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2374:
    // 0x1a2374: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A2374u;
    {
        const bool branch_taken_0x1a2374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2374u;
        // 0x1a2378: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2374) {
            ctx->pc = 0x1A23D0u;
            goto label_1a23d0;
        }
    }
    ctx->pc = 0x1A237Cu;
    // 0x1a237c: 0xc050444  jal         func_141110
    ctx->pc = 0x1A237Cu;
    SET_GPR_U32(ctx, 31, 0x1A2384u);
    ctx->pc = 0x1A2380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A237Cu;
    // 0x1a2380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141110u, 0x1A237Cu, 0x1A2384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2384u;
label_1a2384:
    // 0x1a2384: 0x86430020  lh          $v1, 0x20($s2)
    ctx->pc = 0x1a2384u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1a2388: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1a2388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a238c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A238Cu;
    {
        const bool branch_taken_0x1a238c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A2390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A238Cu;
        // 0x1a2390: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a238c) {
            ctx->pc = 0x1A23B0u;
            goto label_1a23b0;
        }
    }
    ctx->pc = 0x1A2394u;
    // 0x1a2394: 0xc068d48  jal         func_1A3520
    ctx->pc = 0x1A2394u;
    SET_GPR_U32(ctx, 31, 0x1A239Cu);
    ctx->pc = 0x1A2398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2394u;
    // 0x1a2398: 0x2644133f  addiu       $a0, $s2, 0x133F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4927));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3520u, 0x1A2394u, 0x1A239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A239Cu;
label_1a239c:
    // 0x1a239c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a239cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a23a0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A23A0u;
    SET_GPR_U32(ctx, 31, 0x1A23A8u);
    ctx->pc = 0x1A23A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A23A0u;
    // 0x1a23a4: 0x24842400  addiu       $a0, $a0, 0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A23A0u, 0x1A23A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A23A8u;
label_1a23a8:
    // 0x1a23a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A23A8u;
    {
        const bool branch_taken_0x1a23a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A23A8u;
        // 0x1a23ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a23a8) {
            ctx->pc = 0x1A23C8u;
            goto label_1a23c8;
        }
    }
    ctx->pc = 0x1A23B0u;
label_1a23b0:
    // 0x1a23b0: 0xc051008  jal         func_144020
    ctx->pc = 0x1A23B0u;
    SET_GPR_U32(ctx, 31, 0x1A23B8u);
    ctx->pc = 0x1A23B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A23B0u;
    // 0x1a23b4: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1A23B0u, 0x1A23B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A23B8u;
label_1a23b8:
    // 0x1a23b8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a23b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a23bc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A23BCu;
    SET_GPR_U32(ctx, 31, 0x1A23C4u);
    ctx->pc = 0x1A23C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A23BCu;
    // 0x1a23c0: 0x24842530  addiu       $a0, $a0, 0x2530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A23BCu, 0x1A23C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A23C4u;
label_1a23c4:
    // 0x1a23c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a23c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a23c8:
    // 0x1a23c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A23C8u;
    {
        const bool branch_taken_0x1a23c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A23C8u;
        // 0x1a23cc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a23c8) {
            ctx->pc = 0x1A23E8u;
            goto label_1a23e8;
        }
    }
    ctx->pc = 0x1A23D0u;
label_1a23d0:
    // 0x1a23d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a23d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a23d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23d8: 0xc068980  jal         func_1A2600
    ctx->pc = 0x1A23D8u;
    SET_GPR_U32(ctx, 31, 0x1A23E0u);
    ctx->pc = 0x1A23DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A23D8u;
    // 0x1a23dc: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2600u, 0x1A23D8u, 0x1A23E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A23E0u;
label_1a23e0:
    // 0x1a23e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a23e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a23e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1a23e8:
    // 0x1a23e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a23e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a23ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a23ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a23f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a23f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a23f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a23f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a23f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A23F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A23FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A23F8u;
        // 0x1a23fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A23F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2400u;
}
