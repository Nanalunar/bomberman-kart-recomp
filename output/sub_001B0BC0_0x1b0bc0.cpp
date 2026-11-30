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

// Function: sub_001B0BC0
// Address: 0x1b0bc0 - 0x1b0c40
void sub_001B0BC0_0x1b0bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0BC0_0x1b0bc0");
#endif

    switch (ctx->pc) {
        case 0x1b0c10u: goto label_1b0c10;
        default: break;
    }

    ctx->pc = 0x1b0bc0u;

    // 0x1b0bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b0bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b0bc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b0bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b0bc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b0bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b0bcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b0bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b0bd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b0bd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bd4: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B0BD4u;
    {
        const bool branch_taken_0x1b0bd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0BD4u;
        // 0x1b0bd8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0bd4) {
            ctx->pc = 0x1B0C20u;
            goto label_1b0c20;
        }
    }
    ctx->pc = 0x1B0BDCu;
    // 0x1b0bdc: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1b0bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1b0be0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b0be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b0be4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1b0be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1b0be8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1b0be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b0bec: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B0BECu;
    {
        const bool branch_taken_0x1b0bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0BECu;
        // 0x1b0bf0: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0bec) {
            ctx->pc = 0x1B0C20u;
            goto label_1b0c20;
        }
    }
    ctx->pc = 0x1B0BF4u;
    // 0x1b0bf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b0bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bf8: 0x24840c40  addiu       $a0, $a0, 0xC40
    ctx->pc = 0x1b0bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3136));
    // 0x1b0bfc: 0x240601f0  addiu       $a2, $zero, 0x1F0
    ctx->pc = 0x1b0bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    // 0x1b0c00: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b0c00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0c04: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b0c04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c08: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B0C08u;
    SET_GPR_U32(ctx, 31, 0x1B0C10u);
    ctx->pc = 0x1B0C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C08u;
    // 0x1b0c0c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B0C08u, 0x1B0C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C10u;
label_1b0c10:
    // 0x1b0c10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0C10u;
    {
        const bool branch_taken_0x1b0c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0c10) {
            ctx->pc = 0x1B0C20u;
            goto label_1b0c20;
        }
    }
    ctx->pc = 0x1B0C18u;
    // 0x1b0c18: 0xac500100  sw          $s0, 0x100($v0)
    ctx->pc = 0x1b0c18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 16));
    // 0x1b0c1c: 0xac510104  sw          $s1, 0x104($v0)
    ctx->pc = 0x1b0c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 17));
label_1b0c20:
    // 0x1b0c20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b0c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0c24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b0c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0c28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b0c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C2Cu;
        // 0x1b0c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0C34u;
    // 0x1b0c34: 0x0  nop
    ctx->pc = 0x1b0c34u;
    // NOP
    // 0x1b0c38: 0x0  nop
    ctx->pc = 0x1b0c38u;
    // NOP
    // 0x1b0c3c: 0x0  nop
    ctx->pc = 0x1b0c3cu;
    // NOP
    ctx->pc = 0x1b0c40u;
}
