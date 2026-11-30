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

// Function: sub_00113DF0
// Address: 0x113df0 - 0x113f00
void sub_00113DF0_0x113df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113DF0_0x113df0");
#endif

    switch (ctx->pc) {
        case 0x113df0u: goto label_113df0;
        case 0x113df4u: goto label_113df4;
        case 0x113df8u: goto label_113df8;
        case 0x113dfcu: goto label_113dfc;
        case 0x113e00u: goto label_113e00;
        case 0x113e04u: goto label_113e04;
        case 0x113e08u: goto label_113e08;
        case 0x113e0cu: goto label_113e0c;
        case 0x113e10u: goto label_113e10;
        case 0x113e14u: goto label_113e14;
        case 0x113e18u: goto label_113e18;
        case 0x113e1cu: goto label_113e1c;
        case 0x113e20u: goto label_113e20;
        case 0x113e24u: goto label_113e24;
        case 0x113e28u: goto label_113e28;
        case 0x113e2cu: goto label_113e2c;
        case 0x113e30u: goto label_113e30;
        case 0x113e34u: goto label_113e34;
        case 0x113e38u: goto label_113e38;
        case 0x113e3cu: goto label_113e3c;
        case 0x113e40u: goto label_113e40;
        case 0x113e44u: goto label_113e44;
        case 0x113e48u: goto label_113e48;
        case 0x113e4cu: goto label_113e4c;
        case 0x113e50u: goto label_113e50;
        case 0x113e54u: goto label_113e54;
        case 0x113e58u: goto label_113e58;
        case 0x113e5cu: goto label_113e5c;
        case 0x113e60u: goto label_113e60;
        case 0x113e64u: goto label_113e64;
        case 0x113e68u: goto label_113e68;
        case 0x113e6cu: goto label_113e6c;
        case 0x113e70u: goto label_113e70;
        case 0x113e74u: goto label_113e74;
        case 0x113e78u: goto label_113e78;
        case 0x113e7cu: goto label_113e7c;
        case 0x113e80u: goto label_113e80;
        case 0x113e84u: goto label_113e84;
        case 0x113e88u: goto label_113e88;
        case 0x113e8cu: goto label_113e8c;
        case 0x113e90u: goto label_113e90;
        case 0x113e94u: goto label_113e94;
        case 0x113e98u: goto label_113e98;
        case 0x113e9cu: goto label_113e9c;
        case 0x113ea0u: goto label_113ea0;
        case 0x113ea4u: goto label_113ea4;
        case 0x113ea8u: goto label_113ea8;
        case 0x113eacu: goto label_113eac;
        case 0x113eb0u: goto label_113eb0;
        case 0x113eb4u: goto label_113eb4;
        case 0x113eb8u: goto label_113eb8;
        case 0x113ebcu: goto label_113ebc;
        case 0x113ec0u: goto label_113ec0;
        case 0x113ec4u: goto label_113ec4;
        case 0x113ec8u: goto label_113ec8;
        case 0x113eccu: goto label_113ecc;
        case 0x113ed0u: goto label_113ed0;
        case 0x113ed4u: goto label_113ed4;
        case 0x113ed8u: goto label_113ed8;
        case 0x113edcu: goto label_113edc;
        case 0x113ee0u: goto label_113ee0;
        case 0x113ee4u: goto label_113ee4;
        case 0x113ee8u: goto label_113ee8;
        case 0x113eecu: goto label_113eec;
        case 0x113ef0u: goto label_113ef0;
        case 0x113ef4u: goto label_113ef4;
        case 0x113ef8u: goto label_113ef8;
        case 0x113efcu: goto label_113efc;
        default: break;
    }

    ctx->pc = 0x113df0u;

label_113df0:
    // 0x113df0: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x113df0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_113df4:
    // 0x113df4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x113df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_113df8:
    // 0x113df8: 0x3c0a0027  lui         $t2, 0x27
    ctx->pc = 0x113df8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)39 << 16));
label_113dfc:
    // 0x113dfc: 0x0  nop
    ctx->pc = 0x113dfcu;
    // NOP
label_113e00:
    // 0x113e00: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x113e00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_113e04:
    // 0x113e04: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x113e04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_113e08:
    // 0x113e08: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
label_113e0c:
    if (ctx->pc == 0x113E0Cu) {
        ctx->pc = 0x113E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E08u;
        // 0x113e0c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113E10u;
        goto label_113e10;
    }
    ctx->pc = 0x113E08u;
    {
        const bool branch_taken_0x113e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E08u;
        // 0x113e0c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e08) {
            ctx->pc = 0x113EF0u;
            goto label_113ef0;
        }
    }
    ctx->pc = 0x113E10u;
label_113e10:
    // 0x113e10: 0x25431f90  addiu       $v1, $t2, 0x1F90
    ctx->pc = 0x113e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 8080));
label_113e14:
    // 0x113e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x113e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_113e18:
    // 0x113e18: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x113e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_113e1c:
    // 0x113e1c: 0x800008  jr          $a0
label_113e20:
    if (ctx->pc == 0x113E20u) {
        ctx->pc = 0x113E24u;
        goto label_113e24;
    }
    ctx->pc = 0x113E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113E1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x113E24u;
label_113e24:
    // 0x113e24: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x113e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
label_113e28:
    // 0x113e28: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x113e28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_113e2c:
    // 0x113e2c: 0x24c20010  addiu       $v0, $a2, 0x10
    ctx->pc = 0x113e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_113e30:
    // 0x113e30: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x113e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
label_113e34:
    // 0x113e34: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_113e38:
    if (ctx->pc == 0x113E38u) {
        ctx->pc = 0x113E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E34u;
        // 0x113e38: 0x43300b  movn        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113E3Cu;
        goto label_113e3c;
    }
    ctx->pc = 0x113E34u;
    {
        const bool branch_taken_0x113e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E34u;
        // 0x113e38: 0x43300b  movn        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e34) {
            ctx->pc = 0x113E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e00;
        }
    }
    ctx->pc = 0x113E3Cu;
label_113e3c:
    // 0x113e3c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_113e40:
    if (ctx->pc == 0x113E40u) {
        ctx->pc = 0x113E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E3Cu;
        // 0x113e40: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113E44u;
        goto label_113e44;
    }
    ctx->pc = 0x113E3Cu;
    {
        const bool branch_taken_0x113e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E3Cu;
        // 0x113e40: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e3c) {
            ctx->pc = 0x113E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e28;
        }
    }
    ctx->pc = 0x113E44u;
label_113e44:
    // 0x113e44: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_113e48:
    if (ctx->pc == 0x113E48u) {
        ctx->pc = 0x113E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E44u;
        // 0x113e48: 0x24c600a0  addiu       $a2, $a2, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113E4Cu;
        goto label_113e4c;
    }
    ctx->pc = 0x113E44u;
    {
        const bool branch_taken_0x113e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E44u;
        // 0x113e48: 0x24c600a0  addiu       $a2, $a2, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e44) {
            ctx->pc = 0x113E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e28;
        }
    }
    ctx->pc = 0x113E4Cu;
label_113e4c:
    // 0x113e4c: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_113e50:
    if (ctx->pc == 0x113E50u) {
        ctx->pc = 0x113E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E4Cu;
        // 0x113e50: 0x24c60060  addiu       $a2, $a2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113E54u;
        goto label_113e54;
    }
    ctx->pc = 0x113E4Cu;
    {
        const bool branch_taken_0x113e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E4Cu;
        // 0x113e50: 0x24c60060  addiu       $a2, $a2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e4c) {
            ctx->pc = 0x113E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e28;
        }
    }
    ctx->pc = 0x113E54u;
label_113e54:
    // 0x113e54: 0x8d270024  lw          $a3, 0x24($t1)
    ctx->pc = 0x113e54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
label_113e58:
    // 0x113e58: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
label_113e5c:
    if (ctx->pc == 0x113E5Cu) {
        ctx->pc = 0x113E60u;
        goto label_113e60;
    }
    ctx->pc = 0x113E58u;
    {
        const bool branch_taken_0x113e58 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x113e58) {
            ctx->pc = 0x113E6Cu;
            goto label_113e6c;
        }
    }
    ctx->pc = 0x113E60u;
label_113e60:
    // 0x113e60: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x113e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
label_113e64:
    // 0x113e64: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_113e68:
    if (ctx->pc == 0x113E68u) {
        ctx->pc = 0x113E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E64u;
        // 0x113e68: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113E6Cu;
        goto label_113e6c;
    }
    ctx->pc = 0x113E64u;
    {
        const bool branch_taken_0x113e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E64u;
        // 0x113e68: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e64) {
            ctx->pc = 0x113E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e00;
        }
    }
    ctx->pc = 0x113E6Cu;
label_113e6c:
    // 0x113e6c: 0x18e00020  blez        $a3, . + 4 + (0x20 << 2)
label_113e70:
    if (ctx->pc == 0x113E70u) {
        ctx->pc = 0x113E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E6Cu;
        // 0x113e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113E74u;
        goto label_113e74;
    }
    ctx->pc = 0x113E6Cu;
    {
        const bool branch_taken_0x113e6c = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x113E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E6Cu;
        // 0x113e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e6c) {
            ctx->pc = 0x113EF0u;
            goto label_113ef0;
        }
    }
    ctx->pc = 0x113E74u;
label_113e74:
    // 0x113e74: 0x8d280020  lw          $t0, 0x20($t1)
    ctx->pc = 0x113e74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
label_113e78:
    // 0x113e78: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x113e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
label_113e7c:
    // 0x113e7c: 0x0  nop
    ctx->pc = 0x113e7cu;
    // NOP
label_113e80:
    // 0x113e80: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x113e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_113e84:
    // 0x113e84: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x113e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_113e88:
    // 0x113e88: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x113e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_113e8c:
    // 0x113e8c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x113e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_113e90:
    // 0x113e90: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x113e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_113e94:
    // 0x113e94: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x113e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_113e98:
    // 0x113e98: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_113e9c:
    if (ctx->pc == 0x113E9Cu) {
        ctx->pc = 0x113E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E98u;
        // 0x113e9c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113EA0u;
        goto label_113ea0;
    }
    ctx->pc = 0x113E98u;
    {
        const bool branch_taken_0x113e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E98u;
        // 0x113e9c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e98) {
            ctx->pc = 0x113E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e80;
        }
    }
    ctx->pc = 0x113EA0u;
label_113ea0:
    // 0x113ea0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_113ea4:
    if (ctx->pc == 0x113EA4u) {
        ctx->pc = 0x113EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EA0u;
        // 0x113ea4: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113EA8u;
        goto label_113ea8;
    }
    ctx->pc = 0x113EA0u;
    {
        const bool branch_taken_0x113ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EA0u;
        // 0x113ea4: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ea0) {
            ctx->pc = 0x113E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e04;
        }
    }
    ctx->pc = 0x113EA8u;
label_113ea8:
    // 0x113ea8: 0x8d270024  lw          $a3, 0x24($t1)
    ctx->pc = 0x113ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
label_113eac:
    // 0x113eac: 0x50e0ffed  beql        $a3, $zero, . + 4 + (-0x13 << 2)
label_113eb0:
    if (ctx->pc == 0x113EB0u) {
        ctx->pc = 0x113EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EACu;
        // 0x113eb0: 0x24a50006  addiu       $a1, $a1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113EB4u;
        goto label_113eb4;
    }
    ctx->pc = 0x113EACu;
    {
        const bool branch_taken_0x113eac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x113eac) {
            ctx->pc = 0x113EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113EACu;
            // 0x113eb0: 0x24a50006  addiu       $a1, $a1, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e64;
        }
    }
    ctx->pc = 0x113EB4u;
label_113eb4:
    // 0x113eb4: 0x18e0000e  blez        $a3, . + 4 + (0xE << 2)
label_113eb8:
    if (ctx->pc == 0x113EB8u) {
        ctx->pc = 0x113EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EB4u;
        // 0x113eb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113EBCu;
        goto label_113ebc;
    }
    ctx->pc = 0x113EB4u;
    {
        const bool branch_taken_0x113eb4 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x113EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EB4u;
        // 0x113eb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113eb4) {
            ctx->pc = 0x113EF0u;
            goto label_113ef0;
        }
    }
    ctx->pc = 0x113EBCu;
label_113ebc:
    // 0x113ebc: 0x8d280020  lw          $t0, 0x20($t1)
    ctx->pc = 0x113ebcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
label_113ec0:
    // 0x113ec0: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x113ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
label_113ec4:
    // 0x113ec4: 0x0  nop
    ctx->pc = 0x113ec4u;
    // NOP
label_113ec8:
    // 0x113ec8: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x113ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_113ecc:
    // 0x113ecc: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x113eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_113ed0:
    // 0x113ed0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x113ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_113ed4:
    // 0x113ed4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x113ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_113ed8:
    // 0x113ed8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x113ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_113edc:
    // 0x113edc: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x113edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_113ee0:
    // 0x113ee0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_113ee4:
    if (ctx->pc == 0x113EE4u) {
        ctx->pc = 0x113EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EE0u;
        // 0x113ee4: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113EE8u;
        goto label_113ee8;
    }
    ctx->pc = 0x113EE0u;
    {
        const bool branch_taken_0x113ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EE0u;
        // 0x113ee4: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ee0) {
            ctx->pc = 0x113EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113ec8;
        }
    }
    ctx->pc = 0x113EE8u;
label_113ee8:
    // 0x113ee8: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_113eec:
    if (ctx->pc == 0x113EECu) {
        ctx->pc = 0x113EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EE8u;
        // 0x113eec: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113EF0u;
        goto label_113ef0;
    }
    ctx->pc = 0x113EE8u;
    {
        const bool branch_taken_0x113ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EE8u;
        // 0x113eec: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ee8) {
            ctx->pc = 0x113E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e04;
        }
    }
    ctx->pc = 0x113EF0u;
label_113ef0:
    // 0x113ef0: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_113ef4:
    if (ctx->pc == 0x113EF4u) {
        ctx->pc = 0x113EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EF0u;
        // 0x113ef4: 0x24a50006  addiu       $a1, $a1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113EF8u;
        goto label_113ef8;
    }
    ctx->pc = 0x113EF0u;
    {
        const bool branch_taken_0x113ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EF0u;
        // 0x113ef4: 0x24a50006  addiu       $a1, $a1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ef0) {
            ctx->pc = 0x113E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e00;
        }
    }
    ctx->pc = 0x113EF8u;
label_113ef8:
    // 0x113ef8: 0x3e00008  jr          $ra
label_113efc:
    if (ctx->pc == 0x113EFCu) {
        ctx->pc = 0x113EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EF8u;
        // 0x113efc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113F00u;
        goto label_fallthrough_0x113ef8;
    }
    ctx->pc = 0x113EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EF8u;
        // 0x113efc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x113ef8:
    ctx->pc = 0x113F00u;
}
