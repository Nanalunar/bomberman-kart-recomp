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

// Function: sub_001388A0
// Address: 0x1388a0 - 0x1388d0
void sub_001388A0_0x1388a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001388A0_0x1388a0");
#endif

    switch (ctx->pc) {
        case 0x1388b4u: goto label_1388b4;
        case 0x1388c0u: goto label_1388c0;
        default: break;
    }

    ctx->pc = 0x1388a0u;

    // 0x1388a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1388a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1388a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1388a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1388a8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1388a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1388ac: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1388ACu;
    SET_GPR_U32(ctx, 31, 0x1388B4u);
    ctx->pc = 0x1388B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1388ACu;
    // 0x1388b0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1388ACu, 0x1388B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1388B4u;
label_1388b4:
    // 0x1388b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1388b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1388b8: 0xc049858  jal         func_126160
    ctx->pc = 0x1388B8u;
    SET_GPR_U32(ctx, 31, 0x1388C0u);
    ctx->pc = 0x1388BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1388B8u;
    // 0x1388bc: 0x24440720  addiu       $a0, $v0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126160u, 0x1388B8u, 0x1388C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1388C0u;
label_1388c0:
    // 0x1388c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1388c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1388c4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1388c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1388c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1388C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1388CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1388C8u;
        // 0x1388cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1388C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1388D0u;
}
