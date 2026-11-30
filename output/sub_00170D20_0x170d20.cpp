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

// Function: sub_00170D20
// Address: 0x170d20 - 0x171010
void sub_00170D20_0x170d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170D20_0x170d20");
#endif

    switch (ctx->pc) {
        case 0x170d40u: goto label_170d40;
        case 0x170d48u: goto label_170d48;
        case 0x170d58u: goto label_170d58;
        case 0x170d74u: goto label_170d74;
        case 0x170d7cu: goto label_170d7c;
        case 0x170d84u: goto label_170d84;
        case 0x170d90u: goto label_170d90;
        case 0x170db0u: goto label_170db0;
        case 0x170dd8u: goto label_170dd8;
        case 0x170de8u: goto label_170de8;
        case 0x170df0u: goto label_170df0;
        case 0x170e54u: goto label_170e54;
        case 0x170e68u: goto label_170e68;
        case 0x170e70u: goto label_170e70;
        case 0x170e8cu: goto label_170e8c;
        case 0x170f00u: goto label_170f00;
        case 0x170f18u: goto label_170f18;
        case 0x170f3cu: goto label_170f3c;
        case 0x170f60u: goto label_170f60;
        case 0x170fbcu: goto label_170fbc;
        case 0x170fe8u: goto label_170fe8;
        case 0x170ff0u: goto label_170ff0;
        default: break;
    }

    ctx->pc = 0x170d20u;

    // 0x170d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x170d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x170d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x170d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x170d28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x170d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x170d2c: 0x8f8291ec  lw          $v0, -0x6E14($gp)
    ctx->pc = 0x170d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939116)));
    // 0x170d30: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x170D30u;
    {
        const bool branch_taken_0x170d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D30u;
        // 0x170d34: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170d30) {
            ctx->pc = 0x170D40u;
            goto label_170d40;
        }
    }
    ctx->pc = 0x170D38u;
    // 0x170d38: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x170D38u;
    {
        const bool branch_taken_0x170d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D38u;
        // 0x170d3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170d38) {
            ctx->pc = 0x170D94u;
            goto label_170d94;
        }
    }
    ctx->pc = 0x170D40u;
label_170d40:
    // 0x170d40: 0xc049248  jal         func_124920
    ctx->pc = 0x170D40u;
    SET_GPR_U32(ctx, 31, 0x170D48u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x170D40u, 0x170D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170D48u;
label_170d48:
    // 0x170d48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x170D48u;
    {
        const bool branch_taken_0x170d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x170d48) {
            ctx->pc = 0x170D58u;
            goto label_170d58;
        }
    }
    ctx->pc = 0x170D50u;
    // 0x170d50: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x170D50u;
    {
        const bool branch_taken_0x170d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D50u;
        // 0x170d54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170d50) {
            ctx->pc = 0x170D94u;
            goto label_170d94;
        }
    }
    ctx->pc = 0x170D58u;
label_170d58:
    // 0x170d58: 0x86030074  lh          $v1, 0x74($s0)
    ctx->pc = 0x170d58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x170d5c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x170d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x170d60: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170D60u;
    {
        const bool branch_taken_0x170d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x170D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D60u;
        // 0x170d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170d60) {
            ctx->pc = 0x170D7Cu;
            goto label_170d7c;
        }
    }
    ctx->pc = 0x170D68u;
    // 0x170d68: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x170d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x170d6c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x170D6Cu;
    SET_GPR_U32(ctx, 31, 0x170D74u);
    ctx->pc = 0x170D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170D6Cu;
    // 0x170d70: 0x2484ff90  addiu       $a0, $a0, -0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x170D6Cu, 0x170D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170D74u;
label_170d74:
    // 0x170d74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x170D74u;
    {
        const bool branch_taken_0x170d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D74u;
        // 0x170d78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170d74) {
            ctx->pc = 0x170D94u;
            goto label_170d94;
        }
    }
    ctx->pc = 0x170D7Cu;
label_170d7c:
    // 0x170d7c: 0xc061ab4  jal         func_186AD0
    ctx->pc = 0x170D7Cu;
    SET_GPR_U32(ctx, 31, 0x170D84u);
    ctx->pc = 0x186AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186AD0u, 0x170D7Cu, 0x170D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170D84u;
label_170d84:
    // 0x170d84: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x170d84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x170d88: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x170D88u;
    SET_GPR_U32(ctx, 31, 0x170D90u);
    ctx->pc = 0x170D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170D88u;
    // 0x170d8c: 0x24840910  addiu       $a0, $a0, 0x910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x170D88u, 0x170D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170D90u;
label_170d90:
    // 0x170d90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x170d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170d94:
    // 0x170d94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x170d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170d98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x170d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x170D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D9Cu;
        // 0x170da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170DA4u;
    // 0x170da4: 0x0  nop
    ctx->pc = 0x170da4u;
    // NOP
    // 0x170da8: 0x0  nop
    ctx->pc = 0x170da8u;
    // NOP
    // 0x170dac: 0x0  nop
    ctx->pc = 0x170dacu;
    // NOP
label_170db0:
    // 0x170db0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x170db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x170db4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x170db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x170db8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x170db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x170dbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x170dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x170dc0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x170dc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170dc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x170dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x170dc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x170dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x170dcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x170dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170dd0: 0xc05c434  jal         func_1710D0
    ctx->pc = 0x170DD0u;
    SET_GPR_U32(ctx, 31, 0x170DD8u);
    ctx->pc = 0x170DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170DD0u;
    // 0x170dd4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1710D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1710D0u, 0x170DD0u, 0x170DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170DD8u;
label_170dd8:
    // 0x170dd8: 0x14400085  bnez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x170DD8u;
    {
        const bool branch_taken_0x170dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x170dd8) {
            ctx->pc = 0x170FF0u;
            goto label_170ff0;
        }
    }
    ctx->pc = 0x170DE0u;
    // 0x170de0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x170DE0u;
    SET_GPR_U32(ctx, 31, 0x170DE8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x170DE0u, 0x170DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170DE8u;
label_170de8:
    // 0x170de8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x170DE8u;
    SET_GPR_U32(ctx, 31, 0x170DF0u);
    ctx->pc = 0x170DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170DE8u;
    // 0x170dec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x170DE8u, 0x170DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170DF0u;
label_170df0:
    // 0x170df0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x170df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x170df4: 0x1203000b  beq         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x170DF4u;
    {
        const bool branch_taken_0x170df4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x170DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DF4u;
        // 0x170df8: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170df4) {
            ctx->pc = 0x170E24u;
            goto label_170e24;
        }
    }
    ctx->pc = 0x170DFCu;
    // 0x170dfc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x170dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x170e00: 0x1604000c  bne         $s0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x170E00u;
    {
        const bool branch_taken_0x170e00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x170e00) {
            ctx->pc = 0x170E34u;
            goto label_170e34;
        }
    }
    ctx->pc = 0x170E08u;
    // 0x170e08: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x170E08u;
    {
        const bool branch_taken_0x170e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x170E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E08u;
        // 0x170e0c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170e08) {
            ctx->pc = 0x170E34u;
            goto label_170e34;
        }
    }
    ctx->pc = 0x170E10u;
    // 0x170e10: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x170E10u;
    {
        const bool branch_taken_0x170e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x170e10) {
            ctx->pc = 0x170E34u;
            goto label_170e34;
        }
    }
    ctx->pc = 0x170E18u;
    // 0x170e18: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170E18u;
    {
        const bool branch_taken_0x170e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x170e18) {
            ctx->pc = 0x170E34u;
            goto label_170e34;
        }
    }
    ctx->pc = 0x170E20u;
    // 0x170e20: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x170e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
label_170e24:
    // 0x170e24: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x170e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x170e28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x170e28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x170e2c: 0x14830070  bne         $a0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x170E2Cu;
    {
        const bool branch_taken_0x170e2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x170e2c) {
            ctx->pc = 0x170FF0u;
            goto label_170ff0;
        }
    }
    ctx->pc = 0x170E34u;
label_170e34:
    // 0x170e34: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x170e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x170e38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x170e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170e3c: 0x24840d20  addiu       $a0, $a0, 0xD20
    ctx->pc = 0x170e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
    // 0x170e40: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x170e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x170e44: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x170e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x170e48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x170e48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170e4c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x170E4Cu;
    SET_GPR_U32(ctx, 31, 0x170E54u);
    ctx->pc = 0x170E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170E4Cu;
    // 0x170e50: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x170E4Cu, 0x170E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170E54u;
label_170e54:
    // 0x170e54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x170e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170e58: 0x12000065  beqz        $s0, . + 4 + (0x65 << 2)
    ctx->pc = 0x170E58u;
    {
        const bool branch_taken_0x170e58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x170e58) {
            ctx->pc = 0x170FF0u;
            goto label_170ff0;
        }
    }
    ctx->pc = 0x170E60u;
    // 0x170e60: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x170E60u;
    SET_GPR_U32(ctx, 31, 0x170E68u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x170E60u, 0x170E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170E68u;
label_170e68:
    // 0x170e68: 0xc05208c  jal         func_148230
    ctx->pc = 0x170E68u;
    SET_GPR_U32(ctx, 31, 0x170E70u);
    ctx->pc = 0x170E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170E68u;
    // 0x170e6c: 0xae020064  sw          $v0, 0x64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x170E68u, 0x170E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170E70u;
label_170e70:
    // 0x170e70: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x170e70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
    // 0x170e74: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x170e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x170e78: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x170e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x170e7c: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x170E7Cu;
    {
        const bool branch_taken_0x170e7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x170E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170E7Cu;
        // 0x170e80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170e7c) {
            ctx->pc = 0x170ED8u;
            goto label_170ed8;
        }
    }
    ctx->pc = 0x170E84u;
    // 0x170e84: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x170E84u;
    SET_GPR_U32(ctx, 31, 0x170E8Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x170E84u, 0x170E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170E8Cu;
label_170e8c:
    // 0x170e8c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x170e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x170e90: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x170e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x170e94: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x170e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x170e98: 0x440019  multu       $v0, $a0
    ctx->pc = 0x170e98u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x170e9c: 0x0  nop
    ctx->pc = 0x170e9cu;
    // NOP
    // 0x170ea0: 0x0  nop
    ctx->pc = 0x170ea0u;
    // NOP
    // 0x170ea4: 0x1810  mfhi        $v1
    ctx->pc = 0x170ea4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x170ea8: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x170ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x170eac: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x170eacu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x170eb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x170eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x170eb4: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x170eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x170eb8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x170eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x170ebc: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x170EBCu;
    {
        const bool branch_taken_0x170ebc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x170EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EBCu;
        // 0x170ec0: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170ebc) {
            ctx->pc = 0x170ED0u;
            goto label_170ed0;
        }
    }
    ctx->pc = 0x170EC4u;
    // 0x170ec4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x170EC4u;
    {
        const bool branch_taken_0x170ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x170EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EC4u;
        // 0x170ec8: 0x21c3c  dsll32      $v1, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170ec4) {
            ctx->pc = 0x170ED4u;
            goto label_170ed4;
        }
    }
    ctx->pc = 0x170ECCu;
    // 0x170ecc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x170eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_170ed0:
    // 0x170ed0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x170ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_170ed4:
    // 0x170ed4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x170ed4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_170ed8:
    // 0x170ed8: 0x920200b8  lbu         $v0, 0xB8($s0)
    ctx->pc = 0x170ed8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x170edc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x170EDCu;
    {
        const bool branch_taken_0x170edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x170EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EDCu;
        // 0x170ee0: 0x24620002  addiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170edc) {
            ctx->pc = 0x170EECu;
            goto label_170eec;
        }
    }
    ctx->pc = 0x170EE4u;
    // 0x170ee4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x170ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x170ee8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x170ee8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_170eec:
    // 0x170eec: 0xa6030068  sh          $v1, 0x68($s0)
    ctx->pc = 0x170eecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 3));
    // 0x170ef0: 0x86050064  lh          $a1, 0x64($s0)
    ctx->pc = 0x170ef0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x170ef4: 0x86060068  lh          $a2, 0x68($s0)
    ctx->pc = 0x170ef4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x170ef8: 0xc061728  jal         func_185CA0
    ctx->pc = 0x170EF8u;
    SET_GPR_U32(ctx, 31, 0x170F00u);
    ctx->pc = 0x170EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170EF8u;
    // 0x170efc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185CA0u, 0x170EF8u, 0x170F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170F00u;
label_170f00:
    // 0x170f00: 0x149c3c  dsll32      $s3, $s4, 16
    ctx->pc = 0x170f00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) << (32 + 16));
    // 0x170f04: 0xa20000b9  sb          $zero, 0xB9($s0)
    ctx->pc = 0x170f04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 0));
    // 0x170f08: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x170f08u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x170f0c: 0xa6140070  sh          $s4, 0x70($s0)
    ctx->pc = 0x170f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 112), (uint16_t)GPR_U32(ctx, 20));
    // 0x170f10: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x170F10u;
    SET_GPR_U32(ctx, 31, 0x170F18u);
    ctx->pc = 0x170F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170F10u;
    // 0x170f14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x170F10u, 0x170F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170F18u;
label_170f18:
    // 0x170f18: 0xa6020072  sh          $v0, 0x72($s0)
    ctx->pc = 0x170f18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 114), (uint16_t)GPR_U32(ctx, 2));
    // 0x170f1c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x170f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x170f20: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x170f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x170f24: 0xa602006a  sh          $v0, 0x6A($s0)
    ctx->pc = 0x170f24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 2));
    // 0x170f28: 0xa600006c  sh          $zero, 0x6C($s0)
    ctx->pc = 0x170f28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 108), (uint16_t)GPR_U32(ctx, 0));
    // 0x170f2c: 0xa6110074  sh          $s1, 0x74($s0)
    ctx->pc = 0x170f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 116), (uint16_t)GPR_U32(ctx, 17));
    // 0x170f30: 0xa600007a  sh          $zero, 0x7A($s0)
    ctx->pc = 0x170f30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 122), (uint16_t)GPR_U32(ctx, 0));
    // 0x170f34: 0xc05bf9c  jal         func_16FE70
    ctx->pc = 0x170F34u;
    SET_GPR_U32(ctx, 31, 0x170F3Cu);
    ctx->pc = 0x170F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170F34u;
    // 0x170f38: 0x86040072  lh          $a0, 0x72($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 114)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FE70u, 0x170F34u, 0x170F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170F3Cu;
label_170f3c:
    // 0x170f3c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x170f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x170f40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x170f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170f44: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x170f44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x170f48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x170f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170f4c: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x170f4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x170f50: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x170f50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x170f54: 0x82250005  lb          $a1, 0x5($s1)
    ctx->pc = 0x170f54u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x170f58: 0xc05bfe8  jal         func_16FFA0
    ctx->pc = 0x170F58u;
    SET_GPR_U32(ctx, 31, 0x170F60u);
    ctx->pc = 0x170F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170F58u;
    // 0x170f5c: 0x26120014  addiu       $s2, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FFA0u, 0x170F58u, 0x170F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170F60u;
label_170f60:
    // 0x170f60: 0xa2420005  sb          $v0, 0x5($s2)
    ctx->pc = 0x170f60u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x170f64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x170f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170f68: 0x82230006  lb          $v1, 0x6($s1)
    ctx->pc = 0x170f68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x170f6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x170f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x170f70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x170f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170f74: 0xa2430006  sb          $v1, 0x6($s2)
    ctx->pc = 0x170f74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x170f78: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x170f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x170f7c: 0xa600007c  sh          $zero, 0x7C($s0)
    ctx->pc = 0x170f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 124), (uint16_t)GPR_U32(ctx, 0));
    // 0x170f80: 0xa600007e  sh          $zero, 0x7E($s0)
    ctx->pc = 0x170f80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 126), (uint16_t)GPR_U32(ctx, 0));
    // 0x170f84: 0xae0000e0  sw          $zero, 0xE0($s0)
    ctx->pc = 0x170f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
    // 0x170f88: 0xae0000e4  sw          $zero, 0xE4($s0)
    ctx->pc = 0x170f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 0));
    // 0x170f8c: 0xa6020090  sh          $v0, 0x90($s0)
    ctx->pc = 0x170f8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 144), (uint16_t)GPR_U32(ctx, 2));
    // 0x170f90: 0x82220007  lb          $v0, 0x7($s1)
    ctx->pc = 0x170f90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x170f94: 0xa2420007  sb          $v0, 0x7($s2)
    ctx->pc = 0x170f94u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x170f98: 0x82220008  lb          $v0, 0x8($s1)
    ctx->pc = 0x170f98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x170f9c: 0xa2420008  sb          $v0, 0x8($s2)
    ctx->pc = 0x170f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x170fa0: 0x82220009  lb          $v0, 0x9($s1)
    ctx->pc = 0x170fa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x170fa4: 0xa2420009  sb          $v0, 0x9($s2)
    ctx->pc = 0x170fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x170fa8: 0x8222000a  lb          $v0, 0xA($s1)
    ctx->pc = 0x170fa8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x170fac: 0xa242000a  sb          $v0, 0xA($s2)
    ctx->pc = 0x170facu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x170fb0: 0x8222000b  lb          $v0, 0xB($s1)
    ctx->pc = 0x170fb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x170fb4: 0xc05c42c  jal         func_1710B0
    ctx->pc = 0x170FB4u;
    SET_GPR_U32(ctx, 31, 0x170FBCu);
    ctx->pc = 0x170FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170FB4u;
    // 0x170fb8: 0xa242000b  sb          $v0, 0xB($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 11), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1710B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1710B0u, 0x170FB4u, 0x170FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170FBCu;
label_170fbc:
    // 0x170fbc: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x170fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    // 0x170fc0: 0xa20000ac  sb          $zero, 0xAC($s0)
    ctx->pc = 0x170fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0));
    // 0x170fc4: 0xa20000b6  sb          $zero, 0xB6($s0)
    ctx->pc = 0x170fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 0));
    // 0x170fc8: 0x8f8391ec  lw          $v1, -0x6E14($gp)
    ctx->pc = 0x170fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939116)));
    // 0x170fcc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x170FCCu;
    {
        const bool branch_taken_0x170fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x170FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170FCCu;
        // 0x170fd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170fcc) {
            ctx->pc = 0x170FE0u;
            goto label_170fe0;
        }
    }
    ctx->pc = 0x170FD4u;
    // 0x170fd4: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x170fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x170fd8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x170fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x170fdc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x170fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_170fe0:
    // 0x170fe0: 0xc061360  jal         func_184D80
    ctx->pc = 0x170FE0u;
    SET_GPR_U32(ctx, 31, 0x170FE8u);
    ctx->pc = 0x184D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184D80u, 0x170FE0u, 0x170FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170FE8u;
label_170fe8:
    // 0x170fe8: 0xc05c41c  jal         func_171070
    ctx->pc = 0x170FE8u;
    SET_GPR_U32(ctx, 31, 0x170FF0u);
    ctx->pc = 0x170FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170FE8u;
    // 0x170fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171070u, 0x170FE8u, 0x170FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170FF0u;
label_170ff0:
    // 0x170ff0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x170ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x170ff4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x170ff4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x170ff8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x170ff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x170ffc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x170ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x171000: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x171000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171004: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x171004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171008: 0x3e00008  jr          $ra
    ctx->pc = 0x171008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171008u;
        // 0x17100c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171010u;
}
