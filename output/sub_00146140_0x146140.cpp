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

// Function: sub_00146140
// Address: 0x146140 - 0x1461c0
void sub_00146140_0x146140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146140_0x146140");
#endif

    switch (ctx->pc) {
        case 0x1461a0u: goto label_1461a0;
        case 0x1461a8u: goto label_1461a8;
        case 0x1461b0u: goto label_1461b0;
        default: break;
    }

    ctx->pc = 0x146140u;

    // 0x146140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x146140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x146144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x146144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x146148: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x146148u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14614c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x14614cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146150: 0x46016081  sub.s       $f2, $f12, $f1
    ctx->pc = 0x146150u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x146154: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x146154u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146158: 0x0  nop
    ctx->pc = 0x146158u;
    // NOP
    // 0x14615c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14615Cu;
    {
        const bool branch_taken_0x14615c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x146160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14615Cu;
        // 0x146160: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14615c) {
            ctx->pc = 0x146168u;
            goto label_146168;
        }
    }
    ctx->pc = 0x146164u;
    // 0x146164: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x146164u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
label_146168:
    // 0x146168: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x146168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x14616c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x14616cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x146170: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146174: 0x0  nop
    ctx->pc = 0x146174u;
    // NOP
    // 0x146178: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x146178u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x14617c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x14617cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146180: 0x0  nop
    ctx->pc = 0x146180u;
    // NOP
    // 0x146184: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x146184u;
    {
        const bool branch_taken_0x146184 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x146184) {
            ctx->pc = 0x1461A0u;
            goto label_1461a0;
        }
    }
    ctx->pc = 0x14618Cu;
    // 0x14618c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x14618cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146190: 0x460d1002  mul.s       $f0, $f2, $f13
    ctx->pc = 0x146190u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[13]);
    // 0x146194: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x146194u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x146198: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x146198u;
    {
        const bool branch_taken_0x146198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146198u;
        // 0x14619c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146198) {
            ctx->pc = 0x1461B0u;
            goto label_1461b0;
        }
    }
    ctx->pc = 0x1461A0u;
label_1461a0:
    // 0x1461a0: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x1461A0u;
    SET_GPR_U32(ctx, 31, 0x1461A8u);
    ctx->pc = 0x1461A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1461A0u;
    // 0x1461a4: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x1461A0u, 0x1461A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1461A8u;
label_1461a8:
    // 0x1461a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1461A8u;
    {
        const bool branch_taken_0x1461a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1461ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1461A8u;
        // 0x1461ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1461a8) {
            ctx->pc = 0x1461B8u;
            goto label_1461b8;
        }
    }
    ctx->pc = 0x1461B0u;
label_1461b0:
    // 0x1461b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1461b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1461b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1461b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1461b8:
    // 0x1461b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1461B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1461BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1461B8u;
        // 0x1461bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1461B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1461C0u;
}
