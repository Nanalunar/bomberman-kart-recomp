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

// Function: sub_001A0930
// Address: 0x1a0930 - 0x1a0970
void sub_001A0930_0x1a0930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0930_0x1a0930");
#endif

    switch (ctx->pc) {
        case 0x1a0948u: goto label_1a0948;
        case 0x1a0954u: goto label_1a0954;
        case 0x1a0960u: goto label_1a0960;
        default: break;
    }

    ctx->pc = 0x1a0930u;

    // 0x1a0930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0934: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1a0934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a0938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a093c: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x1a093cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0940: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A0940u;
    SET_GPR_U32(ctx, 31, 0x1A0948u);
    ctx->pc = 0x1A0944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0940u;
    // 0x1a0944: 0x84a40020  lh          $a0, 0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A0940u, 0x1A0948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0948u;
label_1a0948:
    // 0x1a0948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a094c: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x1A094Cu;
    SET_GPR_U32(ctx, 31, 0x1A0954u);
    ctx->pc = 0x1A0950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A094Cu;
    // 0x1a0950: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x1A094Cu, 0x1A0954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0954u;
label_1a0954:
    // 0x1a0954: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0958: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0958u;
    SET_GPR_U32(ctx, 31, 0x1A0960u);
    ctx->pc = 0x1A095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0958u;
    // 0x1a095c: 0x24840540  addiu       $a0, $a0, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0958u, 0x1A0960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0960u;
label_1a0960:
    // 0x1a0960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0964: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0968: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0968u;
        // 0x1a096c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0970u;
}
