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

// Function: sub_0010AC10
// Address: 0x10ac10 - 0x10ac78
void sub_0010AC10_0x10ac10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AC10_0x10ac10");
#endif

    switch (ctx->pc) {
        case 0x10ac24u: goto label_10ac24;
        case 0x10ac48u: goto label_10ac48;
        case 0x10ac50u: goto label_10ac50;
        case 0x10ac58u: goto label_10ac58;
        default: break;
    }

    ctx->pc = 0x10ac10u;

    // 0x10ac10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10ac10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10ac14: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10ac14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10ac18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10ac18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10ac1c: 0xc040754  jal         func_101D50
    ctx->pc = 0x10AC1Cu;
    SET_GPR_U32(ctx, 31, 0x10AC24u);
    ctx->pc = 0x10AC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC1Cu;
    // 0x10ac20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D50u, 0x10AC1Cu, 0x10AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC24u;
label_10ac24:
    // 0x10ac24: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x10ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ac28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10ac2c: 0x34421fff  ori         $v0, $v0, 0x1FFF
    ctx->pc = 0x10ac2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8191);
    // 0x10ac30: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x10ac30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x10ac34: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x10ac34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x10ac38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10ac38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ac3c: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x10ac3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x10ac40: 0xc040750  jal         func_101D40
    ctx->pc = 0x10AC40u;
    SET_GPR_U32(ctx, 31, 0x10AC48u);
    ctx->pc = 0x10AC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC40u;
    // 0x10ac44: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D40u, 0x10AC40u, 0x10AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC48u;
label_10ac48:
    // 0x10ac48: 0xc040754  jal         func_101D50
    ctx->pc = 0x10AC48u;
    SET_GPR_U32(ctx, 31, 0x10AC50u);
    ctx->pc = 0x10AC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC48u;
    // 0x10ac4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D50u, 0x10AC48u, 0x10AC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC50u;
label_10ac50:
    // 0x10ac50: 0xc040750  jal         func_101D40
    ctx->pc = 0x10AC50u;
    SET_GPR_U32(ctx, 31, 0x10AC58u);
    ctx->pc = 0x10AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC50u;
    // 0x10ac54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D40u, 0x10AC50u, 0x10AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC58u;
label_10ac58:
    // 0x10ac58: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x10ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x10ac5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10ac5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ac60: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x10ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x10ac64: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10ac64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ac68: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x10ac68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x10ac6c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x10ac6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x10ac70: 0x3e00008  jr          $ra
    ctx->pc = 0x10AC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC70u;
        // 0x10ac74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AC78u;
}
