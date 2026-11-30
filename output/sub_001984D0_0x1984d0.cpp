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

// Function: sub_001984D0
// Address: 0x1984d0 - 0x198510
void sub_001984D0_0x1984d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001984D0_0x1984d0");
#endif

    switch (ctx->pc) {
        case 0x1984e8u: goto label_1984e8;
        case 0x1984f8u: goto label_1984f8;
        default: break;
    }

    ctx->pc = 0x1984d0u;

    // 0x1984d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1984d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1984d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1984d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1984d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1984d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1984dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1984dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1984e0: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x1984E0u;
    SET_GPR_U32(ctx, 31, 0x1984E8u);
    ctx->pc = 0x1984E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1984E0u;
    // 0x1984e4: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x1984E0u, 0x1984E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1984E8u;
label_1984e8:
    // 0x1984e8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1984e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1984ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1984ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1984f0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1984F0u;
    SET_GPR_U32(ctx, 31, 0x1984F8u);
    ctx->pc = 0x1984F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1984F0u;
    // 0x1984f4: 0x24848510  addiu       $a0, $a0, -0x7AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1984F0u, 0x1984F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1984F8u;
label_1984f8:
    // 0x1984f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1984f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1984fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1984fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198500: 0x3e00008  jr          $ra
    ctx->pc = 0x198500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198500u;
        // 0x198504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198508u;
    // 0x198508: 0x0  nop
    ctx->pc = 0x198508u;
    // NOP
    // 0x19850c: 0x0  nop
    ctx->pc = 0x19850cu;
    // NOP
    ctx->pc = 0x198510u;
}
