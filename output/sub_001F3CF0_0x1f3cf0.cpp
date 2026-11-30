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

// Function: sub_001F3CF0
// Address: 0x1f3cf0 - 0x1f3f30
void sub_001F3CF0_0x1f3cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3CF0_0x1f3cf0");
#endif

    switch (ctx->pc) {
        case 0x1f3d20u: goto label_1f3d20;
        case 0x1f3d28u: goto label_1f3d28;
        case 0x1f3d30u: goto label_1f3d30;
        case 0x1f3d38u: goto label_1f3d38;
        case 0x1f3d44u: goto label_1f3d44;
        case 0x1f3d50u: goto label_1f3d50;
        case 0x1f3d5cu: goto label_1f3d5c;
        case 0x1f3d70u: goto label_1f3d70;
        case 0x1f3d7cu: goto label_1f3d7c;
        case 0x1f3d84u: goto label_1f3d84;
        case 0x1f3d8cu: goto label_1f3d8c;
        case 0x1f3d98u: goto label_1f3d98;
        case 0x1f3db0u: goto label_1f3db0;
        case 0x1f3db8u: goto label_1f3db8;
        case 0x1f3de8u: goto label_1f3de8;
        case 0x1f3df4u: goto label_1f3df4;
        case 0x1f3dfcu: goto label_1f3dfc;
        case 0x1f3e04u: goto label_1f3e04;
        case 0x1f3e10u: goto label_1f3e10;
        case 0x1f3e28u: goto label_1f3e28;
        case 0x1f3e30u: goto label_1f3e30;
        case 0x1f3e60u: goto label_1f3e60;
        case 0x1f3e78u: goto label_1f3e78;
        case 0x1f3e84u: goto label_1f3e84;
        case 0x1f3f08u: goto label_1f3f08;
        default: break;
    }

    ctx->pc = 0x1f3cf0u;

    // 0x1f3cf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f3cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f3cf4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1f3cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1f3cf8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f3cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f3cfc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f3cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f3d00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f3d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f3d04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f3d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f3d08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f3d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f3d0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f3d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f3d10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f3d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f3d14: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1f3d14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3d18: 0xc046658  jal         func_119960
    ctx->pc = 0x1F3D18u;
    SET_GPR_U32(ctx, 31, 0x1F3D20u);
    ctx->pc = 0x1F3D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D18u;
    // 0x1f3d1c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1F3D18u, 0x1F3D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D20u;
label_1f3d20:
    // 0x1f3d20: 0xc04665c  jal         func_119970
    ctx->pc = 0x1F3D20u;
    SET_GPR_U32(ctx, 31, 0x1F3D28u);
    ctx->pc = 0x1F3D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D20u;
    // 0x1f3d24: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1F3D20u, 0x1F3D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D28u;
label_1f3d28:
    // 0x1f3d28: 0xc05d884  jal         func_176210
    ctx->pc = 0x1F3D28u;
    SET_GPR_U32(ctx, 31, 0x1F3D30u);
    ctx->pc = 0x1F3D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D28u;
    // 0x1f3d2c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176210u, 0x1F3D28u, 0x1F3D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D30u;
label_1f3d30:
    // 0x1f3d30: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1F3D30u;
    SET_GPR_U32(ctx, 31, 0x1F3D38u);
    ctx->pc = 0x1F3D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D30u;
    // 0x1f3d34: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1F3D30u, 0x1F3D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D38u;
label_1f3d38:
    // 0x1f3d38: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1f3d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1f3d3c: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F3D3Cu;
    SET_GPR_U32(ctx, 31, 0x1F3D44u);
    ctx->pc = 0x1F3D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D3Cu;
    // 0x1f3d40: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F3D3Cu, 0x1F3D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D44u;
label_1f3d44:
    // 0x1f3d44: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1f3d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f3d48: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F3D48u;
    SET_GPR_U32(ctx, 31, 0x1F3D50u);
    ctx->pc = 0x1F3D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D48u;
    // 0x1f3d4c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F3D48u, 0x1F3D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D50u;
label_1f3d50:
    // 0x1f3d50: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1f3d50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1f3d54: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F3D54u;
    SET_GPR_U32(ctx, 31, 0x1F3D5Cu);
    ctx->pc = 0x1F3D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D54u;
    // 0x1f3d58: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F3D54u, 0x1F3D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D5Cu;
label_1f3d5c:
    // 0x1f3d5c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1f3d5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1f3d60: 0x12200069  beqz        $s1, . + 4 + (0x69 << 2)
    ctx->pc = 0x1F3D60u;
    {
        const bool branch_taken_0x1f3d60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D60u;
        // 0x1f3d64: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d60) {
            ctx->pc = 0x1F3F08u;
            goto label_1f3f08;
        }
    }
    ctx->pc = 0x1F3D68u;
    // 0x1f3d68: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F3D68u;
    SET_GPR_U32(ctx, 31, 0x1F3D70u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F3D68u, 0x1F3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D70u;
label_1f3d70:
    // 0x1f3d70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3d74: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1F3D74u;
    SET_GPR_U32(ctx, 31, 0x1F3D7Cu);
    ctx->pc = 0x1F3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D74u;
    // 0x1f3d78: 0x26040618  addiu       $a0, $s0, 0x618 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1F3D74u, 0x1F3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D7Cu;
label_1f3d7c:
    // 0x1f3d7c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F3D7Cu;
    SET_GPR_U32(ctx, 31, 0x1F3D84u);
    ctx->pc = 0x1F3D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D7Cu;
    // 0x1f3d80: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F3D7Cu, 0x1F3D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D84u;
label_1f3d84:
    // 0x1f3d84: 0xc044706  jal         func_111C18
    ctx->pc = 0x1F3D84u;
    SET_GPR_U32(ctx, 31, 0x1F3D8Cu);
    ctx->pc = 0x1F3D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D84u;
    // 0x1f3d88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1F3D84u, 0x1F3D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D8Cu;
label_1f3d8c:
    // 0x1f3d8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f3d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3d90: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F3D90u;
    SET_GPR_U32(ctx, 31, 0x1F3D98u);
    ctx->pc = 0x1F3D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D90u;
    // 0x1f3d94: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F3D90u, 0x1F3D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D98u;
label_1f3d98:
    // 0x1f3d98: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1f3d98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1f3d9c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1f3d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1f3da0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1F3DA0u;
    {
        const bool branch_taken_0x1f3da0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3DA0u;
        // 0x1f3da4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3da0) {
            ctx->pc = 0x1F3DDCu;
            goto label_1f3ddc;
        }
    }
    ctx->pc = 0x1F3DA8u;
    // 0x1f3da8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f3da8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3dac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f3dacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f3db0:
    // 0x1f3db0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F3DB0u;
    SET_GPR_U32(ctx, 31, 0x1F3DB8u);
    ctx->pc = 0x1F3DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3DB0u;
    // 0x1f3db4: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F3DB0u, 0x1F3DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3DB8u;
label_1f3db8:
    // 0x1f3db8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1f3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1f3dbc: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x1f3dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f3dc0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f3dc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f3dc4: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x1f3dc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x1f3dc8: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1f3dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1f3dcc: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x1f3dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x1f3dd0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1f3dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1f3dd4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F3DD4u;
    {
        const bool branch_taken_0x1f3dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3DD4u;
        // 0x1f3dd8: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3dd4) {
            ctx->pc = 0x1F3DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3db0;
        }
    }
    ctx->pc = 0x1F3DDCu;
label_1f3ddc:
    // 0x1f3ddc: 0x0  nop
    ctx->pc = 0x1f3ddcu;
    // NOP
    // 0x1f3de0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F3DE0u;
    SET_GPR_U32(ctx, 31, 0x1F3DE8u);
    ctx->pc = 0x1F3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3DE0u;
    // 0x1f3de4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F3DE0u, 0x1F3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3DE8u;
label_1f3de8:
    // 0x1f3de8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3dec: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1F3DECu;
    SET_GPR_U32(ctx, 31, 0x1F3DF4u);
    ctx->pc = 0x1F3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3DECu;
    // 0x1f3df0: 0x26041164  addiu       $a0, $s0, 0x1164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1F3DECu, 0x1F3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3DF4u;
label_1f3df4:
    // 0x1f3df4: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F3DF4u;
    SET_GPR_U32(ctx, 31, 0x1F3DFCu);
    ctx->pc = 0x1F3DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3DF4u;
    // 0x1f3df8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F3DF4u, 0x1F3DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3DFCu;
label_1f3dfc:
    // 0x1f3dfc: 0xc044706  jal         func_111C18
    ctx->pc = 0x1F3DFCu;
    SET_GPR_U32(ctx, 31, 0x1F3E04u);
    ctx->pc = 0x1F3E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3DFCu;
    // 0x1f3e00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1F3DFCu, 0x1F3E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E04u;
label_1f3e04:
    // 0x1f3e04: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1f3e04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e08: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F3E08u;
    SET_GPR_U32(ctx, 31, 0x1F3E10u);
    ctx->pc = 0x1F3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3E08u;
    // 0x1f3e0c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F3E08u, 0x1F3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E10u;
label_1f3e10:
    // 0x1f3e10: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1f3e10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1f3e14: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1f3e14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1f3e18: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1F3E18u;
    {
        const bool branch_taken_0x1f3e18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E18u;
        // 0x1f3e1c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e18) {
            ctx->pc = 0x1F3E54u;
            goto label_1f3e54;
        }
    }
    ctx->pc = 0x1F3E20u;
    // 0x1f3e20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f3e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f3e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f3e28:
    // 0x1f3e28: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F3E28u;
    SET_GPR_U32(ctx, 31, 0x1F3E30u);
    ctx->pc = 0x1F3E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3E28u;
    // 0x1f3e2c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F3E28u, 0x1F3E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E30u;
label_1f3e30:
    // 0x1f3e30: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1f3e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f3e34: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1f3e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f3e38: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1f3e38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1f3e3c: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1f3e3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1f3e40: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x1f3e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1f3e44: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f3e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f3e48: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1f3e48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1f3e4c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F3E4Cu;
    {
        const bool branch_taken_0x1f3e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E4Cu;
        // 0x1f3e50: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3e4c) {
            ctx->pc = 0x1F3E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3e28;
        }
    }
    ctx->pc = 0x1F3E54u;
label_1f3e54:
    // 0x1f3e54: 0x0  nop
    ctx->pc = 0x1f3e54u;
    // NOP
    // 0x1f3e58: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F3E58u;
    SET_GPR_U32(ctx, 31, 0x1F3E60u);
    ctx->pc = 0x1F3E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3E58u;
    // 0x1f3e5c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F3E58u, 0x1F3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E60u;
label_1f3e60:
    // 0x1f3e60: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1f3e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1f3e64: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1f3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1f3e68: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F3E68u;
    {
        const bool branch_taken_0x1f3e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3e68) {
            ctx->pc = 0x1F3EF4u;
            goto label_1f3ef4;
        }
    }
    ctx->pc = 0x1F3E70u;
    // 0x1f3e70: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F3E70u;
    SET_GPR_U32(ctx, 31, 0x1F3E78u);
    ctx->pc = 0x1F3E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3E70u;
    // 0x1f3e74: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F3E70u, 0x1F3E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E78u;
label_1f3e78:
    // 0x1f3e78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3e7c: 0xc044710  jal         func_111C40
    ctx->pc = 0x1F3E7Cu;
    SET_GPR_U32(ctx, 31, 0x1F3E84u);
    ctx->pc = 0x1F3E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3E7Cu;
    // 0x1f3e80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1F3E7Cu, 0x1F3E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3E84u;
label_1f3e84:
    // 0x1f3e84: 0xa600114c  sh          $zero, 0x114C($s0)
    ctx->pc = 0x1f3e84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4428), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f3e88: 0x132023  negu        $a0, $s3
    ctx->pc = 0x1f3e88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x1f3e8c: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1f3e8cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f3e90: 0x141823  negu        $v1, $s4
    ctx->pc = 0x1f3e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x1f3e94: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1f3e94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f3e98: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1f3e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f3e9c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1f3e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f3ea0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f3ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f3ea4: 0xa6061156  sh          $a2, 0x1156($s0)
    ctx->pc = 0x1f3ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4438), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f3ea8: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x1f3ea8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f3eac: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f3eacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f3eb0: 0xa6061158  sh          $a2, 0x1158($s0)
    ctx->pc = 0x1f3eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4440), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f3eb4: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x1f3eb4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f3eb8: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1f3eb8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f3ebc: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x1f3ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f3ec0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f3ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f3ec4: 0xa606115a  sh          $a2, 0x115A($s0)
    ctx->pc = 0x1f3ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4442), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f3ec8: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x1f3ec8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1f3ecc: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x1f3eccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f3ed0: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1f3ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f3ed4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f3ed8: 0xa602115c  sh          $v0, 0x115C($s0)
    ctx->pc = 0x1f3ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4444), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f3edc: 0xa605114e  sh          $a1, 0x114E($s0)
    ctx->pc = 0x1f3edcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4430), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f3ee0: 0xa6041150  sh          $a0, 0x1150($s0)
    ctx->pc = 0x1f3ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4432), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f3ee4: 0xa600115e  sh          $zero, 0x115E($s0)
    ctx->pc = 0x1f3ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4446), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f3ee8: 0xa2001160  sb          $zero, 0x1160($s0)
    ctx->pc = 0x1f3ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4448), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f3eec: 0xa2001161  sb          $zero, 0x1161($s0)
    ctx->pc = 0x1f3eecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4449), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f3ef0: 0xa6031162  sh          $v1, 0x1162($s0)
    ctx->pc = 0x1f3ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4450), (uint16_t)GPR_U32(ctx, 3));
label_1f3ef4:
    // 0x1f3ef4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f3ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f3ef8: 0xae001854  sw          $zero, 0x1854($s0)
    ctx->pc = 0x1f3ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6228), GPR_U32(ctx, 0));
    // 0x1f3efc: 0x248429a0  addiu       $a0, $a0, 0x29A0
    ctx->pc = 0x1f3efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10656));
    // 0x1f3f00: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F3F00u;
    SET_GPR_U32(ctx, 31, 0x1F3F08u);
    ctx->pc = 0x1F3F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3F00u;
    // 0x1f3f04: 0xae001858  sw          $zero, 0x1858($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F3F00u, 0x1F3F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3F08u;
label_1f3f08:
    // 0x1f3f08: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1f3f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f3f0c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f3f0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f3f10: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f3f10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f3f14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f3f14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f3f18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f3f18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f3f1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f3f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3f20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f3f20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3f24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f3f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3f28: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3F28u;
        // 0x1f3f2c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3F30u;
}
