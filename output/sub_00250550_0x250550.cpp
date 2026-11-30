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

// Function: sub_00250550
// Address: 0x250550 - 0x2505b0
void sub_00250550_0x250550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250550_0x250550");
#endif

    switch (ctx->pc) {
        case 0x250564u: goto label_250564;
        case 0x25056cu: goto label_25056c;
        case 0x25057cu: goto label_25057c;
        case 0x250588u: goto label_250588;
        case 0x250590u: goto label_250590;
        default: break;
    }

    ctx->pc = 0x250550u;

    // 0x250550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x250554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x250558: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x250558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25055c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x25055Cu;
    SET_GPR_U32(ctx, 31, 0x250564u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x25055Cu, 0x250564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250564u;
label_250564:
    // 0x250564: 0xc083a94  jal         func_20EA50
    ctx->pc = 0x250564u;
    SET_GPR_U32(ctx, 31, 0x25056Cu);
    ctx->pc = 0x20EA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EA50u, 0x250564u, 0x25056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25056Cu;
label_25056c:
    // 0x25056c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25056Cu;
    {
        const bool branch_taken_0x25056c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25056c) {
            ctx->pc = 0x250588u;
            goto label_250588;
        }
    }
    ctx->pc = 0x250574u;
    // 0x250574: 0xc083a48  jal         func_20E920
    ctx->pc = 0x250574u;
    SET_GPR_U32(ctx, 31, 0x25057Cu);
    ctx->pc = 0x20E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E920u, 0x250574u, 0x25057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25057Cu;
label_25057c:
    // 0x25057c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25057cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250580: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x250580u;
    {
        const bool branch_taken_0x250580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250580) {
            ctx->pc = 0x250594u;
            goto label_250594;
        }
    }
    ctx->pc = 0x250588u;
label_250588:
    // 0x250588: 0xc083a48  jal         func_20E920
    ctx->pc = 0x250588u;
    SET_GPR_U32(ctx, 31, 0x250590u);
    ctx->pc = 0x20E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E920u, 0x250588u, 0x250590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250590u;
label_250590:
    // 0x250590: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x250590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250594:
    // 0x250594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250598: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x250598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25059c: 0x3e00008  jr          $ra
    ctx->pc = 0x25059Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25059Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2505A4u;
    // 0x2505a4: 0x0  nop
    ctx->pc = 0x2505a4u;
    // NOP
    // 0x2505a8: 0x0  nop
    ctx->pc = 0x2505a8u;
    // NOP
    // 0x2505ac: 0x0  nop
    ctx->pc = 0x2505acu;
    // NOP
    ctx->pc = 0x2505b0u;
}
