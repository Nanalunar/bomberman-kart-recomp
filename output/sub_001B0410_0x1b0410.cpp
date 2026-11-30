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

// Function: sub_001B0410
// Address: 0x1b0410 - 0x1b0470
void sub_001B0410_0x1b0410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0410_0x1b0410");
#endif

    switch (ctx->pc) {
        case 0x1b0448u: goto label_1b0448;
        case 0x1b0450u: goto label_1b0450;
        default: break;
    }

    ctx->pc = 0x1b0410u;

    // 0x1b0410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b0410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b0414: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b0414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b0418: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b0418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b041c: 0x24a50470  addiu       $a1, $a1, 0x470
    ctx->pc = 0x1b041cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
    // 0x1b0420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b0420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b0424: 0x24060620  addiu       $a2, $zero, 0x620
    ctx->pc = 0x1b0424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1568));
    // 0x1b0428: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b0428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b042c: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1b042cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1b0430: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b0430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b0434: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1b0434u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b0438: 0x24840480  addiu       $a0, $a0, 0x480
    ctx->pc = 0x1b0438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1152));
    // 0x1b043c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b043cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0440: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B0440u;
    SET_GPR_U32(ctx, 31, 0x1B0448u);
    ctx->pc = 0x1B0444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0440u;
    // 0x1b0444: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B0440u, 0x1B0448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0448u;
label_1b0448:
    // 0x1b0448: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1B0448u;
    SET_GPR_U32(ctx, 31, 0x1B0450u);
    ctx->pc = 0x1B044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0448u;
    // 0x1b044c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1B0448u, 0x1B0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0450u;
label_1b0450:
    // 0x1b0450: 0xae02017c  sw          $v0, 0x17C($s0)
    ctx->pc = 0x1b0450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
    // 0x1b0454: 0xae110180  sw          $s1, 0x180($s0)
    ctx->pc = 0x1b0454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 17));
    // 0x1b0458: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b0458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b045c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b045cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0460: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b0460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0464: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0464u;
        // 0x1b0468: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B046Cu;
    // 0x1b046c: 0x0  nop
    ctx->pc = 0x1b046cu;
    // NOP
    ctx->pc = 0x1b0470u;
}
