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

// Function: sub_001203D0
// Address: 0x1203d0 - 0x120420
void sub_001203D0_0x1203d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001203D0_0x1203d0");
#endif

    switch (ctx->pc) {
        case 0x1203e0u: goto label_1203e0;
        case 0x1203f0u: goto label_1203f0;
        case 0x1203f8u: goto label_1203f8;
        case 0x120400u: goto label_120400;
        case 0x120408u: goto label_120408;
        default: break;
    }

    ctx->pc = 0x1203d0u;

    // 0x1203d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1203d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1203d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1203d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1203d8: 0xc050098  jal         func_140260
    ctx->pc = 0x1203D8u;
    SET_GPR_U32(ctx, 31, 0x1203E0u);
    ctx->pc = 0x140260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140260u, 0x1203D8u, 0x1203E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1203E0u;
label_1203e0:
    // 0x1203e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1203E0u;
    {
        const bool branch_taken_0x1203e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1203e0) {
            ctx->pc = 0x120408u;
            goto label_120408;
        }
    }
    ctx->pc = 0x1203E8u;
    // 0x1203e8: 0xc04d82c  jal         func_1360B0
    ctx->pc = 0x1203E8u;
    SET_GPR_U32(ctx, 31, 0x1203F0u);
    ctx->pc = 0x1360B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1360B0u, 0x1203E8u, 0x1203F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1203F0u;
label_1203f0:
    // 0x1203f0: 0xc04dc20  jal         func_137080
    ctx->pc = 0x1203F0u;
    SET_GPR_U32(ctx, 31, 0x1203F8u);
    ctx->pc = 0x137080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137080u, 0x1203F0u, 0x1203F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1203F8u;
label_1203f8:
    // 0x1203f8: 0xc04de20  jal         func_137880
    ctx->pc = 0x1203F8u;
    SET_GPR_U32(ctx, 31, 0x120400u);
    ctx->pc = 0x137880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137880u, 0x1203F8u, 0x120400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120400u;
label_120400:
    // 0x120400: 0xc04e588  jal         func_139620
    ctx->pc = 0x120400u;
    SET_GPR_U32(ctx, 31, 0x120408u);
    ctx->pc = 0x139620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139620u, 0x120400u, 0x120408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120408u;
label_120408:
    // 0x120408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x120408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12040c: 0x3e00008  jr          $ra
    ctx->pc = 0x12040Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12040Cu;
        // 0x120410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12040Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120414u;
    // 0x120414: 0x0  nop
    ctx->pc = 0x120414u;
    // NOP
    // 0x120418: 0x0  nop
    ctx->pc = 0x120418u;
    // NOP
    // 0x12041c: 0x0  nop
    ctx->pc = 0x12041cu;
    // NOP
    ctx->pc = 0x120420u;
}
