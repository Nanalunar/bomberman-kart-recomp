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

// Function: sub_00196B40
// Address: 0x196b40 - 0x196ba0
void sub_00196B40_0x196b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196B40_0x196b40");
#endif

    switch (ctx->pc) {
        case 0x196b50u: goto label_196b50;
        case 0x196b64u: goto label_196b64;
        case 0x196b74u: goto label_196b74;
        case 0x196b84u: goto label_196b84;
        case 0x196b8cu: goto label_196b8c;
        default: break;
    }

    ctx->pc = 0x196b40u;

    // 0x196b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x196b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x196b48: 0xc0599a4  jal         func_166690
    ctx->pc = 0x196B48u;
    SET_GPR_U32(ctx, 31, 0x196B50u);
    ctx->pc = 0x196B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B48u;
    // 0x196b4c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x196B48u, 0x196B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B50u;
label_196b50:
    // 0x196b50: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x196B50u;
    {
        const bool branch_taken_0x196b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196b50) {
            ctx->pc = 0x196B7Cu;
            goto label_196b7c;
        }
    }
    ctx->pc = 0x196B58u;
    // 0x196b58: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x196b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x196b5c: 0xc0599a4  jal         func_166690
    ctx->pc = 0x196B5Cu;
    SET_GPR_U32(ctx, 31, 0x196B64u);
    ctx->pc = 0x196B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B5Cu;
    // 0x196b60: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x196B5Cu, 0x196B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B64u;
label_196b64:
    // 0x196b64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x196B64u;
    {
        const bool branch_taken_0x196b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196b64) {
            ctx->pc = 0x196B7Cu;
            goto label_196b7c;
        }
    }
    ctx->pc = 0x196B6Cu;
    // 0x196b6c: 0xc065c98  jal         func_197260
    ctx->pc = 0x196B6Cu;
    SET_GPR_U32(ctx, 31, 0x196B74u);
    ctx->pc = 0x197260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197260u, 0x196B6Cu, 0x196B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B74u;
label_196b74:
    // 0x196b74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x196B74u;
    {
        const bool branch_taken_0x196b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x196B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B74u;
        // 0x196b78: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196b74) {
            ctx->pc = 0x196B84u;
            goto label_196b84;
        }
    }
    ctx->pc = 0x196B7Cu;
label_196b7c:
    // 0x196b7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x196B7Cu;
    {
        const bool branch_taken_0x196b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B7Cu;
        // 0x196b80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196b7c) {
            ctx->pc = 0x196B90u;
            goto label_196b90;
        }
    }
    ctx->pc = 0x196B84u;
label_196b84:
    // 0x196b84: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x196B84u;
    SET_GPR_U32(ctx, 31, 0x196B8Cu);
    ctx->pc = 0x196B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B84u;
    // 0x196b88: 0x24846ba0  addiu       $a0, $a0, 0x6BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x196B84u, 0x196B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B8Cu;
label_196b8c:
    // 0x196b8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x196b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196b90:
    // 0x196b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196b94: 0x3e00008  jr          $ra
    ctx->pc = 0x196B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B94u;
        // 0x196b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196B9Cu;
    // 0x196b9c: 0x0  nop
    ctx->pc = 0x196b9cu;
    // NOP
    ctx->pc = 0x196ba0u;
}
