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

// Function: sub_001E4C40
// Address: 0x1e4c40 - 0x1e4ca0
void sub_001E4C40_0x1e4c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4C40_0x1e4c40");
#endif

    switch (ctx->pc) {
        case 0x1e4c54u: goto label_1e4c54;
        case 0x1e4c74u: goto label_1e4c74;
        case 0x1e4c7cu: goto label_1e4c7c;
        case 0x1e4c84u: goto label_1e4c84;
        default: break;
    }

    ctx->pc = 0x1e4c40u;

    // 0x1e4c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4c48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e4c4c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E4C4Cu;
    SET_GPR_U32(ctx, 31, 0x1E4C54u);
    ctx->pc = 0x1E4C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C4Cu;
    // 0x1e4c50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E4C4Cu, 0x1E4C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C54u;
label_1e4c54:
    // 0x1e4c54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e4c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4c58: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4C58u;
    {
        const bool branch_taken_0x1e4c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E4C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C58u;
        // 0x1e4c5c: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c58) {
            ctx->pc = 0x1E4C84u;
            goto label_1e4c84;
        }
    }
    ctx->pc = 0x1E4C60u;
    // 0x1e4c60: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e4c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e4c64: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4C64u;
    {
        const bool branch_taken_0x1e4c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C64u;
        // 0x1e4c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c64) {
            ctx->pc = 0x1E4C74u;
            goto label_1e4c74;
        }
    }
    ctx->pc = 0x1E4C6Cu;
    // 0x1e4c6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4C6Cu;
    {
        const bool branch_taken_0x1e4c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C6Cu;
        // 0x1e4c70: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c6c) {
            ctx->pc = 0x1E4C8Cu;
            goto label_1e4c8c;
        }
    }
    ctx->pc = 0x1E4C74u;
label_1e4c74:
    // 0x1e4c74: 0xc07a20c  jal         func_1E8830
    ctx->pc = 0x1E4C74u;
    SET_GPR_U32(ctx, 31, 0x1E4C7Cu);
    ctx->pc = 0x1E8830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8830u, 0x1E4C74u, 0x1E4C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C7Cu;
label_1e4c7c:
    // 0x1e4c7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4C7Cu;
    {
        const bool branch_taken_0x1e4c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c7c) {
            ctx->pc = 0x1E4C88u;
            goto label_1e4c88;
        }
    }
    ctx->pc = 0x1E4C84u;
label_1e4c84:
    // 0x1e4c84: 0xa0301fd8  sb          $s0, 0x1FD8($at)
    ctx->pc = 0x1e4c84u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 8152), (uint8_t)GPR_U32(ctx, 16));
label_1e4c88:
    // 0x1e4c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e4c8c:
    // 0x1e4c8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4c90: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C90u;
        // 0x1e4c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4C98u;
    // 0x1e4c98: 0x0  nop
    ctx->pc = 0x1e4c98u;
    // NOP
    // 0x1e4c9c: 0x0  nop
    ctx->pc = 0x1e4c9cu;
    // NOP
    ctx->pc = 0x1e4ca0u;
}
