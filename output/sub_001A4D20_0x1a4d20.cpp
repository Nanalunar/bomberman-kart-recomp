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

// Function: sub_001A4D20
// Address: 0x1a4d20 - 0x1a4de0
void sub_001A4D20_0x1a4d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4D20_0x1a4d20");
#endif

    switch (ctx->pc) {
        case 0x1a4d60u: goto label_1a4d60;
        case 0x1a4d84u: goto label_1a4d84;
        case 0x1a4da8u: goto label_1a4da8;
        default: break;
    }

    ctx->pc = 0x1a4d20u;

    // 0x1a4d20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a4d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4d24: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A4D24u;
    {
        const bool branch_taken_0x1a4d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4d24) {
            ctx->pc = 0x1A4DA8u;
            goto label_1a4da8;
        }
    }
    ctx->pc = 0x1A4D2Cu;
    // 0x1a4d2c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a4d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a4d30: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A4D30u;
    {
        const bool branch_taken_0x1a4d30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4d30) {
            ctx->pc = 0x1A4DA8u;
            goto label_1a4da8;
        }
    }
    ctx->pc = 0x1A4D38u;
    // 0x1a4d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4d3c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A4D3Cu;
    {
        const bool branch_taken_0x1a4d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4d3c) {
            ctx->pc = 0x1A4DA8u;
            goto label_1a4da8;
        }
    }
    ctx->pc = 0x1A4D44u;
    // 0x1a4d44: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1a4d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a4d48: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A4D48u;
    {
        const bool branch_taken_0x1a4d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A4D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D48u;
        // 0x1a4d4c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d48) {
            ctx->pc = 0x1A4D84u;
            goto label_1a4d84;
        }
    }
    ctx->pc = 0x1A4D50u;
    // 0x1a4d50: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4D50u;
    {
        const bool branch_taken_0x1a4d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D50u;
        // 0x1a4d54: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d50) {
            ctx->pc = 0x1A4D60u;
            goto label_1a4d60;
        }
    }
    ctx->pc = 0x1A4D58u;
    // 0x1a4d58: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1A4D58u;
    {
        const bool branch_taken_0x1a4d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D58u;
        // 0x1a4d5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d58) {
            ctx->pc = 0x1A4DD8u;
            goto label_1a4dd8;
        }
    }
    ctx->pc = 0x1A4D60u;
label_1a4d60:
    // 0x1a4d60: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a4d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a4d64: 0x842311ae  lh          $v1, 0x11AE($at)
    ctx->pc = 0x1a4d64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4526)));
    // 0x1a4d68: 0x244211b0  addiu       $v0, $v0, 0x11B0
    ctx->pc = 0x1a4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4528));
    // 0x1a4d6c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a4d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a4d70: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1a4d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a4d74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a4d74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4d78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a4d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a4d7c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1A4D7Cu;
    {
        const bool branch_taken_0x1a4d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D7Cu;
        // 0x1a4d80: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d7c) {
            ctx->pc = 0x1A4DD8u;
            goto label_1a4dd8;
        }
    }
    ctx->pc = 0x1A4D84u;
label_1a4d84:
    // 0x1a4d84: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a4d88: 0x84231194  lh          $v1, 0x1194($at)
    ctx->pc = 0x1a4d88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4500)));
    // 0x1a4d8c: 0x244211b0  addiu       $v0, $v0, 0x11B0
    ctx->pc = 0x1a4d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4528));
    // 0x1a4d90: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a4d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a4d94: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1a4d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a4d98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a4d98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4d9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a4d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a4da0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A4DA0u;
    {
        const bool branch_taken_0x1a4da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4DA0u;
        // 0x1a4da4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4da0) {
            ctx->pc = 0x1A4DD8u;
            goto label_1a4dd8;
        }
    }
    ctx->pc = 0x1A4DA8u;
label_1a4da8:
    // 0x1a4da8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a4da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a4dac: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1a4dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a4db0: 0x24421190  addiu       $v0, $v0, 0x1190
    ctx->pc = 0x1a4db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4496));
    // 0x1a4db4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a4db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4db8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1a4db8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4dbc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a4dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a4dc0: 0x244211b0  addiu       $v0, $v0, 0x11B0
    ctx->pc = 0x1a4dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4528));
    // 0x1a4dc4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a4dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a4dc8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1a4dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a4dcc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a4dccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4dd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a4dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a4dd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a4dd8:
    // 0x1a4dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4DE0u;
}
