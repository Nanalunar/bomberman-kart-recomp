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

// Function: sub_0013EAD0
// Address: 0x13ead0 - 0x13eb60
void sub_0013EAD0_0x13ead0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EAD0_0x13ead0");
#endif

    switch (ctx->pc) {
        case 0x13eae0u: goto label_13eae0;
        case 0x13eaf4u: goto label_13eaf4;
        case 0x13eb08u: goto label_13eb08;
        case 0x13eb10u: goto label_13eb10;
        case 0x13eb1cu: goto label_13eb1c;
        case 0x13eb24u: goto label_13eb24;
        case 0x13eb2cu: goto label_13eb2c;
        case 0x13eb34u: goto label_13eb34;
        case 0x13eb3cu: goto label_13eb3c;
        case 0x13eb48u: goto label_13eb48;
        default: break;
    }

    ctx->pc = 0x13ead0u;

    // 0x13ead0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ead0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ead4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ead4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ead8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13EAD8u;
    SET_GPR_U32(ctx, 31, 0x13EAE0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13EAD8u, 0x13EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EAE0u;
label_13eae0:
    // 0x13eae0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13eae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13eae4: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x13EAE4u;
    {
        const bool branch_taken_0x13eae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EAE4u;
        // 0x13eae8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eae4) {
            ctx->pc = 0x13EB14u;
            goto label_13eb14;
        }
    }
    ctx->pc = 0x13EAECu;
    // 0x13eaec: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13EAECu;
    SET_GPR_U32(ctx, 31, 0x13EAF4u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13EAECu, 0x13EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EAF4u;
label_13eaf4:
    // 0x13eaf4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x13eaf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x13eaf8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x13EAF8u;
    {
        const bool branch_taken_0x13eaf8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EAF8u;
        // 0x13eafc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eaf8) {
            ctx->pc = 0x13EB10u;
            goto label_13eb10;
        }
    }
    ctx->pc = 0x13EB00u;
    // 0x13eb00: 0xc051bfc  jal         func_146FF0
    ctx->pc = 0x13EB00u;
    SET_GPR_U32(ctx, 31, 0x13EB08u);
    ctx->pc = 0x146FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FF0u, 0x13EB00u, 0x13EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB08u;
label_13eb08:
    // 0x13eb08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13EB08u;
    {
        const bool branch_taken_0x13eb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13eb08) {
            ctx->pc = 0x13EB1Cu;
            goto label_13eb1c;
        }
    }
    ctx->pc = 0x13EB10u;
label_13eb10:
    // 0x13eb10: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x13eb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13eb14:
    // 0x13eb14: 0xc051bfc  jal         func_146FF0
    ctx->pc = 0x13EB14u;
    SET_GPR_U32(ctx, 31, 0x13EB1Cu);
    ctx->pc = 0x146FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FF0u, 0x13EB14u, 0x13EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB1Cu;
label_13eb1c:
    // 0x13eb1c: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x13EB1Cu;
    SET_GPR_U32(ctx, 31, 0x13EB24u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x13EB1Cu, 0x13EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB24u;
label_13eb24:
    // 0x13eb24: 0xc05713c  jal         func_15C4F0
    ctx->pc = 0x13EB24u;
    SET_GPR_U32(ctx, 31, 0x13EB2Cu);
    ctx->pc = 0x15C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4F0u, 0x13EB24u, 0x13EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB2Cu;
label_13eb2c:
    // 0x13eb2c: 0xc052e38  jal         func_14B8E0
    ctx->pc = 0x13EB2Cu;
    SET_GPR_U32(ctx, 31, 0x13EB34u);
    ctx->pc = 0x14B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8E0u, 0x13EB2Cu, 0x13EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB34u;
label_13eb34:
    // 0x13eb34: 0xc05d878  jal         func_1761E0
    ctx->pc = 0x13EB34u;
    SET_GPR_U32(ctx, 31, 0x13EB3Cu);
    ctx->pc = 0x1761E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1761E0u, 0x13EB34u, 0x13EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB3Cu;
label_13eb3c:
    // 0x13eb3c: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13eb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13eb40: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x13EB40u;
    SET_GPR_U32(ctx, 31, 0x13EB48u);
    ctx->pc = 0x13EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EB40u;
    // 0x13eb44: 0x2484ec80  addiu       $a0, $a0, -0x1380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x13EB40u, 0x13EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB48u;
label_13eb48:
    // 0x13eb48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13eb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13eb4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13eb4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eb50: 0x3e00008  jr          $ra
    ctx->pc = 0x13EB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EB50u;
        // 0x13eb54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EB58u;
    // 0x13eb58: 0x0  nop
    ctx->pc = 0x13eb58u;
    // NOP
    // 0x13eb5c: 0x0  nop
    ctx->pc = 0x13eb5cu;
    // NOP
    ctx->pc = 0x13eb60u;
}
