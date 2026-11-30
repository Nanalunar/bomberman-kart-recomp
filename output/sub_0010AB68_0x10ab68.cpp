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

// Function: sub_0010AB68
// Address: 0x10ab68 - 0x10aba8
void sub_0010AB68_0x10ab68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AB68_0x10ab68");
#endif

    switch (ctx->pc) {
        case 0x10ab78u: goto label_10ab78;
        case 0x10ab80u: goto label_10ab80;
        case 0x10ab88u: goto label_10ab88;
        case 0x10ab90u: goto label_10ab90;
        case 0x10ab98u: goto label_10ab98;
        default: break;
    }

    ctx->pc = 0x10ab68u;

    // 0x10ab68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ab68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10ab6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10ab6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10ab70: 0xc042a50  jal         func_10A940
    ctx->pc = 0x10AB70u;
    SET_GPR_U32(ctx, 31, 0x10AB78u);
    ctx->pc = 0x10A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A940u, 0x10AB70u, 0x10AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB78u;
label_10ab78:
    // 0x10ab78: 0xc042a96  jal         func_10AA58
    ctx->pc = 0x10AB78u;
    SET_GPR_U32(ctx, 31, 0x10AB80u);
    ctx->pc = 0x10AA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AA58u, 0x10AB78u, 0x10AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB80u;
label_10ab80:
    // 0x10ab80: 0xc042c0c  jal         func_10B030
    ctx->pc = 0x10AB80u;
    SET_GPR_U32(ctx, 31, 0x10AB88u);
    ctx->pc = 0x10B030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B030u, 0x10AB80u, 0x10AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB88u;
label_10ab88:
    // 0x10ab88: 0xc040a9e  jal         func_102A78
    ctx->pc = 0x10AB88u;
    SET_GPR_U32(ctx, 31, 0x10AB90u);
    ctx->pc = 0x102A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A78u, 0x10AB88u, 0x10AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB90u;
label_10ab90:
    // 0x10ab90: 0xc042b1e  jal         func_10AC78
    ctx->pc = 0x10AB90u;
    SET_GPR_U32(ctx, 31, 0x10AB98u);
    ctx->pc = 0x10AC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AC78u, 0x10AB90u, 0x10AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB98u;
label_10ab98:
    // 0x10ab98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10ab98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ab9c: 0x8042868  j           func_10A1A0
    ctx->pc = 0x10AB9Cu;
    ctx->pc = 0x10ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AB9Cu;
    // 0x10aba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1A0u, 0x10AB9Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10ABA4u;
    // 0x10aba4: 0x0  nop
    ctx->pc = 0x10aba4u;
    // NOP
    ctx->pc = 0x10aba8u;
}
