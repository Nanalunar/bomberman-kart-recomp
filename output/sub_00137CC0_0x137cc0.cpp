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

// Function: sub_00137CC0
// Address: 0x137cc0 - 0x137dc0
void sub_00137CC0_0x137cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137CC0_0x137cc0");
#endif

    switch (ctx->pc) {
        case 0x137cd8u: goto label_137cd8;
        case 0x137cf0u: goto label_137cf0;
        case 0x137d10u: goto label_137d10;
        case 0x137d20u: goto label_137d20;
        case 0x137d58u: goto label_137d58;
        case 0x137d60u: goto label_137d60;
        case 0x137d6cu: goto label_137d6c;
        case 0x137d74u: goto label_137d74;
        case 0x137d7cu: goto label_137d7c;
        case 0x137d88u: goto label_137d88;
        case 0x137d90u: goto label_137d90;
        case 0x137d98u: goto label_137d98;
        case 0x137da4u: goto label_137da4;
        default: break;
    }

    ctx->pc = 0x137cc0u;

    // 0x137cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x137cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x137cc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x137cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x137cc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x137cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x137ccc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x137cccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137cd0: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137CD0u;
    SET_GPR_U32(ctx, 31, 0x137CD8u);
    ctx->pc = 0x137CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137CD0u;
    // 0x137cd4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137CD0u, 0x137CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137CD8u;
label_137cd8:
    // 0x137cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x137cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137cdc: 0x8c420b28  lw          $v0, 0xB28($v0)
    ctx->pc = 0x137cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2856)));
    // 0x137ce0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x137CE0u;
    {
        const bool branch_taken_0x137ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x137ce0) {
            ctx->pc = 0x137CF0u;
            goto label_137cf0;
        }
    }
    ctx->pc = 0x137CE8u;
    // 0x137ce8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x137CE8u;
    {
        const bool branch_taken_0x137ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137CE8u;
        // 0x137cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ce8) {
            ctx->pc = 0x137DACu;
            goto label_137dac;
        }
    }
    ctx->pc = 0x137CF0u;
label_137cf0:
    // 0x137cf0: 0x8e020b30  lw          $v0, 0xB30($s0)
    ctx->pc = 0x137cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x137cf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x137cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137cf8: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x137cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x137cfc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x137cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x137d00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x137D00u;
    {
        const bool branch_taken_0x137d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x137D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137D00u;
        // 0x137d04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137d00) {
            ctx->pc = 0x137D10u;
            goto label_137d10;
        }
    }
    ctx->pc = 0x137D08u;
    // 0x137d08: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x137D08u;
    {
        const bool branch_taken_0x137d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137D08u;
        // 0x137d0c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137d08) {
            ctx->pc = 0x137DB0u;
            goto label_137db0;
        }
    }
    ctx->pc = 0x137D10u;
label_137d10:
    // 0x137d10: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137D10u;
    {
        const bool branch_taken_0x137d10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x137D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137D10u;
        // 0x137d14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137d10) {
            ctx->pc = 0x137D20u;
            goto label_137d20;
        }
    }
    ctx->pc = 0x137D18u;
    // 0x137d18: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x137D18u;
    {
        const bool branch_taken_0x137d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x137d18) {
            ctx->pc = 0x137DACu;
            goto label_137dac;
        }
    }
    ctx->pc = 0x137D20u;
label_137d20:
    // 0x137d20: 0x8e020ac0  lw          $v0, 0xAC0($s0)
    ctx->pc = 0x137d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2752)));
    // 0x137d24: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x137d24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x137d28: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x137D28u;
    {
        const bool branch_taken_0x137d28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x137D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137D28u;
        // 0x137d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137d28) {
            ctx->pc = 0x137DACu;
            goto label_137dac;
        }
    }
    ctx->pc = 0x137D30u;
    // 0x137d30: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x137d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x137d34: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x137D34u;
    {
        const bool branch_taken_0x137d34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x137D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137D34u;
        // 0x137d38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137d34) {
            ctx->pc = 0x137D90u;
            goto label_137d90;
        }
    }
    ctx->pc = 0x137D3Cu;
    // 0x137d3c: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x137D3Cu;
    {
        const bool branch_taken_0x137d3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x137d3c) {
            ctx->pc = 0x137D74u;
            goto label_137d74;
        }
    }
    ctx->pc = 0x137D44u;
    // 0x137d44: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x137d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x137d48: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x137D48u;
    {
        const bool branch_taken_0x137d48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x137d48) {
            ctx->pc = 0x137D58u;
            goto label_137d58;
        }
    }
    ctx->pc = 0x137D50u;
    // 0x137d50: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x137D50u;
    {
        const bool branch_taken_0x137d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137D50u;
        // 0x137d54: 0xae110ac0  sw          $s1, 0xAC0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137d50) {
            ctx->pc = 0x137DA8u;
            goto label_137da8;
        }
    }
    ctx->pc = 0x137D58u;
label_137d58:
    // 0x137d58: 0xc051b20  jal         func_146C80
    ctx->pc = 0x137D58u;
    SET_GPR_U32(ctx, 31, 0x137D60u);
    ctx->pc = 0x137D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D58u;
    // 0x137d5c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x137D58u, 0x137D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D60u;
label_137d60:
    // 0x137d60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x137d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d64: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x137D64u;
    SET_GPR_U32(ctx, 31, 0x137D6Cu);
    ctx->pc = 0x137D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D64u;
    // 0x137d68: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x137D64u, 0x137D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D6Cu;
label_137d6c:
    // 0x137d6c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x137D6Cu;
    {
        const bool branch_taken_0x137d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x137d6c) {
            ctx->pc = 0x137DA4u;
            goto label_137da4;
        }
    }
    ctx->pc = 0x137D74u;
label_137d74:
    // 0x137d74: 0xc051b20  jal         func_146C80
    ctx->pc = 0x137D74u;
    SET_GPR_U32(ctx, 31, 0x137D7Cu);
    ctx->pc = 0x137D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D74u;
    // 0x137d78: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x137D74u, 0x137D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D7Cu;
label_137d7c:
    // 0x137d7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x137d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d80: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x137D80u;
    SET_GPR_U32(ctx, 31, 0x137D88u);
    ctx->pc = 0x137D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D80u;
    // 0x137d84: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x137D80u, 0x137D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D88u;
label_137d88:
    // 0x137d88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x137D88u;
    {
        const bool branch_taken_0x137d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x137d88) {
            ctx->pc = 0x137DA4u;
            goto label_137da4;
        }
    }
    ctx->pc = 0x137D90u;
label_137d90:
    // 0x137d90: 0xc051b20  jal         func_146C80
    ctx->pc = 0x137D90u;
    SET_GPR_U32(ctx, 31, 0x137D98u);
    ctx->pc = 0x137D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D90u;
    // 0x137d94: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x137D90u, 0x137D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D98u;
label_137d98:
    // 0x137d98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x137d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d9c: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x137D9Cu;
    SET_GPR_U32(ctx, 31, 0x137DA4u);
    ctx->pc = 0x137DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D9Cu;
    // 0x137da0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x137D9Cu, 0x137DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137DA4u;
label_137da4:
    // 0x137da4: 0xae110ac0  sw          $s1, 0xAC0($s0)
    ctx->pc = 0x137da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 17));
label_137da8:
    // 0x137da8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x137da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_137dac:
    // 0x137dac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x137dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_137db0:
    // 0x137db0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x137db0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137db4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137db8: 0x3e00008  jr          $ra
    ctx->pc = 0x137DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137DB8u;
        // 0x137dbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137DC0u;
}
