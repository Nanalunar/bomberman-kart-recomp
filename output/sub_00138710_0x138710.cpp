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

// Function: sub_00138710
// Address: 0x138710 - 0x138760
void sub_00138710_0x138710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138710_0x138710");
#endif

    switch (ctx->pc) {
        case 0x138734u: goto label_138734;
        case 0x138748u: goto label_138748;
        default: break;
    }

    ctx->pc = 0x138710u;

    // 0x138710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x138710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x138714: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x138714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x138718: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x138718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x13871c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x13871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x138720: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x138720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138724: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x138724u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x138728: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x138728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13872c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x13872Cu;
    SET_GPR_U32(ctx, 31, 0x138734u);
    ctx->pc = 0x138730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13872Cu;
    // 0x138730: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x13872Cu, 0x138734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138734u;
label_138734:
    // 0x138734: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x138734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138738: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x138738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13873c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x13873cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x138740: 0xc0499a0  jal         func_126680
    ctx->pc = 0x138740u;
    SET_GPR_U32(ctx, 31, 0x138748u);
    ctx->pc = 0x138744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138740u;
    // 0x138744: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126680u, 0x138740u, 0x138748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138748u;
label_138748:
    // 0x138748: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x138748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13874c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x13874cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x138750: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x138750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138754: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x138754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138758: 0x3e00008  jr          $ra
    ctx->pc = 0x138758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138758u;
        // 0x13875c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138760u;
}
