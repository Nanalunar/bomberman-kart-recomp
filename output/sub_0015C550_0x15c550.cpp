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

// Function: sub_0015C550
// Address: 0x15c550 - 0x15c5a0
void sub_0015C550_0x15c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C550_0x15c550");
#endif

    switch (ctx->pc) {
        case 0x15c560u: goto label_15c560;
        case 0x15c58cu: goto label_15c58c;
        default: break;
    }

    ctx->pc = 0x15c550u;

    // 0x15c550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c558: 0xc0520a4  jal         func_148290
    ctx->pc = 0x15C558u;
    SET_GPR_U32(ctx, 31, 0x15C560u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x15C558u, 0x15C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C560u;
label_15c560:
    // 0x15c560: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x15C560u;
    {
        const bool branch_taken_0x15c560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c560) {
            ctx->pc = 0x15C594u;
            goto label_15c594;
        }
    }
    ctx->pc = 0x15C568u;
    // 0x15c568: 0x87849124  lh          $a0, -0x6EDC($gp)
    ctx->pc = 0x15c568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c56c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15c56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15c570: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15C570u;
    {
        const bool branch_taken_0x15c570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15c570) {
            ctx->pc = 0x15C594u;
            goto label_15c594;
        }
    }
    ctx->pc = 0x15C578u;
    // 0x15c578: 0x87839120  lh          $v1, -0x6EE0($gp)
    ctx->pc = 0x15c578u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938912)));
    // 0x15c57c: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15C57Cu;
    {
        const bool branch_taken_0x15c57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x15c57c) {
            ctx->pc = 0x15C594u;
            goto label_15c594;
        }
    }
    ctx->pc = 0x15C584u;
    // 0x15c584: 0xc05042c  jal         func_1410B0
    ctx->pc = 0x15C584u;
    SET_GPR_U32(ctx, 31, 0x15C58Cu);
    ctx->pc = 0x15C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C584u;
    // 0x15c588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1410B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1410B0u, 0x15C584u, 0x15C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C58Cu;
label_15c58c:
    // 0x15c58c: 0x87839124  lh          $v1, -0x6EDC($gp)
    ctx->pc = 0x15c58cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c590: 0xa7839120  sh          $v1, -0x6EE0($gp)
    ctx->pc = 0x15c590u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938912), (uint16_t)GPR_U32(ctx, 3));
label_15c594:
    // 0x15c594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c598: 0x3e00008  jr          $ra
    ctx->pc = 0x15C598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C598u;
        // 0x15c59c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C5A0u;
}
