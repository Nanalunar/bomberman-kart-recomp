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

// Function: sub_00112480
// Address: 0x112480 - 0x1125c8
void sub_00112480_0x112480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112480_0x112480");
#endif

    switch (ctx->pc) {
        case 0x1124d8u: goto label_1124d8;
        case 0x112518u: goto label_112518;
        case 0x112520u: goto label_112520;
        case 0x11252cu: goto label_11252c;
        case 0x11253cu: goto label_11253c;
        case 0x112554u: goto label_112554;
        case 0x112568u: goto label_112568;
        case 0x112588u: goto label_112588;
        case 0x112594u: goto label_112594;
        default: break;
    }

    ctx->pc = 0x112480u;

    // 0x112480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x112480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x112484: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x112484u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x112488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x112488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11248c: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x11248cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x112490: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x112490u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x112494: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x112494u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x112498: 0x4b000203  vaddw.x     $vf8, $vf0, $vf0w
    ctx->pc = 0x112498u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x11249c: 0x4be209ea  vmul.xyzw   $vf7, $vf1, $vf2
    ctx->pc = 0x11249cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1124a0: 0x4be0026c  vsub.xyzw   $vf9, $vf0, $vf0
    ctx->pc = 0x1124a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = PS2_VBLEND(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x1124a4: 0x4b0741bc  vmulax.x    $ACC, $vf8, $vf7x
    ctx->pc = 0x1124a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1124a8: 0x4b0740bd  vmadday.x   $ACC, $vf8, $vf7y
    ctx->pc = 0x1124a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1124ac: 0x4b0740be  vmaddaz.x   $ACC, $vf8, $vf7z
    ctx->pc = 0x1124acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1124b0: 0x4b07420b  vmaddw.x    $vf8, $vf8, $vf7w
    ctx->pc = 0x1124b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1124b4: 0x48224000  qmfc2.ni    $v0, $vf8
    ctx->pc = 0x1124b4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1124b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1124b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1124bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1124bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1124c0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1124c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1124c4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1124C4u;
    {
        const bool branch_taken_0x1124c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1124c4) {
            ctx->pc = 0x1124D8u;
            goto label_1124d8;
        }
    }
    ctx->pc = 0x1124CCu;
    // 0x1124cc: 0x4be14d2c  vsub.xyzw   $vf20, $vf9, $vf1
    ctx->pc = 0x1124ccu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[9], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[20] = PS2_VBLEND(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x1124d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1124D0u;
    {
        const bool branch_taken_0x1124d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1124D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1124D0u;
        // 0x1124d4: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1124d0) {
            ctx->pc = 0x1124DCu;
            goto label_1124dc;
        }
    }
    ctx->pc = 0x1124D8u;
label_1124d8:
    // 0x1124d8: 0x4be14d28  vadd.xyzw   $vf20, $vf9, $vf1
    ctx->pc = 0x1124d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[20] = PS2_VBLEND(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
label_1124dc:
    // 0x1124dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1124dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1124e0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x1124e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1124e4: 0xc7818034  lwc1        $f1, -0x7FCC($gp)
    ctx->pc = 0x1124e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1124e8: 0x46156000  add.s       $f0, $f12, $f21
    ctx->pc = 0x1124e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x1124ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1124ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1124f0: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x1124F0u;
    {
        const bool branch_taken_0x1124f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1124f0) {
            ctx->pc = 0x112568u;
            goto label_112568;
        }
    }
    ctx->pc = 0x1124F8u;
    // 0x1124f8: 0x4be24d68  vadd.xyzw   $vf21, $vf9, $vf2
    ctx->pc = 0x1124f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[21] = PS2_VBLEND(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
    // 0x1124fc: 0x460ca801  sub.s       $f0, $f21, $f12
    ctx->pc = 0x1124fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[12]);
    // 0x112500: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x112500u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112504: 0x0  nop
    ctx->pc = 0x112504u;
    // NOP
    // 0x112508: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x112508u;
    {
        const bool branch_taken_0x112508 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112508u;
        // 0x11250c: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112508) {
            ctx->pc = 0x112518u;
            goto label_112518;
        }
    }
    ctx->pc = 0x112510u;
    // 0x112510: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x112510u;
    {
        const bool branch_taken_0x112510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112510u;
        // 0x112514: 0x4616ad01  sub.s       $f20, $f21, $f22 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112510) {
            ctx->pc = 0x112594u;
            goto label_112594;
        }
    }
    ctx->pc = 0x112518u;
label_112518:
    // 0x112518: 0xc045bc8  jal         func_116F20
    ctx->pc = 0x112518u;
    SET_GPR_U32(ctx, 31, 0x112520u);
    ctx->pc = 0x116F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116F20u, 0x112518u, 0x112520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112520u;
label_112520:
    // 0x112520: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x112520u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x112524: 0xc045c8c  jal         func_117230
    ctx->pc = 0x112524u;
    SET_GPR_U32(ctx, 31, 0x11252Cu);
    ctx->pc = 0x112528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112524u;
    // 0x112528: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x112524u, 0x11252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11252Cu;
label_11252c:
    // 0x11252c: 0x4616ab01  sub.s       $f12, $f21, $f22
    ctx->pc = 0x11252cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x112530: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x112530u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x112534: 0xc045c8c  jal         func_117230
    ctx->pc = 0x112534u;
    SET_GPR_U32(ctx, 31, 0x11253Cu);
    ctx->pc = 0x112538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112534u;
    // 0x112538: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x112534u, 0x11253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11253Cu;
label_11253c:
    // 0x11253c: 0x4616a302  mul.s       $f12, $f20, $f22
    ctx->pc = 0x11253cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x112540: 0x0  nop
    ctx->pc = 0x112540u;
    // NOP
    // 0x112544: 0x0  nop
    ctx->pc = 0x112544u;
    // NOP
    // 0x112548: 0x46150503  div.s       $f20, $f0, $f21
    ctx->pc = 0x112548u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x11254c: 0xc045c8c  jal         func_117230
    ctx->pc = 0x11254Cu;
    SET_GPR_U32(ctx, 31, 0x112554u);
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x11254Cu, 0x112554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112554u;
label_112554:
    // 0x112554: 0x0  nop
    ctx->pc = 0x112554u;
    // NOP
    // 0x112558: 0x0  nop
    ctx->pc = 0x112558u;
    // NOP
    // 0x11255c: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x11255cu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x112560: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x112560u;
    {
        const bool branch_taken_0x112560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x112560) {
            ctx->pc = 0x112594u;
            goto label_112594;
        }
    }
    ctx->pc = 0x112568u;
label_112568:
    // 0x112568: 0x4b424d6c  vsub.xz     $vf21, $vf9, $vf2
    ctx->pc = 0x112568u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[9], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, -1, 0, -1); ctx->vu0_vf[21] = PS2_VBLEND(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
    // 0x11256c: 0x4aa24d68  vadd.yw     $vf21, $vf9, $vf2
    ctx->pc = 0x11256cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, -1, 0); ctx->vu0_vf[21] = PS2_VBLEND(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
    // 0x112570: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x112570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x112574: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x112574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x112578: 0xc7948014  lwc1        $f20, -0x7FEC($gp)
    ctx->pc = 0x112578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11257c: 0x46166301  sub.s       $f12, $f12, $f22
    ctx->pc = 0x11257cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[22]);
    // 0x112580: 0xc045c8c  jal         func_117230
    ctx->pc = 0x112580u;
    SET_GPR_U32(ctx, 31, 0x112588u);
    ctx->pc = 0x112584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112580u;
    // 0x112584: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x112580u, 0x112588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112588u;
label_112588:
    // 0x112588: 0x4614b302  mul.s       $f12, $f22, $f20
    ctx->pc = 0x112588u;
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x11258c: 0xc045c8c  jal         func_117230
    ctx->pc = 0x11258Cu;
    SET_GPR_U32(ctx, 31, 0x112594u);
    ctx->pc = 0x112590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11258Cu;
    // 0x112590: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x11258Cu, 0x112594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112594u;
label_112594:
    // 0x112594: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x112594u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x112598: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x112598u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x11259c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x11259cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1125a0: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1125a0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1125a4: 0x4be1a1bc  vmulax.xyzw $ACC, $vf20, $vf1x
    ctx->pc = 0x1125a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[20], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1125a8: 0x4be2a848  vmaddx.xyzw $vf1, $vf21, $vf2x
    ctx->pc = 0x1125a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[21], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1125ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1125acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1125b0: 0xc7b60020  lwc1        $f22, 0x20($sp)
    ctx->pc = 0x1125b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1125b4: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x1125b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1125b8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1125b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1125bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1125BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1125C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1125BCu;
        // 0x1125c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1125BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1125C4u;
    // 0x1125c4: 0x0  nop
    ctx->pc = 0x1125c4u;
    // NOP
    ctx->pc = 0x1125c8u;
}
