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

// Function: sub_00121D50
// Address: 0x121d50 - 0x121e50
void sub_00121D50_0x121d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121D50_0x121d50");
#endif

    switch (ctx->pc) {
        case 0x121d50u: goto label_121d50;
        case 0x121d54u: goto label_121d54;
        case 0x121d58u: goto label_121d58;
        case 0x121d5cu: goto label_121d5c;
        case 0x121d60u: goto label_121d60;
        case 0x121d64u: goto label_121d64;
        case 0x121d68u: goto label_121d68;
        case 0x121d6cu: goto label_121d6c;
        case 0x121d70u: goto label_121d70;
        case 0x121d74u: goto label_121d74;
        case 0x121d78u: goto label_121d78;
        case 0x121d7cu: goto label_121d7c;
        case 0x121d80u: goto label_121d80;
        case 0x121d84u: goto label_121d84;
        case 0x121d88u: goto label_121d88;
        case 0x121d8cu: goto label_121d8c;
        case 0x121d90u: goto label_121d90;
        case 0x121d94u: goto label_121d94;
        case 0x121d98u: goto label_121d98;
        case 0x121d9cu: goto label_121d9c;
        case 0x121da0u: goto label_121da0;
        case 0x121da4u: goto label_121da4;
        case 0x121da8u: goto label_121da8;
        case 0x121dacu: goto label_121dac;
        case 0x121db0u: goto label_121db0;
        case 0x121db4u: goto label_121db4;
        case 0x121db8u: goto label_121db8;
        case 0x121dbcu: goto label_121dbc;
        case 0x121dc0u: goto label_121dc0;
        case 0x121dc4u: goto label_121dc4;
        case 0x121dc8u: goto label_121dc8;
        case 0x121dccu: goto label_121dcc;
        case 0x121dd0u: goto label_121dd0;
        case 0x121dd4u: goto label_121dd4;
        case 0x121dd8u: goto label_121dd8;
        case 0x121ddcu: goto label_121ddc;
        case 0x121de0u: goto label_121de0;
        case 0x121de4u: goto label_121de4;
        case 0x121de8u: goto label_121de8;
        case 0x121decu: goto label_121dec;
        case 0x121df0u: goto label_121df0;
        case 0x121df4u: goto label_121df4;
        case 0x121df8u: goto label_121df8;
        case 0x121dfcu: goto label_121dfc;
        case 0x121e00u: goto label_121e00;
        case 0x121e04u: goto label_121e04;
        case 0x121e08u: goto label_121e08;
        case 0x121e0cu: goto label_121e0c;
        case 0x121e10u: goto label_121e10;
        case 0x121e14u: goto label_121e14;
        case 0x121e18u: goto label_121e18;
        case 0x121e1cu: goto label_121e1c;
        case 0x121e20u: goto label_121e20;
        case 0x121e24u: goto label_121e24;
        case 0x121e28u: goto label_121e28;
        case 0x121e2cu: goto label_121e2c;
        case 0x121e30u: goto label_121e30;
        case 0x121e34u: goto label_121e34;
        case 0x121e38u: goto label_121e38;
        case 0x121e3cu: goto label_121e3c;
        case 0x121e40u: goto label_121e40;
        case 0x121e44u: goto label_121e44;
        case 0x121e48u: goto label_121e48;
        case 0x121e4cu: goto label_121e4c;
        default: break;
    }

    ctx->pc = 0x121d50u;

label_121d50:
    // 0x121d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x121d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_121d54:
    // 0x121d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x121d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_121d58:
    // 0x121d58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_121d5c:
    // 0x121d5c: 0xc051a90  jal         func_146A40
label_121d60:
    if (ctx->pc == 0x121D60u) {
        ctx->pc = 0x121D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D5Cu;
        // 0x121d60: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121D64u;
        goto label_121d64;
    }
    ctx->pc = 0x121D5Cu;
    SET_GPR_U32(ctx, 31, 0x121D64u);
    ctx->pc = 0x121D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121D5Cu;
    // 0x121d60: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121D5Cu, 0x121D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D64u;
label_121d64:
    // 0x121d64: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121d64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121d68:
    // 0x121d68: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121d6c:
    // 0x121d6c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121d70:
    // 0x121d70: 0x2463aa88  addiu       $v1, $v1, -0x5578
    ctx->pc = 0x121d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945416));
label_121d74:
    // 0x121d74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121d78:
    // 0x121d78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121d7c:
    // 0x121d7c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121d80:
    // 0x121d80: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_121d84:
    if (ctx->pc == 0x121D84u) {
        ctx->pc = 0x121D88u;
        goto label_121d88;
    }
    ctx->pc = 0x121D80u;
    {
        const bool branch_taken_0x121d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121d80) {
            ctx->pc = 0x121DB8u;
            goto label_121db8;
        }
    }
    ctx->pc = 0x121D88u;
label_121d88:
    // 0x121d88: 0xc051a90  jal         func_146A40
label_121d8c:
    if (ctx->pc == 0x121D8Cu) {
        ctx->pc = 0x121D90u;
        goto label_121d90;
    }
    ctx->pc = 0x121D88u;
    SET_GPR_U32(ctx, 31, 0x121D90u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121D88u, 0x121D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D90u;
label_121d90:
    // 0x121d90: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121d90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121d94:
    // 0x121d94: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121d98:
    // 0x121d98: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121d9c:
    // 0x121d9c: 0x2463aa88  addiu       $v1, $v1, -0x5578
    ctx->pc = 0x121d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945416));
label_121da0:
    // 0x121da0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121da4:
    // 0x121da4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121da8:
    // 0x121da8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121dac:
    // 0x121dac: 0x40f809  jalr        $v0
label_121db0:
    if (ctx->pc == 0x121DB0u) {
        ctx->pc = 0x121DB4u;
        goto label_121db4;
    }
    ctx->pc = 0x121DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121DB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121DACu, 0x121DB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121DB4u;
label_121db4:
    // 0x121db4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x121db4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_121db8:
    // 0x121db8: 0xc06cf58  jal         func_1B3D60
label_121dbc:
    if (ctx->pc == 0x121DBCu) {
        ctx->pc = 0x121DC0u;
        goto label_121dc0;
    }
    ctx->pc = 0x121DB8u;
    SET_GPR_U32(ctx, 31, 0x121DC0u);
    ctx->pc = 0x1B3D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3D60u, 0x121DB8u, 0x121DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DC0u;
label_121dc0:
    // 0x121dc0: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x121dc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_121dc4:
    // 0x121dc4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_121dc8:
    if (ctx->pc == 0x121DC8u) {
        ctx->pc = 0x121DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121DC4u;
        // 0x121dc8: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x121DCCu;
        goto label_121dcc;
    }
    ctx->pc = 0x121DC4u;
    {
        const bool branch_taken_0x121dc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x121DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121DC4u;
        // 0x121dc8: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x121dc4) {
            ctx->pc = 0x121E34u;
            goto label_121e34;
        }
    }
    ctx->pc = 0x121DCCu;
label_121dcc:
    // 0x121dcc: 0xc050f84  jal         func_143E10
label_121dd0:
    if (ctx->pc == 0x121DD0u) {
        ctx->pc = 0x121DD4u;
        goto label_121dd4;
    }
    ctx->pc = 0x121DCCu;
    SET_GPR_U32(ctx, 31, 0x121DD4u);
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x121DCCu, 0x121DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DD4u;
label_121dd4:
    // 0x121dd4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_121dd8:
    if (ctx->pc == 0x121DD8u) {
        ctx->pc = 0x121DDCu;
        goto label_121ddc;
    }
    ctx->pc = 0x121DD4u;
    {
        const bool branch_taken_0x121dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121dd4) {
            ctx->pc = 0x121DE4u;
            goto label_121de4;
        }
    }
    ctx->pc = 0x121DDCu;
label_121ddc:
    // 0x121ddc: 0x10000016  b           . + 4 + (0x16 << 2)
label_121de0:
    if (ctx->pc == 0x121DE0u) {
        ctx->pc = 0x121DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121DDCu;
        // 0x121de0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121DE4u;
        goto label_121de4;
    }
    ctx->pc = 0x121DDCu;
    {
        const bool branch_taken_0x121ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121DDCu;
        // 0x121de0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ddc) {
            ctx->pc = 0x121E38u;
            goto label_121e38;
        }
    }
    ctx->pc = 0x121DE4u;
label_121de4:
    // 0x121de4: 0xc0520a4  jal         func_148290
label_121de8:
    if (ctx->pc == 0x121DE8u) {
        ctx->pc = 0x121DECu;
        goto label_121dec;
    }
    ctx->pc = 0x121DE4u;
    SET_GPR_U32(ctx, 31, 0x121DECu);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x121DE4u, 0x121DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DECu;
label_121dec:
    // 0x121dec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_121df0:
    if (ctx->pc == 0x121DF0u) {
        ctx->pc = 0x121DF4u;
        goto label_121df4;
    }
    ctx->pc = 0x121DECu;
    {
        const bool branch_taken_0x121dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121dec) {
            ctx->pc = 0x121E10u;
            goto label_121e10;
        }
    }
    ctx->pc = 0x121DF4u;
label_121df4:
    // 0x121df4: 0xc057118  jal         func_15C460
label_121df8:
    if (ctx->pc == 0x121DF8u) {
        ctx->pc = 0x121DFCu;
        goto label_121dfc;
    }
    ctx->pc = 0x121DF4u;
    SET_GPR_U32(ctx, 31, 0x121DFCu);
    ctx->pc = 0x15C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C460u, 0x121DF4u, 0x121DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DFCu;
label_121dfc:
    // 0x121dfc: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
label_121e00:
    // 0x121e00: 0xc0500f8  jal         func_1403E0
label_121e04:
    if (ctx->pc == 0x121E04u) {
        ctx->pc = 0x121E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E00u;
        // 0x121e04: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121E08u;
        goto label_121e08;
    }
    ctx->pc = 0x121E00u;
    SET_GPR_U32(ctx, 31, 0x121E08u);
    ctx->pc = 0x121E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121E00u;
    // 0x121e04: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121E00u, 0x121E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E08u;
label_121e08:
    // 0x121e08: 0x1000000b  b           . + 4 + (0xB << 2)
label_121e0c:
    if (ctx->pc == 0x121E0Cu) {
        ctx->pc = 0x121E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E08u;
        // 0x121e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121E10u;
        goto label_121e10;
    }
    ctx->pc = 0x121E08u;
    {
        const bool branch_taken_0x121e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E08u;
        // 0x121e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e08) {
            ctx->pc = 0x121E38u;
            goto label_121e38;
        }
    }
    ctx->pc = 0x121E10u;
label_121e10:
    // 0x121e10: 0xc04f6f4  jal         func_13DBD0
label_121e14:
    if (ctx->pc == 0x121E14u) {
        ctx->pc = 0x121E18u;
        goto label_121e18;
    }
    ctx->pc = 0x121E10u;
    SET_GPR_U32(ctx, 31, 0x121E18u);
    ctx->pc = 0x13DBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DBD0u, 0x121E10u, 0x121E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E18u;
label_121e18:
    // 0x121e18: 0xc0524ec  jal         func_1493B0
label_121e1c:
    if (ctx->pc == 0x121E1Cu) {
        ctx->pc = 0x121E20u;
        goto label_121e20;
    }
    ctx->pc = 0x121E18u;
    SET_GPR_U32(ctx, 31, 0x121E20u);
    ctx->pc = 0x1493B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1493B0u, 0x121E18u, 0x121E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E20u;
label_121e20:
    // 0x121e20: 0xc052e30  jal         func_14B8C0
label_121e24:
    if (ctx->pc == 0x121E24u) {
        ctx->pc = 0x121E28u;
        goto label_121e28;
    }
    ctx->pc = 0x121E20u;
    SET_GPR_U32(ctx, 31, 0x121E28u);
    ctx->pc = 0x14B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8C0u, 0x121E20u, 0x121E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E28u;
label_121e28:
    // 0x121e28: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121e28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
label_121e2c:
    // 0x121e2c: 0xc0500f8  jal         func_1403E0
label_121e30:
    if (ctx->pc == 0x121E30u) {
        ctx->pc = 0x121E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E2Cu;
        // 0x121e30: 0x24842580  addiu       $a0, $a0, 0x2580 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121E34u;
        goto label_121e34;
    }
    ctx->pc = 0x121E2Cu;
    SET_GPR_U32(ctx, 31, 0x121E34u);
    ctx->pc = 0x121E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121E2Cu;
    // 0x121e30: 0x24842580  addiu       $a0, $a0, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121E2Cu, 0x121E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E34u;
label_121e34:
    // 0x121e34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x121e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121e38:
    // 0x121e38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x121e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_121e3c:
    // 0x121e3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_121e40:
    // 0x121e40: 0x3e00008  jr          $ra
label_121e44:
    if (ctx->pc == 0x121E44u) {
        ctx->pc = 0x121E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E40u;
        // 0x121e44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121E48u;
        goto label_121e48;
    }
    ctx->pc = 0x121E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E40u;
        // 0x121e44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121E48u;
label_121e48:
    // 0x121e48: 0x0  nop
    ctx->pc = 0x121e48u;
    // NOP
label_121e4c:
    // 0x121e4c: 0x0  nop
    ctx->pc = 0x121e4cu;
    // NOP
    ctx->pc = 0x121e50u;
}
