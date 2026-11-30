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

// Function: sub_001BFEF0
// Address: 0x1bfef0 - 0x1bff60
void sub_001BFEF0_0x1bfef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFEF0_0x1bfef0");
#endif

    switch (ctx->pc) {
        case 0x1bff08u: goto label_1bff08;
        case 0x1bff14u: goto label_1bff14;
        case 0x1bff20u: goto label_1bff20;
        case 0x1bff40u: goto label_1bff40;
        default: break;
    }

    ctx->pc = 0x1bfef0u;

    // 0x1bfef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bfef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bfef4: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x1bfef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1bfef8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bfef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bfefc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bfefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bff00: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1BFF00u;
    SET_GPR_U32(ctx, 31, 0x1BFF08u);
    ctx->pc = 0x1BFF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF00u;
    // 0x1bff04: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1BFF00u, 0x1BFF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF08u;
label_1bff08:
    // 0x1bff08: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1bff08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1bff0c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1BFF0Cu;
    SET_GPR_U32(ctx, 31, 0x1BFF14u);
    ctx->pc = 0x1BFF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF0Cu;
    // 0x1bff10: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1BFF0Cu, 0x1BFF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF14u;
label_1bff14:
    // 0x1bff14: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1bff14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1bff18: 0xc046112  jal         func_118448
    ctx->pc = 0x1BFF18u;
    SET_GPR_U32(ctx, 31, 0x1BFF20u);
    ctx->pc = 0x1BFF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF18u;
    // 0x1bff1c: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1BFF18u, 0x1BFF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF20u;
label_1bff20:
    // 0x1bff20: 0x8e0202ec  lw          $v0, 0x2EC($s0)
    ctx->pc = 0x1bff20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1bff24: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bff24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bff28: 0x2484ff60  addiu       $a0, $a0, -0xA0
    ctx->pc = 0x1bff28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967136));
    // 0x1bff2c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1bff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x1bff30: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x1bff30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x1bff34: 0x8e0202f0  lw          $v0, 0x2F0($s0)
    ctx->pc = 0x1bff34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1bff38: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BFF38u;
    SET_GPR_U32(ctx, 31, 0x1BFF40u);
    ctx->pc = 0x1BFF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF38u;
    // 0x1bff3c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BFF38u, 0x1BFF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF40u;
label_1bff40:
    // 0x1bff40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bff40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bff44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bff44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bff48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bff4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF4Cu;
        // 0x1bff50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFF54u;
    // 0x1bff54: 0x0  nop
    ctx->pc = 0x1bff54u;
    // NOP
    // 0x1bff58: 0x0  nop
    ctx->pc = 0x1bff58u;
    // NOP
    // 0x1bff5c: 0x0  nop
    ctx->pc = 0x1bff5cu;
    // NOP
    ctx->pc = 0x1bff60u;
}
