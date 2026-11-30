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

// Function: sub_00147D00
// Address: 0x147d00 - 0x147e10
void sub_00147D00_0x147d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147D00_0x147d00");
#endif

    switch (ctx->pc) {
        case 0x147d20u: goto label_147d20;
        case 0x147d28u: goto label_147d28;
        case 0x147d50u: goto label_147d50;
        case 0x147da8u: goto label_147da8;
        case 0x147dacu: goto label_147dac;
        case 0x147de4u: goto label_147de4;
        case 0x147df0u: goto label_147df0;
        default: break;
    }

    ctx->pc = 0x147d00u;

    // 0x147d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x147d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x147d04: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x147d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x147d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x147d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x147d0c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x147d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x147d10: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x147D10u;
    {
        const bool branch_taken_0x147d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x147D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D10u;
        // 0x147d14: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d10) {
            ctx->pc = 0x147D28u;
            goto label_147d28;
        }
    }
    ctx->pc = 0x147D18u;
    // 0x147d18: 0xc051c54  jal         func_147150
    ctx->pc = 0x147D18u;
    SET_GPR_U32(ctx, 31, 0x147D20u);
    ctx->pc = 0x147150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147150u, 0x147D18u, 0x147D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D20u;
label_147d20:
    // 0x147d20: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x147D20u;
    {
        const bool branch_taken_0x147d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D20u;
        // 0x147d24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d20) {
            ctx->pc = 0x147DF8u;
            goto label_147df8;
        }
    }
    ctx->pc = 0x147D28u;
label_147d28:
    // 0x147d28: 0x3402f1b8  ori         $v0, $zero, 0xF1B8
    ctx->pc = 0x147d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61880);
    // 0x147d2c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x147d2cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d30: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x147d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x147d34: 0x453023  subu        $a2, $v0, $a1
    ctx->pc = 0x147d34u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x147d38: 0x6082b  sltu        $at, $zero, $a2
    ctx->pc = 0x147d38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x147d3c: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x147D3Cu;
    {
        const bool branch_taken_0x147d3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D3Cu;
        // 0x147d40: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d3c) {
            ctx->pc = 0x147DC4u;
            goto label_147dc4;
        }
    }
    ctx->pc = 0x147D44u;
    // 0x147d44: 0x2cc10009  sltiu       $at, $a2, 0x9
    ctx->pc = 0x147d44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x147d48: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x147D48u;
    {
        const bool branch_taken_0x147d48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x147D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D48u;
        // 0x147d4c: 0x24cdfff8  addiu       $t5, $a2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d48) {
            ctx->pc = 0x147DB8u;
            goto label_147db8;
        }
    }
    ctx->pc = 0x147D50u;
label_147d50:
    // 0x147d50: 0xab7021  addu        $t6, $a1, $t3
    ctx->pc = 0x147d50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x147d54: 0x91c40000  lbu         $a0, 0x0($t6)
    ctx->pc = 0x147d54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x147d58: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x147d58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x147d5c: 0x91c30001  lbu         $v1, 0x1($t6)
    ctx->pc = 0x147d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x147d60: 0x16d102b  sltu        $v0, $t3, $t5
    ctx->pc = 0x147d60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x147d64: 0x91ca0002  lbu         $t2, 0x2($t6)
    ctx->pc = 0x147d64u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x147d68: 0x91c90003  lbu         $t1, 0x3($t6)
    ctx->pc = 0x147d68u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 3)));
    // 0x147d6c: 0x91c80004  lbu         $t0, 0x4($t6)
    ctx->pc = 0x147d6cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x147d70: 0x91c70005  lbu         $a3, 0x5($t6)
    ctx->pc = 0x147d70u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 5)));
    // 0x147d74: 0x1846021  addu        $t4, $t4, $a0
    ctx->pc = 0x147d74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x147d78: 0x1836021  addu        $t4, $t4, $v1
    ctx->pc = 0x147d78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x147d7c: 0x91c40006  lbu         $a0, 0x6($t6)
    ctx->pc = 0x147d7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 6)));
    // 0x147d80: 0x91c30007  lbu         $v1, 0x7($t6)
    ctx->pc = 0x147d80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 7)));
    // 0x147d84: 0x18a6021  addu        $t4, $t4, $t2
    ctx->pc = 0x147d84u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x147d88: 0x1896021  addu        $t4, $t4, $t1
    ctx->pc = 0x147d88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x147d8c: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x147d8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x147d90: 0x1876021  addu        $t4, $t4, $a3
    ctx->pc = 0x147d90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
    // 0x147d94: 0x1846021  addu        $t4, $t4, $a0
    ctx->pc = 0x147d94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x147d98: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x147D98u;
    {
        const bool branch_taken_0x147d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x147D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D98u;
        // 0x147d9c: 0x1836021  addu        $t4, $t4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d98) {
            ctx->pc = 0x147D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147d50;
        }
    }
    ctx->pc = 0x147DA0u;
    // 0x147da0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x147DA0u;
    {
        const bool branch_taken_0x147da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147da0) {
            ctx->pc = 0x147DB8u;
            goto label_147db8;
        }
    }
    ctx->pc = 0x147DA8u;
label_147da8:
    // 0x147da8: 0xab1021  addu        $v0, $a1, $t3
    ctx->pc = 0x147da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
label_147dac:
    // 0x147dac: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x147dacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147db0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x147db0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x147db4: 0x1826021  addu        $t4, $t4, $v0
    ctx->pc = 0x147db4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
label_147db8:
    // 0x147db8: 0x166102b  sltu        $v0, $t3, $a2
    ctx->pc = 0x147db8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x147dbc: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x147DBCu;
    {
        const bool branch_taken_0x147dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x147DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DBCu;
        // 0x147dc0: 0xab1021  addu        $v0, $a1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147dbc) {
            ctx->pc = 0x147DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147dac;
        }
    }
    ctx->pc = 0x147DC4u;
label_147dc4:
    // 0x147dc4: 0x0  nop
    ctx->pc = 0x147dc4u;
    // NOP
    // 0x147dc8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x147dcc: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x147dccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x147dd0: 0x8c22f1b8  lw          $v0, -0xE48($at)
    ctx->pc = 0x147dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963640)));
    // 0x147dd4: 0x104c0003  beq         $v0, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x147DD4u;
    {
        const bool branch_taken_0x147dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        if (branch_taken_0x147dd4) {
            ctx->pc = 0x147DE4u;
            goto label_147de4;
        }
    }
    ctx->pc = 0x147DDCu;
    // 0x147ddc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x147DDCu;
    {
        const bool branch_taken_0x147ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DDCu;
        // 0x147de0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147ddc) {
            ctx->pc = 0x147DF8u;
            goto label_147df8;
        }
    }
    ctx->pc = 0x147DE4u;
label_147de4:
    // 0x147de4: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x147de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x147de8: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x147DE8u;
    SET_GPR_U32(ctx, 31, 0x147DF0u);
    ctx->pc = 0x147DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147DE8u;
    // 0x147dec: 0x248493b0  addiu       $a0, $a0, -0x6C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x147DE8u, 0x147DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147DF0u;
label_147df0:
    // 0x147df0: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x147df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x147df4: 0x244293b0  addiu       $v0, $v0, -0x6C50
    ctx->pc = 0x147df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939568));
label_147df8:
    // 0x147df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x147df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x147DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DFCu;
        // 0x147e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147E04u;
    // 0x147e04: 0x0  nop
    ctx->pc = 0x147e04u;
    // NOP
    // 0x147e08: 0x0  nop
    ctx->pc = 0x147e08u;
    // NOP
    // 0x147e0c: 0x0  nop
    ctx->pc = 0x147e0cu;
    // NOP
    ctx->pc = 0x147e10u;
}
