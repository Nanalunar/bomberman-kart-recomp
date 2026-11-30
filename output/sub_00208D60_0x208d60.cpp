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

// Function: sub_00208D60
// Address: 0x208d60 - 0x208e10
void sub_00208D60_0x208d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208D60_0x208d60");
#endif

    switch (ctx->pc) {
        case 0x208da4u: goto label_208da4;
        case 0x208dc8u: goto label_208dc8;
        case 0x208dd4u: goto label_208dd4;
        case 0x208de0u: goto label_208de0;
        default: break;
    }

    ctx->pc = 0x208d60u;

    // 0x208d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208d64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x208d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x208d68: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x208d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x208d6c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x208d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208d70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x208d74: 0x0  nop
    ctx->pc = 0x208d74u;
    // NOP
    // 0x208d78: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x208d78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x208d7c: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x208d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x208d80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208d80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x208d84: 0x0  nop
    ctx->pc = 0x208d84u;
    // NOP
    // 0x208d88: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x208d88u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x208d8c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x208d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x208d90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208d90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x208d94: 0x0  nop
    ctx->pc = 0x208d94u;
    // NOP
    // 0x208d98: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x208d98u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x208d9c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x208D9Cu;
    SET_GPR_U32(ctx, 31, 0x208DA4u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x208D9Cu, 0x208DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208DA4u;
label_208da4:
    // 0x208da4: 0x3c034009  lui         $v1, 0x4009
    ctx->pc = 0x208da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16393 << 16));
    // 0x208da8: 0x346321fb  ori         $v1, $v1, 0x21FB
    ctx->pc = 0x208da8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8699);
    // 0x208dac: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x208dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x208db0: 0x3c035444  lui         $v1, 0x5444
    ctx->pc = 0x208db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21572 << 16));
    // 0x208db4: 0x34632d18  ori         $v1, $v1, 0x2D18
    ctx->pc = 0x208db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)11544);
    // 0x208db8: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x208db8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x208dbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208dc0: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x208DC0u;
    SET_GPR_U32(ctx, 31, 0x208DC8u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x208DC0u, 0x208DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208DC8u;
label_208dc8:
    // 0x208dc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208dcc: 0xc044498  jal         func_111260
    ctx->pc = 0x208DCCu;
    SET_GPR_U32(ctx, 31, 0x208DD4u);
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x208DCCu, 0x208DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208DD4u;
label_208dd4:
    // 0x208dd4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x208dd4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x208dd8: 0xc080548  jal         func_201520
    ctx->pc = 0x208DD8u;
    SET_GPR_U32(ctx, 31, 0x208DE0u);
    ctx->pc = 0x201520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201520u, 0x208DD8u, 0x208DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208DE0u;
label_208de0:
    // 0x208de0: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x208de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x208de4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x208de8: 0x0  nop
    ctx->pc = 0x208de8u;
    // NOP
    // 0x208dec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x208decu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x208df0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x208df0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x208df4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x208df4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x208df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x208df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208dfc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x208dfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x208e00: 0x3e00008  jr          $ra
    ctx->pc = 0x208E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208E08u;
    // 0x208e08: 0x0  nop
    ctx->pc = 0x208e08u;
    // NOP
    // 0x208e0c: 0x0  nop
    ctx->pc = 0x208e0cu;
    // NOP
    ctx->pc = 0x208e10u;
}
