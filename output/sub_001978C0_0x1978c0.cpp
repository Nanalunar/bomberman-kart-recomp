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

// Function: sub_001978C0
// Address: 0x1978c0 - 0x197900
void sub_001978C0_0x1978c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001978C0_0x1978c0");
#endif

    switch (ctx->pc) {
        case 0x1978d8u: goto label_1978d8;
        case 0x1978e4u: goto label_1978e4;
        case 0x1978ecu: goto label_1978ec;
        default: break;
    }

    ctx->pc = 0x1978c0u;

    // 0x1978c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1978c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1978c4: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x1978c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x1978c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1978c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1978cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1978ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1978d0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1978D0u;
    SET_GPR_U32(ctx, 31, 0x1978D8u);
    ctx->pc = 0x1978D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1978D0u;
    // 0x1978d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1978D0u, 0x1978D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978D8u;
label_1978d8:
    // 0x1978d8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x1978d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x1978dc: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1978DCu;
    SET_GPR_U32(ctx, 31, 0x1978E4u);
    ctx->pc = 0x1978E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1978DCu;
    // 0x1978e0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1978DCu, 0x1978E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978E4u;
label_1978e4:
    // 0x1978e4: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1978E4u;
    SET_GPR_U32(ctx, 31, 0x1978ECu);
    ctx->pc = 0x1978E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1978E4u;
    // 0x1978e8: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1978E4u, 0x1978ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978ECu;
label_1978ec:
    // 0x1978ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1978ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1978f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1978f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1978f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1978f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1978f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1978F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1978FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978F8u;
        // 0x1978fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1978F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197900u;
}
