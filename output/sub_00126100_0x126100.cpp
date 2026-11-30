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

// Function: sub_00126100
// Address: 0x126100 - 0x126160
void sub_00126100_0x126100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126100_0x126100");
#endif

    switch (ctx->pc) {
        case 0x12612cu: goto label_12612c;
        default: break;
    }

    ctx->pc = 0x126100u;

    // 0x126100: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x126100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126104: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x126104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x126108: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x126108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x12610c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12610cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126110: 0x0  nop
    ctx->pc = 0x126110u;
    // NOP
    // 0x126114: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x126114u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126118: 0x0  nop
    ctx->pc = 0x126118u;
    // NOP
    // 0x12611c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12611Cu;
    {
        const bool branch_taken_0x12611c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x126120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12611Cu;
        // 0x126120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12611c) {
            ctx->pc = 0x12612Cu;
            goto label_12612c;
        }
    }
    ctx->pc = 0x126124u;
    // 0x126124: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x126124u;
    {
        const bool branch_taken_0x126124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x126124) {
            ctx->pc = 0x126158u;
            goto label_126158;
        }
    }
    ctx->pc = 0x12612Cu;
label_12612c:
    // 0x12612c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x12612cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126130: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x126130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x126134: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x126134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126138: 0x3c023991  lui         $v0, 0x3991
    ctx->pc = 0x126138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14737 << 16));
    // 0x12613c: 0x3442a2b4  ori         $v0, $v0, 0xA2B4
    ctx->pc = 0x12613cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41652);
    // 0x126140: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126144: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x126144u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x126148: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x126148u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x12614c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x12614cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x126150: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x126150u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x126154: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x126154u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_126158:
    // 0x126158: 0x3e00008  jr          $ra
    ctx->pc = 0x126158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126160u;
}
