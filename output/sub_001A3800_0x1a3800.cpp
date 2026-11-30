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

// Function: sub_001A3800
// Address: 0x1a3800 - 0x1a3850
void sub_001A3800_0x1a3800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3800_0x1a3800");
#endif

    switch (ctx->pc) {
        case 0x1a3828u: goto label_1a3828;
        default: break;
    }

    ctx->pc = 0x1a3800u;

    // 0x1a3800: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1a3800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a3804: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3804u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3808: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a3808u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a380c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a380cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3810: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a3810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a3814: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a3814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a3818: 0x24421130  addiu       $v0, $v0, 0x1130
    ctx->pc = 0x1a3818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4400));
    // 0x1a381c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a381cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3820: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1A3820u;
    SET_GPR_U32(ctx, 31, 0x1A3828u);
    ctx->pc = 0x1A3824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3820u;
    // 0x1a3824: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1A3820u, 0x1A3828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3828u;
label_1a3828:
    // 0x1a3828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a382c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a382cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3830: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a3830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3834: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x1a3834u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x1a3838: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1a3838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a383c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a383cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a3840: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3840u;
        // 0x1a3844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3848u;
    // 0x1a3848: 0x0  nop
    ctx->pc = 0x1a3848u;
    // NOP
    // 0x1a384c: 0x0  nop
    ctx->pc = 0x1a384cu;
    // NOP
    ctx->pc = 0x1a3850u;
}
