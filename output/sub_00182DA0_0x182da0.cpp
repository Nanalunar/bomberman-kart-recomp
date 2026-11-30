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

// Function: sub_00182DA0
// Address: 0x182da0 - 0x182e60
void sub_00182DA0_0x182da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182DA0_0x182da0");
#endif

    switch (ctx->pc) {
        case 0x182de0u: goto label_182de0;
        case 0x182e04u: goto label_182e04;
        case 0x182e28u: goto label_182e28;
        default: break;
    }

    ctx->pc = 0x182da0u;

    // 0x182da0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x182da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182da4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x182DA4u;
    {
        const bool branch_taken_0x182da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x182da4) {
            ctx->pc = 0x182E28u;
            goto label_182e28;
        }
    }
    ctx->pc = 0x182DACu;
    // 0x182dac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x182dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x182db0: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x182DB0u;
    {
        const bool branch_taken_0x182db0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x182db0) {
            ctx->pc = 0x182E28u;
            goto label_182e28;
        }
    }
    ctx->pc = 0x182DB8u;
    // 0x182db8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182dbc: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x182DBCu;
    {
        const bool branch_taken_0x182dbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x182dbc) {
            ctx->pc = 0x182E28u;
            goto label_182e28;
        }
    }
    ctx->pc = 0x182DC4u;
    // 0x182dc4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x182dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x182dc8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x182DC8u;
    {
        const bool branch_taken_0x182dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x182DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182DC8u;
        // 0x182dcc: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182dc8) {
            ctx->pc = 0x182E04u;
            goto label_182e04;
        }
    }
    ctx->pc = 0x182DD0u;
    // 0x182dd0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x182DD0u;
    {
        const bool branch_taken_0x182dd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x182DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182DD0u;
        // 0x182dd4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182dd0) {
            ctx->pc = 0x182DE0u;
            goto label_182de0;
        }
    }
    ctx->pc = 0x182DD8u;
    // 0x182dd8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x182DD8u;
    {
        const bool branch_taken_0x182dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182DD8u;
        // 0x182ddc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182dd8) {
            ctx->pc = 0x182E58u;
            goto label_182e58;
        }
    }
    ctx->pc = 0x182DE0u;
label_182de0:
    // 0x182de0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x182de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x182de4: 0x8423f51e  lh          $v1, -0xAE2($at)
    ctx->pc = 0x182de4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294964510)));
    // 0x182de8: 0x2442f520  addiu       $v0, $v0, -0xAE0
    ctx->pc = 0x182de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964512));
    // 0x182dec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x182decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182df0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182df4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182df4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x182df8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x182df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182dfc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x182DFCu;
    {
        const bool branch_taken_0x182dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182DFCu;
        // 0x182e00: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182dfc) {
            ctx->pc = 0x182E58u;
            goto label_182e58;
        }
    }
    ctx->pc = 0x182E04u;
label_182e04:
    // 0x182e04: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x182e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x182e08: 0x8423f504  lh          $v1, -0xAFC($at)
    ctx->pc = 0x182e08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294964484)));
    // 0x182e0c: 0x2442f520  addiu       $v0, $v0, -0xAE0
    ctx->pc = 0x182e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964512));
    // 0x182e10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x182e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182e14: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182e18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182e18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x182e1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x182e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182e20: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x182E20u;
    {
        const bool branch_taken_0x182e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182E20u;
        // 0x182e24: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182e20) {
            ctx->pc = 0x182E58u;
            goto label_182e58;
        }
    }
    ctx->pc = 0x182E28u;
label_182e28:
    // 0x182e28: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x182e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x182e2c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x182e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x182e30: 0x2442f500  addiu       $v0, $v0, -0xB00
    ctx->pc = 0x182e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964480));
    // 0x182e34: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x182e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x182e38: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x182e38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182e3c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x182e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x182e40: 0x2442f520  addiu       $v0, $v0, -0xAE0
    ctx->pc = 0x182e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964512));
    // 0x182e44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x182e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182e48: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x182e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x182e4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x182e4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x182e50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x182e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x182e54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x182e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_182e58:
    // 0x182e58: 0x3e00008  jr          $ra
    ctx->pc = 0x182E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182E60u;
}
