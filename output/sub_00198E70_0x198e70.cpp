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

// Function: sub_00198E70
// Address: 0x198e70 - 0x198ea0
void sub_00198E70_0x198e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198E70_0x198e70");
#endif

    switch (ctx->pc) {
        case 0x198e84u: goto label_198e84;
        case 0x198e8cu: goto label_198e8c;
        default: break;
    }

    ctx->pc = 0x198e70u;

    // 0x198e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198e74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198e78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x198e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x198e7c: 0xc0663a8  jal         func_198EA0
    ctx->pc = 0x198E7Cu;
    SET_GPR_U32(ctx, 31, 0x198E84u);
    ctx->pc = 0x198E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198E7Cu;
    // 0x198e80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198EA0u, 0x198E7Cu, 0x198E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198E84u;
label_198e84:
    // 0x198e84: 0xc0500e0  jal         func_140380
    ctx->pc = 0x198E84u;
    SET_GPR_U32(ctx, 31, 0x198E8Cu);
    ctx->pc = 0x198E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198E84u;
    // 0x198e88: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x198E84u, 0x198E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198E8Cu;
label_198e8c:
    // 0x198e8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198e90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x198e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198e94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x198e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198e98: 0x3e00008  jr          $ra
    ctx->pc = 0x198E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E98u;
        // 0x198e9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198EA0u;
}
