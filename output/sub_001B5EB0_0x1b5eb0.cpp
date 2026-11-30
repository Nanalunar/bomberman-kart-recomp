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

// Function: sub_001B5EB0
// Address: 0x1b5eb0 - 0x1b5f30
void sub_001B5EB0_0x1b5eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5EB0_0x1b5eb0");
#endif

    switch (ctx->pc) {
        case 0x1b5f00u: goto label_1b5f00;
        default: break;
    }

    ctx->pc = 0x1b5eb0u;

    // 0x1b5eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b5eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b5eb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b5eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b5eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5ebc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5ec0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b5ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ec4: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B5EC4u;
    {
        const bool branch_taken_0x1b5ec4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EC4u;
        // 0x1b5ec8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ec4) {
            ctx->pc = 0x1B5F14u;
            goto label_1b5f14;
        }
    }
    ctx->pc = 0x1B5ECCu;
    // 0x1b5ecc: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1b5eccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1b5ed0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b5ed4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1b5ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1b5ed8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1b5ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b5edc: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5EDCu;
    {
        const bool branch_taken_0x1b5edc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EDCu;
        // 0x1b5ee0: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5edc) {
            ctx->pc = 0x1B5F14u;
            goto label_1b5f14;
        }
    }
    ctx->pc = 0x1B5EE4u;
    // 0x1b5ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b5ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ee8: 0x24845f30  addiu       $a0, $a0, 0x5F30
    ctx->pc = 0x1b5ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24368));
    // 0x1b5eec: 0x24060118  addiu       $a2, $zero, 0x118
    ctx->pc = 0x1b5eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x1b5ef0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b5ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5ef4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b5ef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ef8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B5EF8u;
    SET_GPR_U32(ctx, 31, 0x1B5F00u);
    ctx->pc = 0x1B5EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5EF8u;
    // 0x1b5efc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B5EF8u, 0x1B5F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F00u;
label_1b5f00:
    // 0x1b5f00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5F00u;
    {
        const bool branch_taken_0x1b5f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5f00) {
            ctx->pc = 0x1B5F14u;
            goto label_1b5f14;
        }
    }
    ctx->pc = 0x1B5F08u;
    // 0x1b5f08: 0xac500104  sw          $s0, 0x104($v0)
    ctx->pc = 0x1b5f08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 16));
    // 0x1b5f0c: 0xac510100  sw          $s1, 0x100($v0)
    ctx->pc = 0x1b5f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 17));
    // 0x1b5f10: 0xa4400108  sh          $zero, 0x108($v0)
    ctx->pc = 0x1b5f10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 264), (uint16_t)GPR_U32(ctx, 0));
label_1b5f14:
    // 0x1b5f14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b5f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5f18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5f1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5f20: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F20u;
        // 0x1b5f24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5F28u;
    // 0x1b5f28: 0x0  nop
    ctx->pc = 0x1b5f28u;
    // NOP
    // 0x1b5f2c: 0x0  nop
    ctx->pc = 0x1b5f2cu;
    // NOP
    ctx->pc = 0x1b5f30u;
}
