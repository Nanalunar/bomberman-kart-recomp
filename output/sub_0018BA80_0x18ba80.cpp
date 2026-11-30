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

// Function: sub_0018BA80
// Address: 0x18ba80 - 0x18bb40
void sub_0018BA80_0x18ba80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BA80_0x18ba80");
#endif

    switch (ctx->pc) {
        case 0x18bac0u: goto label_18bac0;
        case 0x18bae4u: goto label_18bae4;
        case 0x18bb08u: goto label_18bb08;
        default: break;
    }

    ctx->pc = 0x18ba80u;

    // 0x18ba80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18ba84: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x18BA84u;
    {
        const bool branch_taken_0x18ba84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18ba84) {
            ctx->pc = 0x18BB08u;
            goto label_18bb08;
        }
    }
    ctx->pc = 0x18BA8Cu;
    // 0x18ba8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18ba90: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x18BA90u;
    {
        const bool branch_taken_0x18ba90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18ba90) {
            ctx->pc = 0x18BB08u;
            goto label_18bb08;
        }
    }
    ctx->pc = 0x18BA98u;
    // 0x18ba98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ba9c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18BA9Cu;
    {
        const bool branch_taken_0x18ba9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18ba9c) {
            ctx->pc = 0x18BB08u;
            goto label_18bb08;
        }
    }
    ctx->pc = 0x18BAA4u;
    // 0x18baa4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18baa8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18BAA8u;
    {
        const bool branch_taken_0x18baa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BAA8u;
        // 0x18baac: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18baa8) {
            ctx->pc = 0x18BAE4u;
            goto label_18bae4;
        }
    }
    ctx->pc = 0x18BAB0u;
    // 0x18bab0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BAB0u;
    {
        const bool branch_taken_0x18bab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BAB0u;
        // 0x18bab4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bab0) {
            ctx->pc = 0x18BAC0u;
            goto label_18bac0;
        }
    }
    ctx->pc = 0x18BAB8u;
    // 0x18bab8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x18BAB8u;
    {
        const bool branch_taken_0x18bab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BAB8u;
        // 0x18babc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bab8) {
            ctx->pc = 0x18BB38u;
            goto label_18bb38;
        }
    }
    ctx->pc = 0x18BAC0u;
label_18bac0:
    // 0x18bac0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18bac4: 0x8423fe2e  lh          $v1, -0x1D2($at)
    ctx->pc = 0x18bac4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294966830)));
    // 0x18bac8: 0x2442fe30  addiu       $v0, $v0, -0x1D0
    ctx->pc = 0x18bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966832));
    // 0x18bacc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18baccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18bad0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18bad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18bad4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18bad4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18bad8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18bad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18badc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18BADCu;
    {
        const bool branch_taken_0x18badc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BADCu;
        // 0x18bae0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18badc) {
            ctx->pc = 0x18BB38u;
            goto label_18bb38;
        }
    }
    ctx->pc = 0x18BAE4u;
label_18bae4:
    // 0x18bae4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18bae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18bae8: 0x8423fe14  lh          $v1, -0x1EC($at)
    ctx->pc = 0x18bae8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294966804)));
    // 0x18baec: 0x2442fe30  addiu       $v0, $v0, -0x1D0
    ctx->pc = 0x18baecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966832));
    // 0x18baf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18baf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18baf4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18baf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18baf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18baf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18bafc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18bafcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18bb00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x18BB00u;
    {
        const bool branch_taken_0x18bb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB00u;
        // 0x18bb04: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb00) {
            ctx->pc = 0x18BB38u;
            goto label_18bb38;
        }
    }
    ctx->pc = 0x18BB08u;
label_18bb08:
    // 0x18bb08: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18bb0c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18bb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18bb10: 0x2442fe10  addiu       $v0, $v0, -0x1F0
    ctx->pc = 0x18bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966800));
    // 0x18bb14: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18bb18: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x18bb18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18bb1c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18bb20: 0x2442fe30  addiu       $v0, $v0, -0x1D0
    ctx->pc = 0x18bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966832));
    // 0x18bb24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18bb24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18bb28: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18bb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18bb2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18bb2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18bb30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18bb34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18bb38:
    // 0x18bb38: 0x3e00008  jr          $ra
    ctx->pc = 0x18BB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BB40u;
}
