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

// Function: sub_002086D0
// Address: 0x2086d0 - 0x208760
void sub_002086D0_0x2086d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002086D0_0x2086d0");
#endif

    switch (ctx->pc) {
        case 0x2086ecu: goto label_2086ec;
        case 0x208714u: goto label_208714;
        case 0x208730u: goto label_208730;
        case 0x20873cu: goto label_20873c;
        default: break;
    }

    ctx->pc = 0x2086d0u;

    // 0x2086d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2086d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2086d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2086d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2086d8: 0x8f82946c  lw          $v0, -0x6B94($gp)
    ctx->pc = 0x2086d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939756)));
    // 0x2086dc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2086DCu;
    {
        const bool branch_taken_0x2086dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2086dc) {
            ctx->pc = 0x208734u;
            goto label_208734;
        }
    }
    ctx->pc = 0x2086E4u;
    // 0x2086e4: 0xc082198  jal         func_208660
    ctx->pc = 0x2086E4u;
    SET_GPR_U32(ctx, 31, 0x2086ECu);
    ctx->pc = 0x208660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208660u, 0x2086E4u, 0x2086ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086ECu;
label_2086ec:
    // 0x2086ec: 0x8f829470  lw          $v0, -0x6B90($gp)
    ctx->pc = 0x2086ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939760)));
    // 0x2086f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2086f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2086f4: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x2086f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x2086f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2086f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2086fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2086fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x208700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208704: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x208704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208708: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x208708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20870c: 0xc08219c  jal         func_208670
    ctx->pc = 0x20870Cu;
    SET_GPR_U32(ctx, 31, 0x208714u);
    ctx->pc = 0x208670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208670u, 0x20870Cu, 0x208714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208714u;
label_208714:
    // 0x208714: 0x8f829470  lw          $v0, -0x6B90($gp)
    ctx->pc = 0x208714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939760)));
    // 0x208718: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20871c: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x20871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x208720: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208724: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x208724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x208728: 0xc0821a0  jal         func_208680
    ctx->pc = 0x208728u;
    SET_GPR_U32(ctx, 31, 0x208730u);
    ctx->pc = 0x208680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208680u, 0x208728u, 0x208730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208730u;
label_208730:
    // 0x208730: 0xaf80946c  sw          $zero, -0x6B94($gp)
    ctx->pc = 0x208730u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939756), GPR_U32(ctx, 0));
label_208734:
    // 0x208734: 0xc08257c  jal         func_2095F0
    ctx->pc = 0x208734u;
    SET_GPR_U32(ctx, 31, 0x20873Cu);
    ctx->pc = 0x2095F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095F0u, 0x208734u, 0x20873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20873Cu;
label_20873c:
    // 0x20873c: 0x8f839480  lw          $v1, -0x6B80($gp)
    ctx->pc = 0x20873cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939776)));
    // 0x208740: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x208740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x208744: 0xaf839480  sw          $v1, -0x6B80($gp)
    ctx->pc = 0x208744u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939776), GPR_U32(ctx, 3));
    // 0x208748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x208748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20874c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x20874cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x208750: 0x3e00008  jr          $ra
    ctx->pc = 0x208750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208758u;
    // 0x208758: 0x0  nop
    ctx->pc = 0x208758u;
    // NOP
    // 0x20875c: 0x0  nop
    ctx->pc = 0x20875cu;
    // NOP
    ctx->pc = 0x208760u;
}
