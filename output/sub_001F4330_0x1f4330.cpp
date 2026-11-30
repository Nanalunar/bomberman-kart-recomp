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

// Function: sub_001F4330
// Address: 0x1f4330 - 0x1f4380
void sub_001F4330_0x1f4330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4330_0x1f4330");
#endif

    switch (ctx->pc) {
        case 0x1f4340u: goto label_1f4340;
        case 0x1f4348u: goto label_1f4348;
        case 0x1f436cu: goto label_1f436c;
        default: break;
    }

    ctx->pc = 0x1f4330u;

    // 0x1f4330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f4330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f4334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f4334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f4338: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1F4338u;
    SET_GPR_U32(ctx, 31, 0x1F4340u);
    ctx->pc = 0x1F433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4338u;
    // 0x1f433c: 0x3c040f9f  lui         $a0, 0xF9F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3999 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1F4338u, 0x1F4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4340u;
label_1f4340:
    // 0x1f4340: 0xc059914  jal         func_166450
    ctx->pc = 0x1F4340u;
    SET_GPR_U32(ctx, 31, 0x1F4348u);
    ctx->pc = 0x1F4344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4340u;
    // 0x1f4344: 0x3c040fa0  lui         $a0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4000 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F4340u, 0x1F4348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4348u;
label_1f4348:
    // 0x1f4348: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f4348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f434c: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f434cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f4350: 0x248443c0  addiu       $a0, $a0, 0x43C0
    ctx->pc = 0x1f4350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17344));
    // 0x1f4354: 0x24a54380  addiu       $a1, $a1, 0x4380
    ctx->pc = 0x1f4354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17280));
    // 0x1f4358: 0x24061070  addiu       $a2, $zero, 0x1070
    ctx->pc = 0x1f4358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4208));
    // 0x1f435c: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x1f435cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f4360: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1f4360u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f4364: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1F4364u;
    SET_GPR_U32(ctx, 31, 0x1F436Cu);
    ctx->pc = 0x1F4368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4364u;
    // 0x1f4368: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1F4364u, 0x1F436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F436Cu;
label_1f436c:
    // 0x1f436c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f436cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f4370: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4370u;
        // 0x1f4374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4378u;
    // 0x1f4378: 0x0  nop
    ctx->pc = 0x1f4378u;
    // NOP
    // 0x1f437c: 0x0  nop
    ctx->pc = 0x1f437cu;
    // NOP
    ctx->pc = 0x1f4380u;
}
