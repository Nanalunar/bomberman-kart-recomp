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

// Function: sub_0019F5D0
// Address: 0x19f5d0 - 0x19f610
void sub_0019F5D0_0x19f5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F5D0_0x19f5d0");
#endif

    switch (ctx->pc) {
        case 0x19f5e8u: goto label_19f5e8;
        case 0x19f5f4u: goto label_19f5f4;
        case 0x19f600u: goto label_19f600;
        default: break;
    }

    ctx->pc = 0x19f5d0u;

    // 0x19f5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f5d4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x19f5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19f5d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f5dc: 0xa4a2001c  sh          $v0, 0x1C($a1)
    ctx->pc = 0x19f5dcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f5e0: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19F5E0u;
    SET_GPR_U32(ctx, 31, 0x19F5E8u);
    ctx->pc = 0x19F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5E0u;
    // 0x19f5e4: 0x84a4001c  lh          $a0, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19F5E0u, 0x19F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5E8u;
label_19f5e8:
    // 0x19f5e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19f5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5ec: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x19F5ECu;
    SET_GPR_U32(ctx, 31, 0x19F5F4u);
    ctx->pc = 0x19F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5ECu;
    // 0x19f5f0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x19F5ECu, 0x19F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5F4u;
label_19f5f4:
    // 0x19f5f4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f5f8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F5F8u;
    SET_GPR_U32(ctx, 31, 0x19F600u);
    ctx->pc = 0x19F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5F8u;
    // 0x19f5fc: 0x2484f610  addiu       $a0, $a0, -0x9F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F5F8u, 0x19F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F600u;
label_19f600:
    // 0x19f600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f604: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f608: 0x3e00008  jr          $ra
    ctx->pc = 0x19F608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F608u;
        // 0x19f60c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F610u;
}
