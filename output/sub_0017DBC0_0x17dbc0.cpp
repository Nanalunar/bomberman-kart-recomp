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

// Function: sub_0017DBC0
// Address: 0x17dbc0 - 0x17dc80
void sub_0017DBC0_0x17dbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DBC0_0x17dbc0");
#endif

    switch (ctx->pc) {
        case 0x17dc00u: goto label_17dc00;
        case 0x17dc24u: goto label_17dc24;
        case 0x17dc48u: goto label_17dc48;
        default: break;
    }

    ctx->pc = 0x17dbc0u;

    // 0x17dbc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17dbc4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17DBC4u;
    {
        const bool branch_taken_0x17dbc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17dbc4) {
            ctx->pc = 0x17DC48u;
            goto label_17dc48;
        }
    }
    ctx->pc = 0x17DBCCu;
    // 0x17dbcc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17dbd0: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x17DBD0u;
    {
        const bool branch_taken_0x17dbd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17dbd0) {
            ctx->pc = 0x17DC48u;
            goto label_17dc48;
        }
    }
    ctx->pc = 0x17DBD8u;
    // 0x17dbd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17dbdc: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17DBDCu;
    {
        const bool branch_taken_0x17dbdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17dbdc) {
            ctx->pc = 0x17DC48u;
            goto label_17dc48;
        }
    }
    ctx->pc = 0x17DBE4u;
    // 0x17dbe4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17dbe8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17DBE8u;
    {
        const bool branch_taken_0x17dbe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DBE8u;
        // 0x17dbec: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dbe8) {
            ctx->pc = 0x17DC24u;
            goto label_17dc24;
        }
    }
    ctx->pc = 0x17DBF0u;
    // 0x17dbf0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DBF0u;
    {
        const bool branch_taken_0x17dbf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DBF0u;
        // 0x17dbf4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dbf0) {
            ctx->pc = 0x17DC00u;
            goto label_17dc00;
        }
    }
    ctx->pc = 0x17DBF8u;
    // 0x17dbf8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17DBF8u;
    {
        const bool branch_taken_0x17dbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DBF8u;
        // 0x17dbfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dbf8) {
            ctx->pc = 0x17DC78u;
            goto label_17dc78;
        }
    }
    ctx->pc = 0x17DC00u;
label_17dc00:
    // 0x17dc00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17dc04: 0x8423ebae  lh          $v1, -0x1452($at)
    ctx->pc = 0x17dc04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294962094)));
    // 0x17dc08: 0x2442ebb0  addiu       $v0, $v0, -0x1450
    ctx->pc = 0x17dc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
    // 0x17dc0c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17dc10: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17dc10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17dc14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17dc14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17dc18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17dc1c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17DC1Cu;
    {
        const bool branch_taken_0x17dc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DC1Cu;
        // 0x17dc20: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dc1c) {
            ctx->pc = 0x17DC78u;
            goto label_17dc78;
        }
    }
    ctx->pc = 0x17DC24u;
label_17dc24:
    // 0x17dc24: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17dc28: 0x8423eb94  lh          $v1, -0x146C($at)
    ctx->pc = 0x17dc28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294962068)));
    // 0x17dc2c: 0x2442ebb0  addiu       $v0, $v0, -0x1450
    ctx->pc = 0x17dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
    // 0x17dc30: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17dc34: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17dc34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17dc38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17dc38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17dc3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17dc40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17DC40u;
    {
        const bool branch_taken_0x17dc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DC40u;
        // 0x17dc44: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dc40) {
            ctx->pc = 0x17DC78u;
            goto label_17dc78;
        }
    }
    ctx->pc = 0x17DC48u;
label_17dc48:
    // 0x17dc48: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17dc4c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17dc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17dc50: 0x2442eb90  addiu       $v0, $v0, -0x1470
    ctx->pc = 0x17dc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
    // 0x17dc54: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17dc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17dc58: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x17dc58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17dc5c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17dc60: 0x2442ebb0  addiu       $v0, $v0, -0x1450
    ctx->pc = 0x17dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
    // 0x17dc64: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17dc64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17dc68: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17dc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17dc6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17dc6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17dc70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17dc70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17dc74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17dc78:
    // 0x17dc78: 0x3e00008  jr          $ra
    ctx->pc = 0x17DC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DC80u;
}
