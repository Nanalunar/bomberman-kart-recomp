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

// Function: sub_001CF330
// Address: 0x1cf330 - 0x1cf380
void sub_001CF330_0x1cf330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF330_0x1cf330");
#endif

    switch (ctx->pc) {
        case 0x1cf364u: goto label_1cf364;
        default: break;
    }

    ctx->pc = 0x1cf330u;

    // 0x1cf330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf334: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1cf334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1cf338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cf338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cf33c: 0x24a5f380  addiu       $a1, $a1, -0xC80
    ctx->pc = 0x1cf33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964096));
    // 0x1cf340: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cf340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cf344: 0x240616a0  addiu       $a2, $zero, 0x16A0
    ctx->pc = 0x1cf344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5792));
    // 0x1cf348: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cf348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf34c: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x1cf34cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1cf350: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cf350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cf354: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1cf354u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cf358: 0x2484f3a0  addiu       $a0, $a0, -0xC60
    ctx->pc = 0x1cf358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964128));
    // 0x1cf35c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1CF35Cu;
    SET_GPR_U32(ctx, 31, 0x1CF364u);
    ctx->pc = 0x1CF360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF35Cu;
    // 0x1cf360: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1CF35Cu, 0x1CF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF364u;
label_1cf364:
    // 0x1cf364: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CF364u;
    {
        const bool branch_taken_0x1cf364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf364) {
            ctx->pc = 0x1CF370u;
            goto label_1cf370;
        }
    }
    ctx->pc = 0x1CF36Cu;
    // 0x1cf36c: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1cf36cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1cf370:
    // 0x1cf370: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cf370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf374: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cf374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf378: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF378u;
        // 0x1cf37c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF380u;
}
