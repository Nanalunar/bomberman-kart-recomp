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

// Function: sub_00121BA0
// Address: 0x121ba0 - 0x121cc0
void sub_00121BA0_0x121ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121BA0_0x121ba0");
#endif

    switch (ctx->pc) {
        case 0x121ba0u: goto label_121ba0;
        case 0x121ba4u: goto label_121ba4;
        case 0x121ba8u: goto label_121ba8;
        case 0x121bacu: goto label_121bac;
        case 0x121bb0u: goto label_121bb0;
        case 0x121bb4u: goto label_121bb4;
        case 0x121bb8u: goto label_121bb8;
        case 0x121bbcu: goto label_121bbc;
        case 0x121bc0u: goto label_121bc0;
        case 0x121bc4u: goto label_121bc4;
        case 0x121bc8u: goto label_121bc8;
        case 0x121bccu: goto label_121bcc;
        case 0x121bd0u: goto label_121bd0;
        case 0x121bd4u: goto label_121bd4;
        case 0x121bd8u: goto label_121bd8;
        case 0x121bdcu: goto label_121bdc;
        case 0x121be0u: goto label_121be0;
        case 0x121be4u: goto label_121be4;
        case 0x121be8u: goto label_121be8;
        case 0x121becu: goto label_121bec;
        case 0x121bf0u: goto label_121bf0;
        case 0x121bf4u: goto label_121bf4;
        case 0x121bf8u: goto label_121bf8;
        case 0x121bfcu: goto label_121bfc;
        case 0x121c00u: goto label_121c00;
        case 0x121c04u: goto label_121c04;
        case 0x121c08u: goto label_121c08;
        case 0x121c0cu: goto label_121c0c;
        case 0x121c10u: goto label_121c10;
        case 0x121c14u: goto label_121c14;
        case 0x121c18u: goto label_121c18;
        case 0x121c1cu: goto label_121c1c;
        case 0x121c20u: goto label_121c20;
        case 0x121c24u: goto label_121c24;
        case 0x121c28u: goto label_121c28;
        case 0x121c2cu: goto label_121c2c;
        case 0x121c30u: goto label_121c30;
        case 0x121c34u: goto label_121c34;
        case 0x121c38u: goto label_121c38;
        case 0x121c3cu: goto label_121c3c;
        case 0x121c40u: goto label_121c40;
        case 0x121c44u: goto label_121c44;
        case 0x121c48u: goto label_121c48;
        case 0x121c4cu: goto label_121c4c;
        case 0x121c50u: goto label_121c50;
        case 0x121c54u: goto label_121c54;
        case 0x121c58u: goto label_121c58;
        case 0x121c5cu: goto label_121c5c;
        case 0x121c60u: goto label_121c60;
        case 0x121c64u: goto label_121c64;
        case 0x121c68u: goto label_121c68;
        case 0x121c6cu: goto label_121c6c;
        case 0x121c70u: goto label_121c70;
        case 0x121c74u: goto label_121c74;
        case 0x121c78u: goto label_121c78;
        case 0x121c7cu: goto label_121c7c;
        case 0x121c80u: goto label_121c80;
        case 0x121c84u: goto label_121c84;
        case 0x121c88u: goto label_121c88;
        case 0x121c8cu: goto label_121c8c;
        case 0x121c90u: goto label_121c90;
        case 0x121c94u: goto label_121c94;
        case 0x121c98u: goto label_121c98;
        case 0x121c9cu: goto label_121c9c;
        case 0x121ca0u: goto label_121ca0;
        case 0x121ca4u: goto label_121ca4;
        case 0x121ca8u: goto label_121ca8;
        case 0x121cacu: goto label_121cac;
        case 0x121cb0u: goto label_121cb0;
        case 0x121cb4u: goto label_121cb4;
        case 0x121cb8u: goto label_121cb8;
        case 0x121cbcu: goto label_121cbc;
        default: break;
    }

    ctx->pc = 0x121ba0u;

label_121ba0:
    // 0x121ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x121ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_121ba4:
    // 0x121ba4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x121ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_121ba8:
    // 0x121ba8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_121bac:
    // 0x121bac: 0xc051a90  jal         func_146A40
label_121bb0:
    if (ctx->pc == 0x121BB0u) {
        ctx->pc = 0x121BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121BACu;
        // 0x121bb0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121BB4u;
        goto label_121bb4;
    }
    ctx->pc = 0x121BACu;
    SET_GPR_U32(ctx, 31, 0x121BB4u);
    ctx->pc = 0x121BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121BACu;
    // 0x121bb0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121BACu, 0x121BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121BB4u;
label_121bb4:
    // 0x121bb4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121bb8:
    // 0x121bb8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121bbc:
    // 0x121bbc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121bc0:
    // 0x121bc0: 0x2463aa8c  addiu       $v1, $v1, -0x5574
    ctx->pc = 0x121bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945420));
label_121bc4:
    // 0x121bc4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121bc8:
    // 0x121bc8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121bcc:
    // 0x121bcc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121bd0:
    // 0x121bd0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_121bd4:
    if (ctx->pc == 0x121BD4u) {
        ctx->pc = 0x121BD8u;
        goto label_121bd8;
    }
    ctx->pc = 0x121BD0u;
    {
        const bool branch_taken_0x121bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121bd0) {
            ctx->pc = 0x121C08u;
            goto label_121c08;
        }
    }
    ctx->pc = 0x121BD8u;
label_121bd8:
    // 0x121bd8: 0xc051a90  jal         func_146A40
label_121bdc:
    if (ctx->pc == 0x121BDCu) {
        ctx->pc = 0x121BE0u;
        goto label_121be0;
    }
    ctx->pc = 0x121BD8u;
    SET_GPR_U32(ctx, 31, 0x121BE0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121BD8u, 0x121BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121BE0u;
label_121be0:
    // 0x121be0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121be4:
    // 0x121be4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121be8:
    // 0x121be8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121bec:
    // 0x121bec: 0x2463aa8c  addiu       $v1, $v1, -0x5574
    ctx->pc = 0x121becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945420));
label_121bf0:
    // 0x121bf0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121bf4:
    // 0x121bf4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121bf8:
    // 0x121bf8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121bfc:
    // 0x121bfc: 0x40f809  jalr        $v0
label_121c00:
    if (ctx->pc == 0x121C00u) {
        ctx->pc = 0x121C04u;
        goto label_121c04;
    }
    ctx->pc = 0x121BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121C04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121BFCu, 0x121C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121C04u;
label_121c04:
    // 0x121c04: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x121c04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_121c08:
    // 0x121c08: 0xc06cfa8  jal         func_1B3EA0
label_121c0c:
    if (ctx->pc == 0x121C0Cu) {
        ctx->pc = 0x121C10u;
        goto label_121c10;
    }
    ctx->pc = 0x121C08u;
    SET_GPR_U32(ctx, 31, 0x121C10u);
    ctx->pc = 0x1B3EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3EA0u, 0x121C08u, 0x121C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C10u;
label_121c10:
    // 0x121c10: 0xc05d7a4  jal         func_175E90
label_121c14:
    if (ctx->pc == 0x121C14u) {
        ctx->pc = 0x121C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C10u;
        // 0x121c14: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121C18u;
        goto label_121c18;
    }
    ctx->pc = 0x121C10u;
    SET_GPR_U32(ctx, 31, 0x121C18u);
    ctx->pc = 0x121C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C10u;
    // 0x121c14: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175E90u, 0x121C10u, 0x121C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C18u;
label_121c18:
    // 0x121c18: 0xc0535d8  jal         func_14D760
label_121c1c:
    if (ctx->pc == 0x121C1Cu) {
        ctx->pc = 0x121C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C18u;
        // 0x121c1c: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121C20u;
        goto label_121c20;
    }
    ctx->pc = 0x121C18u;
    SET_GPR_U32(ctx, 31, 0x121C20u);
    ctx->pc = 0x121C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C18u;
    // 0x121c1c: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D760u, 0x121C18u, 0x121C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C20u;
label_121c20:
    // 0x121c20: 0xc0544b0  jal         func_1512C0
label_121c24:
    if (ctx->pc == 0x121C24u) {
        ctx->pc = 0x121C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C20u;
        // 0x121c24: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121C28u;
        goto label_121c28;
    }
    ctx->pc = 0x121C20u;
    SET_GPR_U32(ctx, 31, 0x121C28u);
    ctx->pc = 0x121C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C20u;
    // 0x121c24: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512C0u, 0x121C20u, 0x121C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C28u;
label_121c28:
    // 0x121c28: 0xc0520a4  jal         func_148290
label_121c2c:
    if (ctx->pc == 0x121C2Cu) {
        ctx->pc = 0x121C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C28u;
        // 0x121c2c: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121C30u;
        goto label_121c30;
    }
    ctx->pc = 0x121C28u;
    SET_GPR_U32(ctx, 31, 0x121C30u);
    ctx->pc = 0x121C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C28u;
    // 0x121c2c: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x121C28u, 0x121C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C30u;
label_121c30:
    // 0x121c30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_121c34:
    if (ctx->pc == 0x121C34u) {
        ctx->pc = 0x121C38u;
        goto label_121c38;
    }
    ctx->pc = 0x121C30u;
    {
        const bool branch_taken_0x121c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121c30) {
            ctx->pc = 0x121C44u;
            goto label_121c44;
        }
    }
    ctx->pc = 0x121C38u;
label_121c38:
    // 0x121c38: 0xc07e450  jal         func_1F9140
label_121c3c:
    if (ctx->pc == 0x121C3Cu) {
        ctx->pc = 0x121C40u;
        goto label_121c40;
    }
    ctx->pc = 0x121C38u;
    SET_GPR_U32(ctx, 31, 0x121C40u);
    ctx->pc = 0x1F9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9140u, 0x121C38u, 0x121C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C40u;
label_121c40:
    // 0x121c40: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x121c40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_121c44:
    // 0x121c44: 0xc051a98  jal         func_146A60
label_121c48:
    if (ctx->pc == 0x121C48u) {
        ctx->pc = 0x121C4Cu;
        goto label_121c4c;
    }
    ctx->pc = 0x121C44u;
    SET_GPR_U32(ctx, 31, 0x121C4Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121C44u, 0x121C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C4Cu;
label_121c4c:
    // 0x121c4c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x121c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_121c50:
    // 0x121c50: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
label_121c54:
    if (ctx->pc == 0x121C54u) {
        ctx->pc = 0x121C58u;
        goto label_121c58;
    }
    ctx->pc = 0x121C50u;
    {
        const bool branch_taken_0x121c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121c50) {
            ctx->pc = 0x121C90u;
            goto label_121c90;
        }
    }
    ctx->pc = 0x121C58u;
label_121c58:
    // 0x121c58: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x121c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_121c5c:
    // 0x121c5c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
label_121c60:
    if (ctx->pc == 0x121C60u) {
        ctx->pc = 0x121C64u;
        goto label_121c64;
    }
    ctx->pc = 0x121C5Cu;
    {
        const bool branch_taken_0x121c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121c5c) {
            ctx->pc = 0x121C90u;
            goto label_121c90;
        }
    }
    ctx->pc = 0x121C64u;
label_121c64:
    // 0x121c64: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x121c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_121c68:
    // 0x121c68: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
label_121c6c:
    if (ctx->pc == 0x121C6Cu) {
        ctx->pc = 0x121C70u;
        goto label_121c70;
    }
    ctx->pc = 0x121C68u;
    {
        const bool branch_taken_0x121c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121c68) {
            ctx->pc = 0x121C90u;
            goto label_121c90;
        }
    }
    ctx->pc = 0x121C70u;
label_121c70:
    // 0x121c70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x121c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_121c74:
    // 0x121c74: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_121c78:
    if (ctx->pc == 0x121C78u) {
        ctx->pc = 0x121C7Cu;
        goto label_121c7c;
    }
    ctx->pc = 0x121C74u;
    {
        const bool branch_taken_0x121c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121c74) {
            ctx->pc = 0x121C90u;
            goto label_121c90;
        }
    }
    ctx->pc = 0x121C7Cu;
label_121c7c:
    // 0x121c7c: 0xc053624  jal         func_14D890
label_121c80:
    if (ctx->pc == 0x121C80u) {
        ctx->pc = 0x121C84u;
        goto label_121c84;
    }
    ctx->pc = 0x121C7Cu;
    SET_GPR_U32(ctx, 31, 0x121C84u);
    ctx->pc = 0x14D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D890u, 0x121C7Cu, 0x121C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C84u;
label_121c84:
    // 0x121c84: 0xc0544fc  jal         func_1513F0
label_121c88:
    if (ctx->pc == 0x121C88u) {
        ctx->pc = 0x121C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C84u;
        // 0x121c88: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121C8Cu;
        goto label_121c8c;
    }
    ctx->pc = 0x121C84u;
    SET_GPR_U32(ctx, 31, 0x121C8Cu);
    ctx->pc = 0x121C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C84u;
    // 0x121c88: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1513F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1513F0u, 0x121C84u, 0x121C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C8Cu;
label_121c8c:
    // 0x121c8c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x121c8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_121c90:
    // 0x121c90: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_121c94:
    if (ctx->pc == 0x121C94u) {
        ctx->pc = 0x121C98u;
        goto label_121c98;
    }
    ctx->pc = 0x121C90u;
    {
        const bool branch_taken_0x121c90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x121c90) {
            ctx->pc = 0x121CA4u;
            goto label_121ca4;
        }
    }
    ctx->pc = 0x121C98u;
label_121c98:
    // 0x121c98: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121c98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
label_121c9c:
    // 0x121c9c: 0xc0500f8  jal         func_1403E0
label_121ca0:
    if (ctx->pc == 0x121CA0u) {
        ctx->pc = 0x121CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C9Cu;
        // 0x121ca0: 0x24841cc0  addiu       $a0, $a0, 0x1CC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121CA4u;
        goto label_121ca4;
    }
    ctx->pc = 0x121C9Cu;
    SET_GPR_U32(ctx, 31, 0x121CA4u);
    ctx->pc = 0x121CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C9Cu;
    // 0x121ca0: 0x24841cc0  addiu       $a0, $a0, 0x1CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121C9Cu, 0x121CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121CA4u;
label_121ca4:
    // 0x121ca4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x121ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_121ca8:
    // 0x121ca8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x121ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121cac:
    // 0x121cac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_121cb0:
    // 0x121cb0: 0x3e00008  jr          $ra
label_121cb4:
    if (ctx->pc == 0x121CB4u) {
        ctx->pc = 0x121CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121CB0u;
        // 0x121cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121CB8u;
        goto label_121cb8;
    }
    ctx->pc = 0x121CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121CB0u;
        // 0x121cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121CB8u;
label_121cb8:
    // 0x121cb8: 0x0  nop
    ctx->pc = 0x121cb8u;
    // NOP
label_121cbc:
    // 0x121cbc: 0x0  nop
    ctx->pc = 0x121cbcu;
    // NOP
    ctx->pc = 0x121cc0u;
}
