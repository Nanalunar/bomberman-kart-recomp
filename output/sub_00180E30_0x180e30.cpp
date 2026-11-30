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

// Function: sub_00180E30
// Address: 0x180e30 - 0x180e70
void sub_00180E30_0x180e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180E30_0x180e30");
#endif

    switch (ctx->pc) {
        case 0x180e44u: goto label_180e44;
        case 0x180e58u: goto label_180e58;
        default: break;
    }

    ctx->pc = 0x180e30u;

    // 0x180e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x180e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x180e34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x180e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x180e38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x180e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x180e3c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x180E3Cu;
    SET_GPR_U32(ctx, 31, 0x180E44u);
    ctx->pc = 0x180E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E3Cu;
    // 0x180e40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x180E3Cu, 0x180E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E44u;
label_180e44:
    // 0x180e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x180e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180e48: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x180e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x180e4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x180e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180e50: 0xc0602d4  jal         func_180B50
    ctx->pc = 0x180E50u;
    SET_GPR_U32(ctx, 31, 0x180E58u);
    ctx->pc = 0x180E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E50u;
    // 0x180e54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180B50u, 0x180E50u, 0x180E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E58u;
label_180e58:
    // 0x180e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x180e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180e5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x180e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180e60: 0x3e00008  jr          $ra
    ctx->pc = 0x180E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180E60u;
        // 0x180e64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180E68u;
    // 0x180e68: 0x0  nop
    ctx->pc = 0x180e68u;
    // NOP
    // 0x180e6c: 0x0  nop
    ctx->pc = 0x180e6cu;
    // NOP
    ctx->pc = 0x180e70u;
}
