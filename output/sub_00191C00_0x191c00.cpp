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

// Function: sub_00191C00
// Address: 0x191c00 - 0x191c60
void sub_00191C00_0x191c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191C00_0x191c00");
#endif

    switch (ctx->pc) {
        case 0x191c14u: goto label_191c14;
        case 0x191c3cu: goto label_191c3c;
        default: break;
    }

    ctx->pc = 0x191c00u;

    // 0x191c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191c04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191c08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x191c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x191c0c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x191C0Cu;
    SET_GPR_U32(ctx, 31, 0x191C14u);
    ctx->pc = 0x191C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C0Cu;
    // 0x191c10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x191C0Cu, 0x191C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C14u;
label_191c14:
    // 0x191c14: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x191c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x191c18: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x191C18u;
    {
        const bool branch_taken_0x191c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x191C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C18u;
        // 0x191c1c: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c18) {
            ctx->pc = 0x191C48u;
            goto label_191c48;
        }
    }
    ctx->pc = 0x191C20u;
    // 0x191c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x191c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191c24: 0x24841c60  addiu       $a0, $a0, 0x1C60
    ctx->pc = 0x191c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7264));
    // 0x191c28: 0x240600b0  addiu       $a2, $zero, 0xB0
    ctx->pc = 0x191c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x191c2c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x191c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x191c30: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x191c30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x191c34: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x191C34u;
    SET_GPR_U32(ctx, 31, 0x191C3Cu);
    ctx->pc = 0x191C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C34u;
    // 0x191c38: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x191C34u, 0x191C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C3Cu;
label_191c3c:
    // 0x191c3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x191C3Cu;
    {
        const bool branch_taken_0x191c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191c3c) {
            ctx->pc = 0x191C48u;
            goto label_191c48;
        }
    }
    ctx->pc = 0x191C44u;
    // 0x191c44: 0xac500084  sw          $s0, 0x84($v0)
    ctx->pc = 0x191c44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 16));
label_191c48:
    // 0x191c48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191c4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x191c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191c50: 0x3e00008  jr          $ra
    ctx->pc = 0x191C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C50u;
        // 0x191c54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191C58u;
    // 0x191c58: 0x0  nop
    ctx->pc = 0x191c58u;
    // NOP
    // 0x191c5c: 0x0  nop
    ctx->pc = 0x191c5cu;
    // NOP
    ctx->pc = 0x191c60u;
}
