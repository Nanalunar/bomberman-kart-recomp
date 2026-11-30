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

// Function: sub_00197900
// Address: 0x197900 - 0x197940
void sub_00197900_0x197900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197900_0x197900");
#endif

    switch (ctx->pc) {
        case 0x197918u: goto label_197918;
        case 0x197928u: goto label_197928;
        default: break;
    }

    ctx->pc = 0x197900u;

    // 0x197900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197904: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x197908: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x197908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19790c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19790cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197910: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x197910u;
    SET_GPR_U32(ctx, 31, 0x197918u);
    ctx->pc = 0x197914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197910u;
    // 0x197914: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x197910u, 0x197918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197918u;
label_197918:
    // 0x197918: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x197918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x19791c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19791cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197920: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x197920u;
    SET_GPR_U32(ctx, 31, 0x197928u);
    ctx->pc = 0x197924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197920u;
    // 0x197924: 0x24847940  addiu       $a0, $a0, 0x7940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x197920u, 0x197928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197928u;
label_197928:
    // 0x197928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19792c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19792cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197930: 0x3e00008  jr          $ra
    ctx->pc = 0x197930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197930u;
        // 0x197934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197938u;
    // 0x197938: 0x0  nop
    ctx->pc = 0x197938u;
    // NOP
    // 0x19793c: 0x0  nop
    ctx->pc = 0x19793cu;
    // NOP
    ctx->pc = 0x197940u;
}
