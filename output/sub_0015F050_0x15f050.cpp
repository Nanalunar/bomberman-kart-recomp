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

// Function: sub_0015F050
// Address: 0x15f050 - 0x15f0a0
void sub_0015F050_0x15f050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F050_0x15f050");
#endif

    switch (ctx->pc) {
        case 0x15f064u: goto label_15f064;
        case 0x15f06cu: goto label_15f06c;
        case 0x15f074u: goto label_15f074;
        case 0x15f07cu: goto label_15f07c;
        case 0x15f084u: goto label_15f084;
        default: break;
    }

    ctx->pc = 0x15f050u;

    // 0x15f050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f058: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15f058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15f05c: 0xc052e38  jal         func_14B8E0
    ctx->pc = 0x15F05Cu;
    SET_GPR_U32(ctx, 31, 0x15F064u);
    ctx->pc = 0x15F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F05Cu;
    // 0x15f060: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8E0u, 0x15F05Cu, 0x15F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F064u;
label_15f064:
    // 0x15f064: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x15F064u;
    SET_GPR_U32(ctx, 31, 0x15F06Cu);
    ctx->pc = 0x15F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F064u;
    // 0x15f068: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x15F064u, 0x15F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F06Cu;
label_15f06c:
    // 0x15f06c: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x15F06Cu;
    SET_GPR_U32(ctx, 31, 0x15F074u);
    ctx->pc = 0x15F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F06Cu;
    // 0x15f070: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x15F06Cu, 0x15F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F074u;
label_15f074:
    // 0x15f074: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x15F074u;
    SET_GPR_U32(ctx, 31, 0x15F07Cu);
    ctx->pc = 0x15F078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F074u;
    // 0x15f078: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x15F074u, 0x15F07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F07Cu;
label_15f07c:
    // 0x15f07c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x15F07Cu;
    SET_GPR_U32(ctx, 31, 0x15F084u);
    ctx->pc = 0x15F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F07Cu;
    // 0x15f080: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x15F07Cu, 0x15F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F084u;
label_15f084:
    // 0x15f084: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x15f084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x15f088: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f090: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f094: 0x3e00008  jr          $ra
    ctx->pc = 0x15F094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F094u;
        // 0x15f098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F09Cu;
    // 0x15f09c: 0x0  nop
    ctx->pc = 0x15f09cu;
    // NOP
    ctx->pc = 0x15f0a0u;
}
