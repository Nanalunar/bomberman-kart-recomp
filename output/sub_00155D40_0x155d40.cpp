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

// Function: sub_00155D40
// Address: 0x155d40 - 0x155da0
void sub_00155D40_0x155d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155D40_0x155d40");
#endif

    switch (ctx->pc) {
        case 0x155d58u: goto label_155d58;
        case 0x155d60u: goto label_155d60;
        case 0x155d68u: goto label_155d68;
        case 0x155d70u: goto label_155d70;
        case 0x155d78u: goto label_155d78;
        case 0x155d80u: goto label_155d80;
        default: break;
    }

    ctx->pc = 0x155d40u;

    // 0x155d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x155d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x155d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x155d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x155d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x155d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x155d4c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x155d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x155d50: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x155D50u;
    SET_GPR_U32(ctx, 31, 0x155D58u);
    ctx->pc = 0x155D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D50u;
    // 0x155d54: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x155D50u, 0x155D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D58u;
label_155d58:
    // 0x155d58: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x155D58u;
    SET_GPR_U32(ctx, 31, 0x155D60u);
    ctx->pc = 0x155D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D58u;
    // 0x155d5c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x155D58u, 0x155D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D60u;
label_155d60:
    // 0x155d60: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x155D60u;
    SET_GPR_U32(ctx, 31, 0x155D68u);
    ctx->pc = 0x155D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D60u;
    // 0x155d64: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x155D60u, 0x155D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D68u;
label_155d68:
    // 0x155d68: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x155D68u;
    SET_GPR_U32(ctx, 31, 0x155D70u);
    ctx->pc = 0x155D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D68u;
    // 0x155d6c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x155D68u, 0x155D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D70u;
label_155d70:
    // 0x155d70: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x155D70u;
    SET_GPR_U32(ctx, 31, 0x155D78u);
    ctx->pc = 0x155D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D70u;
    // 0x155d74: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x155D70u, 0x155D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D78u;
label_155d78:
    // 0x155d78: 0xc0500e0  jal         func_140380
    ctx->pc = 0x155D78u;
    SET_GPR_U32(ctx, 31, 0x155D80u);
    ctx->pc = 0x155D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D78u;
    // 0x155d7c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x155D78u, 0x155D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D80u;
label_155d80:
    // 0x155d80: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x155d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x155d84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x155d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x155d88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x155d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155d8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x155d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155d90: 0x3e00008  jr          $ra
    ctx->pc = 0x155D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155D90u;
        // 0x155d94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155D98u;
    // 0x155d98: 0x0  nop
    ctx->pc = 0x155d98u;
    // NOP
    // 0x155d9c: 0x0  nop
    ctx->pc = 0x155d9cu;
    // NOP
    ctx->pc = 0x155da0u;
}
