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

// Function: sub_0017FAD0
// Address: 0x17fad0 - 0x17fb90
void sub_0017FAD0_0x17fad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FAD0_0x17fad0");
#endif

    switch (ctx->pc) {
        case 0x17fb10u: goto label_17fb10;
        case 0x17fb34u: goto label_17fb34;
        case 0x17fb58u: goto label_17fb58;
        default: break;
    }

    ctx->pc = 0x17fad0u;

    // 0x17fad0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17fad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17fad4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17FAD4u;
    {
        const bool branch_taken_0x17fad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17fad4) {
            ctx->pc = 0x17FB58u;
            goto label_17fb58;
        }
    }
    ctx->pc = 0x17FADCu;
    // 0x17fadc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17fadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17fae0: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x17FAE0u;
    {
        const bool branch_taken_0x17fae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17fae0) {
            ctx->pc = 0x17FB58u;
            goto label_17fb58;
        }
    }
    ctx->pc = 0x17FAE8u;
    // 0x17fae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17fae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17faec: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17FAECu;
    {
        const bool branch_taken_0x17faec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17faec) {
            ctx->pc = 0x17FB58u;
            goto label_17fb58;
        }
    }
    ctx->pc = 0x17FAF4u;
    // 0x17faf4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17faf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17faf8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17FAF8u;
    {
        const bool branch_taken_0x17faf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FAF8u;
        // 0x17fafc: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17faf8) {
            ctx->pc = 0x17FB34u;
            goto label_17fb34;
        }
    }
    ctx->pc = 0x17FB00u;
    // 0x17fb00: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17FB00u;
    {
        const bool branch_taken_0x17fb00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FB00u;
        // 0x17fb04: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fb00) {
            ctx->pc = 0x17FB10u;
            goto label_17fb10;
        }
    }
    ctx->pc = 0x17FB08u;
    // 0x17fb08: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17FB08u;
    {
        const bool branch_taken_0x17fb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FB08u;
        // 0x17fb0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fb08) {
            ctx->pc = 0x17FB88u;
            goto label_17fb88;
        }
    }
    ctx->pc = 0x17FB10u;
label_17fb10:
    // 0x17fb10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17fb14: 0x8423ef2e  lh          $v1, -0x10D2($at)
    ctx->pc = 0x17fb14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294962990)));
    // 0x17fb18: 0x2442ef30  addiu       $v0, $v0, -0x10D0
    ctx->pc = 0x17fb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962992));
    // 0x17fb1c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17fb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17fb20: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17fb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17fb24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17fb24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17fb28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17fb2c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17FB2Cu;
    {
        const bool branch_taken_0x17fb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FB2Cu;
        // 0x17fb30: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fb2c) {
            ctx->pc = 0x17FB88u;
            goto label_17fb88;
        }
    }
    ctx->pc = 0x17FB34u;
label_17fb34:
    // 0x17fb34: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17fb38: 0x8423ef14  lh          $v1, -0x10EC($at)
    ctx->pc = 0x17fb38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294962964)));
    // 0x17fb3c: 0x2442ef30  addiu       $v0, $v0, -0x10D0
    ctx->pc = 0x17fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962992));
    // 0x17fb40: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17fb44: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17fb44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17fb48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17fb48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17fb4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17fb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17fb50: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17FB50u;
    {
        const bool branch_taken_0x17fb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FB50u;
        // 0x17fb54: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fb50) {
            ctx->pc = 0x17FB88u;
            goto label_17fb88;
        }
    }
    ctx->pc = 0x17FB58u;
label_17fb58:
    // 0x17fb58: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17fb5c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17fb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17fb60: 0x2442ef10  addiu       $v0, $v0, -0x10F0
    ctx->pc = 0x17fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962960));
    // 0x17fb64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17fb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17fb68: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x17fb68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17fb6c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17fb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17fb70: 0x2442ef30  addiu       $v0, $v0, -0x10D0
    ctx->pc = 0x17fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962992));
    // 0x17fb74: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17fb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17fb78: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17fb78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17fb7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17fb7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17fb80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17fb84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17fb88:
    // 0x17fb88: 0x3e00008  jr          $ra
    ctx->pc = 0x17FB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FB90u;
}
