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

// Function: sub_001D3B20
// Address: 0x1d3b20 - 0x1d3bc0
void sub_001D3B20_0x1d3b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3B20_0x1d3b20");
#endif

    switch (ctx->pc) {
        case 0x1d3b30u: goto label_1d3b30;
        case 0x1d3b38u: goto label_1d3b38;
        case 0x1d3b4cu: goto label_1d3b4c;
        case 0x1d3b54u: goto label_1d3b54;
        case 0x1d3b68u: goto label_1d3b68;
        case 0x1d3b70u: goto label_1d3b70;
        case 0x1d3b84u: goto label_1d3b84;
        case 0x1d3b8cu: goto label_1d3b8c;
        case 0x1d3ba0u: goto label_1d3ba0;
        case 0x1d3ba8u: goto label_1d3ba8;
        default: break;
    }

    ctx->pc = 0x1d3b20u;

    // 0x1d3b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d3b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d3b24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d3b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d3b28: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3B28u;
    SET_GPR_U32(ctx, 31, 0x1D3B30u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3B28u, 0x1D3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B30u;
label_1d3b30:
    // 0x1d3b30: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3B30u;
    SET_GPR_U32(ctx, 31, 0x1D3B38u);
    ctx->pc = 0x1D3B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B30u;
    // 0x1d3b34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3B30u, 0x1D3B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B38u;
label_1d3b38:
    // 0x1d3b38: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d3b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d3b3c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D3B3Cu;
    {
        const bool branch_taken_0x1d3b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3b3c) {
            ctx->pc = 0x1D3B98u;
            goto label_1d3b98;
        }
    }
    ctx->pc = 0x1D3B44u;
    // 0x1d3b44: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3B44u;
    SET_GPR_U32(ctx, 31, 0x1D3B4Cu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3B44u, 0x1D3B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B4Cu;
label_1d3b4c:
    // 0x1d3b4c: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3B4Cu;
    SET_GPR_U32(ctx, 31, 0x1D3B54u);
    ctx->pc = 0x1D3B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B4Cu;
    // 0x1d3b50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3B4Cu, 0x1D3B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B54u;
label_1d3b54:
    // 0x1d3b54: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d3b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3b58: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1D3B58u;
    {
        const bool branch_taken_0x1d3b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3b58) {
            ctx->pc = 0x1D3B98u;
            goto label_1d3b98;
        }
    }
    ctx->pc = 0x1D3B60u;
    // 0x1d3b60: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3B60u;
    SET_GPR_U32(ctx, 31, 0x1D3B68u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3B60u, 0x1D3B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B68u;
label_1d3b68:
    // 0x1d3b68: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3B68u;
    SET_GPR_U32(ctx, 31, 0x1D3B70u);
    ctx->pc = 0x1D3B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B68u;
    // 0x1d3b6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3B68u, 0x1D3B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B70u;
label_1d3b70:
    // 0x1d3b70: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1d3b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d3b74: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3B74u;
    {
        const bool branch_taken_0x1d3b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3b74) {
            ctx->pc = 0x1D3B98u;
            goto label_1d3b98;
        }
    }
    ctx->pc = 0x1D3B7Cu;
    // 0x1d3b7c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3B7Cu;
    SET_GPR_U32(ctx, 31, 0x1D3B84u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3B7Cu, 0x1D3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B84u;
label_1d3b84:
    // 0x1d3b84: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3B84u;
    SET_GPR_U32(ctx, 31, 0x1D3B8Cu);
    ctx->pc = 0x1D3B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B84u;
    // 0x1d3b88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3B84u, 0x1D3B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B8Cu;
label_1d3b8c:
    // 0x1d3b8c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d3b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d3b90: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3B90u;
    {
        const bool branch_taken_0x1d3b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d3b90) {
            ctx->pc = 0x1D3BA0u;
            goto label_1d3ba0;
        }
    }
    ctx->pc = 0x1D3B98u;
label_1d3b98:
    // 0x1d3b98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3B98u;
    {
        const bool branch_taken_0x1d3b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B98u;
        // 0x1d3b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b98) {
            ctx->pc = 0x1D3BACu;
            goto label_1d3bac;
        }
    }
    ctx->pc = 0x1D3BA0u;
label_1d3ba0:
    // 0x1d3ba0: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1D3BA0u;
    SET_GPR_U32(ctx, 31, 0x1D3BA8u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1D3BA0u, 0x1D3BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3BA8u;
label_1d3ba8:
    // 0x1d3ba8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1d3ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1d3bac:
    // 0x1d3bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d3bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BB0u;
        // 0x1d3bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3BB8u;
    // 0x1d3bb8: 0x0  nop
    ctx->pc = 0x1d3bb8u;
    // NOP
    // 0x1d3bbc: 0x0  nop
    ctx->pc = 0x1d3bbcu;
    // NOP
    ctx->pc = 0x1d3bc0u;
}
