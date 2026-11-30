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

// Function: sub_001BD240
// Address: 0x1bd240 - 0x1bd270
void sub_001BD240_0x1bd240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD240_0x1bd240");
#endif

    switch (ctx->pc) {
        case 0x1bd254u: goto label_1bd254;
        default: break;
    }

    ctx->pc = 0x1bd240u;

    // 0x1bd240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bd244: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bd244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bd248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bd24c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BD24Cu;
    SET_GPR_U32(ctx, 31, 0x1BD254u);
    ctx->pc = 0x1BD250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD24Cu;
    // 0x1bd250: 0x2484cf80  addiu       $a0, $a0, -0x3080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BD24Cu, 0x1BD254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD254u;
label_1bd254:
    // 0x1bd254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bd254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd258: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bd258u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd25c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD25Cu;
        // 0x1bd260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD264u;
    // 0x1bd264: 0x0  nop
    ctx->pc = 0x1bd264u;
    // NOP
    // 0x1bd268: 0x0  nop
    ctx->pc = 0x1bd268u;
    // NOP
    // 0x1bd26c: 0x0  nop
    ctx->pc = 0x1bd26cu;
    // NOP
    ctx->pc = 0x1bd270u;
}
