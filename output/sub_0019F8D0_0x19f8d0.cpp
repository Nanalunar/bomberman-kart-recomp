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

// Function: sub_0019F8D0
// Address: 0x19f8d0 - 0x19f910
void sub_0019F8D0_0x19f8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F8D0_0x19f8d0");
#endif

    switch (ctx->pc) {
        case 0x19f8ecu: goto label_19f8ec;
        case 0x19f8f4u: goto label_19f8f4;
        case 0x19f900u: goto label_19f900;
        default: break;
    }

    ctx->pc = 0x19f8d0u;

    // 0x19f8d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f8d4: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x19f8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x19f8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f8dc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x19f8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19f8e0: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x19f8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x19f8e4: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x19F8E4u;
    SET_GPR_U32(ctx, 31, 0x19F8ECu);
    ctx->pc = 0x19F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F8E4u;
    // 0x19f8e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x19F8E4u, 0x19F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8ECu;
label_19f8ec:
    // 0x19f8ec: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x19F8ECu;
    SET_GPR_U32(ctx, 31, 0x19F8F4u);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x19F8ECu, 0x19F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8F4u;
label_19f8f4:
    // 0x19f8f4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f8f8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F8F8u;
    SET_GPR_U32(ctx, 31, 0x19F900u);
    ctx->pc = 0x19F8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F8F8u;
    // 0x19f8fc: 0x2484f910  addiu       $a0, $a0, -0x6F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F8F8u, 0x19F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F900u;
label_19f900:
    // 0x19f900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f904: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f908: 0x3e00008  jr          $ra
    ctx->pc = 0x19F908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F908u;
        // 0x19f90c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F910u;
}
