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

// Function: sub_00183D40
// Address: 0x183d40 - 0x183e40
void sub_00183D40_0x183d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183D40_0x183d40");
#endif

    switch (ctx->pc) {
        case 0x183d84u: goto label_183d84;
        case 0x183db0u: goto label_183db0;
        case 0x183db8u: goto label_183db8;
        case 0x183de4u: goto label_183de4;
        case 0x183decu: goto label_183dec;
        case 0x183e28u: goto label_183e28;
        default: break;
    }

    ctx->pc = 0x183d40u;

    // 0x183d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x183d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x183d44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x183d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183d48: 0x10820028  beq         $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x183D48u;
    {
        const bool branch_taken_0x183d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x183D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183D48u;
        // 0x183d4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183d48) {
            ctx->pc = 0x183DECu;
            goto label_183dec;
        }
    }
    ctx->pc = 0x183D50u;
    // 0x183d50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x183d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x183d54: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x183D54u;
    {
        const bool branch_taken_0x183d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x183d54) {
            ctx->pc = 0x183DECu;
            goto label_183dec;
        }
    }
    ctx->pc = 0x183D5Cu;
    // 0x183d5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183d60: 0x10820022  beq         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x183D60u;
    {
        const bool branch_taken_0x183d60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x183d60) {
            ctx->pc = 0x183DECu;
            goto label_183dec;
        }
    }
    ctx->pc = 0x183D68u;
    // 0x183d68: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x183d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x183d6c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x183D6Cu;
    {
        const bool branch_taken_0x183d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x183D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183D6Cu;
        // 0x183d70: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183d6c) {
            ctx->pc = 0x183DB8u;
            goto label_183db8;
        }
    }
    ctx->pc = 0x183D74u;
    // 0x183d74: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x183D74u;
    {
        const bool branch_taken_0x183d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x183D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183D74u;
        // 0x183d78: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183d74) {
            ctx->pc = 0x183D84u;
            goto label_183d84;
        }
    }
    ctx->pc = 0x183D7Cu;
    // 0x183d7c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x183D7Cu;
    {
        const bool branch_taken_0x183d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183D7Cu;
        // 0x183d80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183d7c) {
            ctx->pc = 0x183E28u;
            goto label_183e28;
        }
    }
    ctx->pc = 0x183D84u;
label_183d84:
    // 0x183d84: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x183d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x183d88: 0x8423f5fe  lh          $v1, -0xA02($at)
    ctx->pc = 0x183d88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294964734)));
    // 0x183d8c: 0x2442f600  addiu       $v0, $v0, -0xA00
    ctx->pc = 0x183d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964736));
    // 0x183d90: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x183d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x183d94: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x183d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x183d98: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x183d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x183d9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x183d9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x183da0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x183da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x183da4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183da8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x183DA8u;
    SET_GPR_U32(ctx, 31, 0x183DB0u);
    ctx->pc = 0x183DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183DA8u;
    // 0x183dac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x183DA8u, 0x183DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183DB0u;
label_183db0:
    // 0x183db0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x183DB0u;
    {
        const bool branch_taken_0x183db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183DB0u;
        // 0x183db4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183db0) {
            ctx->pc = 0x183E2Cu;
            goto label_183e2c;
        }
    }
    ctx->pc = 0x183DB8u;
label_183db8:
    // 0x183db8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x183db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x183dbc: 0x8423f5e4  lh          $v1, -0xA1C($at)
    ctx->pc = 0x183dbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294964708)));
    // 0x183dc0: 0x2442f600  addiu       $v0, $v0, -0xA00
    ctx->pc = 0x183dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964736));
    // 0x183dc4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x183dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x183dc8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x183dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x183dcc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x183dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x183dd0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x183dd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x183dd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x183dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x183dd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183ddc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x183DDCu;
    SET_GPR_U32(ctx, 31, 0x183DE4u);
    ctx->pc = 0x183DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183DDCu;
    // 0x183de0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x183DDCu, 0x183DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183DE4u;
label_183de4:
    // 0x183de4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x183DE4u;
    {
        const bool branch_taken_0x183de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183de4) {
            ctx->pc = 0x183E28u;
            goto label_183e28;
        }
    }
    ctx->pc = 0x183DECu;
label_183dec:
    // 0x183dec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x183decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x183df0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x183df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x183df4: 0x2442f5e0  addiu       $v0, $v0, -0xA20
    ctx->pc = 0x183df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964704));
    // 0x183df8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x183df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183dfc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x183dfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x183e00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x183e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x183e04: 0x2442f600  addiu       $v0, $v0, -0xA00
    ctx->pc = 0x183e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964736));
    // 0x183e08: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x183e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x183e0c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x183e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x183e10: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x183e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x183e14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x183e14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x183e18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x183e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x183e1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183e20: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x183E20u;
    SET_GPR_U32(ctx, 31, 0x183E28u);
    ctx->pc = 0x183E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183E20u;
    // 0x183e24: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x183E20u, 0x183E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183E28u;
label_183e28:
    // 0x183e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x183e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_183e2c:
    // 0x183e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x183E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183E2Cu;
        // 0x183e30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183E34u;
    // 0x183e34: 0x0  nop
    ctx->pc = 0x183e34u;
    // NOP
    // 0x183e38: 0x0  nop
    ctx->pc = 0x183e38u;
    // NOP
    // 0x183e3c: 0x0  nop
    ctx->pc = 0x183e3cu;
    // NOP
    ctx->pc = 0x183e40u;
}
