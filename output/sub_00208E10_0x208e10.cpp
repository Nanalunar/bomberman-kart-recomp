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

// Function: sub_00208E10
// Address: 0x208e10 - 0x208ec0
void sub_00208E10_0x208e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208E10_0x208e10");
#endif

    switch (ctx->pc) {
        case 0x208e54u: goto label_208e54;
        case 0x208e78u: goto label_208e78;
        case 0x208e84u: goto label_208e84;
        case 0x208e90u: goto label_208e90;
        default: break;
    }

    ctx->pc = 0x208e10u;

    // 0x208e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x208e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x208e18: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x208e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x208e1c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x208e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208e20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208e20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x208e24: 0x0  nop
    ctx->pc = 0x208e24u;
    // NOP
    // 0x208e28: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x208e28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x208e2c: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x208e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x208e30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x208e34: 0x0  nop
    ctx->pc = 0x208e34u;
    // NOP
    // 0x208e38: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x208e38u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x208e3c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x208e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x208e40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x208e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x208e44: 0x0  nop
    ctx->pc = 0x208e44u;
    // NOP
    // 0x208e48: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x208e48u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x208e4c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x208E4Cu;
    SET_GPR_U32(ctx, 31, 0x208E54u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x208E4Cu, 0x208E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E54u;
label_208e54:
    // 0x208e54: 0x3c034009  lui         $v1, 0x4009
    ctx->pc = 0x208e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16393 << 16));
    // 0x208e58: 0x346321fb  ori         $v1, $v1, 0x21FB
    ctx->pc = 0x208e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8699);
    // 0x208e5c: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x208e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x208e60: 0x3c035444  lui         $v1, 0x5444
    ctx->pc = 0x208e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21572 << 16));
    // 0x208e64: 0x34632d18  ori         $v1, $v1, 0x2D18
    ctx->pc = 0x208e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)11544);
    // 0x208e68: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x208e68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x208e6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x208e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208e70: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x208E70u;
    SET_GPR_U32(ctx, 31, 0x208E78u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x208E70u, 0x208E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E78u;
label_208e78:
    // 0x208e78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x208e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208e7c: 0xc044498  jal         func_111260
    ctx->pc = 0x208E7Cu;
    SET_GPR_U32(ctx, 31, 0x208E84u);
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x208E7Cu, 0x208E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E84u;
label_208e84:
    // 0x208e84: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x208e84u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x208e88: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x208E88u;
    SET_GPR_U32(ctx, 31, 0x208E90u);
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x208E88u, 0x208E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E90u;
label_208e90:
    // 0x208e90: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x208e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x208e94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x208e98: 0x0  nop
    ctx->pc = 0x208e98u;
    // NOP
    // 0x208e9c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x208e9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x208ea0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x208ea0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x208ea4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x208ea4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x208ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x208ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208eac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x208eacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x208eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x208EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208EB8u;
    // 0x208eb8: 0x0  nop
    ctx->pc = 0x208eb8u;
    // NOP
    // 0x208ebc: 0x0  nop
    ctx->pc = 0x208ebcu;
    // NOP
    ctx->pc = 0x208ec0u;
}
