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

// Function: sub_0013DD30
// Address: 0x13dd30 - 0x13de90
void sub_0013DD30_0x13dd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DD30_0x13dd30");
#endif

    switch (ctx->pc) {
        case 0x13dd40u: goto label_13dd40;
        case 0x13dd70u: goto label_13dd70;
        case 0x13dd78u: goto label_13dd78;
        case 0x13dd9cu: goto label_13dd9c;
        case 0x13dda4u: goto label_13dda4;
        case 0x13ddb8u: goto label_13ddb8;
        case 0x13ddc0u: goto label_13ddc0;
        case 0x13ddccu: goto label_13ddcc;
        case 0x13ddd4u: goto label_13ddd4;
        case 0x13dddcu: goto label_13dddc;
        case 0x13dde4u: goto label_13dde4;
        case 0x13ddf0u: goto label_13ddf0;
        case 0x13ddf8u: goto label_13ddf8;
        case 0x13de00u: goto label_13de00;
        case 0x13de14u: goto label_13de14;
        case 0x13de1cu: goto label_13de1c;
        case 0x13de24u: goto label_13de24;
        case 0x13de2cu: goto label_13de2c;
        case 0x13de34u: goto label_13de34;
        case 0x13de3cu: goto label_13de3c;
        case 0x13de48u: goto label_13de48;
        case 0x13de50u: goto label_13de50;
        case 0x13de58u: goto label_13de58;
        case 0x13de60u: goto label_13de60;
        case 0x13de6cu: goto label_13de6c;
        case 0x13de78u: goto label_13de78;
        default: break;
    }

    ctx->pc = 0x13dd30u;

    // 0x13dd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13dd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13dd34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13dd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13dd38: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13DD38u;
    SET_GPR_U32(ctx, 31, 0x13DD40u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13DD38u, 0x13DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD40u;
label_13dd40:
    // 0x13dd40: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13dd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13dd44: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13DD44u;
    {
        const bool branch_taken_0x13dd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD44u;
        // 0x13dd48: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd44) {
            ctx->pc = 0x13DD70u;
            goto label_13dd70;
        }
    }
    ctx->pc = 0x13DD4Cu;
    // 0x13dd4c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13DD4Cu;
    {
        const bool branch_taken_0x13dd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13dd4c) {
            ctx->pc = 0x13DD70u;
            goto label_13dd70;
        }
    }
    ctx->pc = 0x13DD54u;
    // 0x13dd54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13dd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dd58: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13DD58u;
    {
        const bool branch_taken_0x13dd58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD58u;
        // 0x13dd5c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd58) {
            ctx->pc = 0x13DD70u;
            goto label_13dd70;
        }
    }
    ctx->pc = 0x13DD60u;
    // 0x13dd60: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13DD60u;
    {
        const bool branch_taken_0x13dd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13dd60) {
            ctx->pc = 0x13DD70u;
            goto label_13dd70;
        }
    }
    ctx->pc = 0x13DD68u;
    // 0x13dd68: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x13DD68u;
    {
        const bool branch_taken_0x13dd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD68u;
        // 0x13dd6c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd68) {
            ctx->pc = 0x13DE70u;
            goto label_13de70;
        }
    }
    ctx->pc = 0x13DD70u;
label_13dd70:
    // 0x13dd70: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13DD70u;
    SET_GPR_U32(ctx, 31, 0x13DD78u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13DD70u, 0x13DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD78u;
label_13dd78:
    // 0x13dd78: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x13dd78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x13dd7c: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x13DD7Cu;
    {
        const bool branch_taken_0x13dd7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD7Cu;
        // 0x13dd80: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd7c) {
            ctx->pc = 0x13DE6Cu;
            goto label_13de6c;
        }
    }
    ctx->pc = 0x13DD84u;
    // 0x13dd84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13dd88: 0x24632750  addiu       $v1, $v1, 0x2750
    ctx->pc = 0x13dd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10064));
    // 0x13dd8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dd90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13dd94: 0x400008  jr          $v0
    ctx->pc = 0x13DD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13DD9Cu: goto label_13dd9c;
            case 0x13DDF8u: goto label_13ddf8;
            case 0x13DE50u: goto label_13de50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DD94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13DD9Cu;
label_13dd9c:
    // 0x13dd9c: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DD9Cu;
    SET_GPR_U32(ctx, 31, 0x13DDA4u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DD9Cu, 0x13DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDA4u;
label_13dda4:
    // 0x13dda4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13dda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dda8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13DDA8u;
    {
        const bool branch_taken_0x13dda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DDA8u;
        // 0x13ddac: 0x3c0400a1  lui         $a0, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)161 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dda8) {
            ctx->pc = 0x13DDD4u;
            goto label_13ddd4;
        }
    }
    ctx->pc = 0x13DDB0u;
    // 0x13ddb0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DDB0u;
    SET_GPR_U32(ctx, 31, 0x13DDB8u);
    ctx->pc = 0x13DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDB0u;
    // 0x13ddb4: 0x3c040032  lui         $a0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DDB0u, 0x13DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDB8u;
label_13ddb8:
    // 0x13ddb8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DDB8u;
    SET_GPR_U32(ctx, 31, 0x13DDC0u);
    ctx->pc = 0x13DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDB8u;
    // 0x13ddbc: 0x3c040033  lui         $a0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DDB8u, 0x13DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDC0u;
label_13ddc0:
    // 0x13ddc0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13ddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x13ddc4: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DDC4u;
    SET_GPR_U32(ctx, 31, 0x13DDCCu);
    ctx->pc = 0x13DDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDC4u;
    // 0x13ddc8: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DDC4u, 0x13DDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDCCu;
label_13ddcc:
    // 0x13ddcc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x13DDCCu;
    {
        const bool branch_taken_0x13ddcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ddcc) {
            ctx->pc = 0x13DE6Cu;
            goto label_13de6c;
        }
    }
    ctx->pc = 0x13DDD4u;
label_13ddd4:
    // 0x13ddd4: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DDD4u;
    SET_GPR_U32(ctx, 31, 0x13DDDCu);
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DDD4u, 0x13DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDDCu;
label_13dddc:
    // 0x13dddc: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DDDCu;
    SET_GPR_U32(ctx, 31, 0x13DDE4u);
    ctx->pc = 0x13DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDDCu;
    // 0x13dde0: 0x3c0400a2  lui         $a0, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)162 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DDDCu, 0x13DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDE4u;
label_13dde4:
    // 0x13dde4: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x13dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x13dde8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DDE8u;
    SET_GPR_U32(ctx, 31, 0x13DDF0u);
    ctx->pc = 0x13DDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDE8u;
    // 0x13ddec: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DDE8u, 0x13DDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDF0u;
label_13ddf0:
    // 0x13ddf0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x13DDF0u;
    {
        const bool branch_taken_0x13ddf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ddf0) {
            ctx->pc = 0x13DE6Cu;
            goto label_13de6c;
        }
    }
    ctx->pc = 0x13DDF8u;
label_13ddf8:
    // 0x13ddf8: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DDF8u;
    SET_GPR_U32(ctx, 31, 0x13DE00u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DDF8u, 0x13DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE00u;
label_13de00:
    // 0x13de00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13de00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13de04: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13DE04u;
    {
        const bool branch_taken_0x13de04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DE04u;
        // 0x13de08: 0x3c0400a1  lui         $a0, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)161 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13de04) {
            ctx->pc = 0x13DE2Cu;
            goto label_13de2c;
        }
    }
    ctx->pc = 0x13DE0Cu;
    // 0x13de0c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE0Cu;
    SET_GPR_U32(ctx, 31, 0x13DE14u);
    ctx->pc = 0x13DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE0Cu;
    // 0x13de10: 0x3c040034  lui         $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE0Cu, 0x13DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE14u;
label_13de14:
    // 0x13de14: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE14u;
    SET_GPR_U32(ctx, 31, 0x13DE1Cu);
    ctx->pc = 0x13DE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE14u;
    // 0x13de18: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE14u, 0x13DE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE1Cu;
label_13de1c:
    // 0x13de1c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE1Cu;
    SET_GPR_U32(ctx, 31, 0x13DE24u);
    ctx->pc = 0x13DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE1Cu;
    // 0x13de20: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE1Cu, 0x13DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE24u;
label_13de24:
    // 0x13de24: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x13DE24u;
    {
        const bool branch_taken_0x13de24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13de24) {
            ctx->pc = 0x13DE6Cu;
            goto label_13de6c;
        }
    }
    ctx->pc = 0x13DE2Cu;
label_13de2c:
    // 0x13de2c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE2Cu;
    SET_GPR_U32(ctx, 31, 0x13DE34u);
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE2Cu, 0x13DE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE34u;
label_13de34:
    // 0x13de34: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE34u;
    SET_GPR_U32(ctx, 31, 0x13DE3Cu);
    ctx->pc = 0x13DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE34u;
    // 0x13de38: 0x3c0400a2  lui         $a0, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)162 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE34u, 0x13DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE3Cu;
label_13de3c:
    // 0x13de3c: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x13de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x13de40: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE40u;
    SET_GPR_U32(ctx, 31, 0x13DE48u);
    ctx->pc = 0x13DE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE40u;
    // 0x13de44: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE40u, 0x13DE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE48u;
label_13de48:
    // 0x13de48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13DE48u;
    {
        const bool branch_taken_0x13de48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13de48) {
            ctx->pc = 0x13DE6Cu;
            goto label_13de6c;
        }
    }
    ctx->pc = 0x13DE50u;
label_13de50:
    // 0x13de50: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE50u;
    SET_GPR_U32(ctx, 31, 0x13DE58u);
    ctx->pc = 0x13DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE50u;
    // 0x13de54: 0x3c0400a1  lui         $a0, 0xA1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)161 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE50u, 0x13DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE58u;
label_13de58:
    // 0x13de58: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE58u;
    SET_GPR_U32(ctx, 31, 0x13DE60u);
    ctx->pc = 0x13DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE58u;
    // 0x13de5c: 0x3c0400a2  lui         $a0, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)162 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE58u, 0x13DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE60u;
label_13de60:
    // 0x13de60: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x13de60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x13de64: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE64u;
    SET_GPR_U32(ctx, 31, 0x13DE6Cu);
    ctx->pc = 0x13DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE64u;
    // 0x13de68: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE64u, 0x13DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE6Cu;
label_13de6c:
    // 0x13de6c: 0x3c041013  lui         $a0, 0x1013
    ctx->pc = 0x13de6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
label_13de70:
    // 0x13de70: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13DE70u;
    SET_GPR_U32(ctx, 31, 0x13DE78u);
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13DE70u, 0x13DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE78u;
label_13de78:
    // 0x13de78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13de78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13de7c: 0x3e00008  jr          $ra
    ctx->pc = 0x13DE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DE7Cu;
        // 0x13de80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DE84u;
    // 0x13de84: 0x0  nop
    ctx->pc = 0x13de84u;
    // NOP
    // 0x13de88: 0x0  nop
    ctx->pc = 0x13de88u;
    // NOP
    // 0x13de8c: 0x0  nop
    ctx->pc = 0x13de8cu;
    // NOP
    ctx->pc = 0x13de90u;
}
