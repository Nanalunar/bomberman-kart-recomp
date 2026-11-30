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

// Function: sub_00116E38
// Address: 0x116e38 - 0x116ef8
void sub_00116E38_0x116e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116E38_0x116e38");
#endif

    switch (ctx->pc) {
        case 0x116e58u: goto label_116e58;
        default: break;
    }

    ctx->pc = 0x116e38u;

    // 0x116e38: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x116e38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x116e3c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x116e3cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x116e40: 0x4a0103bd  .word       0x4A0103BD                   # vsqrt       $Q, $vf1x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x116e40u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x116e44: 0x4a0003bf  vwaitq
    ctx->pc = 0x116e44u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x116e48: 0x4842b000  cfc2.ni     $v0, $vi22
    ctx->pc = 0x116e48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->vu0_q, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x116e4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x116e4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116e50: 0x3e00008  jr          $ra
    ctx->pc = 0x116E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116E58u;
label_116e58:
    // 0x116e58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x116e58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116e5c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x116e5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116e60: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x116E60u;
    {
        const bool branch_taken_0x116e60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x116e60) {
            ctx->pc = 0x116EF0u;
            goto label_116ef0;
        }
    }
    ctx->pc = 0x116E68u;
    // 0x116e68: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x116e68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x116e6c: 0x3c097f80  lui         $t1, 0x7F80
    ctx->pc = 0x116e6cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32640 << 16));
    // 0x116e70: 0x1094824  and         $t1, $t0, $t1
    ctx->pc = 0x116e70u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x116e74: 0x240a0017  addiu       $t2, $zero, 0x17
    ctx->pc = 0x116e74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x116e78: 0x1494806  srlv        $t1, $t1, $t2
    ctx->pc = 0x116e78u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 10) & 0x1F));
    // 0x116e7c: 0x2122ff81  addi        $v0, $t1, -0x7F
    ctx->pc = 0x116e7cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 9), (int32_t)4294967169, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x116e80: 0x3c09807f  lui         $t1, 0x807F
    ctx->pc = 0x116e80u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32895 << 16));
    // 0x116e84: 0x340affff  ori         $t2, $zero, 0xFFFF
    ctx->pc = 0x116e84u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x116e88: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x116e88u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x116e8c: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x116e8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x116e90: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x116e90u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x116e94: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x116e94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x116e98: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x116e98u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x116e9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x116e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x116ea0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x116ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116ea4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x116ea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x116ea8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x116ea8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x116eac: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x116eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x116eb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x116eb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116eb4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x116eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x116eb8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x116eb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x116ebc: 0x24849e30  addiu       $a0, $a0, -0x61D0
    ctx->pc = 0x116ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x116ec0: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x116ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x116ec4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x116ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x116ec8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x116ec8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x116ecc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x116eccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116ed0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x116ed0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x116ed4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x116ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x116ed8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x116ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x116edc: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x116edcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x116ee0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x116ee0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116ee4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x116ee4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x116ee8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x116ee8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x116eec: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x116eecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_116ef0:
    // 0x116ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x116EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116EF8u;
}
