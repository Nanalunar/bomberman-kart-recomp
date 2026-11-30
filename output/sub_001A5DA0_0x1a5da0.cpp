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

// Function: sub_001A5DA0
// Address: 0x1a5da0 - 0x1a5e60
void sub_001A5DA0_0x1a5da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5DA0_0x1a5da0");
#endif

    switch (ctx->pc) {
        case 0x1a5db8u: goto label_1a5db8;
        case 0x1a5df4u: goto label_1a5df4;
        default: break;
    }

    ctx->pc = 0x1a5da0u;

    // 0x1a5da0: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x1a5da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a5da4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1a5da4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5da8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a5da8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5dac: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1a5dacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1a5db0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5DB0u;
    {
        const bool branch_taken_0x1a5db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DB0u;
        // 0x1a5db4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5db0) {
            ctx->pc = 0x1A5DBCu;
            goto label_1a5dbc;
        }
    }
    ctx->pc = 0x1A5DB8u;
label_1a5db8:
    // 0x1a5db8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a5db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_1a5dbc:
    // 0x1a5dbc: 0x0  nop
    ctx->pc = 0x1a5dbcu;
    // NOP
    // 0x1a5dc0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a5dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a5dc4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a5dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a5dc8: 0x61082b  sltu        $at, $v1, $at
    ctx->pc = 0x1a5dc8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x1a5dcc: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A5DCCu;
    {
        const bool branch_taken_0x1a5dcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5dcc) {
            ctx->pc = 0x1A5DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5db8;
        }
    }
    ctx->pc = 0x1A5DD4u;
    // 0x1a5dd4: 0x67080  sll         $t6, $a2, 2
    ctx->pc = 0x1a5dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a5dd8: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1a5dd8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1a5ddc: 0x1c41821  addu        $v1, $t6, $a0
    ctx->pc = 0x1a5ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1a5de0: 0x3408fffe  ori         $t0, $zero, 0xFFFE
    ctx->pc = 0x1a5de0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1a5de4: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x1a5de4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x1a5de8: 0x2406002e  addiu       $a2, $zero, 0x2E
    ctx->pc = 0x1a5de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a5dec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A5DECu;
    {
        const bool branch_taken_0x1a5dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DECu;
        // 0x1a5df0: 0x3403ffff  ori         $v1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5dec) {
            ctx->pc = 0x1A5E3Cu;
            goto label_1a5e3c;
        }
    }
    ctx->pc = 0x1A5DF4u;
label_1a5df4:
    // 0x1a5df4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1a5df4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1a5df8: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5DF8u;
    {
        const bool branch_taken_0x1a5df8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DF8u;
        // 0x1a5dfc: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5df8) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5E00u;
    // 0x1a5e00: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1a5e00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1a5e04: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1a5e04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
label_1a5e08:
    // 0x1a5e08: 0x15a80004  bne         $t5, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5E08u;
    {
        const bool branch_taken_0x1a5e08 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 8));
        if (branch_taken_0x1a5e08) {
            ctx->pc = 0x1A5E1Cu;
            goto label_1a5e1c;
        }
    }
    ctx->pc = 0x1A5E10u;
    // 0x1a5e10: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1a5e10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1a5e14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5E14u;
    {
        const bool branch_taken_0x1a5e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E14u;
        // 0x1a5e18: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e14) {
            ctx->pc = 0x1A5E34u;
            goto label_1a5e34;
        }
    }
    ctx->pc = 0x1A5E1Cu;
label_1a5e1c:
    // 0x1a5e1c: 0x0  nop
    ctx->pc = 0x1a5e1cu;
    // NOP
    // 0x1a5e20: 0x2547ffff  addiu       $a3, $t2, -0x1
    ctx->pc = 0x1a5e20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1a5e24: 0x14e60003  bne         $a3, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5E24u;
    {
        const bool branch_taken_0x1a5e24 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a5e24) {
            ctx->pc = 0x1A5E34u;
            goto label_1a5e34;
        }
    }
    ctx->pc = 0x1A5E2Cu;
    // 0x1a5e2c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1a5e2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1a5e30: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a5e30u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a5e34:
    // 0x1a5e34: 0x0  nop
    ctx->pc = 0x1a5e34u;
    // NOP
    // 0x1a5e38: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a5e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_1a5e3c:
    // 0x1a5e3c: 0x0  nop
    ctx->pc = 0x1a5e3cu;
    // NOP
    // 0x1a5e40: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x1a5e40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a5e44: 0x15a3ffeb  bne         $t5, $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A5E44u;
    {
        const bool branch_taken_0x1a5e44 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E44u;
        // 0x1a5e48: 0x1a9382b  sltu        $a3, $t5, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e44) {
            ctx->pc = 0x1A5DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5df4;
        }
    }
    ctx->pc = 0x1A5E4Cu;
    // 0x1a5e4c: 0x1c41821  addu        $v1, $t6, $a0
    ctx->pc = 0x1a5e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1a5e50: 0xac6b0804  sw          $t3, 0x804($v1)
    ctx->pc = 0x1a5e50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2052), GPR_U32(ctx, 11));
    // 0x1a5e54: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E54u;
        // 0x1a5e58: 0xac6c0c04  sw          $t4, 0xC04($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3076), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5E5Cu;
    // 0x1a5e5c: 0x0  nop
    ctx->pc = 0x1a5e5cu;
    // NOP
    ctx->pc = 0x1a5e60u;
}
