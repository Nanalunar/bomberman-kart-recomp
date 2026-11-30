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

// Function: sub_0017F340
// Address: 0x17f340 - 0x17f380
void sub_0017F340_0x17f340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F340_0x17f340");
#endif

    switch (ctx->pc) {
        case 0x17f35cu: goto label_17f35c;
        case 0x17f364u: goto label_17f364;
        case 0x17f36cu: goto label_17f36c;
        default: break;
    }

    ctx->pc = 0x17f340u;

    // 0x17f340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17f344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17f344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17f348: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x17f348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17f34c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17F34Cu;
    {
        const bool branch_taken_0x17f34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F34Cu;
        // 0x17f350: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f34c) {
            ctx->pc = 0x17F364u;
            goto label_17f364;
        }
    }
    ctx->pc = 0x17F354u;
    // 0x17f354: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17F354u;
    SET_GPR_U32(ctx, 31, 0x17F35Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17F354u, 0x17F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F35Cu;
label_17f35c:
    // 0x17f35c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17F35Cu;
    {
        const bool branch_taken_0x17f35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F35Cu;
        // 0x17f360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f35c) {
            ctx->pc = 0x17F370u;
            goto label_17f370;
        }
    }
    ctx->pc = 0x17F364u;
label_17f364:
    // 0x17f364: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17F364u;
    SET_GPR_U32(ctx, 31, 0x17F36Cu);
    ctx->pc = 0x17F368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F364u;
    // 0x17f368: 0x2484f380  addiu       $a0, $a0, -0xC80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17F364u, 0x17F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F36Cu;
label_17f36c:
    // 0x17f36c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17f36cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17f370:
    // 0x17f370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17f370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f374: 0x3e00008  jr          $ra
    ctx->pc = 0x17F374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F374u;
        // 0x17f378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F37Cu;
    // 0x17f37c: 0x0  nop
    ctx->pc = 0x17f37cu;
    // NOP
    ctx->pc = 0x17f380u;
}
