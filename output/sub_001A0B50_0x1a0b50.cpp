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

// Function: sub_001A0B50
// Address: 0x1a0b50 - 0x1a0b90
void sub_001A0B50_0x1a0b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0B50_0x1a0b50");
#endif

    switch (ctx->pc) {
        case 0x1a0b68u: goto label_1a0b68;
        case 0x1a0b78u: goto label_1a0b78;
        case 0x1a0b80u: goto label_1a0b80;
        default: break;
    }

    ctx->pc = 0x1a0b50u;

    // 0x1a0b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0b54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0b58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0b5c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a0b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a0b60: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A0B60u;
    SET_GPR_U32(ctx, 31, 0x1A0B68u);
    ctx->pc = 0x1A0B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0B60u;
    // 0x1a0b64: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A0B60u, 0x1A0B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B68u;
label_1a0b68:
    // 0x1a0b68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0B68u;
    {
        const bool branch_taken_0x1a0b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0b68) {
            ctx->pc = 0x1A0B78u;
            goto label_1a0b78;
        }
    }
    ctx->pc = 0x1A0B70u;
    // 0x1a0b70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0B70u;
    {
        const bool branch_taken_0x1a0b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0B70u;
        // 0x1a0b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0b70) {
            ctx->pc = 0x1A0B80u;
            goto label_1a0b80;
        }
    }
    ctx->pc = 0x1A0B78u;
label_1a0b78:
    // 0x1a0b78: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A0B78u;
    SET_GPR_U32(ctx, 31, 0x1A0B80u);
    ctx->pc = 0x1A0B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0B78u;
    // 0x1a0b7c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A0B78u, 0x1A0B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B80u;
label_1a0b80:
    // 0x1a0b80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0b84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0b88: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0B88u;
        // 0x1a0b8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0B90u;
}
