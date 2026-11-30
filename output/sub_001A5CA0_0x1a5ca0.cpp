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

// Function: sub_001A5CA0
// Address: 0x1a5ca0 - 0x1a5da0
void sub_001A5CA0_0x1a5ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5CA0_0x1a5ca0");
#endif

    switch (ctx->pc) {
        case 0x1a5cd8u: goto label_1a5cd8;
        case 0x1a5cecu: goto label_1a5cec;
        case 0x1a5d14u: goto label_1a5d14;
        default: break;
    }

    ctx->pc = 0x1a5ca0u;

    // 0x1a5ca0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a5ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a5ca4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1a5ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1a5ca8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a5ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a5cac: 0x28610101  slti        $at, $v1, 0x101
    ctx->pc = 0x1a5cacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x1a5cb0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5CB0u;
    {
        const bool branch_taken_0x1a5cb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CB0u;
        // 0x1a5cb4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cb0) {
            ctx->pc = 0x1A5CC0u;
            goto label_1a5cc0;
        }
    }
    ctx->pc = 0x1A5CB8u;
    // 0x1a5cb8: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1a5cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a5cbc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1a5cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1a5cc0:
    // 0x1a5cc0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1a5cc0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5cc4: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1a5cc4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1a5cc8: 0x3408fffe  ori         $t0, $zero, 0xFFFE
    ctx->pc = 0x1a5cc8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1a5ccc: 0x2407002e  addiu       $a3, $zero, 0x2E
    ctx->pc = 0x1a5cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a5cd0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1A5CD0u;
    {
        const bool branch_taken_0x1a5cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CD0u;
        // 0x1a5cd4: 0x3406ffff  ori         $a2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cd0) {
            ctx->pc = 0x1A5D88u;
            goto label_1a5d88;
        }
    }
    ctx->pc = 0x1A5CD8u;
label_1a5cd8:
    // 0x1a5cd8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a5cd8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5cdc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1a5cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5ce0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a5ce0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ce4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5CE4u;
    {
        const bool branch_taken_0x1a5ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CE4u;
        // 0x1a5ce8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ce4) {
            ctx->pc = 0x1A5CF4u;
            goto label_1a5cf4;
        }
    }
    ctx->pc = 0x1A5CECu;
label_1a5cec:
    // 0x1a5cec: 0x0  nop
    ctx->pc = 0x1a5cecu;
    // NOP
    // 0x1a5cf0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a5cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_1a5cf4:
    // 0x1a5cf4: 0x0  nop
    ctx->pc = 0x1a5cf4u;
    // NOP
    // 0x1a5cf8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a5cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a5cfc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a5cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a5d00: 0x61082b  sltu        $at, $v1, $at
    ctx->pc = 0x1a5d00u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x1a5d04: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A5D04u;
    {
        const bool branch_taken_0x1a5d04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D04u;
        // 0x1a5d08: 0x8fc821  addu        $t9, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d04) {
            ctx->pc = 0x1A5CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5cec;
        }
    }
    ctx->pc = 0x1A5D0Cu;
    // 0x1a5d0c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A5D0Cu;
    {
        const bool branch_taken_0x1a5d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D0Cu;
        // 0x1a5d10: 0xaf250004  sw          $a1, 0x4($t9) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d0c) {
            ctx->pc = 0x1A5D64u;
            goto label_1a5d64;
        }
    }
    ctx->pc = 0x1A5D14u;
label_1a5d14:
    // 0x1a5d14: 0x0  nop
    ctx->pc = 0x1a5d14u;
    // NOP
    // 0x1a5d18: 0x309182b  sltu        $v1, $t8, $t1
    ctx->pc = 0x1a5d18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1a5d1c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1a5d1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1a5d20: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5D20u;
    {
        const bool branch_taken_0x1a5d20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D20u;
        // 0x1a5d24: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d20) {
            ctx->pc = 0x1A5D30u;
            goto label_1a5d30;
        }
    }
    ctx->pc = 0x1A5D28u;
    // 0x1a5d28: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1a5d28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1a5d2c: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1a5d2cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
label_1a5d30:
    // 0x1a5d30: 0x17080003  bne         $t8, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5D30u;
    {
        const bool branch_taken_0x1a5d30 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 8));
        if (branch_taken_0x1a5d30) {
            ctx->pc = 0x1A5D40u;
            goto label_1a5d40;
        }
    }
    ctx->pc = 0x1A5D38u;
    // 0x1a5d38: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1a5d38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1a5d3c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a5d3cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a5d40:
    // 0x1a5d40: 0x15670003  bne         $t3, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5D40u;
    {
        const bool branch_taken_0x1a5d40 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 7));
        if (branch_taken_0x1a5d40) {
            ctx->pc = 0x1A5D50u;
            goto label_1a5d50;
        }
    }
    ctx->pc = 0x1A5D48u;
    // 0x1a5d48: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1a5d48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1a5d4c: 0x256bffd2  addiu       $t3, $t3, -0x2E
    ctx->pc = 0x1a5d4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967250));
label_1a5d50:
    // 0x1a5d50: 0x1cb082a  slt         $at, $t6, $t3
    ctx->pc = 0x1a5d50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1a5d54: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5D54u;
    {
        const bool branch_taken_0x1a5d54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5d54) {
            ctx->pc = 0x1A5D60u;
            goto label_1a5d60;
        }
    }
    ctx->pc = 0x1A5D5Cu;
    // 0x1a5d5c: 0x160702d  daddu       $t6, $t3, $zero
    ctx->pc = 0x1a5d5cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1a5d60:
    // 0x1a5d60: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a5d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_1a5d64:
    // 0x1a5d64: 0x0  nop
    ctx->pc = 0x1a5d64u;
    // NOP
    // 0x1a5d68: 0x8cb80000  lw          $t8, 0x0($a1)
    ctx->pc = 0x1a5d68u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a5d6c: 0x1706ffe9  bne         $t8, $a2, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1A5D6Cu;
    {
        const bool branch_taken_0x1a5d6c = (GPR_U64(ctx, 24) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a5d6c) {
            ctx->pc = 0x1A5D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5d14;
        }
    }
    ctx->pc = 0x1A5D74u;
    // 0x1a5d74: 0xaf2e0404  sw          $t6, 0x404($t9)
    ctx->pc = 0x1a5d74u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 1028), GPR_U32(ctx, 14));
    // 0x1a5d78: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1a5d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1a5d7c: 0xaf2c0804  sw          $t4, 0x804($t9)
    ctx->pc = 0x1a5d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 2052), GPR_U32(ctx, 12));
    // 0x1a5d80: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1a5d80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1a5d84: 0xaf2d0c04  sw          $t5, 0xC04($t9)
    ctx->pc = 0x1a5d84u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 3076), GPR_U32(ctx, 13));
label_1a5d88:
    // 0x1a5d88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a5d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a5d8c: 0x143182a  slt         $v1, $t2, $v1
    ctx->pc = 0x1a5d8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a5d90: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1A5D90u;
    {
        const bool branch_taken_0x1a5d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D90u;
        // 0x1a5d94: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d90) {
            ctx->pc = 0x1A5CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5cd8;
        }
    }
    ctx->pc = 0x1A5D98u;
    // 0x1a5d98: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5DA0u;
}
