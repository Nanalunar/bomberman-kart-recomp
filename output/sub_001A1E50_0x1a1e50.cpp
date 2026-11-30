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

// Function: sub_001A1E50
// Address: 0x1a1e50 - 0x1a1e90
void sub_001A1E50_0x1a1e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1E50_0x1a1e50");
#endif

    switch (ctx->pc) {
        case 0x1a1e68u: goto label_1a1e68;
        case 0x1a1e80u: goto label_1a1e80;
        default: break;
    }

    ctx->pc = 0x1a1e50u;

    // 0x1a1e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1e54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1e58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1e5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e60: 0xc059914  jal         func_166450
    ctx->pc = 0x1A1E60u;
    SET_GPR_U32(ctx, 31, 0x1A1E68u);
    ctx->pc = 0x1A1E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E60u;
    // 0x1a1e64: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1A1E60u, 0x1A1E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E68u;
label_1a1e68:
    // 0x1a1e68: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a1e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a1e6c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1a1e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a1e70: 0x24420b20  addiu       $v0, $v0, 0xB20
    ctx->pc = 0x1a1e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2848));
    // 0x1a1e74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a1e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a1e78: 0xc059914  jal         func_166450
    ctx->pc = 0x1A1E78u;
    SET_GPR_U32(ctx, 31, 0x1A1E80u);
    ctx->pc = 0x1A1E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E78u;
    // 0x1a1e7c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1A1E78u, 0x1A1E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E80u;
label_1a1e80:
    // 0x1a1e80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1e84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1e88: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E88u;
        // 0x1a1e8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1E90u;
}
