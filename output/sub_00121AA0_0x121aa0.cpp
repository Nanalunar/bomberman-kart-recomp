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

// Function: sub_00121AA0
// Address: 0x121aa0 - 0x121ba0
void sub_00121AA0_0x121aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121AA0_0x121aa0");
#endif

    switch (ctx->pc) {
        case 0x121aa0u: goto label_121aa0;
        case 0x121aa4u: goto label_121aa4;
        case 0x121aa8u: goto label_121aa8;
        case 0x121aacu: goto label_121aac;
        case 0x121ab0u: goto label_121ab0;
        case 0x121ab4u: goto label_121ab4;
        case 0x121ab8u: goto label_121ab8;
        case 0x121abcu: goto label_121abc;
        case 0x121ac0u: goto label_121ac0;
        case 0x121ac4u: goto label_121ac4;
        case 0x121ac8u: goto label_121ac8;
        case 0x121accu: goto label_121acc;
        case 0x121ad0u: goto label_121ad0;
        case 0x121ad4u: goto label_121ad4;
        case 0x121ad8u: goto label_121ad8;
        case 0x121adcu: goto label_121adc;
        case 0x121ae0u: goto label_121ae0;
        case 0x121ae4u: goto label_121ae4;
        case 0x121ae8u: goto label_121ae8;
        case 0x121aecu: goto label_121aec;
        case 0x121af0u: goto label_121af0;
        case 0x121af4u: goto label_121af4;
        case 0x121af8u: goto label_121af8;
        case 0x121afcu: goto label_121afc;
        case 0x121b00u: goto label_121b00;
        case 0x121b04u: goto label_121b04;
        case 0x121b08u: goto label_121b08;
        case 0x121b0cu: goto label_121b0c;
        case 0x121b10u: goto label_121b10;
        case 0x121b14u: goto label_121b14;
        case 0x121b18u: goto label_121b18;
        case 0x121b1cu: goto label_121b1c;
        case 0x121b20u: goto label_121b20;
        case 0x121b24u: goto label_121b24;
        case 0x121b28u: goto label_121b28;
        case 0x121b2cu: goto label_121b2c;
        case 0x121b30u: goto label_121b30;
        case 0x121b34u: goto label_121b34;
        case 0x121b38u: goto label_121b38;
        case 0x121b3cu: goto label_121b3c;
        case 0x121b40u: goto label_121b40;
        case 0x121b44u: goto label_121b44;
        case 0x121b48u: goto label_121b48;
        case 0x121b4cu: goto label_121b4c;
        case 0x121b50u: goto label_121b50;
        case 0x121b54u: goto label_121b54;
        case 0x121b58u: goto label_121b58;
        case 0x121b5cu: goto label_121b5c;
        case 0x121b60u: goto label_121b60;
        case 0x121b64u: goto label_121b64;
        case 0x121b68u: goto label_121b68;
        case 0x121b6cu: goto label_121b6c;
        case 0x121b70u: goto label_121b70;
        case 0x121b74u: goto label_121b74;
        case 0x121b78u: goto label_121b78;
        case 0x121b7cu: goto label_121b7c;
        case 0x121b80u: goto label_121b80;
        case 0x121b84u: goto label_121b84;
        case 0x121b88u: goto label_121b88;
        case 0x121b8cu: goto label_121b8c;
        case 0x121b90u: goto label_121b90;
        case 0x121b94u: goto label_121b94;
        case 0x121b98u: goto label_121b98;
        case 0x121b9cu: goto label_121b9c;
        default: break;
    }

    ctx->pc = 0x121aa0u;

label_121aa0:
    // 0x121aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_121aa4:
    // 0x121aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_121aa8:
    // 0x121aa8: 0xc051a90  jal         func_146A40
label_121aac:
    if (ctx->pc == 0x121AACu) {
        ctx->pc = 0x121AB0u;
        goto label_121ab0;
    }
    ctx->pc = 0x121AA8u;
    SET_GPR_U32(ctx, 31, 0x121AB0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121AA8u, 0x121AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121AB0u;
label_121ab0:
    // 0x121ab0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121ab4:
    // 0x121ab4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121ab8:
    // 0x121ab8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121abc:
    // 0x121abc: 0x2463aa84  addiu       $v1, $v1, -0x557C
    ctx->pc = 0x121abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945412));
label_121ac0:
    // 0x121ac0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121ac4:
    // 0x121ac4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121ac8:
    // 0x121ac8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121acc:
    // 0x121acc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_121ad0:
    if (ctx->pc == 0x121AD0u) {
        ctx->pc = 0x121AD4u;
        goto label_121ad4;
    }
    ctx->pc = 0x121ACCu;
    {
        const bool branch_taken_0x121acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121acc) {
            ctx->pc = 0x121B00u;
            goto label_121b00;
        }
    }
    ctx->pc = 0x121AD4u;
label_121ad4:
    // 0x121ad4: 0xc051a90  jal         func_146A40
label_121ad8:
    if (ctx->pc == 0x121AD8u) {
        ctx->pc = 0x121ADCu;
        goto label_121adc;
    }
    ctx->pc = 0x121AD4u;
    SET_GPR_U32(ctx, 31, 0x121ADCu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121AD4u, 0x121ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121ADCu;
label_121adc:
    // 0x121adc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121adcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121ae0:
    // 0x121ae0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121ae4:
    // 0x121ae4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121ae8:
    // 0x121ae8: 0x2463aa84  addiu       $v1, $v1, -0x557C
    ctx->pc = 0x121ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945412));
label_121aec:
    // 0x121aec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121af0:
    // 0x121af0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121af4:
    // 0x121af4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121af8:
    // 0x121af8: 0x40f809  jalr        $v0
label_121afc:
    if (ctx->pc == 0x121AFCu) {
        ctx->pc = 0x121B00u;
        goto label_121b00;
    }
    ctx->pc = 0x121AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121B00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121AF8u, 0x121B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121B00u;
label_121b00:
    // 0x121b00: 0xc06cf1c  jal         func_1B3C70
label_121b04:
    if (ctx->pc == 0x121B04u) {
        ctx->pc = 0x121B08u;
        goto label_121b08;
    }
    ctx->pc = 0x121B00u;
    SET_GPR_U32(ctx, 31, 0x121B08u);
    ctx->pc = 0x1B3C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3C70u, 0x121B00u, 0x121B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B08u;
label_121b08:
    // 0x121b08: 0xc0534e4  jal         func_14D390
label_121b0c:
    if (ctx->pc == 0x121B0Cu) {
        ctx->pc = 0x121B10u;
        goto label_121b10;
    }
    ctx->pc = 0x121B08u;
    SET_GPR_U32(ctx, 31, 0x121B10u);
    ctx->pc = 0x14D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D390u, 0x121B08u, 0x121B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B10u;
label_121b10:
    // 0x121b10: 0xc0543d0  jal         func_150F40
label_121b14:
    if (ctx->pc == 0x121B14u) {
        ctx->pc = 0x121B18u;
        goto label_121b18;
    }
    ctx->pc = 0x121B10u;
    SET_GPR_U32(ctx, 31, 0x121B18u);
    ctx->pc = 0x150F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150F40u, 0x121B10u, 0x121B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B18u;
label_121b18:
    // 0x121b18: 0xc051a98  jal         func_146A60
label_121b1c:
    if (ctx->pc == 0x121B1Cu) {
        ctx->pc = 0x121B20u;
        goto label_121b20;
    }
    ctx->pc = 0x121B18u;
    SET_GPR_U32(ctx, 31, 0x121B20u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121B18u, 0x121B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B20u;
label_121b20:
    // 0x121b20: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x121b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_121b24:
    // 0x121b24: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
label_121b28:
    if (ctx->pc == 0x121B28u) {
        ctx->pc = 0x121B2Cu;
        goto label_121b2c;
    }
    ctx->pc = 0x121B24u;
    {
        const bool branch_taken_0x121b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121b24) {
            ctx->pc = 0x121B60u;
            goto label_121b60;
        }
    }
    ctx->pc = 0x121B2Cu;
label_121b2c:
    // 0x121b2c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x121b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_121b30:
    // 0x121b30: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_121b34:
    if (ctx->pc == 0x121B34u) {
        ctx->pc = 0x121B38u;
        goto label_121b38;
    }
    ctx->pc = 0x121B30u;
    {
        const bool branch_taken_0x121b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121b30) {
            ctx->pc = 0x121B60u;
            goto label_121b60;
        }
    }
    ctx->pc = 0x121B38u;
label_121b38:
    // 0x121b38: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x121b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_121b3c:
    // 0x121b3c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_121b40:
    if (ctx->pc == 0x121B40u) {
        ctx->pc = 0x121B44u;
        goto label_121b44;
    }
    ctx->pc = 0x121B3Cu;
    {
        const bool branch_taken_0x121b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121b3c) {
            ctx->pc = 0x121B60u;
            goto label_121b60;
        }
    }
    ctx->pc = 0x121B44u;
label_121b44:
    // 0x121b44: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x121b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_121b48:
    // 0x121b48: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_121b4c:
    if (ctx->pc == 0x121B4Cu) {
        ctx->pc = 0x121B50u;
        goto label_121b50;
    }
    ctx->pc = 0x121B48u;
    {
        const bool branch_taken_0x121b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121b48) {
            ctx->pc = 0x121B60u;
            goto label_121b60;
        }
    }
    ctx->pc = 0x121B50u;
label_121b50:
    // 0x121b50: 0xc053528  jal         func_14D4A0
label_121b54:
    if (ctx->pc == 0x121B54u) {
        ctx->pc = 0x121B58u;
        goto label_121b58;
    }
    ctx->pc = 0x121B50u;
    SET_GPR_U32(ctx, 31, 0x121B58u);
    ctx->pc = 0x14D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D4A0u, 0x121B50u, 0x121B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B58u;
label_121b58:
    // 0x121b58: 0xc054414  jal         func_151050
label_121b5c:
    if (ctx->pc == 0x121B5Cu) {
        ctx->pc = 0x121B60u;
        goto label_121b60;
    }
    ctx->pc = 0x121B58u;
    SET_GPR_U32(ctx, 31, 0x121B60u);
    ctx->pc = 0x151050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151050u, 0x121B58u, 0x121B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B60u;
label_121b60:
    // 0x121b60: 0xc05d798  jal         func_175E60
label_121b64:
    if (ctx->pc == 0x121B64u) {
        ctx->pc = 0x121B68u;
        goto label_121b68;
    }
    ctx->pc = 0x121B60u;
    SET_GPR_U32(ctx, 31, 0x121B68u);
    ctx->pc = 0x175E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175E60u, 0x121B60u, 0x121B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B68u;
label_121b68:
    // 0x121b68: 0xc0520a4  jal         func_148290
label_121b6c:
    if (ctx->pc == 0x121B6Cu) {
        ctx->pc = 0x121B70u;
        goto label_121b70;
    }
    ctx->pc = 0x121B68u;
    SET_GPR_U32(ctx, 31, 0x121B70u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x121B68u, 0x121B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B70u;
label_121b70:
    // 0x121b70: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_121b74:
    if (ctx->pc == 0x121B74u) {
        ctx->pc = 0x121B78u;
        goto label_121b78;
    }
    ctx->pc = 0x121B70u;
    {
        const bool branch_taken_0x121b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121b70) {
            ctx->pc = 0x121B80u;
            goto label_121b80;
        }
    }
    ctx->pc = 0x121B78u;
label_121b78:
    // 0x121b78: 0xc07e444  jal         func_1F9110
label_121b7c:
    if (ctx->pc == 0x121B7Cu) {
        ctx->pc = 0x121B80u;
        goto label_121b80;
    }
    ctx->pc = 0x121B78u;
    SET_GPR_U32(ctx, 31, 0x121B80u);
    ctx->pc = 0x1F9110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9110u, 0x121B78u, 0x121B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B80u;
label_121b80:
    // 0x121b80: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
label_121b84:
    // 0x121b84: 0xc0500f8  jal         func_1403E0
label_121b88:
    if (ctx->pc == 0x121B88u) {
        ctx->pc = 0x121B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B84u;
        // 0x121b88: 0x24841ba0  addiu       $a0, $a0, 0x1BA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121B8Cu;
        goto label_121b8c;
    }
    ctx->pc = 0x121B84u;
    SET_GPR_U32(ctx, 31, 0x121B8Cu);
    ctx->pc = 0x121B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121B84u;
    // 0x121b88: 0x24841ba0  addiu       $a0, $a0, 0x1BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121B84u, 0x121B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B8Cu;
label_121b8c:
    // 0x121b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_121b90:
    // 0x121b90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x121b90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121b94:
    // 0x121b94: 0x3e00008  jr          $ra
label_121b98:
    if (ctx->pc == 0x121B98u) {
        ctx->pc = 0x121B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B94u;
        // 0x121b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121B9Cu;
        goto label_121b9c;
    }
    ctx->pc = 0x121B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B94u;
        // 0x121b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121B9Cu;
label_121b9c:
    // 0x121b9c: 0x0  nop
    ctx->pc = 0x121b9cu;
    // NOP
    ctx->pc = 0x121ba0u;
}
