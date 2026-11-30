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

// Function: sub_001A1F40
// Address: 0x1a1f40 - 0x1a1f70
void sub_001A1F40_0x1a1f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1F40_0x1a1f40");
#endif

    switch (ctx->pc) {
        case 0x1a1f50u: goto label_1a1f50;
        case 0x1a1f5cu: goto label_1a1f5c;
        default: break;
    }

    ctx->pc = 0x1a1f40u;

    // 0x1a1f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1f48: 0xc068794  jal         func_1A1E50
    ctx->pc = 0x1A1F48u;
    SET_GPR_U32(ctx, 31, 0x1A1F50u);
    ctx->pc = 0x1A1F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F48u;
    // 0x1a1f4c: 0x84a40020  lh          $a0, 0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1E50u, 0x1A1F48u, 0x1A1F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F50u;
label_1a1f50:
    // 0x1a1f50: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1f54: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A1F54u;
    SET_GPR_U32(ctx, 31, 0x1A1F5Cu);
    ctx->pc = 0x1A1F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F54u;
    // 0x1a1f58: 0x24841f70  addiu       $a0, $a0, 0x1F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A1F54u, 0x1A1F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F5Cu;
label_1a1f5c:
    // 0x1a1f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1f60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f64: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F64u;
        // 0x1a1f68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1F6Cu;
    // 0x1a1f6c: 0x0  nop
    ctx->pc = 0x1a1f6cu;
    // NOP
    ctx->pc = 0x1a1f70u;
}
