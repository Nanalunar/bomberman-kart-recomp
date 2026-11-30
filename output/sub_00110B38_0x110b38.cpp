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

// Function: sub_00110B38
// Address: 0x110b38 - 0x110ba0
void sub_00110B38_0x110b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110B38_0x110b38");
#endif

    switch (ctx->pc) {
        case 0x110b58u: goto label_110b58;
        case 0x110b68u: goto label_110b68;
        case 0x110b84u: goto label_110b84;
        case 0x110b8cu: goto label_110b8c;
        default: break;
    }

    ctx->pc = 0x110b38u;

    // 0x110b38: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x110b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x110b3c: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x110b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x110b40: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x110b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x110b44: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x110b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x110b48: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x110b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x110b4c: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x110b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x110b50: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x110B50u;
    SET_GPR_U32(ctx, 31, 0x110B58u);
    ctx->pc = 0x110B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110B50u;
    // 0x110b54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x110B50u, 0x110B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B58u;
label_110b58:
    // 0x110b58: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x110b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x110b5c: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x110b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x110b60: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x110B60u;
    SET_GPR_U32(ctx, 31, 0x110B68u);
    ctx->pc = 0x110B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110B60u;
    // 0x110b64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x110B60u, 0x110B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B68u;
label_110b68:
    // 0x110b68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x110b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110b6c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x110b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x110b70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x110b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110b74: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x110b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x110b78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x110b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x110b7c: 0xc044220  jal         func_110880
    ctx->pc = 0x110B7Cu;
    SET_GPR_U32(ctx, 31, 0x110B84u);
    ctx->pc = 0x110B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110B7Cu;
    // 0x110b80: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110880u, 0x110B7Cu, 0x110B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B84u;
label_110b84:
    // 0x110b84: 0xc0441ba  jal         func_1106E8
    ctx->pc = 0x110B84u;
    SET_GPR_U32(ctx, 31, 0x110B8Cu);
    ctx->pc = 0x110B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110B84u;
    // 0x110b88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106E8u, 0x110B84u, 0x110B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B8Cu;
label_110b8c:
    // 0x110b8c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x110b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x110b90: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x110b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x110b94: 0x3e00008  jr          $ra
    ctx->pc = 0x110B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B94u;
        // 0x110b98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B9Cu;
    // 0x110b9c: 0x0  nop
    ctx->pc = 0x110b9cu;
    // NOP
    ctx->pc = 0x110ba0u;
}
