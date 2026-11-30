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

// Function: sub_001A0CE0
// Address: 0x1a0ce0 - 0x1a0d20
void sub_001A0CE0_0x1a0ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0CE0_0x1a0ce0");
#endif

    switch (ctx->pc) {
        case 0x1a0cf8u: goto label_1a0cf8;
        case 0x1a0d00u: goto label_1a0d00;
        case 0x1a0d0cu: goto label_1a0d0c;
        default: break;
    }

    ctx->pc = 0x1a0ce0u;

    // 0x1a0ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0ce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a0ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0cec: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a0cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a0cf0: 0xc05837c  jal         func_160DF0
    ctx->pc = 0x1A0CF0u;
    SET_GPR_U32(ctx, 31, 0x1A0CF8u);
    ctx->pc = 0x1A0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0CF0u;
    // 0x1a0cf4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160DF0u, 0x1A0CF0u, 0x1A0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0CF8u;
label_1a0cf8:
    // 0x1a0cf8: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x1A0CF8u;
    SET_GPR_U32(ctx, 31, 0x1A0D00u);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x1A0CF8u, 0x1A0D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D00u;
label_1a0d00:
    // 0x1a0d00: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0d00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0d04: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0D04u;
    SET_GPR_U32(ctx, 31, 0x1A0D0Cu);
    ctx->pc = 0x1A0D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0D04u;
    // 0x1a0d08: 0x24840d20  addiu       $a0, $a0, 0xD20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0D04u, 0x1A0D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D0Cu;
label_1a0d0c:
    // 0x1a0d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0d10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0d10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d14: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D14u;
        // 0x1a0d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0D1Cu;
    // 0x1a0d1c: 0x0  nop
    ctx->pc = 0x1a0d1cu;
    // NOP
    ctx->pc = 0x1a0d20u;
}
