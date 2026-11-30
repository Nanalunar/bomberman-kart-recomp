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

// Function: sub_00153B20
// Address: 0x153b20 - 0x153ea0
void sub_00153B20_0x153b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153B20_0x153b20");
#endif

    switch (ctx->pc) {
        case 0x153b44u: goto label_153b44;
        case 0x153b58u: goto label_153b58;
        case 0x153b68u: goto label_153b68;
        case 0x153b78u: goto label_153b78;
        case 0x153b84u: goto label_153b84;
        case 0x153b8cu: goto label_153b8c;
        case 0x153ba8u: goto label_153ba8;
        case 0x153bbcu: goto label_153bbc;
        case 0x153bc4u: goto label_153bc4;
        case 0x153be0u: goto label_153be0;
        case 0x153bf4u: goto label_153bf4;
        case 0x153bfcu: goto label_153bfc;
        case 0x153c18u: goto label_153c18;
        case 0x153c30u: goto label_153c30;
        case 0x153c58u: goto label_153c58;
        case 0x153c60u: goto label_153c60;
        case 0x153c70u: goto label_153c70;
        case 0x153c7cu: goto label_153c7c;
        case 0x153c98u: goto label_153c98;
        case 0x153cb0u: goto label_153cb0;
        case 0x153cbcu: goto label_153cbc;
        case 0x153cc8u: goto label_153cc8;
        case 0x153ce0u: goto label_153ce0;
        case 0x153cecu: goto label_153cec;
        case 0x153cf4u: goto label_153cf4;
        case 0x153d10u: goto label_153d10;
        case 0x153da0u: goto label_153da0;
        case 0x153dacu: goto label_153dac;
        case 0x153db4u: goto label_153db4;
        case 0x153dd0u: goto label_153dd0;
        case 0x153e64u: goto label_153e64;
        case 0x153e7cu: goto label_153e7c;
        default: break;
    }

    ctx->pc = 0x153b20u;

    // 0x153b20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x153b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x153b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x153b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x153b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x153b2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x153b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x153b30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x153b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x153b34: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x153b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x153b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x153b3c: 0xc0520a8  jal         func_1482A0
    ctx->pc = 0x153B3Cu;
    SET_GPR_U32(ctx, 31, 0x153B44u);
    ctx->pc = 0x153B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B3Cu;
    // 0x153b40: 0xaca00014  sw          $zero, 0x14($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1482A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1482A0u, 0x153B3Cu, 0x153B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B44u;
label_153b44:
    // 0x153b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x153b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b48: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x153b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x153b4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x153b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153b50: 0xc054060  jal         func_150180
    ctx->pc = 0x153B50u;
    SET_GPR_U32(ctx, 31, 0x153B58u);
    ctx->pc = 0x153B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B50u;
    // 0x153b54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x153B50u, 0x153B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B58u;
label_153b58:
    // 0x153b58: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x153B58u;
    {
        const bool branch_taken_0x153b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153B58u;
        // 0x153b5c: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153b58) {
            ctx->pc = 0x153C7Cu;
            goto label_153c7c;
        }
    }
    ctx->pc = 0x153B60u;
    // 0x153b60: 0xc0504c0  jal         func_141300
    ctx->pc = 0x153B60u;
    SET_GPR_U32(ctx, 31, 0x153B68u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x153B60u, 0x153B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B68u;
label_153b68:
    // 0x153b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x153b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x153b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b70: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x153B70u;
    SET_GPR_U32(ctx, 31, 0x153B78u);
    ctx->pc = 0x153B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B70u;
    // 0x153b74: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x153B70u, 0x153B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B78u;
label_153b78:
    // 0x153b78: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x153B78u;
    {
        const bool branch_taken_0x153b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153B78u;
        // 0x153b7c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153b78) {
            ctx->pc = 0x153C30u;
            goto label_153c30;
        }
    }
    ctx->pc = 0x153B80u;
    // 0x153b80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x153b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153b84:
    // 0x153b84: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x153B84u;
    SET_GPR_U32(ctx, 31, 0x153B8Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x153B84u, 0x153B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B8Cu;
label_153b8c:
    // 0x153b8c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x153b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x153b90: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x153b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x153b94: 0x90426f19  lbu         $v0, 0x6F19($v0)
    ctx->pc = 0x153b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28441)));
    // 0x153b98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x153B98u;
    {
        const bool branch_taken_0x153b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153b98) {
            ctx->pc = 0x153BA8u;
            goto label_153ba8;
        }
    }
    ctx->pc = 0x153BA0u;
    // 0x153ba0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x153BA0u;
    {
        const bool branch_taken_0x153ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153BA0u;
        // 0x153ba4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153ba0) {
            ctx->pc = 0x153BB8u;
            goto label_153bb8;
        }
    }
    ctx->pc = 0x153BA8u;
label_153ba8:
    // 0x153ba8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x153ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x153bac: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x153bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x153bb0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x153BB0u;
    {
        const bool branch_taken_0x153bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x153BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153BB0u;
        // 0x153bb4: 0x32310001  andi        $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x153bb0) {
            ctx->pc = 0x153B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153b84;
        }
    }
    ctx->pc = 0x153BB8u;
label_153bb8:
    // 0x153bb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x153bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153bbc:
    // 0x153bbc: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x153BBCu;
    SET_GPR_U32(ctx, 31, 0x153BC4u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x153BBCu, 0x153BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153BC4u;
label_153bc4:
    // 0x153bc4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x153bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x153bc8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x153bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x153bcc: 0x90426f39  lbu         $v0, 0x6F39($v0)
    ctx->pc = 0x153bccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28473)));
    // 0x153bd0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x153BD0u;
    {
        const bool branch_taken_0x153bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153bd0) {
            ctx->pc = 0x153BE0u;
            goto label_153be0;
        }
    }
    ctx->pc = 0x153BD8u;
    // 0x153bd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x153BD8u;
    {
        const bool branch_taken_0x153bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153BD8u;
        // 0x153bdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153bd8) {
            ctx->pc = 0x153BF0u;
            goto label_153bf0;
        }
    }
    ctx->pc = 0x153BE0u;
label_153be0:
    // 0x153be0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x153be0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x153be4: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x153be4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x153be8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x153BE8u;
    {
        const bool branch_taken_0x153be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x153BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153BE8u;
        // 0x153bec: 0x32310001  andi        $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x153be8) {
            ctx->pc = 0x153BBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153bbc;
        }
    }
    ctx->pc = 0x153BF0u;
label_153bf0:
    // 0x153bf0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x153bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153bf4:
    // 0x153bf4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x153BF4u;
    SET_GPR_U32(ctx, 31, 0x153BFCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x153BF4u, 0x153BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153BFCu;
label_153bfc:
    // 0x153bfc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x153bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x153c00: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x153c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x153c04: 0x90426f59  lbu         $v0, 0x6F59($v0)
    ctx->pc = 0x153c04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28505)));
    // 0x153c08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x153C08u;
    {
        const bool branch_taken_0x153c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153c08) {
            ctx->pc = 0x153C18u;
            goto label_153c18;
        }
    }
    ctx->pc = 0x153C10u;
    // 0x153c10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x153C10u;
    {
        const bool branch_taken_0x153c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C10u;
        // 0x153c14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c10) {
            ctx->pc = 0x153C28u;
            goto label_153c28;
        }
    }
    ctx->pc = 0x153C18u;
label_153c18:
    // 0x153c18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x153c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x153c1c: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x153c1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x153c20: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x153C20u;
    {
        const bool branch_taken_0x153c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x153C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C20u;
        // 0x153c24: 0x32310001  andi        $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c20) {
            ctx->pc = 0x153BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153bf4;
        }
    }
    ctx->pc = 0x153C28u;
label_153c28:
    // 0x153c28: 0xc0520a8  jal         func_1482A0
    ctx->pc = 0x153C28u;
    SET_GPR_U32(ctx, 31, 0x153C30u);
    ctx->pc = 0x153C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153C28u;
    // 0x153c2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1482A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1482A0u, 0x153C28u, 0x153C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C30u;
label_153c30:
    // 0x153c30: 0x97849098  lhu         $a0, -0x6F68($gp)
    ctx->pc = 0x153c30u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x153c34: 0x24023890  addiu       $v0, $zero, 0x3890
    ctx->pc = 0x153c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14480));
    // 0x153c38: 0x30833890  andi        $v1, $a0, 0x3890
    ctx->pc = 0x153c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)14480);
    // 0x153c3c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x153C3Cu;
    {
        const bool branch_taken_0x153c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x153C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C3Cu;
        // 0x153c40: 0x2402c76f  addiu       $v0, $zero, -0x3891 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294952815));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c3c) {
            ctx->pc = 0x153C60u;
            goto label_153c60;
        }
    }
    ctx->pc = 0x153C44u;
    // 0x153c44: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x153c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x153c48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x153C48u;
    {
        const bool branch_taken_0x153c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153c48) {
            ctx->pc = 0x153C60u;
            goto label_153c60;
        }
    }
    ctx->pc = 0x153C50u;
    // 0x153c50: 0xc0504c0  jal         func_141300
    ctx->pc = 0x153C50u;
    SET_GPR_U32(ctx, 31, 0x153C58u);
    ctx->pc = 0x153C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153C50u;
    // 0x153c54: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x153C50u, 0x153C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C58u;
label_153c58:
    // 0x153c58: 0xc051e34  jal         func_1478D0
    ctx->pc = 0x153C58u;
    SET_GPR_U32(ctx, 31, 0x153C60u);
    ctx->pc = 0x1478D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1478D0u, 0x153C58u, 0x153C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C60u;
label_153c60:
    // 0x153c60: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x153c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x153c64: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x153c64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x153c68: 0xc051074  jal         func_1441D0
    ctx->pc = 0x153C68u;
    SET_GPR_U32(ctx, 31, 0x153C70u);
    ctx->pc = 0x153C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153C68u;
    // 0x153c6c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1441D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1441D0u, 0x153C68u, 0x153C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C70u;
label_153c70:
    // 0x153c70: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x153c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153c74: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x153C74u;
    SET_GPR_U32(ctx, 31, 0x153C7Cu);
    ctx->pc = 0x153C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153C74u;
    // 0x153c78: 0x24843770  addiu       $a0, $a0, 0x3770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x153C74u, 0x153C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C7Cu;
label_153c7c:
    // 0x153c7c: 0x8e430258  lw          $v1, 0x258($s2)
    ctx->pc = 0x153c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 600)));
    // 0x153c80: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x153c80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x153c84: 0x2a010081  slti        $at, $s0, 0x81
    ctx->pc = 0x153c84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x153c88: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x153C88u;
    {
        const bool branch_taken_0x153c88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x153C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C88u;
        // 0x153c8c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c88) {
            ctx->pc = 0x153C98u;
            goto label_153c98;
        }
    }
    ctx->pc = 0x153C90u;
    // 0x153c90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x153C90u;
    {
        const bool branch_taken_0x153c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C90u;
        // 0x153c94: 0x28610bb9  slti        $at, $v1, 0xBB9 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3001) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c90) {
            ctx->pc = 0x153CA0u;
            goto label_153ca0;
        }
    }
    ctx->pc = 0x153C98u;
label_153c98:
    // 0x153c98: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x153c98u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x153c9c: 0x28610bb9  slti        $at, $v1, 0xBB9
    ctx->pc = 0x153c9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3001) ? 1 : 0);
label_153ca0:
    // 0x153ca0: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x153CA0u;
    {
        const bool branch_taken_0x153ca0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x153CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153CA0u;
        // 0x153ca4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153ca0) {
            ctx->pc = 0x153CC8u;
            goto label_153cc8;
        }
    }
    ctx->pc = 0x153CA8u;
    // 0x153ca8: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x153CA8u;
    SET_GPR_U32(ctx, 31, 0x153CB0u);
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x153CA8u, 0x153CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153CB0u;
label_153cb0:
    // 0x153cb0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x153cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x153cb4: 0xc051008  jal         func_144020
    ctx->pc = 0x153CB4u;
    SET_GPR_U32(ctx, 31, 0x153CBCu);
    ctx->pc = 0x153CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153CB4u;
    // 0x153cb8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x153CB4u, 0x153CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153CBCu;
label_153cbc:
    // 0x153cbc: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x153cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153cc0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x153CC0u;
    SET_GPR_U32(ctx, 31, 0x153CC8u);
    ctx->pc = 0x153CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153CC0u;
    // 0x153cc4: 0x24843700  addiu       $a0, $a0, 0x3700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x153CC0u, 0x153CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153CC8u;
label_153cc8:
    // 0x153cc8: 0x8e420258  lw          $v0, 0x258($s2)
    ctx->pc = 0x153cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 600)));
    // 0x153ccc: 0x26440230  addiu       $a0, $s2, 0x230
    ctx->pc = 0x153cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x153cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x153cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153cd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x153cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x153cd8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x153CD8u;
    SET_GPR_U32(ctx, 31, 0x153CE0u);
    ctx->pc = 0x153CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153CD8u;
    // 0x153cdc: 0xae420258  sw          $v0, 0x258($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x153CD8u, 0x153CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153CE0u;
label_153ce0:
    // 0x153ce0: 0x26440230  addiu       $a0, $s2, 0x230
    ctx->pc = 0x153ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x153ce4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x153CE4u;
    SET_GPR_U32(ctx, 31, 0x153CECu);
    ctx->pc = 0x153CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153CE4u;
    // 0x153ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x153CE4u, 0x153CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153CECu;
label_153cec:
    // 0x153cec: 0xc050acc  jal         func_142B30
    ctx->pc = 0x153CECu;
    SET_GPR_U32(ctx, 31, 0x153CF4u);
    ctx->pc = 0x153CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153CECu;
    // 0x153cf0: 0x26440230  addiu       $a0, $s2, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x153CECu, 0x153CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153CF4u;
label_153cf4:
    // 0x153cf4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x153cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153cf8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x153cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x153cfc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x153cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x153d00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153d04: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x153d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153d08: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x153d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x153d0c: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x153d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_153d10:
    // 0x153d10: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x153d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153d14: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x153d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x153d18: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x153d18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x153d1c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x153d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x153d20: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x153d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x153d24: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x153d24u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x153d28: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x153D28u;
    {
        const bool branch_taken_0x153d28 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x153D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153D28u;
        // 0x153d2c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153d28) {
            ctx->pc = 0x153D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153d10;
        }
    }
    ctx->pc = 0x153D30u;
    // 0x153d30: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153d34: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x153d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x153d38: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x153d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x153d3c: 0x26440230  addiu       $a0, $s2, 0x230
    ctx->pc = 0x153d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x153d40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x153d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153d44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153d44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153d48: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153d4c: 0xa0460198  sb          $a2, 0x198($v0)
    ctx->pc = 0x153d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 408), (uint8_t)GPR_U32(ctx, 6));
    // 0x153d50: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153d54: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153d58: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153d5c: 0xa0460199  sb          $a2, 0x199($v0)
    ctx->pc = 0x153d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 409), (uint8_t)GPR_U32(ctx, 6));
    // 0x153d60: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153d64: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153d68: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153d6c: 0xa046019a  sb          $a2, 0x19A($v0)
    ctx->pc = 0x153d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 410), (uint8_t)GPR_U32(ctx, 6));
    // 0x153d70: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153d74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153d78: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153d7c: 0xa050019b  sb          $s0, 0x19B($v0)
    ctx->pc = 0x153d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 411), (uint8_t)GPR_U32(ctx, 16));
    // 0x153d80: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153d84: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153d88: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153d8c: 0xac43019c  sw          $v1, 0x19C($v0)
    ctx->pc = 0x153d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 412), GPR_U32(ctx, 3));
    // 0x153d90: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153d94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x153d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x153d98: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x153D98u;
    SET_GPR_U32(ctx, 31, 0x153DA0u);
    ctx->pc = 0x153D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153D98u;
    // 0x153d9c: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x153D98u, 0x153DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153DA0u;
label_153da0:
    // 0x153da0: 0x26440230  addiu       $a0, $s2, 0x230
    ctx->pc = 0x153da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x153da4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x153DA4u;
    SET_GPR_U32(ctx, 31, 0x153DACu);
    ctx->pc = 0x153DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153DA4u;
    // 0x153da8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x153DA4u, 0x153DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153DACu;
label_153dac:
    // 0x153dac: 0xc050acc  jal         func_142B30
    ctx->pc = 0x153DACu;
    SET_GPR_U32(ctx, 31, 0x153DB4u);
    ctx->pc = 0x153DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153DACu;
    // 0x153db0: 0x26440230  addiu       $a0, $s2, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x153DACu, 0x153DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153DB4u;
label_153db4:
    // 0x153db4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x153db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153db8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x153db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x153dbc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x153dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x153dc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153dc4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x153dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153dc8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x153dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x153dcc: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x153dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_153dd0:
    // 0x153dd0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x153dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153dd4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x153dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x153dd8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x153dd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x153ddc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x153ddcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x153de0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x153de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x153de4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x153de4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x153de8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x153DE8u;
    {
        const bool branch_taken_0x153de8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x153DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153DE8u;
        // 0x153dec: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153de8) {
            ctx->pc = 0x153DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153dd0;
        }
    }
    ctx->pc = 0x153DF0u;
    // 0x153df0: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153df4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x153df4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153df8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x153df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x153dfc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x153dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x153e00: 0x24843650  addiu       $a0, $a0, 0x3650
    ctx->pc = 0x153e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13904));
    // 0x153e04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x153e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153e08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153e0c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153e10: 0xa0460198  sb          $a2, 0x198($v0)
    ctx->pc = 0x153e10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 408), (uint8_t)GPR_U32(ctx, 6));
    // 0x153e14: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153e18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153e1c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153e20: 0xa0460199  sb          $a2, 0x199($v0)
    ctx->pc = 0x153e20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 409), (uint8_t)GPR_U32(ctx, 6));
    // 0x153e24: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153e28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153e2c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153e30: 0xa046019a  sb          $a2, 0x19A($v0)
    ctx->pc = 0x153e30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 410), (uint8_t)GPR_U32(ctx, 6));
    // 0x153e34: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153e38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153e3c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153e40: 0xa050019b  sb          $s0, 0x19B($v0)
    ctx->pc = 0x153e40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 411), (uint8_t)GPR_U32(ctx, 16));
    // 0x153e44: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153e48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x153e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153e4c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x153e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x153e50: 0xac43019c  sw          $v1, 0x19C($v0)
    ctx->pc = 0x153e50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 412), GPR_U32(ctx, 3));
    // 0x153e54: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x153e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x153e58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x153e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x153e5c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x153E5Cu;
    SET_GPR_U32(ctx, 31, 0x153E64u);
    ctx->pc = 0x153E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153E5Cu;
    // 0x153e60: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x153E5Cu, 0x153E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153E64u;
label_153e64:
    // 0x153e64: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x153e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x153e68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x153E68u;
    {
        const bool branch_taken_0x153e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x153E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E68u;
        // 0x153e6c: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153e68) {
            ctx->pc = 0x153E7Cu;
            goto label_153e7c;
        }
    }
    ctx->pc = 0x153E70u;
    // 0x153e70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x153e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153e74: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x153E74u;
    SET_GPR_U32(ctx, 31, 0x153E7Cu);
    ctx->pc = 0x153E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153E74u;
    // 0x153e78: 0x248435a0  addiu       $a0, $a0, 0x35A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x153E74u, 0x153E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153E7Cu;
label_153e7c:
    // 0x153e7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x153e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153e80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x153e80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x153e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x153e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153e88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x153e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x153E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E8Cu;
        // 0x153e90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153E94u;
    // 0x153e94: 0x0  nop
    ctx->pc = 0x153e94u;
    // NOP
    // 0x153e98: 0x0  nop
    ctx->pc = 0x153e98u;
    // NOP
    // 0x153e9c: 0x0  nop
    ctx->pc = 0x153e9cu;
    // NOP
    ctx->pc = 0x153ea0u;
}
