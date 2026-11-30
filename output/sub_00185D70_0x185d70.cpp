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

// Function: sub_00185D70
// Address: 0x185d70 - 0x185e80
void sub_00185D70_0x185d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185D70_0x185d70");
#endif

    switch (ctx->pc) {
        case 0x185d9cu: goto label_185d9c;
        case 0x185dd0u: goto label_185dd0;
        case 0x185df8u: goto label_185df8;
        case 0x185e00u: goto label_185e00;
        case 0x185e14u: goto label_185e14;
        case 0x185e48u: goto label_185e48;
        case 0x185e70u: goto label_185e70;
        case 0x185e78u: goto label_185e78;
        default: break;
    }

    ctx->pc = 0x185d70u;

    // 0x185d70: 0x6543c  dsll32      $t2, $a2, 16
    ctx->pc = 0x185d70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 6) << (32 + 16));
    // 0x185d74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185d74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d78: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x185d78u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x185d7c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x185d7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d80: 0x540001f  bltz        $t2, . + 4 + (0x1F << 2)
    ctx->pc = 0x185D80u;
    {
        const bool branch_taken_0x185d80 = (GPR_S64(ctx, 10) < 0);
        ctx->pc = 0x185D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D80u;
        // 0x185d84: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d80) {
            ctx->pc = 0x185E00u;
            goto label_185e00;
        }
    }
    ctx->pc = 0x185D88u;
    // 0x185d88: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x185d88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x185d8c: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x185d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d90: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x185d90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x185d94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x185d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185d98: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x185d98u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_185d9c:
    // 0x185d9c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x185d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x185da0: 0xa6082b  sltu        $at, $a1, $a2
    ctx->pc = 0x185da0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x185da4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x185DA4u;
    {
        const bool branch_taken_0x185da4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185da4) {
            ctx->pc = 0x185DB4u;
            goto label_185db4;
        }
    }
    ctx->pc = 0x185DACu;
    // 0x185dac: 0x1120000a  beqz        $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x185DACu;
    {
        const bool branch_taken_0x185dac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x185dac) {
            ctx->pc = 0x185DD8u;
            goto label_185dd8;
        }
    }
    ctx->pc = 0x185DB4u;
label_185db4:
    // 0x185db4: 0x0  nop
    ctx->pc = 0x185db4u;
    // NOP
    // 0x185db8: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x185db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x185dbc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x185dbcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x185dc0: 0x14aa0003  bne         $a1, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x185DC0u;
    {
        const bool branch_taken_0x185dc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        ctx->pc = 0x185DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185DC0u;
        // 0x185dc4: 0x25050001  addiu       $a1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185dc0) {
            ctx->pc = 0x185DD0u;
            goto label_185dd0;
        }
    }
    ctx->pc = 0x185DC8u;
    // 0x185dc8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x185DC8u;
    {
        const bool branch_taken_0x185dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185DC8u;
        // 0x185dcc: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185dc8) {
            ctx->pc = 0x185E78u;
            goto label_185e78;
        }
    }
    ctx->pc = 0x185DD0u;
label_185dd0:
    // 0x185dd0: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x185dd0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x185dd4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x185dd4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
label_185dd8:
    // 0x185dd8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x185dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185ddc: 0x14e50006  bne         $a3, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x185DDCu;
    {
        const bool branch_taken_0x185ddc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x185ddc) {
            ctx->pc = 0x185DF8u;
            goto label_185df8;
        }
    }
    ctx->pc = 0x185DE4u;
    // 0x185de4: 0x15200024  bnez        $t1, . + 4 + (0x24 << 2)
    ctx->pc = 0x185DE4u;
    {
        const bool branch_taken_0x185de4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x185de4) {
            ctx->pc = 0x185E78u;
            goto label_185e78;
        }
    }
    ctx->pc = 0x185DECu;
    // 0x185dec: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x185decu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185df0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x185DF0u;
    {
        const bool branch_taken_0x185df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185DF0u;
        // 0x185df4: 0x160382d  daddu       $a3, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185df0) {
            ctx->pc = 0x185D9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185d9c;
        }
    }
    ctx->pc = 0x185DF8u;
label_185df8:
    // 0x185df8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x185DF8u;
    {
        const bool branch_taken_0x185df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185DF8u;
        // 0x185dfc: 0x24e70030  addiu       $a3, $a3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185df8) {
            ctx->pc = 0x185D9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185d9c;
        }
    }
    ctx->pc = 0x185E00u;
label_185e00:
    // 0x185e00: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x185e00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185e04: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x185e04u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185e08: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x185e08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x185e0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x185e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185e10: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x185e10u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_185e14:
    // 0x185e14: 0x8d650000  lw          $a1, 0x0($t3)
    ctx->pc = 0x185e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x185e18: 0xc5082b  sltu        $at, $a2, $a1
    ctx->pc = 0x185e18u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x185e1c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x185E1Cu;
    {
        const bool branch_taken_0x185e1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185e1c) {
            ctx->pc = 0x185E2Cu;
            goto label_185e2c;
        }
    }
    ctx->pc = 0x185E24u;
    // 0x185e24: 0x1120000a  beqz        $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x185E24u;
    {
        const bool branch_taken_0x185e24 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x185e24) {
            ctx->pc = 0x185E50u;
            goto label_185e50;
        }
    }
    ctx->pc = 0x185E2Cu;
label_185e2c:
    // 0x185e2c: 0x0  nop
    ctx->pc = 0x185e2cu;
    // NOP
    // 0x185e30: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x185e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x185e34: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x185e34u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x185e38: 0x14aa0003  bne         $a1, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x185E38u;
    {
        const bool branch_taken_0x185e38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        ctx->pc = 0x185E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E38u;
        // 0x185e3c: 0x2505ffff  addiu       $a1, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e38) {
            ctx->pc = 0x185E48u;
            goto label_185e48;
        }
    }
    ctx->pc = 0x185E40u;
    // 0x185e40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x185E40u;
    {
        const bool branch_taken_0x185e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E40u;
        // 0x185e44: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e40) {
            ctx->pc = 0x185E78u;
            goto label_185e78;
        }
    }
    ctx->pc = 0x185E48u;
label_185e48:
    // 0x185e48: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x185e48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x185e4c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x185e4cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
label_185e50:
    // 0x185e50: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x185e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x185e54: 0x15650006  bne         $t3, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x185E54u;
    {
        const bool branch_taken_0x185e54 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 5));
        if (branch_taken_0x185e54) {
            ctx->pc = 0x185E70u;
            goto label_185e70;
        }
    }
    ctx->pc = 0x185E5Cu;
    // 0x185e5c: 0x15200006  bnez        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x185E5Cu;
    {
        const bool branch_taken_0x185e5c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x185e5c) {
            ctx->pc = 0x185E78u;
            goto label_185e78;
        }
    }
    ctx->pc = 0x185E64u;
    // 0x185e64: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x185e64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185e68: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x185E68u;
    {
        const bool branch_taken_0x185e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E68u;
        // 0x185e6c: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e68) {
            ctx->pc = 0x185E14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185e14;
        }
    }
    ctx->pc = 0x185E70u;
label_185e70:
    // 0x185e70: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x185E70u;
    {
        const bool branch_taken_0x185e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E70u;
        // 0x185e74: 0x256bffd0  addiu       $t3, $t3, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e70) {
            ctx->pc = 0x185E14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185e14;
        }
    }
    ctx->pc = 0x185E78u;
label_185e78:
    // 0x185e78: 0x3e00008  jr          $ra
    ctx->pc = 0x185E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185E80u;
}
