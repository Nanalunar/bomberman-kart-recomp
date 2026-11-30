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

// Function: sub_00126090
// Address: 0x126090 - 0x126100
void sub_00126090_0x126090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126090_0x126090");
#endif

    switch (ctx->pc) {
        case 0x1260c0u: goto label_1260c0;
        default: break;
    }

    ctx->pc = 0x126090u;

    // 0x126090: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x126090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x126094: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x126094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x126098: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x126098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x12609c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12609cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1260a0: 0x0  nop
    ctx->pc = 0x1260a0u;
    // NOP
    // 0x1260a4: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1260a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1260a8: 0x0  nop
    ctx->pc = 0x1260a8u;
    // NOP
    // 0x1260ac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1260ACu;
    {
        const bool branch_taken_0x1260ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1260ac) {
            ctx->pc = 0x1260C0u;
            goto label_1260c0;
        }
    }
    ctx->pc = 0x1260B4u;
    // 0x1260b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1260b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1260b8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1260B8u;
    {
        const bool branch_taken_0x1260b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1260b8) {
            ctx->pc = 0x1260F4u;
            goto label_1260f4;
        }
    }
    ctx->pc = 0x1260C0u;
label_1260c0:
    // 0x1260c0: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1260c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1260c4: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x1260c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1260c8: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x1260c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x1260cc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1260ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1260d0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1260d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1260d4: 0x3c023b36  lui         $v0, 0x3B36
    ctx->pc = 0x1260d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15158 << 16));
    // 0x1260d8: 0x46012043  div.s       $f1, $f4, $f1
    ctx->pc = 0x1260d8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x1260dc: 0x34420b61  ori         $v0, $v0, 0xB61
    ctx->pc = 0x1260dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2913);
    // 0x1260e0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x1260e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1260e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1260e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1260e8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1260e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1260ec: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1260ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1260f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1260f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1260f4:
    // 0x1260f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1260F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1260F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1260FCu;
    // 0x1260fc: 0x0  nop
    ctx->pc = 0x1260fcu;
    // NOP
    ctx->pc = 0x126100u;
}
