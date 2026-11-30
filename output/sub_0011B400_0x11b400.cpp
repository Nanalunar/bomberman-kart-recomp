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

// Function: sub_0011B400
// Address: 0x11b400 - 0x11b440
void sub_0011B400_0x11b400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B400_0x11b400");
#endif

    switch (ctx->pc) {
        case 0x11b414u: goto label_11b414;
        case 0x11b42cu: goto label_11b42c;
        default: break;
    }

    ctx->pc = 0x11b400u;

    // 0x11b400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11b400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11b404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11b404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11b408: 0x8f828eb4  lw          $v0, -0x714C($gp)
    ctx->pc = 0x11b408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938292)));
    // 0x11b40c: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11B40Cu;
    SET_GPR_U32(ctx, 31, 0x11B414u);
    ctx->pc = 0x11B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B40Cu;
    // 0x11b410: 0x220c0  sll         $a0, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11B40Cu, 0x11B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B414u;
label_11b414:
    // 0x11b414: 0xaf828eb0  sw          $v0, -0x7150($gp)
    ctx->pc = 0x11b414u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938288), GPR_U32(ctx, 2));
    // 0x11b418: 0x8f828eb4  lw          $v0, -0x714C($gp)
    ctx->pc = 0x11b418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938292)));
    // 0x11b41c: 0x8f848eb0  lw          $a0, -0x7150($gp)
    ctx->pc = 0x11b41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938288)));
    // 0x11b420: 0x8f858eb8  lw          $a1, -0x7148($gp)
    ctx->pc = 0x11b420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938296)));
    // 0x11b424: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x11B424u;
    SET_GPR_U32(ctx, 31, 0x11B42Cu);
    ctx->pc = 0x11B428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B424u;
    // 0x11b428: 0x230c0  sll         $a2, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x11B424u, 0x11B42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B42Cu;
label_11b42c:
    // 0x11b42c: 0x8f838eb4  lw          $v1, -0x714C($gp)
    ctx->pc = 0x11b42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938292)));
    // 0x11b430: 0xaf838eac  sw          $v1, -0x7154($gp)
    ctx->pc = 0x11b430u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938284), GPR_U32(ctx, 3));
    // 0x11b434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11b434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b438: 0x3e00008  jr          $ra
    ctx->pc = 0x11B438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B438u;
        // 0x11b43c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B440u;
}
