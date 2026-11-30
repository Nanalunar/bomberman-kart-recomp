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

// Function: sub_001BFC00
// Address: 0x1bfc00 - 0x1bfc70
void sub_001BFC00_0x1bfc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFC00_0x1bfc00");
#endif

    switch (ctx->pc) {
        case 0x1bfc20u: goto label_1bfc20;
        case 0x1bfc40u: goto label_1bfc40;
        case 0x1bfc50u: goto label_1bfc50;
        default: break;
    }

    ctx->pc = 0x1bfc00u;

    // 0x1bfc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bfc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bfc04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bfc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfc08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bfc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bfc0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bfc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bfc10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bfc10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc14: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1bfc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1bfc18: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1BFC18u;
    SET_GPR_U32(ctx, 31, 0x1BFC20u);
    ctx->pc = 0x1BFC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFC18u;
    // 0x1bfc1c: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1BFC18u, 0x1BFC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFC20u;
label_1bfc20:
    // 0x1bfc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bfc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc24: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x1bfc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x1bfc28: 0x260602a0  addiu       $a2, $s0, 0x2A0
    ctx->pc = 0x1bfc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 672));
    // 0x1bfc2c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1bfc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bfc30: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bfc30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc34: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1bfc34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1bfc38: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1BFC38u;
    SET_GPR_U32(ctx, 31, 0x1BFC40u);
    ctx->pc = 0x1BFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFC38u;
    // 0x1bfc3c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1BFC38u, 0x1BFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFC40u;
label_1bfc40:
    // 0x1bfc40: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bfc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bfc44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bfc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc48: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BFC48u;
    SET_GPR_U32(ctx, 31, 0x1BFC50u);
    ctx->pc = 0x1BFC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFC48u;
    // 0x1bfc4c: 0x2484f950  addiu       $a0, $a0, -0x6B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BFC48u, 0x1BFC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFC50u;
label_1bfc50:
    // 0x1bfc50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bfc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfc54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bfc54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bfc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC5Cu;
        // 0x1bfc60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFC64u;
    // 0x1bfc64: 0x0  nop
    ctx->pc = 0x1bfc64u;
    // NOP
    // 0x1bfc68: 0x0  nop
    ctx->pc = 0x1bfc68u;
    // NOP
    // 0x1bfc6c: 0x0  nop
    ctx->pc = 0x1bfc6cu;
    // NOP
    ctx->pc = 0x1bfc70u;
}
