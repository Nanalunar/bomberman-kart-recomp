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

// Function: sub_00207300
// Address: 0x207300 - 0x207340
void sub_00207300_0x207300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207300_0x207300");
#endif

    switch (ctx->pc) {
        case 0x207310u: goto label_207310;
        case 0x20731cu: goto label_20731c;
        case 0x207328u: goto label_207328;
        default: break;
    }

    ctx->pc = 0x207300u;

    // 0x207300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x207308: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x207308u;
    {
        const bool branch_taken_0x207308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207308) {
            ctx->pc = 0x20731Cu;
            goto label_20731c;
        }
    }
    ctx->pc = 0x207310u;
label_207310:
    // 0x207310: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x207310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207314: 0xc0821d8  jal         func_208760
    ctx->pc = 0x207314u;
    SET_GPR_U32(ctx, 31, 0x20731Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x207314u, 0x20731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20731Cu;
label_20731c:
    // 0x20731c: 0x0  nop
    ctx->pc = 0x20731cu;
    // NOP
    // 0x207320: 0xc081ca8  jal         func_2072A0
    ctx->pc = 0x207320u;
    SET_GPR_U32(ctx, 31, 0x207328u);
    ctx->pc = 0x2072A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2072A0u, 0x207320u, 0x207328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207328u;
label_207328:
    // 0x207328: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x207328u;
    {
        const bool branch_taken_0x207328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207328) {
            ctx->pc = 0x207310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207310;
        }
    }
    ctx->pc = 0x207330u;
    // 0x207330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207334: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x207334u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x207338: 0x3e00008  jr          $ra
    ctx->pc = 0x207338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207340u;
}
