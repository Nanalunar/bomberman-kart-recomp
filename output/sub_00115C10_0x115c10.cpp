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

// Function: sub_00115C10
// Address: 0x115c10 - 0x115e08
void sub_00115C10_0x115c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115C10_0x115c10");
#endif

    switch (ctx->pc) {
        case 0x115c54u: goto label_115c54;
        case 0x115c5cu: goto label_115c5c;
        case 0x115c68u: goto label_115c68;
        case 0x115c7cu: goto label_115c7c;
        case 0x115c8cu: goto label_115c8c;
        case 0x115ca8u: goto label_115ca8;
        case 0x115cb0u: goto label_115cb0;
        case 0x115cd0u: goto label_115cd0;
        case 0x115ce4u: goto label_115ce4;
        case 0x115d04u: goto label_115d04;
        case 0x115d10u: goto label_115d10;
        case 0x115d34u: goto label_115d34;
        case 0x115d44u: goto label_115d44;
        case 0x115d60u: goto label_115d60;
        case 0x115d8cu: goto label_115d8c;
        case 0x115da0u: goto label_115da0;
        case 0x115db4u: goto label_115db4;
        case 0x115dc4u: goto label_115dc4;
        case 0x115dd8u: goto label_115dd8;
        default: break;
    }

    ctx->pc = 0x115c10u;

    // 0x115c10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x115c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x115c14: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x115c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x115c18: 0x3c160025  lui         $s6, 0x25
    ctx->pc = 0x115c18u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)37 << 16));
    // 0x115c1c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x115c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x115c20: 0x8ec27750  lw          $v0, 0x7750($s6)
    ctx->pc = 0x115c20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x257750u));
    // 0x115c24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x115c24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115c28: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x115c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x115c2c: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x115c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x115c30: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x115c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x115c34: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x115c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x115c38: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x115c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x115c3c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x115c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x115c40: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x115C40u;
    {
        const bool branch_taken_0x115c40 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x115C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C40u;
        // 0x115c44: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115c40) {
            ctx->pc = 0x115C54u;
            goto label_115c54;
        }
    }
    ctx->pc = 0x115C48u;
    // 0x115c48: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x115c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x115c4c: 0xc040f50  jal         func_103D40
    ctx->pc = 0x115C4Cu;
    SET_GPR_U32(ctx, 31, 0x115C54u);
    ctx->pc = 0x115C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115C4Cu;
    // 0x115c50: 0x24842128  addiu       $a0, $a0, 0x2128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x115C4Cu, 0x115C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115C54u;
label_115c54:
    // 0x115c54: 0xc0453c4  jal         func_114F10
    ctx->pc = 0x115C54u;
    SET_GPR_U32(ctx, 31, 0x115C5Cu);
    ctx->pc = 0x115C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115C54u;
    // 0x115c58: 0x3c130025  lui         $s3, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)37 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114F10u, 0x115C54u, 0x115C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115C5Cu;
label_115c5c:
    // 0x115c5c: 0x8e64776c  lw          $a0, 0x776C($s3)
    ctx->pc = 0x115c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 30572)));
    // 0x115c60: 0xc04073c  jal         func_101CF0
    ctx->pc = 0x115C60u;
    SET_GPR_U32(ctx, 31, 0x115C68u);
    ctx->pc = 0x101CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CF0u, 0x115C60u, 0x115C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115C68u;
label_115c68:
    // 0x115c68: 0x8e63776c  lw          $v1, 0x776C($s3)
    ctx->pc = 0x115c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 30572)));
    // 0x115c6c: 0x1462005b  bne         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x115C6Cu;
    {
        const bool branch_taken_0x115c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x115C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C6Cu;
        // 0x115c70: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115c6c) {
            ctx->pc = 0x115DDCu;
            goto label_115ddc;
        }
    }
    ctx->pc = 0x115C74u;
    // 0x115c74: 0xc0455d4  jal         func_115750
    ctx->pc = 0x115C74u;
    SET_GPR_U32(ctx, 31, 0x115C7Cu);
    ctx->pc = 0x115C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115C74u;
    // 0x115c78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115750u, 0x115C74u, 0x115C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115C7Cu;
label_115c7c:
    // 0x115c7c: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x115C7Cu;
    {
        const bool branch_taken_0x115c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x115C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C7Cu;
        // 0x115c80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115c7c) {
            ctx->pc = 0x115D94u;
            goto label_115d94;
        }
    }
    ctx->pc = 0x115C84u;
    // 0x115c84: 0xc04113a  jal         func_1044E8
    ctx->pc = 0x115C84u;
    SET_GPR_U32(ctx, 31, 0x115C8Cu);
    ctx->pc = 0x115C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115C84u;
    // 0x115c88: 0x3c110025  lui         $s1, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)37 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1044E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1044E8u, 0x115C84u, 0x115C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115C8Cu;
label_115c8c:
    // 0x115c8c: 0x8e227784  lw          $v0, 0x7784($s1)
    ctx->pc = 0x115c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 30596)));
    // 0x115c90: 0x441002c  bgez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x115C90u;
    {
        const bool branch_taken_0x115c90 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x115C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C90u;
        // 0x115c94: 0x3c15002a  lui         $s5, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115c90) {
            ctx->pc = 0x115D44u;
            goto label_115d44;
        }
    }
    ctx->pc = 0x115C98u;
    // 0x115c98: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x115c98u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x115c9c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x115C9Cu;
    {
        const bool branch_taken_0x115c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C9Cu;
        // 0x115ca0: 0x3c170026  lui         $s7, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115c9c) {
            ctx->pc = 0x115CCCu;
            goto label_115ccc;
        }
    }
    ctx->pc = 0x115CA4u;
    // 0x115ca4: 0x0  nop
    ctx->pc = 0x115ca4u;
    // NOP
label_115ca8:
    // 0x115ca8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x115ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x115cac: 0x0  nop
    ctx->pc = 0x115cacu;
    // NOP
label_115cb0:
    // 0x115cb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x115cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x115cb4: 0x0  nop
    ctx->pc = 0x115cb4u;
    // NOP
    // 0x115cb8: 0x0  nop
    ctx->pc = 0x115cb8u;
    // NOP
    // 0x115cbc: 0x0  nop
    ctx->pc = 0x115cbcu;
    // NOP
    // 0x115cc0: 0x0  nop
    ctx->pc = 0x115cc0u;
    // NOP
    // 0x115cc4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x115CC4u;
    {
        const bool branch_taken_0x115cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x115cc4) {
            ctx->pc = 0x115CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115cb0;
        }
    }
    ctx->pc = 0x115CCCu;
label_115ccc:
    // 0x115ccc: 0x26b0e310  addiu       $s0, $s5, -0x1CF0
    ctx->pc = 0x115cccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959888));
label_115cd0:
    // 0x115cd0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x115cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x115cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x115cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115cd8: 0x34a5059a  ori         $a1, $a1, 0x59A
    ctx->pc = 0x115cd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1434);
    // 0x115cdc: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x115CDCu;
    SET_GPR_U32(ctx, 31, 0x115CE4u);
    ctx->pc = 0x115CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115CDCu;
    // 0x115ce0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x115CDCu, 0x115CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115CE4u;
label_115ce4:
    // 0x115ce4: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x115CE4u;
    {
        const bool branch_taken_0x115ce4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x115ce4) {
            ctx->pc = 0x115CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115CE4u;
            // 0x115ce8: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115D34u;
            goto label_115d34;
        }
    }
    ctx->pc = 0x115CECu;
    // 0x115cec: 0x8ec27750  lw          $v0, 0x7750($s6)
    ctx->pc = 0x115cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 30544)));
    // 0x115cf0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x115CF0u;
    {
        const bool branch_taken_0x115cf0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x115CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115CF0u;
        // 0x115cf4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115cf0) {
            ctx->pc = 0x115D08u;
            goto label_115d08;
        }
    }
    ctx->pc = 0x115CF8u;
    // 0x115cf8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x115cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x115cfc: 0xc040f50  jal         func_103D40
    ctx->pc = 0x115CFCu;
    SET_GPR_U32(ctx, 31, 0x115D04u);
    ctx->pc = 0x115D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115CFCu;
    // 0x115d00: 0x24842138  addiu       $a0, $a0, 0x2138 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x115CFCu, 0x115D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115D04u;
label_115d04:
    // 0x115d04: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x115d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_115d08:
    // 0x115d08: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x115d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x115d0c: 0x0  nop
    ctx->pc = 0x115d0cu;
    // NOP
label_115d10:
    // 0x115d10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x115d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x115d14: 0x0  nop
    ctx->pc = 0x115d14u;
    // NOP
    // 0x115d18: 0x0  nop
    ctx->pc = 0x115d18u;
    // NOP
    // 0x115d1c: 0x0  nop
    ctx->pc = 0x115d1cu;
    // NOP
    // 0x115d20: 0x0  nop
    ctx->pc = 0x115d20u;
    // NOP
    // 0x115d24: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x115D24u;
    {
        const bool branch_taken_0x115d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x115d24) {
            ctx->pc = 0x115D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115d10;
        }
    }
    ctx->pc = 0x115D2Cu;
    // 0x115d2c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x115D2Cu;
    {
        const bool branch_taken_0x115d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115D2Cu;
        // 0x115d30: 0x26b0e310  addiu       $s0, $s5, -0x1CF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115d2c) {
            ctx->pc = 0x115CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115cd0;
        }
    }
    ctx->pc = 0x115D34u;
label_115d34:
    // 0x115d34: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x115D34u;
    {
        const bool branch_taken_0x115d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x115D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115D34u;
        // 0x115d38: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115d34) {
            ctx->pc = 0x115CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115ca8;
        }
    }
    ctx->pc = 0x115D3Cu;
    // 0x115d3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x115D3Cu;
    {
        const bool branch_taken_0x115d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115D3Cu;
        // 0x115d40: 0xae207784  sw          $zero, 0x7784($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 30596), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115d3c) {
            ctx->pc = 0x115D4Cu;
            goto label_115d4c;
        }
    }
    ctx->pc = 0x115D44u;
label_115d44:
    // 0x115d44: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x115d44u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x115d48: 0x3c170026  lui         $s7, 0x26
    ctx->pc = 0x115d48u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)38 << 16));
label_115d4c:
    // 0x115d4c: 0x2690e350  addiu       $s0, $s4, -0x1CB0
    ctx->pc = 0x115d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959952));
    // 0x115d50: 0xae92e350  sw          $s2, -0x1CB0($s4)
    ctx->pc = 0x115d50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294959952), GPR_U32(ctx, 18));
    // 0x115d54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x115d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115d58: 0xc04110e  jal         func_104438
    ctx->pc = 0x115D58u;
    SET_GPR_U32(ctx, 31, 0x115D60u);
    ctx->pc = 0x115D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115D58u;
    // 0x115d5c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104438u, 0x115D58u, 0x115D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115D60u;
label_115d60:
    // 0x115d60: 0x26f18940  addiu       $s1, $s7, -0x76C0
    ctx->pc = 0x115d60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936896));
    // 0x115d64: 0x26a4e310  addiu       $a0, $s5, -0x1CF0
    ctx->pc = 0x115d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959888));
    // 0x115d68: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x115d68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115d6c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x115d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x115d70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x115d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115d74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x115d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115d78: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x115d78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x115d7c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x115d7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115d80: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x115d80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x115d84: 0xc04134a  jal         func_104D28
    ctx->pc = 0x115D84u;
    SET_GPR_U32(ctx, 31, 0x115D8Cu);
    ctx->pc = 0x115D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115D84u;
    // 0x115d88: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x115D84u, 0x115D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115D8Cu;
label_115d8c:
    // 0x115d8c: 0x4430009  bgezl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x115D8Cu;
    {
        const bool branch_taken_0x115d8c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x115d8c) {
            ctx->pc = 0x115D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115D8Cu;
            // 0x115d90: 0x8ec27750  lw          $v0, 0x7750($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 30544)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115DB4u;
            goto label_115db4;
        }
    }
    ctx->pc = 0x115D94u;
label_115d94:
    // 0x115d94: 0x8e64776c  lw          $a0, 0x776C($s3)
    ctx->pc = 0x115d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 30572)));
    // 0x115d98: 0xc040730  jal         func_101CC0
    ctx->pc = 0x115D98u;
    SET_GPR_U32(ctx, 31, 0x115DA0u);
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x115D98u, 0x115DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115DA0u;
label_115da0:
    // 0x115da0: 0x3a440008  xori        $a0, $s2, 0x8
    ctx->pc = 0x115da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
    // 0x115da4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x115da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x115da8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x115da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x115dac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x115DACu;
    {
        const bool branch_taken_0x115dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115DACu;
        // 0x115db0: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115dac) {
            ctx->pc = 0x115DDCu;
            goto label_115ddc;
        }
    }
    ctx->pc = 0x115DB4u;
label_115db4:
    // 0x115db4: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x115DB4u;
    {
        const bool branch_taken_0x115db4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x115DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115DB4u;
        // 0x115db8: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115db4) {
            ctx->pc = 0x115DC4u;
            goto label_115dc4;
        }
    }
    ctx->pc = 0x115DBCu;
    // 0x115dbc: 0xc040f50  jal         func_103D40
    ctx->pc = 0x115DBCu;
    SET_GPR_U32(ctx, 31, 0x115DC4u);
    ctx->pc = 0x115DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115DBCu;
    // 0x115dc0: 0x24842158  addiu       $a0, $a0, 0x2158 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x115DBCu, 0x115DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115DC4u;
label_115dc4:
    // 0x115dc4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x115dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x115dc8: 0x8e64776c  lw          $a0, 0x776C($s3)
    ctx->pc = 0x115dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 30572)));
    // 0x115dcc: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x115dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x115dd0: 0xc040730  jal         func_101CC0
    ctx->pc = 0x115DD0u;
    SET_GPR_U32(ctx, 31, 0x115DD8u);
    ctx->pc = 0x115DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115DD0u;
    // 0x115dd4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x115DD0u, 0x115DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115DD8u;
label_115dd8:
    // 0x115dd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x115dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_115ddc:
    // 0x115ddc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x115ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x115de0: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x115de0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x115de4: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x115de4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x115de8: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x115de8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x115dec: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x115decu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x115df0: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x115df0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x115df4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x115df4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x115df8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x115df8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115dfc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x115dfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115e00: 0x3e00008  jr          $ra
    ctx->pc = 0x115E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115E00u;
        // 0x115e04: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115E08u;
}
