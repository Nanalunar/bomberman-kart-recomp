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

// Function: sub_001A8A20
// Address: 0x1a8a20 - 0x1a8aa0
void sub_001A8A20_0x1a8a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8A20_0x1a8a20");
#endif

    switch (ctx->pc) {
        case 0x1a8a38u: goto label_1a8a38;
        case 0x1a8a40u: goto label_1a8a40;
        case 0x1a8a48u: goto label_1a8a48;
        case 0x1a8a50u: goto label_1a8a50;
        case 0x1a8a74u: goto label_1a8a74;
        default: break;
    }

    ctx->pc = 0x1a8a20u;

    // 0x1a8a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a8a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a8a24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a8a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a8a28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a8a2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a8a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8a30: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1A8A30u;
    SET_GPR_U32(ctx, 31, 0x1A8A38u);
    ctx->pc = 0x1A8A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8A30u;
    // 0x1a8a34: 0x3c04006d  lui         $a0, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)109 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1A8A30u, 0x1A8A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A38u;
label_1a8a38:
    // 0x1a8a38: 0xc059914  jal         func_166450
    ctx->pc = 0x1A8A38u;
    SET_GPR_U32(ctx, 31, 0x1A8A40u);
    ctx->pc = 0x1A8A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8A38u;
    // 0x1a8a3c: 0x3c04006c  lui         $a0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1A8A38u, 0x1A8A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A40u;
label_1a8a40:
    // 0x1a8a40: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1A8A40u;
    SET_GPR_U32(ctx, 31, 0x1A8A48u);
    ctx->pc = 0x1A8A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8A40u;
    // 0x1a8a44: 0x3c041008  lui         $a0, 0x1008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4104 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1A8A40u, 0x1A8A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A48u;
label_1a8a48:
    // 0x1a8a48: 0xc059914  jal         func_166450
    ctx->pc = 0x1A8A48u;
    SET_GPR_U32(ctx, 31, 0x1A8A50u);
    ctx->pc = 0x1A8A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8A48u;
    // 0x1a8a4c: 0x3c041009  lui         $a0, 0x1009 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4105 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1A8A48u, 0x1A8A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A50u;
label_1a8a50:
    // 0x1a8a50: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1a8a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1a8a54: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1a8a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1a8a58: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x1a8a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x1a8a5c: 0x24848ae0  addiu       $a0, $a0, -0x7520
    ctx->pc = 0x1a8a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937312));
    // 0x1a8a60: 0x24a58aa0  addiu       $a1, $a1, -0x7560
    ctx->pc = 0x1a8a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937248));
    // 0x1a8a64: 0x34078001  ori         $a3, $zero, 0x8001
    ctx->pc = 0x1a8a64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1a8a68: 0x3446d3b0  ori         $a2, $v0, 0xD3B0
    ctx->pc = 0x1a8a68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54192);
    // 0x1a8a6c: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1A8A6Cu;
    SET_GPR_U32(ctx, 31, 0x1A8A74u);
    ctx->pc = 0x1A8A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8A6Cu;
    // 0x1a8a70: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1A8A6Cu, 0x1A8A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A74u;
label_1a8a74:
    // 0x1a8a74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8A74u;
    {
        const bool branch_taken_0x1a8a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8a74) {
            ctx->pc = 0x1A8A88u;
            goto label_1a8a88;
        }
    }
    ctx->pc = 0x1A8A7Cu;
    // 0x1a8a7c: 0xac50130c  sw          $s0, 0x130C($v0)
    ctx->pc = 0x1a8a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4876), GPR_U32(ctx, 16));
    // 0x1a8a80: 0xac401310  sw          $zero, 0x1310($v0)
    ctx->pc = 0x1a8a80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4880), GPR_U32(ctx, 0));
    // 0x1a8a84: 0xac401318  sw          $zero, 0x1318($v0)
    ctx->pc = 0x1a8a84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4888), GPR_U32(ctx, 0));
label_1a8a88:
    // 0x1a8a88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a8a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8a8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a8a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8a90: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A90u;
        // 0x1a8a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8A98u;
    // 0x1a8a98: 0x0  nop
    ctx->pc = 0x1a8a98u;
    // NOP
    // 0x1a8a9c: 0x0  nop
    ctx->pc = 0x1a8a9cu;
    // NOP
    ctx->pc = 0x1a8aa0u;
}
