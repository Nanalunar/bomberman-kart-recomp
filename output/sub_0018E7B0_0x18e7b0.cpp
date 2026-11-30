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

// Function: sub_0018E7B0
// Address: 0x18e7b0 - 0x18e810
void sub_0018E7B0_0x18e7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E7B0_0x18e7b0");
#endif

    switch (ctx->pc) {
        case 0x18e7c4u: goto label_18e7c4;
        default: break;
    }

    ctx->pc = 0x18e7b0u;

    // 0x18e7b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18e7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18e7b4: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x18e7b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x18e7b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e7bc: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x18E7BCu;
    SET_GPR_U32(ctx, 31, 0x18E7C4u);
    ctx->pc = 0x18E7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E7BCu;
    // 0x18e7c0: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x18E7BCu, 0x18E7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E7C4u;
label_18e7c4:
    // 0x18e7c4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x18e7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18e7c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18e7c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18e7cc: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x18e7ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18e7d0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18E7D0u;
    {
        const bool branch_taken_0x18e7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e7d0) {
            ctx->pc = 0x18E7DCu;
            goto label_18e7dc;
        }
    }
    ctx->pc = 0x18E7D8u;
    // 0x18e7d8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x18e7d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18e7dc:
    // 0x18e7dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18e7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18e7e0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18e7e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18e7e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18e7e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x18e7e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x18e7ec: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x18e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x18e7f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18e7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18e7f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18e7f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e7fc: 0xc42003d0  lwc1        $f0, 0x3D0($at)
    ctx->pc = 0x18e7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e800: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x18e800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e804: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18e804u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18e808: 0x3e00008  jr          $ra
    ctx->pc = 0x18E808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E808u;
        // 0x18e80c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E810u;
}
