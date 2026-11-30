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

// Function: sub_001BCEE0
// Address: 0x1bcee0 - 0x1bcf40
void sub_001BCEE0_0x1bcee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCEE0_0x1bcee0");
#endif

    switch (ctx->pc) {
        case 0x1bcf14u: goto label_1bcf14;
        case 0x1bcf2cu: goto label_1bcf2c;
        default: break;
    }

    ctx->pc = 0x1bcee0u;

    // 0x1bcee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bcee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bcee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bcee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bcee8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bcee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bceec: 0x8ca30060  lw          $v1, 0x60($a1)
    ctx->pc = 0x1bceecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1bcef0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bcef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcef4: 0x8ca20058  lw          $v0, 0x58($a1)
    ctx->pc = 0x1bcef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x1bcef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bcef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcefc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1bcefcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bcf00: 0xaca20058  sw          $v0, 0x58($a1)
    ctx->pc = 0x1bcf00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 2));
    // 0x1bcf04: 0x8ca20058  lw          $v0, 0x58($a1)
    ctx->pc = 0x1bcf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x1bcf08: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1bcf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1bcf0c: 0xc06f3d0  jal         func_1BCF40
    ctx->pc = 0x1BCF0Cu;
    SET_GPR_U32(ctx, 31, 0x1BCF14u);
    ctx->pc = 0x1BCF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF0Cu;
    // 0x1bcf10: 0xaca20058  sw          $v0, 0x58($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCF40u, 0x1BCF0Cu, 0x1BCF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF14u;
label_1bcf14:
    // 0x1bcf14: 0x920201a1  lbu         $v0, 0x1A1($s0)
    ctx->pc = 0x1bcf14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 417)));
    // 0x1bcf18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCF18u;
    {
        const bool branch_taken_0x1bcf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF18u;
        // 0x1bcf1c: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf18) {
            ctx->pc = 0x1BCF2Cu;
            goto label_1bcf2c;
        }
    }
    ctx->pc = 0x1BCF20u;
    // 0x1bcf20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bcf20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf24: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BCF24u;
    SET_GPR_U32(ctx, 31, 0x1BCF2Cu);
    ctx->pc = 0x1BCF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF24u;
    // 0x1bcf28: 0x2484cbf0  addiu       $a0, $a0, -0x3410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BCF24u, 0x1BCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF2Cu;
label_1bcf2c:
    // 0x1bcf2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bcf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bcf30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bcf30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bcf34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bcf38: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF38u;
        // 0x1bcf3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCF40u;
}
