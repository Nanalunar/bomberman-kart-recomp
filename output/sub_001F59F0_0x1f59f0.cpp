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

// Function: sub_001F59F0
// Address: 0x1f59f0 - 0x1f6150
void sub_001F59F0_0x1f59f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F59F0_0x1f59f0");
#endif

    switch (ctx->pc) {
        case 0x1f5a48u: goto label_1f5a48;
        case 0x1f5a74u: goto label_1f5a74;
        case 0x1f5a90u: goto label_1f5a90;
        case 0x1f5aa4u: goto label_1f5aa4;
        case 0x1f5ab8u: goto label_1f5ab8;
        case 0x1f5ac8u: goto label_1f5ac8;
        case 0x1f5ad8u: goto label_1f5ad8;
        case 0x1f5ae0u: goto label_1f5ae0;
        case 0x1f5aecu: goto label_1f5aec;
        case 0x1f5b04u: goto label_1f5b04;
        case 0x1f5b1cu: goto label_1f5b1c;
        case 0x1f5b2cu: goto label_1f5b2c;
        case 0x1f5b50u: goto label_1f5b50;
        case 0x1f5b58u: goto label_1f5b58;
        case 0x1f5b60u: goto label_1f5b60;
        case 0x1f5bc0u: goto label_1f5bc0;
        case 0x1f5bdcu: goto label_1f5bdc;
        case 0x1f5be8u: goto label_1f5be8;
        case 0x1f5c30u: goto label_1f5c30;
        case 0x1f5c88u: goto label_1f5c88;
        case 0x1f5cc0u: goto label_1f5cc0;
        case 0x1f5cdcu: goto label_1f5cdc;
        case 0x1f5cecu: goto label_1f5cec;
        case 0x1f5d1cu: goto label_1f5d1c;
        case 0x1f5d34u: goto label_1f5d34;
        case 0x1f5d3cu: goto label_1f5d3c;
        case 0x1f5d50u: goto label_1f5d50;
        case 0x1f5d58u: goto label_1f5d58;
        case 0x1f5d7cu: goto label_1f5d7c;
        case 0x1f5d90u: goto label_1f5d90;
        case 0x1f5da4u: goto label_1f5da4;
        case 0x1f5df8u: goto label_1f5df8;
        case 0x1f5e30u: goto label_1f5e30;
        case 0x1f5e4cu: goto label_1f5e4c;
        case 0x1f5e5cu: goto label_1f5e5c;
        case 0x1f5e8cu: goto label_1f5e8c;
        case 0x1f5ea4u: goto label_1f5ea4;
        case 0x1f5eacu: goto label_1f5eac;
        case 0x1f5ec0u: goto label_1f5ec0;
        case 0x1f5ec8u: goto label_1f5ec8;
        case 0x1f5eecu: goto label_1f5eec;
        case 0x1f5f00u: goto label_1f5f00;
        case 0x1f5f4cu: goto label_1f5f4c;
        case 0x1f5f50u: goto label_1f5f50;
        case 0x1f5f80u: goto label_1f5f80;
        case 0x1f6034u: goto label_1f6034;
        case 0x1f6118u: goto label_1f6118;
        default: break;
    }

    ctx->pc = 0x1f59f0u;

    // 0x1f59f0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1f59f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1f59f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f59f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f59f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f59f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f59fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f59fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f5a00: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f5a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f5a04: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f5a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f5a08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f5a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f5a0c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1f5a0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5a10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f5a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f5a14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f5a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f5a18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f5a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f5a1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f5a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f5a20: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1f5a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1f5a24: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1f5a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1f5a28: 0x8cbe02f0  lw          $fp, 0x2F0($a1)
    ctx->pc = 0x1f5a28u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1f5a2c: 0x8cb702f4  lw          $s7, 0x2F4($a1)
    ctx->pc = 0x1f5a2cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1f5a30: 0x8cb602f8  lw          $s6, 0x2F8($a1)
    ctx->pc = 0x1f5a30u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1f5a34: 0x8ca202fc  lw          $v0, 0x2FC($a1)
    ctx->pc = 0x1f5a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1f5a38: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1f5a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1f5a3c: 0x8cb30300  lw          $s3, 0x300($a1)
    ctx->pc = 0x1f5a3cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1f5a40: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1F5A40u;
    SET_GPR_U32(ctx, 31, 0x1F5A48u);
    ctx->pc = 0x1F5A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5A40u;
    // 0x1f5a44: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1F5A40u, 0x1F5A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5A48u;
label_1f5a48:
    // 0x1f5a48: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1f5a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1f5a4c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F5A4Cu;
    {
        const bool branch_taken_0x1f5a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F5A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A4Cu;
        // 0x1f5a50: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a4c) {
            ctx->pc = 0x1F5A78u;
            goto label_1f5a78;
        }
    }
    ctx->pc = 0x1F5A54u;
    // 0x1f5a54: 0x86a302e6  lh          $v1, 0x2E6($s5)
    ctx->pc = 0x1f5a54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f5a58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f5a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f5a5c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5A5Cu;
    {
        const bool branch_taken_0x1f5a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A5Cu;
        // 0x1f5a60: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a5c) {
            ctx->pc = 0x1F5A74u;
            goto label_1f5a74;
        }
    }
    ctx->pc = 0x1F5A64u;
    // 0x1f5a64: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5A64u;
    {
        const bool branch_taken_0x1f5a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A64u;
        // 0x1f5a68: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a64) {
            ctx->pc = 0x1F5A74u;
            goto label_1f5a74;
        }
    }
    ctx->pc = 0x1F5A6Cu;
    // 0x1f5a6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5A6Cu;
    {
        const bool branch_taken_0x1f5a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A6Cu;
        // 0x1f5a70: 0x86a302e6  lh          $v1, 0x2E6($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a6c) {
            ctx->pc = 0x1F5A7Cu;
            goto label_1f5a7c;
        }
    }
    ctx->pc = 0x1F5A74u;
label_1f5a74:
    // 0x1f5a74: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1f5a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1f5a78:
    // 0x1f5a78: 0x86a302e6  lh          $v1, 0x2E6($s5)
    ctx->pc = 0x1f5a78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
label_1f5a7c:
    // 0x1f5a7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f5a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f5a80: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1F5A80u;
    {
        const bool branch_taken_0x1f5a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A80u;
        // 0x1f5a84: 0x26a40124  addiu       $a0, $s5, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5a80) {
            ctx->pc = 0x1F5B58u;
            goto label_1f5b58;
        }
    }
    ctx->pc = 0x1F5A88u;
    // 0x1f5a88: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1F5A88u;
    SET_GPR_U32(ctx, 31, 0x1F5A90u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1F5A88u, 0x1F5A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5A90u;
label_1f5a90:
    // 0x1f5a90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f5a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5a94: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5A94u;
    {
        const bool branch_taken_0x1f5a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f5a94) {
            ctx->pc = 0x1F5AB0u;
            goto label_1f5ab0;
        }
    }
    ctx->pc = 0x1F5A9Cu;
    // 0x1f5a9c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1F5A9Cu;
    SET_GPR_U32(ctx, 31, 0x1F5AA4u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1F5A9Cu, 0x1F5AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AA4u;
label_1f5aa4:
    // 0x1f5aa4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1f5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1f5aa8: 0x14430050  bne         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1F5AA8u;
    {
        const bool branch_taken_0x1f5aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f5aa8) {
            ctx->pc = 0x1F5BECu;
            goto label_1f5bec;
        }
    }
    ctx->pc = 0x1F5AB0u;
label_1f5ab0:
    // 0x1f5ab0: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1F5AB0u;
    SET_GPR_U32(ctx, 31, 0x1F5AB8u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1F5AB0u, 0x1F5AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AB8u;
label_1f5ab8:
    // 0x1f5ab8: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1F5AB8u;
    {
        const bool branch_taken_0x1f5ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5AB8u;
        // 0x1f5abc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5ab8) {
            ctx->pc = 0x1F5BECu;
            goto label_1f5bec;
        }
    }
    ctx->pc = 0x1F5AC0u;
    // 0x1f5ac0: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1F5AC0u;
    SET_GPR_U32(ctx, 31, 0x1F5AC8u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1F5AC0u, 0x1F5AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AC8u;
label_1f5ac8:
    // 0x1f5ac8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1f5ac8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5acc: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F5ACCu;
    {
        const bool branch_taken_0x1f5acc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5acc) {
            ctx->pc = 0x1F5B10u;
            goto label_1f5b10;
        }
    }
    ctx->pc = 0x1F5AD4u;
    // 0x1f5ad4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f5ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f5ad8:
    // 0x1f5ad8: 0xc04920c  jal         func_124830
    ctx->pc = 0x1F5AD8u;
    SET_GPR_U32(ctx, 31, 0x1F5AE0u);
    ctx->pc = 0x1F5ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5AD8u;
    // 0x1f5adc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x1F5AD8u, 0x1F5AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AE0u;
label_1f5ae0:
    // 0x1f5ae0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f5ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ae4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1F5AE4u;
    SET_GPR_U32(ctx, 31, 0x1F5AECu);
    ctx->pc = 0x1F5AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5AE4u;
    // 0x1f5ae8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1F5AE4u, 0x1F5AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5AECu;
label_1f5aec:
    // 0x1f5aec: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1f5aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1f5af0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f5af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5af4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5AF4u;
    {
        const bool branch_taken_0x1f5af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f5af4) {
            ctx->pc = 0x1F5B10u;
            goto label_1f5b10;
        }
    }
    ctx->pc = 0x1F5AFCu;
    // 0x1f5afc: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1F5AFCu;
    SET_GPR_U32(ctx, 31, 0x1F5B04u);
    ctx->pc = 0x1F5B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5AFCu;
    // 0x1f5b00: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1F5AFCu, 0x1F5B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B04u;
label_1f5b04:
    // 0x1f5b04: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1f5b04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5b08: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F5B08u;
    {
        const bool branch_taken_0x1f5b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B08u;
        // 0x1f5b0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b08) {
            ctx->pc = 0x1F5AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5ad8;
        }
    }
    ctx->pc = 0x1F5B10u;
label_1f5b10:
    // 0x1f5b10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f5b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5b14: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x1F5B14u;
    SET_GPR_U32(ctx, 31, 0x1F5B1Cu);
    ctx->pc = 0x1F5B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5B14u;
    // 0x1f5b18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x1F5B14u, 0x1F5B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B1Cu;
label_1f5b1c:
    // 0x1f5b1c: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1F5B1Cu;
    {
        const bool branch_taken_0x1f5b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B1Cu;
        // 0x1f5b20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b1c) {
            ctx->pc = 0x1F5BECu;
            goto label_1f5bec;
        }
    }
    ctx->pc = 0x1F5B24u;
    // 0x1f5b24: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1F5B24u;
    SET_GPR_U32(ctx, 31, 0x1F5B2Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1F5B24u, 0x1F5B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B2Cu;
label_1f5b2c:
    // 0x1f5b2c: 0x240300cb  addiu       $v1, $zero, 0xCB
    ctx->pc = 0x1f5b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x1f5b30: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1F5B30u;
    {
        const bool branch_taken_0x1f5b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B30u;
        // 0x1f5b34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b30) {
            ctx->pc = 0x1F5BECu;
            goto label_1f5bec;
        }
    }
    ctx->pc = 0x1F5B38u;
    // 0x1f5b38: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x1f5b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1f5b3c: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f5b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f5b40: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x1f5b40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1f5b44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f5b44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5b48: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F5B48u;
    SET_GPR_U32(ctx, 31, 0x1F5B50u);
    ctx->pc = 0x1F5B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5B48u;
    // 0x1f5b4c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F5B48u, 0x1F5B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B50u;
label_1f5b50:
    // 0x1f5b50: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1F5B50u;
    {
        const bool branch_taken_0x1f5b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B50u;
        // 0x1f5b54: 0xa6a002e6  sh          $zero, 0x2E6($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b50) {
            ctx->pc = 0x1F5BECu;
            goto label_1f5bec;
        }
    }
    ctx->pc = 0x1F5B58u;
label_1f5b58:
    // 0x1f5b58: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1F5B58u;
    SET_GPR_U32(ctx, 31, 0x1F5B60u);
    ctx->pc = 0x1F5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5B58u;
    // 0x1f5b5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1F5B58u, 0x1F5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5B60u;
label_1f5b60:
    // 0x1f5b60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f5b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5b64: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F5B64u;
    {
        const bool branch_taken_0x1f5b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f5b64) {
            ctx->pc = 0x1F5BECu;
            goto label_1f5bec;
        }
    }
    ctx->pc = 0x1F5B6Cu;
    // 0x1f5b6c: 0x86a202e6  lh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f5b6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f5b70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f5b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f5b74: 0xa6a202e6  sh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f5b74u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f5b78: 0x86a202e6  lh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f5b78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f5b7c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x1f5b7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f5b80: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5B80u;
    {
        const bool branch_taken_0x1f5b80 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5b80) {
            ctx->pc = 0x1F5B8Cu;
            goto label_1f5b8c;
        }
    }
    ctx->pc = 0x1F5B88u;
    // 0x1f5b88: 0xa6a302e6  sh          $v1, 0x2E6($s5)
    ctx->pc = 0x1f5b88u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 3));
label_1f5b8c:
    // 0x1f5b8c: 0x86a302e6  lh          $v1, 0x2E6($s5)
    ctx->pc = 0x1f5b8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f5b90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f5b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f5b94: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5B94u;
    {
        const bool branch_taken_0x1f5b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5B94u;
        // 0x1f5b98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5b94) {
            ctx->pc = 0x1F5BA8u;
            goto label_1f5ba8;
        }
    }
    ctx->pc = 0x1F5B9Cu;
    // 0x1f5b9c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f5b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f5ba0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5BA0u;
    {
        const bool branch_taken_0x1f5ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f5ba0) {
            ctx->pc = 0x1F5BC0u;
            goto label_1f5bc0;
        }
    }
    ctx->pc = 0x1F5BA8u;
label_1f5ba8:
    // 0x1f5ba8: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x1f5ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x1f5bac: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f5bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f5bb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f5bb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5bb4: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1f5bb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f5bb8: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F5BB8u;
    SET_GPR_U32(ctx, 31, 0x1F5BC0u);
    ctx->pc = 0x1F5BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5BB8u;
    // 0x1f5bbc: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F5BB8u, 0x1F5BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5BC0u;
label_1f5bc0:
    // 0x1f5bc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f5bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5bc4: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x1f5bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1f5bc8: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f5bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f5bcc: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x1f5bccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1f5bd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f5bd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5bd4: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F5BD4u;
    SET_GPR_U32(ctx, 31, 0x1F5BDCu);
    ctx->pc = 0x1F5BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5BD4u;
    // 0x1f5bd8: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F5BD4u, 0x1F5BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5BDCu;
label_1f5bdc:
    // 0x1f5bdc: 0x96a502e6  lhu         $a1, 0x2E6($s5)
    ctx->pc = 0x1f5bdcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f5be0: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1F5BE0u;
    SET_GPR_U32(ctx, 31, 0x1F5BE8u);
    ctx->pc = 0x1F5BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5BE0u;
    // 0x1f5be4: 0x26a40124  addiu       $a0, $s5, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1F5BE0u, 0x1F5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5BE8u;
label_1f5be8:
    // 0x1f5be8: 0xaea002e8  sw          $zero, 0x2E8($s5)
    ctx->pc = 0x1f5be8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 0));
label_1f5bec:
    // 0x1f5bec: 0x86a302e6  lh          $v1, 0x2E6($s5)
    ctx->pc = 0x1f5becu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f5bf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5bf4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F5BF4u;
    {
        const bool branch_taken_0x1f5bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f5bf4) {
            ctx->pc = 0x1F5C30u;
            goto label_1f5c30;
        }
    }
    ctx->pc = 0x1F5BFCu;
    // 0x1f5bfc: 0x8ea3012c  lw          $v1, 0x12C($s5)
    ctx->pc = 0x1f5bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f5c00: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x1f5c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x1f5c04: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5C04u;
    {
        const bool branch_taken_0x1f5c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C04u;
        // 0x1f5c08: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c04) {
            ctx->pc = 0x1F5C18u;
            goto label_1f5c18;
        }
    }
    ctx->pc = 0x1F5C0Cu;
    // 0x1f5c0c: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x1f5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x1f5c10: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5C10u;
    {
        const bool branch_taken_0x1f5c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f5c10) {
            ctx->pc = 0x1F5C30u;
            goto label_1f5c30;
        }
    }
    ctx->pc = 0x1F5C18u;
label_1f5c18:
    // 0x1f5c18: 0x2405008b  addiu       $a1, $zero, 0x8B
    ctx->pc = 0x1f5c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x1f5c1c: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f5c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f5c20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f5c20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c24: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1f5c24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f5c28: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F5C28u;
    SET_GPR_U32(ctx, 31, 0x1F5C30u);
    ctx->pc = 0x1F5C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5C28u;
    // 0x1f5c2c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F5C28u, 0x1F5C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5C30u;
label_1f5c30:
    // 0x1f5c30: 0x86a402e6  lh          $a0, 0x2E6($s5)
    ctx->pc = 0x1f5c30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f5c34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f5c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f5c38: 0x1482005b  bne         $a0, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1F5C38u;
    {
        const bool branch_taken_0x1f5c38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C38u;
        // 0x1f5c3c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c38) {
            ctx->pc = 0x1F5DA8u;
            goto label_1f5da8;
        }
    }
    ctx->pc = 0x1F5C40u;
    // 0x1f5c40: 0x8ea3012c  lw          $v1, 0x12C($s5)
    ctx->pc = 0x1f5c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f5c44: 0x31303  sra         $v0, $v1, 12
    ctx->pc = 0x1f5c44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
    // 0x1f5c48: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1f5c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1f5c4c: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1F5C4Cu;
    {
        const bool branch_taken_0x1f5c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C4Cu;
        // 0x1f5c50: 0x3c010004  lui         $at, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c4c) {
            ctx->pc = 0x1F5DA4u;
            goto label_1f5da4;
        }
    }
    ctx->pc = 0x1F5C54u;
    // 0x1f5c54: 0x34217000  ori         $at, $at, 0x7000
    ctx->pc = 0x1f5c54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28672);
    // 0x1f5c58: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1f5c58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1f5c5c: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x1F5C5Cu;
    {
        const bool branch_taken_0x1f5c5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5c5c) {
            ctx->pc = 0x1F5DA4u;
            goto label_1f5da4;
        }
    }
    ctx->pc = 0x1F5C64u;
    // 0x1f5c64: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1f5c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f5c68: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x1f5c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f5c6c: 0x78420040  lq          $v0, 0x40($v0)
    ctx->pc = 0x1f5c6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1f5c70: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1f5c70u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1f5c74: 0x8ea2012c  lw          $v0, 0x12C($s5)
    ctx->pc = 0x1f5c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f5c78: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F5C78u;
    {
        const bool branch_taken_0x1f5c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C78u;
        // 0x1f5c7c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c78) {
            ctx->pc = 0x1F5CE0u;
            goto label_1f5ce0;
        }
    }
    ctx->pc = 0x1F5C80u;
    // 0x1f5c80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5C80u;
    {
        const bool branch_taken_0x1f5c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C80u;
        // 0x1f5c84: 0x8ea3011c  lw          $v1, 0x11C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c80) {
            ctx->pc = 0x1F5C8Cu;
            goto label_1f5c8c;
        }
    }
    ctx->pc = 0x1F5C88u;
label_1f5c88:
    // 0x1f5c88: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1f5c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f5c8c:
    // 0x1f5c8c: 0x0  nop
    ctx->pc = 0x1f5c8cu;
    // NOP
    // 0x1f5c90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1f5c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f5c94: 0x0  nop
    ctx->pc = 0x1f5c94u;
    // NOP
    // 0x1f5c98: 0x0  nop
    ctx->pc = 0x1f5c98u;
    // NOP
    // 0x1f5c9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F5C9Cu;
    {
        const bool branch_taken_0x1f5c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5c9c) {
            ctx->pc = 0x1F5C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5c88;
        }
    }
    ctx->pc = 0x1F5CA4u;
    // 0x1f5ca4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f5ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f5ca8: 0x3c07001f  lui         $a3, 0x1F
    ctx->pc = 0x1f5ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31 << 16));
    // 0x1f5cac: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x1f5cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1f5cb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5cb4: 0x24e762c0  addiu       $a3, $a3, 0x62C0
    ctx->pc = 0x1f5cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 25280));
    // 0x1f5cb8: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1F5CB8u;
    SET_GPR_U32(ctx, 31, 0x1F5CC0u);
    ctx->pc = 0x1F5CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5CB8u;
    // 0x1f5cbc: 0x24460020  addiu       $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1F5CB8u, 0x1F5CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5CC0u;
label_1f5cc0:
    // 0x1f5cc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f5cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5cc4: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x1f5cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1f5cc8: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1f5cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f5ccc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f5cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5cd0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1f5cd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5cd4: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F5CD4u;
    SET_GPR_U32(ctx, 31, 0x1F5CDCu);
    ctx->pc = 0x1F5CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5CD4u;
    // 0x1f5cd8: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F5CD4u, 0x1F5CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5CDCu;
label_1f5cdc:
    // 0x1f5cdc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1f5cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_1f5ce0:
    // 0x1f5ce0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f5ce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5ce4: 0xc063608  jal         func_18D820
    ctx->pc = 0x1F5CE4u;
    SET_GPR_U32(ctx, 31, 0x1F5CECu);
    ctx->pc = 0x1F5CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5CE4u;
    // 0x1f5ce8: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1F5CE4u, 0x1F5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5CECu;
label_1f5cec:
    // 0x1f5cec: 0x8ea2012c  lw          $v0, 0x12C($s5)
    ctx->pc = 0x1f5cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f5cf0: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1F5CF0u;
    {
        const bool branch_taken_0x1f5cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CF0u;
        // 0x1f5cf4: 0x3c0341c0  lui         $v1, 0x41C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cf0) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5CF8u;
    // 0x1f5cf8: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x1f5cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f5cfc: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x1f5cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x1f5d00: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1f5d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f5d04: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f5d04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f5d08: 0x27a40138  addiu       $a0, $sp, 0x138
    ctx->pc = 0x1f5d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1f5d0c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1f5d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f5d10: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1f5d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f5d14: 0xc04da20  jal         func_136880
    ctx->pc = 0x1F5D14u;
    SET_GPR_U32(ctx, 31, 0x1F5D1Cu);
    ctx->pc = 0x1F5D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D14u;
    // 0x1f5d18: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1F5D14u, 0x1F5D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D1Cu;
label_1f5d1c:
    // 0x1f5d1c: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x1F5D1Cu;
    {
        const bool branch_taken_0x1f5d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5d1c) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5D24u;
    // 0x1f5d24: 0x8fa40138  lw          $a0, 0x138($sp)
    ctx->pc = 0x1f5d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x1f5d28: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1f5d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f5d2c: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1F5D2Cu;
    SET_GPR_U32(ctx, 31, 0x1F5D34u);
    ctx->pc = 0x1F5D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D2Cu;
    // 0x1f5d30: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1F5D2Cu, 0x1F5D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D34u;
label_1f5d34:
    // 0x1f5d34: 0xc04e000  jal         func_138000
    ctx->pc = 0x1F5D34u;
    SET_GPR_U32(ctx, 31, 0x1F5D3Cu);
    ctx->pc = 0x1F5D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D34u;
    // 0x1f5d38: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1F5D34u, 0x1F5D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D3Cu;
label_1f5d3c:
    // 0x1f5d3c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1f5d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f5d40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f5d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d48: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1F5D48u;
    SET_GPR_U32(ctx, 31, 0x1F5D50u);
    ctx->pc = 0x1F5D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D48u;
    // 0x1f5d4c: 0x26a60290  addiu       $a2, $s5, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1F5D48u, 0x1F5D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D50u;
label_1f5d50:
    // 0x1f5d50: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1F5D50u;
    SET_GPR_U32(ctx, 31, 0x1F5D58u);
    ctx->pc = 0x1F5D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D50u;
    // 0x1f5d54: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1F5D50u, 0x1F5D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D58u;
label_1f5d58:
    // 0x1f5d58: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f5d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f5d5c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1f5d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f5d60: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f5d60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5d64: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f5d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d68: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f5d68u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f5d6c: 0x0  nop
    ctx->pc = 0x1f5d6cu;
    // NOP
    // 0x1f5d70: 0x0  nop
    ctx->pc = 0x1f5d70u;
    // NOP
    // 0x1f5d74: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1F5D74u;
    SET_GPR_U32(ctx, 31, 0x1F5D7Cu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1F5D74u, 0x1F5D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D7Cu;
label_1f5d7c:
    // 0x1f5d7c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1f5d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1f5d80: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1f5d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f5d84: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f5d84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5d88: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1F5D88u;
    SET_GPR_U32(ctx, 31, 0x1F5D90u);
    ctx->pc = 0x1F5D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D88u;
    // 0x1f5d8c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1F5D88u, 0x1F5D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D90u;
label_1f5d90:
    // 0x1f5d90: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x1f5d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x1f5d94: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1f5d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f5d98: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f5d98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f5d9c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1F5D9Cu;
    {
        const bool branch_taken_0x1f5d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5D9Cu;
        // 0x1f5da0: 0x7e020000  sq          $v0, 0x0($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5d9c) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5DA4u;
label_1f5da4:
    // 0x1f5da4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f5da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1f5da8:
    // 0x1f5da8: 0x14820059  bne         $a0, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1F5DA8u;
    {
        const bool branch_taken_0x1f5da8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f5da8) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5DB0u;
    // 0x1f5db0: 0x8ea3012c  lw          $v1, 0x12C($s5)
    ctx->pc = 0x1f5db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f5db4: 0x31303  sra         $v0, $v1, 12
    ctx->pc = 0x1f5db4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
    // 0x1f5db8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1f5db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1f5dbc: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1F5DBCu;
    {
        const bool branch_taken_0x1f5dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DBCu;
        // 0x1f5dc0: 0x3c010004  lui         $at, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5dbc) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5DC4u;
    // 0x1f5dc4: 0x34217000  ori         $at, $at, 0x7000
    ctx->pc = 0x1f5dc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28672);
    // 0x1f5dc8: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1f5dc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1f5dcc: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x1F5DCCu;
    {
        const bool branch_taken_0x1f5dcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5dcc) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5DD4u;
    // 0x1f5dd4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1f5dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f5dd8: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x1f5dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f5ddc: 0x78420080  lq          $v0, 0x80($v0)
    ctx->pc = 0x1f5ddcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x1f5de0: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1f5de0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1f5de4: 0x8ea2012c  lw          $v0, 0x12C($s5)
    ctx->pc = 0x1f5de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f5de8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F5DE8u;
    {
        const bool branch_taken_0x1f5de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DE8u;
        // 0x1f5dec: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5de8) {
            ctx->pc = 0x1F5E50u;
            goto label_1f5e50;
        }
    }
    ctx->pc = 0x1F5DF0u;
    // 0x1f5df0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5DF0u;
    {
        const bool branch_taken_0x1f5df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DF0u;
        // 0x1f5df4: 0x8ea3011c  lw          $v1, 0x11C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5df0) {
            ctx->pc = 0x1F5DFCu;
            goto label_1f5dfc;
        }
    }
    ctx->pc = 0x1F5DF8u;
label_1f5df8:
    // 0x1f5df8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1f5df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f5dfc:
    // 0x1f5dfc: 0x0  nop
    ctx->pc = 0x1f5dfcu;
    // NOP
    // 0x1f5e00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1f5e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f5e04: 0x0  nop
    ctx->pc = 0x1f5e04u;
    // NOP
    // 0x1f5e08: 0x0  nop
    ctx->pc = 0x1f5e08u;
    // NOP
    // 0x1f5e0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F5E0Cu;
    {
        const bool branch_taken_0x1f5e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5e0c) {
            ctx->pc = 0x1F5DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5df8;
        }
    }
    ctx->pc = 0x1F5E14u;
    // 0x1f5e14: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f5e18: 0x3c07001f  lui         $a3, 0x1F
    ctx->pc = 0x1f5e18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31 << 16));
    // 0x1f5e1c: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x1f5e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1f5e20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f5e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5e24: 0x24e762c0  addiu       $a3, $a3, 0x62C0
    ctx->pc = 0x1f5e24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 25280));
    // 0x1f5e28: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1F5E28u;
    SET_GPR_U32(ctx, 31, 0x1F5E30u);
    ctx->pc = 0x1F5E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5E28u;
    // 0x1f5e2c: 0x24460030  addiu       $a2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1F5E28u, 0x1F5E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5E30u;
label_1f5e30:
    // 0x1f5e30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f5e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5e34: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x1f5e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1f5e38: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1f5e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f5e3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f5e3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5e40: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1f5e40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f5e44: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F5E44u;
    SET_GPR_U32(ctx, 31, 0x1F5E4Cu);
    ctx->pc = 0x1F5E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5E44u;
    // 0x1f5e48: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F5E44u, 0x1F5E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5E4Cu;
label_1f5e4c:
    // 0x1f5e4c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1f5e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_1f5e50:
    // 0x1f5e50: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f5e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5e54: 0xc063608  jal         func_18D820
    ctx->pc = 0x1F5E54u;
    SET_GPR_U32(ctx, 31, 0x1F5E5Cu);
    ctx->pc = 0x1F5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5E54u;
    // 0x1f5e58: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1F5E54u, 0x1F5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5E5Cu;
label_1f5e5c:
    // 0x1f5e5c: 0x8ea2012c  lw          $v0, 0x12C($s5)
    ctx->pc = 0x1f5e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f5e60: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1F5E60u;
    {
        const bool branch_taken_0x1f5e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E60u;
        // 0x1f5e64: 0x3c0341c0  lui         $v1, 0x41C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e60) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5E68u;
    // 0x1f5e68: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x1f5e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f5e6c: 0xafa30120  sw          $v1, 0x120($sp)
    ctx->pc = 0x1f5e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 3));
    // 0x1f5e70: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1f5e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1f5e74: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f5e74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f5e78: 0x27a4013c  addiu       $a0, $sp, 0x13C
    ctx->pc = 0x1f5e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x1f5e7c: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1f5e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1f5e80: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1f5e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f5e84: 0xc04da20  jal         func_136880
    ctx->pc = 0x1F5E84u;
    SET_GPR_U32(ctx, 31, 0x1F5E8Cu);
    ctx->pc = 0x1F5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5E84u;
    // 0x1f5e88: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1F5E84u, 0x1F5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5E8Cu;
label_1f5e8c:
    // 0x1f5e8c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F5E8Cu;
    {
        const bool branch_taken_0x1f5e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5e8c) {
            ctx->pc = 0x1F5F10u;
            goto label_1f5f10;
        }
    }
    ctx->pc = 0x1F5E94u;
    // 0x1f5e94: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x1f5e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x1f5e98: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1f5e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1f5e9c: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1F5E9Cu;
    SET_GPR_U32(ctx, 31, 0x1F5EA4u);
    ctx->pc = 0x1F5EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5E9Cu;
    // 0x1f5ea0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1F5E9Cu, 0x1F5EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EA4u;
label_1f5ea4:
    // 0x1f5ea4: 0xc04e000  jal         func_138000
    ctx->pc = 0x1F5EA4u;
    SET_GPR_U32(ctx, 31, 0x1F5EACu);
    ctx->pc = 0x1F5EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5EA4u;
    // 0x1f5ea8: 0x8fa4013c  lw          $a0, 0x13C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1F5EA4u, 0x1F5EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EACu;
label_1f5eac:
    // 0x1f5eac: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1f5eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1f5eb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5eb4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f5eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5eb8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1F5EB8u;
    SET_GPR_U32(ctx, 31, 0x1F5EC0u);
    ctx->pc = 0x1F5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5EB8u;
    // 0x1f5ebc: 0x26a60290  addiu       $a2, $s5, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1F5EB8u, 0x1F5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EC0u;
label_1f5ec0:
    // 0x1f5ec0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1F5EC0u;
    SET_GPR_U32(ctx, 31, 0x1F5EC8u);
    ctx->pc = 0x1F5EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5EC0u;
    // 0x1f5ec4: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1F5EC0u, 0x1F5EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EC8u;
label_1f5ec8:
    // 0x1f5ec8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f5ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f5ecc: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1f5eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1f5ed0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f5ed0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5ed4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f5ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ed8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f5ed8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f5edc: 0x0  nop
    ctx->pc = 0x1f5edcu;
    // NOP
    // 0x1f5ee0: 0x0  nop
    ctx->pc = 0x1f5ee0u;
    // NOP
    // 0x1f5ee4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1F5EE4u;
    SET_GPR_U32(ctx, 31, 0x1F5EECu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1F5EE4u, 0x1F5EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EECu;
label_1f5eec:
    // 0x1f5eec: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1f5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1f5ef0: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1f5ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1f5ef4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f5ef4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5ef8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1F5EF8u;
    SET_GPR_U32(ctx, 31, 0x1F5F00u);
    ctx->pc = 0x1F5EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5EF8u;
    // 0x1f5efc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1F5EF8u, 0x1F5F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5F00u;
label_1f5f00:
    // 0x1f5f00: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x1f5f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x1f5f04: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x1f5f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1f5f08: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f5f08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f5f0c: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1f5f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
label_1f5f10:
    // 0x1f5f10: 0x86a202e6  lh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f5f10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f5f14: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5F14u;
    {
        const bool branch_taken_0x1f5f14 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1f5f14) {
            ctx->pc = 0x1F5F28u;
            goto label_1f5f28;
        }
    }
    ctx->pc = 0x1F5F1Cu;
    // 0x1f5f1c: 0x8ea202e8  lw          $v0, 0x2E8($s5)
    ctx->pc = 0x1f5f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 744)));
    // 0x1f5f20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f5f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f5f24: 0xaea202e8  sw          $v0, 0x2E8($s5)
    ctx->pc = 0x1f5f24u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 2));
label_1f5f28:
    // 0x1f5f28: 0x8ea202e8  lw          $v0, 0x2E8($s5)
    ctx->pc = 0x1f5f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 744)));
    // 0x1f5f2c: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x1f5f2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1f5f30: 0x14200035  bnez        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x1F5F30u;
    {
        const bool branch_taken_0x1f5f30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5f30) {
            ctx->pc = 0x1F6008u;
            goto label_1f6008;
        }
    }
    ctx->pc = 0x1F5F38u;
    // 0x1f5f38: 0xaea002e8  sw          $zero, 0x2E8($s5)
    ctx->pc = 0x1f5f38u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 0));
    // 0x1f5f3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f5f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f5f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f5f44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f48: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f5f48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5f4c:
    // 0x1f5f4c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f5f4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5f50:
    // 0x1f5f50: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1f5f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1f5f54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f5f54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f5f58: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1f5f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1f5f5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f5f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f5f60: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F5F60u;
    {
        const bool branch_taken_0x1f5f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5F60u;
        // 0x1f5f64: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5f60) {
            ctx->pc = 0x1F5FDCu;
            goto label_1f5fdc;
        }
    }
    ctx->pc = 0x1F5F68u;
    // 0x1f5f68: 0x24050083  addiu       $a1, $zero, 0x83
    ctx->pc = 0x1f5f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1f5f6c: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f5f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f5f70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f5f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5f74: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1f5f74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f5f78: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F5F78u;
    SET_GPR_U32(ctx, 31, 0x1F5F80u);
    ctx->pc = 0x1F5F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5F78u;
    // 0x1f5f7c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F5F78u, 0x1F5F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5F80u;
label_1f5f80:
    // 0x1f5f80: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f5f84: 0x2933821  addu        $a3, $s4, $s3
    ctx->pc = 0x1f5f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1f5f88: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1f5f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1f5f8c: 0x74080  sll         $t0, $a3, 2
    ctx->pc = 0x1f5f8cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1f5f90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f5f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5f94: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f5f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f5f98: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1f5f98u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f5f9c: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1f5f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f5fa0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1f5fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f5fa4: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1f5fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1f5fa8: 0x2e81821  addu        $v1, $s7, $t0
    ctx->pc = 0x1f5fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 8)));
    // 0x1f5fac: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1f5facu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1f5fb0: 0x2c23821  addu        $a3, $s6, $v0
    ctx->pc = 0x1f5fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1f5fb4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1f5fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1f5fb8: 0x3c84021  addu        $t0, $fp, $t0
    ctx->pc = 0x1f5fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 8)));
    // 0x1f5fbc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1f5fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1f5fc0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1f5fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f5fc4: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1f5fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1f5fc8: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x1f5fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f5fcc: 0xa1020001  sb          $v0, 0x1($t0)
    ctx->pc = 0x1f5fccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f5fd0: 0xa1020002  sb          $v0, 0x2($t0)
    ctx->pc = 0x1f5fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f5fd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5FD4u;
    {
        const bool branch_taken_0x1f5fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5FD4u;
        // 0x1f5fd8: 0xa1020003  sb          $v0, 0x3($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5fd4) {
            ctx->pc = 0x1F5FF0u;
            goto label_1f5ff0;
        }
    }
    ctx->pc = 0x1F5FDCu;
label_1f5fdc:
    // 0x1f5fdc: 0x0  nop
    ctx->pc = 0x1f5fdcu;
    // NOP
    // 0x1f5fe0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1f5fe0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1f5fe4: 0x2a82000b  slti        $v0, $s4, 0xB
    ctx->pc = 0x1f5fe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1f5fe8: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1F5FE8u;
    {
        const bool branch_taken_0x1f5fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5fe8) {
            ctx->pc = 0x1F5F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5f50;
        }
    }
    ctx->pc = 0x1F5FF0u;
label_1f5ff0:
    // 0x1f5ff0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f5ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f5ff4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1f5ff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f5ff8: 0x26310037  addiu       $s1, $s1, 0x37
    ctx->pc = 0x1f5ff8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 55));
    // 0x1f5ffc: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1f5ffcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1f6000: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1F6000u;
    {
        const bool branch_taken_0x1f6000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6000u;
        // 0x1f6004: 0x2673000b  addiu       $s3, $s3, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6000) {
            ctx->pc = 0x1F5F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f5f4c;
        }
    }
    ctx->pc = 0x1F6008u;
label_1f6008:
    // 0x1f6008: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f6008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f600c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f600cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6010: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f6010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6014: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f6014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6018: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x1f6018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x1f601c: 0x3c043fc0  lui         $a0, 0x3FC0
    ctx->pc = 0x1f601cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16320 << 16));
    // 0x1f6020: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1f6020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1f6024: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f6024u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f6028: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f6028u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f602c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1f602cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1f6030: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f6030u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1f6034:
    // 0x1f6034: 0x2e54021  addu        $t0, $s7, $a1
    ctx->pc = 0x1f6034u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x1f6038: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1f6038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1f603c: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1F603Cu;
    {
        const bool branch_taken_0x1f603c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f603c) {
            ctx->pc = 0x1F60F0u;
            goto label_1f60f0;
        }
    }
    ctx->pc = 0x1F6044u;
    // 0x1f6044: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f6044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f6048: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x1f6048u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x1f604c: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1f604cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1f6050: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x1f6050u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1f6054: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F6054u;
    {
        const bool branch_taken_0x1f6054 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6054) {
            ctx->pc = 0x1F607Cu;
            goto label_1f607c;
        }
    }
    ctx->pc = 0x1F605Cu;
    // 0x1f605c: 0x2c61821  addu        $v1, $s6, $a2
    ctx->pc = 0x1f605cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x1f6060: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f6060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6064: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f6064u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f6068: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1f6068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1f606c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1f606cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6070: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f6070u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f6074: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1F6074u;
    {
        const bool branch_taken_0x1f6074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6074u;
        // 0x1f6078: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6074) {
            ctx->pc = 0x1F60F0u;
            goto label_1f60f0;
        }
    }
    ctx->pc = 0x1F607Cu;
label_1f607c:
    // 0x1f607c: 0x0  nop
    ctx->pc = 0x1f607cu;
    // NOP
    // 0x1f6080: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x1f6080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f6084: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x1f6084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1f6088: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x1f6088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f608c: 0x3c51821  addu        $v1, $fp, $a1
    ctx->pc = 0x1f608cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
    // 0x1f6090: 0x24690003  addiu       $t1, $v1, 0x3
    ctx->pc = 0x1f6090u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1f6094: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f6094u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f6098: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1f6098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1f609c: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x1f609cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1f60a0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F60A0u;
    {
        const bool branch_taken_0x1f60a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f60a0) {
            ctx->pc = 0x1F60BCu;
            goto label_1f60bc;
        }
    }
    ctx->pc = 0x1F60A8u;
    // 0x1f60a8: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1f60a8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1f60ac: 0x2c61821  addu        $v1, $s6, $a2
    ctx->pc = 0x1f60acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x1f60b0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1f60b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1f60b4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F60B4u;
    {
        const bool branch_taken_0x1f60b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F60B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F60B4u;
        // 0x1f60b8: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f60b4) {
            ctx->pc = 0x1F60F0u;
            goto label_1f60f0;
        }
    }
    ctx->pc = 0x1F60BCu;
label_1f60bc:
    // 0x1f60bc: 0x0  nop
    ctx->pc = 0x1f60bcu;
    // NOP
    // 0x1f60c0: 0x2c61821  addu        $v1, $s6, $a2
    ctx->pc = 0x1f60c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x1f60c4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f60c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f60c8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1f60c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1f60cc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1f60ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1f60d0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1f60d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f60d4: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1f60d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1f60d8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1f60d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1f60dc: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x1f60dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1f60e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F60E0u;
    {
        const bool branch_taken_0x1f60e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f60e0) {
            ctx->pc = 0x1F60F0u;
            goto label_1f60f0;
        }
    }
    ctx->pc = 0x1F60E8u;
    // 0x1f60e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f60e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f60ec: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x1f60ecu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
label_1f60f0:
    // 0x1f60f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f60f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f60f4: 0x28430016  slti        $v1, $v0, 0x16
    ctx->pc = 0x1f60f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1f60f8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1f60f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1f60fc: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1f60fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1f6100: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1F6100u;
    {
        const bool branch_taken_0x1f6100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6100u;
        // 0x1f6104: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6100) {
            ctx->pc = 0x1F6034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6034;
        }
    }
    ctx->pc = 0x1F6108u;
    // 0x1f6108: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f6108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f610c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f610cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6110: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F6110u;
    SET_GPR_U32(ctx, 31, 0x1F6118u);
    ctx->pc = 0x1F6114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6110u;
    // 0x1f6114: 0x24845440  addiu       $a0, $a0, 0x5440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F6110u, 0x1F6118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6118u;
label_1f6118:
    // 0x1f6118: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f6118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f611c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f611cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6120: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f6120u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f6124: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f6124u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f6128: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f6128u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f612c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f612cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f6130: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f6130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f6134: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f6134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f6138: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f6138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f613c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f613cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6140: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f6140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6144: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6144u;
        // 0x1f6148: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F614Cu;
    // 0x1f614c: 0x0  nop
    ctx->pc = 0x1f614cu;
    // NOP
    ctx->pc = 0x1f6150u;
}
