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

// Function: sub_00114CD8
// Address: 0x114cd8 - 0x114e70
void sub_00114CD8_0x114cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114CD8_0x114cd8");
#endif

    switch (ctx->pc) {
        case 0x114cd8u: goto label_114cd8;
        case 0x114cdcu: goto label_114cdc;
        case 0x114ce0u: goto label_114ce0;
        case 0x114ce4u: goto label_114ce4;
        case 0x114ce8u: goto label_114ce8;
        case 0x114cecu: goto label_114cec;
        case 0x114cf0u: goto label_114cf0;
        case 0x114cf4u: goto label_114cf4;
        case 0x114cf8u: goto label_114cf8;
        case 0x114cfcu: goto label_114cfc;
        case 0x114d00u: goto label_114d00;
        case 0x114d04u: goto label_114d04;
        case 0x114d08u: goto label_114d08;
        case 0x114d0cu: goto label_114d0c;
        case 0x114d10u: goto label_114d10;
        case 0x114d14u: goto label_114d14;
        case 0x114d18u: goto label_114d18;
        case 0x114d1cu: goto label_114d1c;
        case 0x114d20u: goto label_114d20;
        case 0x114d24u: goto label_114d24;
        case 0x114d28u: goto label_114d28;
        case 0x114d2cu: goto label_114d2c;
        case 0x114d30u: goto label_114d30;
        case 0x114d34u: goto label_114d34;
        case 0x114d38u: goto label_114d38;
        case 0x114d3cu: goto label_114d3c;
        case 0x114d40u: goto label_114d40;
        case 0x114d44u: goto label_114d44;
        case 0x114d48u: goto label_114d48;
        case 0x114d4cu: goto label_114d4c;
        case 0x114d50u: goto label_114d50;
        case 0x114d54u: goto label_114d54;
        case 0x114d58u: goto label_114d58;
        case 0x114d5cu: goto label_114d5c;
        case 0x114d60u: goto label_114d60;
        case 0x114d64u: goto label_114d64;
        case 0x114d68u: goto label_114d68;
        case 0x114d6cu: goto label_114d6c;
        case 0x114d70u: goto label_114d70;
        case 0x114d74u: goto label_114d74;
        case 0x114d78u: goto label_114d78;
        case 0x114d7cu: goto label_114d7c;
        case 0x114d80u: goto label_114d80;
        case 0x114d84u: goto label_114d84;
        case 0x114d88u: goto label_114d88;
        case 0x114d8cu: goto label_114d8c;
        case 0x114d90u: goto label_114d90;
        case 0x114d94u: goto label_114d94;
        case 0x114d98u: goto label_114d98;
        case 0x114d9cu: goto label_114d9c;
        case 0x114da0u: goto label_114da0;
        case 0x114da4u: goto label_114da4;
        case 0x114da8u: goto label_114da8;
        case 0x114dacu: goto label_114dac;
        case 0x114db0u: goto label_114db0;
        case 0x114db4u: goto label_114db4;
        case 0x114db8u: goto label_114db8;
        case 0x114dbcu: goto label_114dbc;
        case 0x114dc0u: goto label_114dc0;
        case 0x114dc4u: goto label_114dc4;
        case 0x114dc8u: goto label_114dc8;
        case 0x114dccu: goto label_114dcc;
        case 0x114dd0u: goto label_114dd0;
        case 0x114dd4u: goto label_114dd4;
        case 0x114dd8u: goto label_114dd8;
        case 0x114ddcu: goto label_114ddc;
        case 0x114de0u: goto label_114de0;
        case 0x114de4u: goto label_114de4;
        case 0x114de8u: goto label_114de8;
        case 0x114decu: goto label_114dec;
        case 0x114df0u: goto label_114df0;
        case 0x114df4u: goto label_114df4;
        case 0x114df8u: goto label_114df8;
        case 0x114dfcu: goto label_114dfc;
        case 0x114e00u: goto label_114e00;
        case 0x114e04u: goto label_114e04;
        case 0x114e08u: goto label_114e08;
        case 0x114e0cu: goto label_114e0c;
        case 0x114e10u: goto label_114e10;
        case 0x114e14u: goto label_114e14;
        case 0x114e18u: goto label_114e18;
        case 0x114e1cu: goto label_114e1c;
        case 0x114e20u: goto label_114e20;
        case 0x114e24u: goto label_114e24;
        case 0x114e28u: goto label_114e28;
        case 0x114e2cu: goto label_114e2c;
        case 0x114e30u: goto label_114e30;
        case 0x114e34u: goto label_114e34;
        case 0x114e38u: goto label_114e38;
        case 0x114e3cu: goto label_114e3c;
        case 0x114e40u: goto label_114e40;
        case 0x114e44u: goto label_114e44;
        case 0x114e48u: goto label_114e48;
        case 0x114e4cu: goto label_114e4c;
        case 0x114e50u: goto label_114e50;
        case 0x114e54u: goto label_114e54;
        case 0x114e58u: goto label_114e58;
        case 0x114e5cu: goto label_114e5c;
        case 0x114e60u: goto label_114e60;
        case 0x114e64u: goto label_114e64;
        case 0x114e68u: goto label_114e68;
        case 0x114e6cu: goto label_114e6c;
        default: break;
    }

    ctx->pc = 0x114cd8u;

label_114cd8:
    // 0x114cd8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x114cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_114cdc:
    // 0x114cdc: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x114cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_114ce0:
    // 0x114ce0: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x114ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_114ce4:
    // 0x114ce4: 0x3c1e0025  lui         $fp, 0x25
    ctx->pc = 0x114ce4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)37 << 16));
label_114ce8:
    // 0x114ce8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x114ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_114cec:
    // 0x114cec: 0x3c170025  lui         $s7, 0x25
    ctx->pc = 0x114cecu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)37 << 16));
label_114cf0:
    // 0x114cf0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x114cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_114cf4:
    // 0x114cf4: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x114cf4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
label_114cf8:
    // 0x114cf8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x114cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_114cfc:
    // 0x114cfc: 0x3c150025  lui         $s5, 0x25
    ctx->pc = 0x114cfcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)37 << 16));
label_114d00:
    // 0x114d00: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x114d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_114d04:
    // 0x114d04: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x114d04u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_114d08:
    // 0x114d08: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x114d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_114d0c:
    // 0x114d0c: 0x3c130025  lui         $s3, 0x25
    ctx->pc = 0x114d0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)37 << 16));
label_114d10:
    // 0x114d10: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x114d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_114d14:
    // 0x114d14: 0x3c120025  lui         $s2, 0x25
    ctx->pc = 0x114d14u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
label_114d18:
    // 0x114d18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_114d1c:
    // 0x114d1c: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x114d1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_114d20:
    // 0x114d20: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x114d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_114d24:
    // 0x114d24: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x114d24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
label_114d28:
    // 0x114d28: 0xc040738  jal         func_101CE0
label_114d2c:
    if (ctx->pc == 0x114D2Cu) {
        ctx->pc = 0x114D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D28u;
        // 0x114d2c: 0x8fc47760  lw          $a0, 0x7760($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 30560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114D30u;
        goto label_114d30;
    }
    ctx->pc = 0x114D28u;
    SET_GPR_U32(ctx, 31, 0x114D30u);
    ctx->pc = 0x114D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114D28u;
    // 0x114d2c: 0x8fc47760  lw          $a0, 0x7760($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 30560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x114D28u, 0x114D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114D30u;
label_114d30:
    // 0x114d30: 0x8e637794  lw          $v1, 0x7794($s3)
    ctx->pc = 0x114d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 30612)));
label_114d34:
    // 0x114d34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x114d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_114d38:
    // 0x114d38: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_114d3c:
    if (ctx->pc == 0x114D3Cu) {
        ctx->pc = 0x114D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D38u;
        // 0x114d3c: 0x8ea27750  lw          $v0, 0x7750($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 30544)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114D40u;
        goto label_114d40;
    }
    ctx->pc = 0x114D38u;
    {
        const bool branch_taken_0x114d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x114D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D38u;
        // 0x114d3c: 0x8ea27750  lw          $v0, 0x7750($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 30544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114d38) {
            ctx->pc = 0x114D58u;
            goto label_114d58;
        }
    }
    ctx->pc = 0x114D40u;
label_114d40:
    // 0x114d40: 0xae407770  sw          $zero, 0x7770($s2)
    ctx->pc = 0x114d40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 30576), GPR_U32(ctx, 0));
label_114d44:
    // 0x114d44: 0xae607794  sw          $zero, 0x7794($s3)
    ctx->pc = 0x114d44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 30612), GPR_U32(ctx, 0));
label_114d48:
    // 0x114d48: 0xaee07754  sw          $zero, 0x7754($s7)
    ctx->pc = 0x114d48u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 30548), GPR_U32(ctx, 0));
label_114d4c:
    // 0x114d4c: 0xc0406b8  jal         func_101AE0
label_114d50:
    if (ctx->pc == 0x114D50u) {
        ctx->pc = 0x114D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D4Cu;
        // 0x114d50: 0xaec0e0cc  sw          $zero, -0x1F34($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4294959308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114D54u;
        goto label_114d54;
    }
    ctx->pc = 0x114D4Cu;
    SET_GPR_U32(ctx, 31, 0x114D54u);
    ctx->pc = 0x114D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114D4Cu;
    // 0x114d50: 0xaec0e0cc  sw          $zero, -0x1F34($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294959308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AE0u, 0x114D4Cu, 0x114D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114D54u;
label_114d54:
    // 0x114d54: 0x8ea27750  lw          $v0, 0x7750($s5)
    ctx->pc = 0x114d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 30544)));
label_114d58:
    // 0x114d58: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_114d5c:
    if (ctx->pc == 0x114D5Cu) {
        ctx->pc = 0x114D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D58u;
        // 0x114d5c: 0x26841fc0  addiu       $a0, $s4, 0x1FC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114D60u;
        goto label_114d60;
    }
    ctx->pc = 0x114D58u;
    {
        const bool branch_taken_0x114d58 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x114D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D58u;
        // 0x114d5c: 0x26841fc0  addiu       $a0, $s4, 0x1FC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114d58) {
            ctx->pc = 0x114D6Cu;
            goto label_114d6c;
        }
    }
    ctx->pc = 0x114D60u;
label_114d60:
    // 0x114d60: 0x8e25e0c0  lw          $a1, -0x1F40($s1)
    ctx->pc = 0x114d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294959296)));
label_114d64:
    // 0x114d64: 0xc040f50  jal         func_103D40
label_114d68:
    if (ctx->pc == 0x114D68u) {
        ctx->pc = 0x114D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D64u;
        // 0x114d68: 0x8e067798  lw          $a2, 0x7798($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114D6Cu;
        goto label_114d6c;
    }
    ctx->pc = 0x114D64u;
    SET_GPR_U32(ctx, 31, 0x114D6Cu);
    ctx->pc = 0x114D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114D64u;
    // 0x114d68: 0x8e067798  lw          $a2, 0x7798($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x114D64u, 0x114D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114D6Cu;
label_114d6c:
    // 0x114d6c: 0x8e23e0c0  lw          $v1, -0x1F40($s1)
    ctx->pc = 0x114d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294959296)));
label_114d70:
    // 0x114d70: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_114d74:
    if (ctx->pc == 0x114D74u) {
        ctx->pc = 0x114D78u;
        goto label_114d78;
    }
    ctx->pc = 0x114D70u;
    {
        const bool branch_taken_0x114d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x114d70) {
            ctx->pc = 0x114D8Cu;
            goto label_114d8c;
        }
    }
    ctx->pc = 0x114D78u;
label_114d78:
    // 0x114d78: 0x8e027798  lw          $v0, 0x7798($s0)
    ctx->pc = 0x114d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30616)));
label_114d7c:
    // 0x114d7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_114d80:
    if (ctx->pc == 0x114D80u) {
        ctx->pc = 0x114D84u;
        goto label_114d84;
    }
    ctx->pc = 0x114D7Cu;
    {
        const bool branch_taken_0x114d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x114d7c) {
            ctx->pc = 0x114D8Cu;
            goto label_114d8c;
        }
    }
    ctx->pc = 0x114D84u;
label_114d84:
    // 0x114d84: 0x60f809  jalr        $v1
label_114d88:
    if (ctx->pc == 0x114D88u) {
        ctx->pc = 0x114D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D84u;
        // 0x114d88: 0x8e047798  lw          $a0, 0x7798($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114D8Cu;
        goto label_114d8c;
    }
    ctx->pc = 0x114D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x114D8Cu);
        ctx->pc = 0x114D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D84u;
        // 0x114d88: 0x8e047798  lw          $a0, 0x7798($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30616)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114D84u, 0x114D8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x114D8Cu;
label_114d8c:
    // 0x114d8c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_114d90:
    if (ctx->pc == 0x114D90u) {
        ctx->pc = 0x114D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D8Cu;
        // 0x114d90: 0xae407770  sw          $zero, 0x7770($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 30576), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114D94u;
        goto label_114d94;
    }
    ctx->pc = 0x114D8Cu;
    {
        const bool branch_taken_0x114d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D8Cu;
        // 0x114d90: 0xae407770  sw          $zero, 0x7770($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 30576), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114d8c) {
            ctx->pc = 0x114D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114d28;
        }
    }
    ctx->pc = 0x114D94u;
label_114d94:
    // 0x114d94: 0x0  nop
    ctx->pc = 0x114d94u;
    // NOP
label_114d98:
    // 0x114d98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x114d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_114d9c:
    // 0x114d9c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x114d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_114da0:
    // 0x114da0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x114da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_114da4:
    // 0x114da4: 0x3c140025  lui         $s4, 0x25
    ctx->pc = 0x114da4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)37 << 16));
label_114da8:
    // 0x114da8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x114da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_114dac:
    // 0x114dac: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x114dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_114db0:
    // 0x114db0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x114db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_114db4:
    // 0x114db4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x114db4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_114db8:
    // 0x114db8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_114dbc:
    // 0x114dbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x114dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_114dc0:
    // 0x114dc0: 0x8e847754  lw          $a0, 0x7754($s4)
    ctx->pc = 0x114dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 30548)));
label_114dc4:
    // 0x114dc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x114dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_114dc8:
    // 0x114dc8: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
label_114dcc:
    if (ctx->pc == 0x114DCCu) {
        ctx->pc = 0x114DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114DC8u;
        // 0x114dcc: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114DD0u;
        goto label_114dd0;
    }
    ctx->pc = 0x114DC8u;
    {
        const bool branch_taken_0x114dc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x114DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114DC8u;
        // 0x114dcc: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114dc8) {
            ctx->pc = 0x114E3Cu;
            goto label_114e3c;
        }
    }
    ctx->pc = 0x114DD0u;
label_114dd0:
    // 0x114dd0: 0xc0406e4  jal         func_101B90
label_114dd4:
    if (ctx->pc == 0x114DD4u) {
        ctx->pc = 0x114DD8u;
        goto label_114dd8;
    }
    ctx->pc = 0x114DD0u;
    SET_GPR_U32(ctx, 31, 0x114DD8u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x114DD0u, 0x114DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114DD8u;
label_114dd8:
    // 0x114dd8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x114dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_114ddc:
    // 0x114ddc: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x114ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_114de0:
    // 0x114de0: 0xac62e0d0  sw          $v0, -0x1F30($v1)
    ctx->pc = 0x114de0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294959312), GPR_U32(ctx, 2));
label_114de4:
    // 0x114de4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x114de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_114de8:
    // 0x114de8: 0xc0406e8  jal         func_101BA0
label_114dec:
    if (ctx->pc == 0x114DECu) {
        ctx->pc = 0x114DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114DE8u;
        // 0x114dec: 0x24a5e0d8  addiu       $a1, $a1, -0x1F28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114DF0u;
        goto label_114df0;
    }
    ctx->pc = 0x114DE8u;
    SET_GPR_U32(ctx, 31, 0x114DF0u);
    ctx->pc = 0x114DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114DE8u;
    // 0x114dec: 0x24a5e0d8  addiu       $a1, $a1, -0x1F28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101BA0u, 0x114DE8u, 0x114DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114DF0u;
label_114df0:
    // 0x114df0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x114df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_114df4:
    // 0x114df4: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x114df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
label_114df8:
    // 0x114df8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x114df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_114dfc:
    // 0x114dfc: 0x2463e108  addiu       $v1, $v1, -0x1EF8
    ctx->pc = 0x114dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959368));
label_114e00:
    // 0x114e00: 0x2442e670  addiu       $v0, $v0, -0x1990
    ctx->pc = 0x114e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960752));
label_114e04:
    // 0x114e04: 0x24a54cd8  addiu       $a1, $a1, 0x4CD8
    ctx->pc = 0x114e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19672));
label_114e08:
    // 0x114e08: 0xac70000c  sw          $s0, 0xC($v1)
    ctx->pc = 0x114e08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 16));
label_114e0c:
    // 0x114e0c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x114e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_114e10:
    // 0x114e10: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x114e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_114e14:
    // 0x114e14: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x114e14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
label_114e18:
    // 0x114e18: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x114e18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
label_114e1c:
    // 0x114e1c: 0xc0406a8  jal         func_101AA0
label_114e20:
    if (ctx->pc == 0x114E20u) {
        ctx->pc = 0x114E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E1Cu;
        // 0x114e20: 0xac710014  sw          $s1, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114E24u;
        goto label_114e24;
    }
    ctx->pc = 0x114E1Cu;
    SET_GPR_U32(ctx, 31, 0x114E24u);
    ctx->pc = 0x114E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114E1Cu;
    // 0x114e20: 0xac710014  sw          $s1, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x114E1Cu, 0x114E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114E24u;
label_114e24:
    // 0x114e24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x114e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_114e28:
    // 0x114e28: 0xae827754  sw          $v0, 0x7754($s4)
    ctx->pc = 0x114e28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 30548), GPR_U32(ctx, 2));
label_114e2c:
    // 0x114e2c: 0xc0406b0  jal         func_101AC0
label_114e30:
    if (ctx->pc == 0x114E30u) {
        ctx->pc = 0x114E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E2Cu;
        // 0x114e30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114E34u;
        goto label_114e34;
    }
    ctx->pc = 0x114E2Cu;
    SET_GPR_U32(ctx, 31, 0x114E34u);
    ctx->pc = 0x114E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114E2Cu;
    // 0x114e30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x114E2Cu, 0x114E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114E34u;
label_114e34:
    // 0x114e34: 0x10000005  b           . + 4 + (0x5 << 2)
label_114e38:
    if (ctx->pc == 0x114E38u) {
        ctx->pc = 0x114E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E34u;
        // 0x114e38: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114E3Cu;
        goto label_114e3c;
    }
    ctx->pc = 0x114E34u;
    {
        const bool branch_taken_0x114e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E34u;
        // 0x114e38: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114e34) {
            ctx->pc = 0x114E4Cu;
            goto label_114e4c;
        }
    }
    ctx->pc = 0x114E3Cu;
label_114e3c:
    // 0x114e3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x114e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_114e40:
    // 0x114e40: 0xc0406cc  jal         func_101B30
label_114e44:
    if (ctx->pc == 0x114E44u) {
        ctx->pc = 0x114E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E40u;
        // 0x114e44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114E48u;
        goto label_114e48;
    }
    ctx->pc = 0x114E40u;
    SET_GPR_U32(ctx, 31, 0x114E48u);
    ctx->pc = 0x114E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114E40u;
    // 0x114e44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x114E40u, 0x114E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114E48u;
label_114e48:
    // 0x114e48: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x114e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_114e4c:
    // 0x114e4c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x114e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_114e50:
    // 0x114e50: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x114e50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_114e54:
    // 0x114e54: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x114e54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_114e58:
    // 0x114e58: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x114e58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_114e5c:
    // 0x114e5c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x114e5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_114e60:
    // 0x114e60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114e60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_114e64:
    // 0x114e64: 0x3e00008  jr          $ra
label_114e68:
    if (ctx->pc == 0x114E68u) {
        ctx->pc = 0x114E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E64u;
        // 0x114e68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x114E6Cu;
        goto label_114e6c;
    }
    ctx->pc = 0x114E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E64u;
        // 0x114e68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114E6Cu;
label_114e6c:
    // 0x114e6c: 0x0  nop
    ctx->pc = 0x114e6cu;
    // NOP
    ctx->pc = 0x114e70u;
}
