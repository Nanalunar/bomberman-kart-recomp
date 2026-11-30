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

// Function: sub_001D4450
// Address: 0x1d4450 - 0x1d44e0
void sub_001D4450_0x1d4450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4450_0x1d4450");
#endif

    switch (ctx->pc) {
        case 0x1d4474u: goto label_1d4474;
        case 0x1d4484u: goto label_1d4484;
        case 0x1d44acu: goto label_1d44ac;
        default: break;
    }

    ctx->pc = 0x1d4450u;

    // 0x1d4450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d4450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d4454: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d4454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d4458: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d4458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d445c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d445cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d4460: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d4460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4464: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d4464u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d4468: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d4468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d446c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D446Cu;
    SET_GPR_U32(ctx, 31, 0x1D4474u);
    ctx->pc = 0x1D4470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D446Cu;
    // 0x1d4470: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D446Cu, 0x1D4474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4474u;
label_1d4474:
    // 0x1d4474: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4474u;
    {
        const bool branch_taken_0x1d4474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4474) {
            ctx->pc = 0x1D4484u;
            goto label_1d4484;
        }
    }
    ctx->pc = 0x1D447Cu;
    // 0x1d447c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D447Cu;
    {
        const bool branch_taken_0x1d447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D447Cu;
        // 0x1d4480: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d447c) {
            ctx->pc = 0x1D44C0u;
            goto label_1d44c0;
        }
    }
    ctx->pc = 0x1D4484u;
label_1d4484:
    // 0x1d4484: 0xc4410218  lwc1        $f1, 0x218($v0)
    ctx->pc = 0x1d4484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4488: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1d4488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1d448c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d448cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4490: 0x0  nop
    ctx->pc = 0x1d4490u;
    // NOP
    // 0x1d4494: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1d4494u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d4498: 0x0  nop
    ctx->pc = 0x1d4498u;
    // NOP
    // 0x1d449c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D449Cu;
    {
        const bool branch_taken_0x1d449c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d449c) {
            ctx->pc = 0x1D44ACu;
            goto label_1d44ac;
        }
    }
    ctx->pc = 0x1D44A4u;
    // 0x1d44a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D44A4u;
    {
        const bool branch_taken_0x1d44a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44A4u;
        // 0x1d44a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44a4) {
            ctx->pc = 0x1D44C0u;
            goto label_1d44c0;
        }
    }
    ctx->pc = 0x1D44ACu;
label_1d44ac:
    // 0x1d44ac: 0xe4540218  swc1        $f20, 0x218($v0)
    ctx->pc = 0x1d44acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 536), bits); }
    // 0x1d44b0: 0x7a230000  lq          $v1, 0x0($s1)
    ctx->pc = 0x1d44b0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d44b4: 0x7c430230  sq          $v1, 0x230($v0)
    ctx->pc = 0x1d44b4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 560), GPR_VEC(ctx, 3));
    // 0x1d44b8: 0xac50021c  sw          $s0, 0x21C($v0)
    ctx->pc = 0x1d44b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 540), GPR_U32(ctx, 16));
    // 0x1d44bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d44c0:
    // 0x1d44c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d44c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d44c4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d44c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d44c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d44c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d44cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d44ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d44d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D44D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44D0u;
        // 0x1d44d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D44D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D44D8u;
    // 0x1d44d8: 0x0  nop
    ctx->pc = 0x1d44d8u;
    // NOP
    // 0x1d44dc: 0x0  nop
    ctx->pc = 0x1d44dcu;
    // NOP
    ctx->pc = 0x1d44e0u;
}
