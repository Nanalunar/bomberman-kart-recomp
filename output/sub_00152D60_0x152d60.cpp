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

// Function: sub_00152D60
// Address: 0x152d60 - 0x153100
void sub_00152D60_0x152d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152D60_0x152d60");
#endif

    switch (ctx->pc) {
        case 0x152d7cu: goto label_152d7c;
        case 0x152d84u: goto label_152d84;
        case 0x152d98u: goto label_152d98;
        case 0x152dacu: goto label_152dac;
        case 0x152dc8u: goto label_152dc8;
        case 0x152dd0u: goto label_152dd0;
        case 0x152dd8u: goto label_152dd8;
        case 0x152de0u: goto label_152de0;
        case 0x152de8u: goto label_152de8;
        case 0x152df0u: goto label_152df0;
        case 0x152dfcu: goto label_152dfc;
        case 0x152e04u: goto label_152e04;
        case 0x152e0cu: goto label_152e0c;
        case 0x152e18u: goto label_152e18;
        case 0x152e20u: goto label_152e20;
        case 0x152e3cu: goto label_152e3c;
        case 0x152e64u: goto label_152e64;
        case 0x152eb8u: goto label_152eb8;
        case 0x152f4cu: goto label_152f4c;
        case 0x152f54u: goto label_152f54;
        case 0x152f88u: goto label_152f88;
        case 0x152fa8u: goto label_152fa8;
        case 0x153068u: goto label_153068;
        case 0x1530d8u: goto label_1530d8;
        case 0x1530e8u: goto label_1530e8;
        default: break;
    }

    ctx->pc = 0x152d60u;

    // 0x152d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x152d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x152d64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x152d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x152d68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x152d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x152d6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x152d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152d70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x152d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x152d74: 0xc054864  jal         func_152190
    ctx->pc = 0x152D74u;
    SET_GPR_U32(ctx, 31, 0x152D7Cu);
    ctx->pc = 0x152D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D74u;
    // 0x152d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152190u, 0x152D74u, 0x152D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D7Cu;
label_152d7c:
    // 0x152d7c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x152D7Cu;
    SET_GPR_U32(ctx, 31, 0x152D84u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x152D7Cu, 0x152D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D84u;
label_152d84:
    // 0x152d84: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x152d84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x152d88: 0x1420001e  bnez        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x152D88u;
    {
        const bool branch_taken_0x152d88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x152D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D88u;
        // 0x152d8c: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d88) {
            ctx->pc = 0x152E04u;
            goto label_152e04;
        }
    }
    ctx->pc = 0x152D90u;
    // 0x152d90: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x152D90u;
    SET_GPR_U32(ctx, 31, 0x152D98u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x152D90u, 0x152D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D98u;
label_152d98:
    // 0x152d98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x152d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x152d9c: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x152D9Cu;
    {
        const bool branch_taken_0x152d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x152d9c) {
            ctx->pc = 0x152DE8u;
            goto label_152de8;
        }
    }
    ctx->pc = 0x152DA4u;
    // 0x152da4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x152DA4u;
    SET_GPR_U32(ctx, 31, 0x152DACu);
    ctx->pc = 0x152DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DA4u;
    // 0x152da8: 0x8e240478  lw          $a0, 0x478($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x152DA4u, 0x152DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DACu;
label_152dac:
    // 0x152dac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x152dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152db0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x152DB0u;
    {
        const bool branch_taken_0x152db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x152DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DB0u;
        // 0x152db4: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152db0) {
            ctx->pc = 0x152DD8u;
            goto label_152dd8;
        }
    }
    ctx->pc = 0x152DB8u;
    // 0x152db8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x152DB8u;
    {
        const bool branch_taken_0x152db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DB8u;
        // 0x152dbc: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152db8) {
            ctx->pc = 0x152DC8u;
            goto label_152dc8;
        }
    }
    ctx->pc = 0x152DC0u;
    // 0x152dc0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x152DC0u;
    {
        const bool branch_taken_0x152dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DC0u;
        // 0x152dc4: 0x8e25047c  lw          $a1, 0x47C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152dc0) {
            ctx->pc = 0x152E10u;
            goto label_152e10;
        }
    }
    ctx->pc = 0x152DC8u;
label_152dc8:
    // 0x152dc8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152DC8u;
    SET_GPR_U32(ctx, 31, 0x152DD0u);
    ctx->pc = 0x152DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DC8u;
    // 0x152dcc: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152DC8u, 0x152DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DD0u;
label_152dd0:
    // 0x152dd0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x152DD0u;
    {
        const bool branch_taken_0x152dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152dd0) {
            ctx->pc = 0x152E0Cu;
            goto label_152e0c;
        }
    }
    ctx->pc = 0x152DD8u;
label_152dd8:
    // 0x152dd8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152DD8u;
    SET_GPR_U32(ctx, 31, 0x152DE0u);
    ctx->pc = 0x152DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DD8u;
    // 0x152ddc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152DD8u, 0x152DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DE0u;
label_152de0:
    // 0x152de0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x152DE0u;
    {
        const bool branch_taken_0x152de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152de0) {
            ctx->pc = 0x152E0Cu;
            goto label_152e0c;
        }
    }
    ctx->pc = 0x152DE8u;
label_152de8:
    // 0x152de8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x152DE8u;
    SET_GPR_U32(ctx, 31, 0x152DF0u);
    ctx->pc = 0x152DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DE8u;
    // 0x152dec: 0x8e240478  lw          $a0, 0x478($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x152DE8u, 0x152DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DF0u;
label_152df0:
    // 0x152df0: 0x2445000d  addiu       $a1, $v0, 0xD
    ctx->pc = 0x152df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x152df4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152DF4u;
    SET_GPR_U32(ctx, 31, 0x152DFCu);
    ctx->pc = 0x152DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152DF4u;
    // 0x152df8: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152DF4u, 0x152DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152DFCu;
label_152dfc:
    // 0x152dfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x152DFCu;
    {
        const bool branch_taken_0x152dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152dfc) {
            ctx->pc = 0x152E0Cu;
            goto label_152e0c;
        }
    }
    ctx->pc = 0x152E04u;
label_152e04:
    // 0x152e04: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152E04u;
    SET_GPR_U32(ctx, 31, 0x152E0Cu);
    ctx->pc = 0x152E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152E04u;
    // 0x152e08: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152E04u, 0x152E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E0Cu;
label_152e0c:
    // 0x152e0c: 0x8e25047c  lw          $a1, 0x47C($s1)
    ctx->pc = 0x152e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1148)));
label_152e10:
    // 0x152e10: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x152E10u;
    SET_GPR_U32(ctx, 31, 0x152E18u);
    ctx->pc = 0x152E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152E10u;
    // 0x152e14: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x152E10u, 0x152E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E18u;
label_152e18:
    // 0x152e18: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152E18u;
    SET_GPR_U32(ctx, 31, 0x152E20u);
    ctx->pc = 0x152E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152E18u;
    // 0x152e1c: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152E18u, 0x152E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E20u;
label_152e20:
    // 0x152e20: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152e24: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x152e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x152e28: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152e2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152e30: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152e34: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152e38: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x152e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_152e3c:
    // 0x152e3c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x152e3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x152e40: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x152e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x152e44: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x152e44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x152e48: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x152e48u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x152e4c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x152e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x152e50: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x152e50u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x152e54: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x152E54u;
    {
        const bool branch_taken_0x152e54 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x152E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E54u;
        // 0x152e58: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e54) {
            ctx->pc = 0x152E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152e3c;
        }
    }
    ctx->pc = 0x152E5Cu;
    // 0x152e5c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152E5Cu;
    SET_GPR_U32(ctx, 31, 0x152E64u);
    ctx->pc = 0x152E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152E5Cu;
    // 0x152e60: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152E5Cu, 0x152E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E64u;
label_152e64:
    // 0x152e64: 0x94500016  lhu         $s0, 0x16($v0)
    ctx->pc = 0x152e64u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x152e68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x152e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152e6c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152e70: 0x26240458  addiu       $a0, $s1, 0x458
    ctx->pc = 0x152e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1112));
    // 0x152e74: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x152e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x152e78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x152e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152e7c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x152e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x152e80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x152e80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x152e84: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x152e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x152e88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152e8c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152e90: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152e94: 0xa046002c  sb          $a2, 0x2C($v0)
    ctx->pc = 0x152e94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 6));
    // 0x152e98: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152e9c: 0x86260458  lh          $a2, 0x458($s1)
    ctx->pc = 0x152e9cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1112)));
    // 0x152ea0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x152ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x152ea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152ea8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152eac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152eb0: 0xc05180c  jal         func_146030
    ctx->pc = 0x152EB0u;
    SET_GPR_U32(ctx, 31, 0x152EB8u);
    ctx->pc = 0x152EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152EB0u;
    // 0x152eb4: 0xa446002e  sh          $a2, 0x2E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146030u, 0x152EB0u, 0x152EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152EB8u;
label_152eb8:
    // 0x152eb8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152ebc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x152ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x152ec0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x152ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x152ec4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152ec8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152ecc: 0xa0440318  sb          $a0, 0x318($v0)
    ctx->pc = 0x152eccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 792), (uint8_t)GPR_U32(ctx, 4));
    // 0x152ed0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152ed4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152ed8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152edc: 0xa0440319  sb          $a0, 0x319($v0)
    ctx->pc = 0x152edcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 793), (uint8_t)GPR_U32(ctx, 4));
    // 0x152ee0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152ee4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152ee8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152eec: 0xa044031a  sb          $a0, 0x31A($v0)
    ctx->pc = 0x152eecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 794), (uint8_t)GPR_U32(ctx, 4));
    // 0x152ef0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152ef4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152ef8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152efc: 0xa044031b  sb          $a0, 0x31B($v0)
    ctx->pc = 0x152efcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 795), (uint8_t)GPR_U32(ctx, 4));
    // 0x152f00: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152f04: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152f08: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152f0c: 0xac43031c  sw          $v1, 0x31C($v0)
    ctx->pc = 0x152f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 796), GPR_U32(ctx, 3));
    // 0x152f10: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152f14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x152f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x152f18: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x152f18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x152f1c: 0x8e220484  lw          $v0, 0x484($s1)
    ctx->pc = 0x152f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
    // 0x152f20: 0x28410031  slti        $at, $v0, 0x31
    ctx->pc = 0x152f20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x152f24: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x152F24u;
    {
        const bool branch_taken_0x152f24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x152F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F24u;
        // 0x152f28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152f24) {
            ctx->pc = 0x152F54u;
            goto label_152f54;
        }
    }
    ctx->pc = 0x152F2Cu;
    // 0x152f2c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x152f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x152f30: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x152f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x152f34: 0x8e220478  lw          $v0, 0x478($s1)
    ctx->pc = 0x152f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    // 0x152f38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x152f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x152f3c: 0x24842ce0  addiu       $a0, $a0, 0x2CE0
    ctx->pc = 0x152f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11488));
    // 0x152f40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152f44: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x152F44u;
    SET_GPR_U32(ctx, 31, 0x152F4Cu);
    ctx->pc = 0x152F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152F44u;
    // 0x152f48: 0xa0451d38  sb          $a1, 0x1D38($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 7480), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x152F44u, 0x152F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152F4Cu;
label_152f4c:
    // 0x152f4c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x152F4Cu;
    {
        const bool branch_taken_0x152f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x152f4c) {
            ctx->pc = 0x1530B0u;
            goto label_1530b0;
        }
    }
    ctx->pc = 0x152F54u;
label_152f54:
    // 0x152f54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x152f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f58: 0x3c073ecc  lui         $a3, 0x3ECC
    ctx->pc = 0x152f58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16076 << 16));
    // 0x152f5c: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x152f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x152f60: 0x34e8cccd  ori         $t0, $a3, 0xCCCD
    ctx->pc = 0x152f60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)52429);
    // 0x152f64: 0x3c0a8000  lui         $t2, 0x8000
    ctx->pc = 0x152f64u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32768 << 16));
    // 0x152f68: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x152f68u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152f6c: 0x3c073f99  lui         $a3, 0x3F99
    ctx->pc = 0x152f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16281 << 16));
    // 0x152f70: 0x34e7999a  ori         $a3, $a3, 0x999A
    ctx->pc = 0x152f70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39322);
    // 0x152f74: 0x44871800  mtc1        $a3, $f3
    ctx->pc = 0x152f74u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x152f78: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x152f78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x152f7c: 0x3c074f00  lui         $a3, 0x4F00
    ctx->pc = 0x152f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20224 << 16));
    // 0x152f80: 0x44882000  mtc1        $t0, $f4
    ctx->pc = 0x152f80u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x152f84: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x152f84u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_152f88:
    // 0x152f88: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x152f88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152f8c: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x152f8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x152f90: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x152f90u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x152f94: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x152f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x152f98: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x152f98u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x152f9c: 0x2276021  addu        $t4, $s1, $a3
    ctx->pc = 0x152f9cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x152fa0: 0x258b0018  addiu       $t3, $t4, 0x18
    ctx->pc = 0x152fa0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
    // 0x152fa4: 0x0  nop
    ctx->pc = 0x152fa4u;
    // NOP
label_152fa8:
    // 0x152fa8: 0x85880000  lh          $t0, 0x0($t4)
    ctx->pc = 0x152fa8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x152fac: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x152facu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x152fb0: 0x85870002  lh          $a3, 0x2($t4)
    ctx->pc = 0x152fb0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x152fb4: 0xa5680000  sh          $t0, 0x0($t3)
    ctx->pc = 0x152fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x152fb8: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x152fb8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x152fbc: 0xa5670002  sh          $a3, 0x2($t3)
    ctx->pc = 0x152fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x152fc0: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x152FC0u;
    {
        const bool branch_taken_0x152fc0 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x152FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FC0u;
        // 0x152fc4: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152fc0) {
            ctx->pc = 0x152FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152fa8;
        }
    }
    ctx->pc = 0x152FC8u;
    // 0x152fc8: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x152fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152fcc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x152fccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152fd0: 0x464023  subu        $t0, $v0, $a2
    ctx->pc = 0x152fd0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x152fd4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x152fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152fd8: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x152fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x152fdc: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x152fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x152fe0: 0xa0e40318  sb          $a0, 0x318($a3)
    ctx->pc = 0x152fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 792), (uint8_t)GPR_U32(ctx, 4));
    // 0x152fe4: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x152fe4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x152fe8: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x152fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152fec: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x152fecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x152ff0: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x152ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x152ff4: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x152ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x152ff8: 0xa0e40319  sb          $a0, 0x319($a3)
    ctx->pc = 0x152ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 793), (uint8_t)GPR_U32(ctx, 4));
    // 0x152ffc: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x152ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x153000: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x153000u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x153004: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x153004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x153008: 0xa0e4031a  sb          $a0, 0x31A($a3)
    ctx->pc = 0x153008u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 794), (uint8_t)GPR_U32(ctx, 4));
    // 0x15300c: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x15300cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x153010: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x153010u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x153014: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x153014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x153018: 0xa0e8031b  sb          $t0, 0x31B($a3)
    ctx->pc = 0x153018u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 795), (uint8_t)GPR_U32(ctx, 8));
    // 0x15301c: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x15301cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x153020: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x153020u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x153024: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x153024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x153028: 0xace3031c  sw          $v1, 0x31C($a3)
    ctx->pc = 0x153028u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 796), GPR_U32(ctx, 3));
    // 0x15302c: 0x8e270458  lw          $a3, 0x458($s1)
    ctx->pc = 0x15302cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1112)));
    // 0x153030: 0xf03823  subu        $a3, $a3, $s0
    ctx->pc = 0x153030u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x153034: 0x44872800  mtc1        $a3, $f5
    ctx->pc = 0x153034u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x153038: 0x0  nop
    ctx->pc = 0x153038u;
    // NOP
    // 0x15303c: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x15303cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x153040: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x153040u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x153044: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x153044u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x153048: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x153048u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15304c: 0x0  nop
    ctx->pc = 0x15304cu;
    // NOP
    // 0x153050: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x153050u;
    {
        const bool branch_taken_0x153050 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x153050) {
            ctx->pc = 0x153068u;
            goto label_153068;
        }
    }
    ctx->pc = 0x153058u;
    // 0x153058: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x153058u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x15305c: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x15305cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x153060: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x153060u;
    {
        const bool branch_taken_0x153060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153060u;
        // 0x153064: 0x8e290014  lw          $t1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153060) {
            ctx->pc = 0x153080u;
            goto label_153080;
        }
    }
    ctx->pc = 0x153068u;
label_153068:
    // 0x153068: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x153068u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x15306c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15306cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x153070: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x153070u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x153074: 0x0  nop
    ctx->pc = 0x153074u;
    // NOP
    // 0x153078: 0x16a5825  or          $t3, $t3, $t2
    ctx->pc = 0x153078u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x15307c: 0x8e290014  lw          $t1, 0x14($s1)
    ctx->pc = 0x15307cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_153080:
    // 0x153080: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x153080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x153084: 0x28a70004  slti        $a3, $a1, 0x4
    ctx->pc = 0x153084u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x153088: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x153088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x15308c: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x15308cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x153090: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x153090u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x153094: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x153094u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x153098: 0x2284021  addu        $t0, $s1, $t0
    ctx->pc = 0x153098u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x15309c: 0xa50b002e  sh          $t3, 0x2E($t0)
    ctx->pc = 0x15309cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 46), (uint16_t)GPR_U32(ctx, 11));
    // 0x1530a0: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x1530a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1530a4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1530a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1530a8: 0x14e0ffb7  bnez        $a3, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1530A8u;
    {
        const bool branch_taken_0x1530a8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1530ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530A8u;
        // 0x1530ac: 0xae280014  sw          $t0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1530a8) {
            ctx->pc = 0x152F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152f88;
        }
    }
    ctx->pc = 0x1530B0u;
label_1530b0:
    // 0x1530b0: 0x8e220484  lw          $v0, 0x484($s1)
    ctx->pc = 0x1530b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
    // 0x1530b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1530b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1530b8: 0xae220484  sw          $v0, 0x484($s1)
    ctx->pc = 0x1530b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1156), GPR_U32(ctx, 2));
    // 0x1530bc: 0x8e220490  lw          $v0, 0x490($s1)
    ctx->pc = 0x1530bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1168)));
    // 0x1530c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1530C0u;
    {
        const bool branch_taken_0x1530c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1530c0) {
            ctx->pc = 0x1530D8u;
            goto label_1530d8;
        }
    }
    ctx->pc = 0x1530C8u;
    // 0x1530c8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1530c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1530cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1530ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1530d0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1530D0u;
    SET_GPR_U32(ctx, 31, 0x1530D8u);
    ctx->pc = 0x1530D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1530D0u;
    // 0x1530d4: 0x24841970  addiu       $a0, $a0, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1530D0u, 0x1530D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1530D8u;
label_1530d8:
    // 0x1530d8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1530d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1530dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1530dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1530e0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1530E0u;
    SET_GPR_U32(ctx, 31, 0x1530E8u);
    ctx->pc = 0x1530E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1530E0u;
    // 0x1530e4: 0x24841e80  addiu       $a0, $a0, 0x1E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1530E0u, 0x1530E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1530E8u;
label_1530e8:
    // 0x1530e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1530e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1530ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1530ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1530f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1530f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1530f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1530F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1530F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530F4u;
        // 0x1530f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1530F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1530FCu;
    // 0x1530fc: 0x0  nop
    ctx->pc = 0x1530fcu;
    // NOP
    ctx->pc = 0x153100u;
}
