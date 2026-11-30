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

// Function: sub_00192D40
// Address: 0x192d40 - 0x192da0
void sub_00192D40_0x192d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192D40_0x192d40");
#endif

    switch (ctx->pc) {
        case 0x192d54u: goto label_192d54;
        case 0x192d64u: goto label_192d64;
        case 0x192d6cu: goto label_192d6c;
        case 0x192d74u: goto label_192d74;
        case 0x192d80u: goto label_192d80;
        default: break;
    }

    ctx->pc = 0x192d40u;

    // 0x192d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x192d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x192d4c: 0xc0673c8  jal         func_19CF20
    ctx->pc = 0x192D4Cu;
    SET_GPR_U32(ctx, 31, 0x192D54u);
    ctx->pc = 0x192D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D4Cu;
    // 0x192d50: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CF20u, 0x192D4Cu, 0x192D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D54u;
label_192d54:
    // 0x192d54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192D54u;
    {
        const bool branch_taken_0x192d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D54u;
        // 0x192d58: 0x2604142c  addiu       $a0, $s0, 0x142C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d54) {
            ctx->pc = 0x192D64u;
            goto label_192d64;
        }
    }
    ctx->pc = 0x192D5Cu;
    // 0x192d5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x192D5Cu;
    {
        const bool branch_taken_0x192d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D5Cu;
        // 0x192d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d5c) {
            ctx->pc = 0x192D84u;
            goto label_192d84;
        }
    }
    ctx->pc = 0x192D64u;
label_192d64:
    // 0x192d64: 0xc0673e0  jal         func_19CF80
    ctx->pc = 0x192D64u;
    SET_GPR_U32(ctx, 31, 0x192D6Cu);
    ctx->pc = 0x19CF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CF80u, 0x192D64u, 0x192D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D6Cu;
label_192d6c:
    // 0x192d6c: 0xc064b68  jal         func_192DA0
    ctx->pc = 0x192D6Cu;
    SET_GPR_U32(ctx, 31, 0x192D74u);
    ctx->pc = 0x192D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D6Cu;
    // 0x192d70: 0xa38082a0  sb          $zero, -0x7D60($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935200), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DA0u, 0x192D6Cu, 0x192D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D74u;
label_192d74:
    // 0x192d74: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192d78: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192D78u;
    SET_GPR_U32(ctx, 31, 0x192D80u);
    ctx->pc = 0x192D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D78u;
    // 0x192d7c: 0x24842dd0  addiu       $a0, $a0, 0x2DD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192D78u, 0x192D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D80u;
label_192d80:
    // 0x192d80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192d84:
    // 0x192d84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192d88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x192d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x192D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D8Cu;
        // 0x192d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192D94u;
    // 0x192d94: 0x0  nop
    ctx->pc = 0x192d94u;
    // NOP
    // 0x192d98: 0x0  nop
    ctx->pc = 0x192d98u;
    // NOP
    // 0x192d9c: 0x0  nop
    ctx->pc = 0x192d9cu;
    // NOP
    ctx->pc = 0x192da0u;
}
