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

// Function: sub_00198350
// Address: 0x198350 - 0x198390
void sub_00198350_0x198350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198350_0x198350");
#endif

    switch (ctx->pc) {
        case 0x198360u: goto label_198360;
        case 0x198368u: goto label_198368;
        case 0x198374u: goto label_198374;
        default: break;
    }

    ctx->pc = 0x198350u;

    // 0x198350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198358: 0xc0668a4  jal         func_19A290
    ctx->pc = 0x198358u;
    SET_GPR_U32(ctx, 31, 0x198360u);
    ctx->pc = 0x19835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198358u;
    // 0x19835c: 0x84a40034  lh          $a0, 0x34($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A290u, 0x198358u, 0x198360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198360u;
label_198360:
    // 0x198360: 0xc06611c  jal         func_198470
    ctx->pc = 0x198360u;
    SET_GPR_U32(ctx, 31, 0x198368u);
    ctx->pc = 0x198470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198470u, 0x198360u, 0x198368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198368u;
label_198368:
    // 0x198368: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19836c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19836Cu;
    SET_GPR_U32(ctx, 31, 0x198374u);
    ctx->pc = 0x198370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19836Cu;
    // 0x198370: 0x248483d0  addiu       $a0, $a0, -0x7C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19836Cu, 0x198374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198374u;
label_198374:
    // 0x198374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198378: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19837c: 0x3e00008  jr          $ra
    ctx->pc = 0x19837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19837Cu;
        // 0x198380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19837Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198384u;
    // 0x198384: 0x0  nop
    ctx->pc = 0x198384u;
    // NOP
    // 0x198388: 0x0  nop
    ctx->pc = 0x198388u;
    // NOP
    // 0x19838c: 0x0  nop
    ctx->pc = 0x19838cu;
    // NOP
    ctx->pc = 0x198390u;
}
