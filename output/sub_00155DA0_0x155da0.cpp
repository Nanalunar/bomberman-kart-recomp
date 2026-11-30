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

// Function: sub_00155DA0
// Address: 0x155da0 - 0x155fa0
void sub_00155DA0_0x155da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155DA0_0x155da0");
#endif

    switch (ctx->pc) {
        case 0x155dd0u: goto label_155dd0;
        case 0x155dd8u: goto label_155dd8;
        case 0x155de4u: goto label_155de4;
        case 0x155df0u: goto label_155df0;
        case 0x155dfcu: goto label_155dfc;
        case 0x155e04u: goto label_155e04;
        case 0x155e0cu: goto label_155e0c;
        case 0x155e28u: goto label_155e28;
        case 0x155e30u: goto label_155e30;
        case 0x155e38u: goto label_155e38;
        case 0x155e44u: goto label_155e44;
        case 0x155e4cu: goto label_155e4c;
        case 0x155e54u: goto label_155e54;
        case 0x155e60u: goto label_155e60;
        case 0x155e78u: goto label_155e78;
        case 0x155e80u: goto label_155e80;
        case 0x155eb0u: goto label_155eb0;
        case 0x155ec8u: goto label_155ec8;
        case 0x155ed4u: goto label_155ed4;
        case 0x155f60u: goto label_155f60;
        case 0x155f6cu: goto label_155f6c;
        default: break;
    }

    ctx->pc = 0x155da0u;

    // 0x155da0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x155da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x155da4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x155da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x155da8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x155da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x155dac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x155dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x155db0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x155db0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155db4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x155db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x155db8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x155db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x155dbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x155dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x155dc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x155dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x155dc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x155dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x155dc8: 0xc046658  jal         func_119960
    ctx->pc = 0x155DC8u;
    SET_GPR_U32(ctx, 31, 0x155DD0u);
    ctx->pc = 0x155DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155DC8u;
    // 0x155dcc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x155DC8u, 0x155DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155DD0u;
label_155dd0:
    // 0x155dd0: 0xc04665c  jal         func_119970
    ctx->pc = 0x155DD0u;
    SET_GPR_U32(ctx, 31, 0x155DD8u);
    ctx->pc = 0x155DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155DD0u;
    // 0x155dd4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x155DD0u, 0x155DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155DD8u;
label_155dd8:
    // 0x155dd8: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x155dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x155ddc: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x155DDCu;
    SET_GPR_U32(ctx, 31, 0x155DE4u);
    ctx->pc = 0x155DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155DDCu;
    // 0x155de0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x155DDCu, 0x155DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155DE4u;
label_155de4:
    // 0x155de4: 0x8ec40004  lw          $a0, 0x4($s6)
    ctx->pc = 0x155de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x155de8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x155DE8u;
    SET_GPR_U32(ctx, 31, 0x155DF0u);
    ctx->pc = 0x155DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155DE8u;
    // 0x155dec: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x155DE8u, 0x155DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155DF0u;
label_155df0:
    // 0x155df0: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x155df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x155df4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x155DF4u;
    SET_GPR_U32(ctx, 31, 0x155DFCu);
    ctx->pc = 0x155DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155DF4u;
    // 0x155df8: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x155DF4u, 0x155DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155DFCu;
label_155dfc:
    // 0x155dfc: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x155DFCu;
    SET_GPR_U32(ctx, 31, 0x155E04u);
    ctx->pc = 0x155E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155DFCu;
    // 0x155e00: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x155DFCu, 0x155E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E04u;
label_155e04:
    // 0x155e04: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x155E04u;
    SET_GPR_U32(ctx, 31, 0x155E0Cu);
    ctx->pc = 0x155E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E04u;
    // 0x155e08: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x155E04u, 0x155E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E0Cu;
label_155e0c:
    // 0x155e0c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x155e0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x155e10: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x155e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x155e14: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x155e14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x155e18: 0x12000054  beqz        $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x155E18u;
    {
        const bool branch_taken_0x155e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x155E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155E18u;
        // 0x155e1c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155e18) {
            ctx->pc = 0x155F6Cu;
            goto label_155f6c;
        }
    }
    ctx->pc = 0x155E20u;
    // 0x155e20: 0xc0510c8  jal         func_144320
    ctx->pc = 0x155E20u;
    SET_GPR_U32(ctx, 31, 0x155E28u);
    ctx->pc = 0x155E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E20u;
    // 0x155e24: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x155E20u, 0x155E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E28u;
label_155e28:
    // 0x155e28: 0xc057154  jal         func_15C550
    ctx->pc = 0x155E28u;
    SET_GPR_U32(ctx, 31, 0x155E30u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x155E28u, 0x155E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E30u;
label_155e30:
    // 0x155e30: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x155E30u;
    SET_GPR_U32(ctx, 31, 0x155E38u);
    ctx->pc = 0x155E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E30u;
    // 0x155e34: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x155E30u, 0x155E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E38u;
label_155e38:
    // 0x155e38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x155e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e3c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x155E3Cu;
    SET_GPR_U32(ctx, 31, 0x155E44u);
    ctx->pc = 0x155E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E3Cu;
    // 0x155e40: 0x26c40ec0  addiu       $a0, $s6, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x155E3Cu, 0x155E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E44u;
label_155e44:
    // 0x155e44: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x155E44u;
    SET_GPR_U32(ctx, 31, 0x155E4Cu);
    ctx->pc = 0x155E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E44u;
    // 0x155e48: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x155E44u, 0x155E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E4Cu;
label_155e4c:
    // 0x155e4c: 0xc044706  jal         func_111C18
    ctx->pc = 0x155E4Cu;
    SET_GPR_U32(ctx, 31, 0x155E54u);
    ctx->pc = 0x155E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E4Cu;
    // 0x155e50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x155E4Cu, 0x155E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E54u;
label_155e54:
    // 0x155e54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x155e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e58: 0xc0500c4  jal         func_140310
    ctx->pc = 0x155E58u;
    SET_GPR_U32(ctx, 31, 0x155E60u);
    ctx->pc = 0x155E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E58u;
    // 0x155e5c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x155E58u, 0x155E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E60u;
label_155e60:
    // 0x155e60: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x155e60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x155e64: 0xaec20010  sw          $v0, 0x10($s6)
    ctx->pc = 0x155e64u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
    // 0x155e68: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x155E68u;
    {
        const bool branch_taken_0x155e68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x155E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155E68u;
        // 0x155e6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155e68) {
            ctx->pc = 0x155EA4u;
            goto label_155ea4;
        }
    }
    ctx->pc = 0x155E70u;
    // 0x155e70: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x155e70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e74: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x155e74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_155e78:
    // 0x155e78: 0xc0599dc  jal         func_166770
    ctx->pc = 0x155E78u;
    SET_GPR_U32(ctx, 31, 0x155E80u);
    ctx->pc = 0x155E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E78u;
    // 0x155e7c: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x155E78u, 0x155E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E80u;
label_155e80:
    // 0x155e80: 0x8ec30010  lw          $v1, 0x10($s6)
    ctx->pc = 0x155e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x155e84: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x155e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x155e88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x155e88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x155e8c: 0x26940050  addiu       $s4, $s4, 0x50
    ctx->pc = 0x155e8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x155e90: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x155e90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x155e94: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x155e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x155e98: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x155e98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x155e9c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x155E9Cu;
    {
        const bool branch_taken_0x155e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x155EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155E9Cu;
        // 0x155ea0: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155e9c) {
            ctx->pc = 0x155E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155e78;
        }
    }
    ctx->pc = 0x155EA4u;
label_155ea4:
    // 0x155ea4: 0x0  nop
    ctx->pc = 0x155ea4u;
    // NOP
    // 0x155ea8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x155EA8u;
    SET_GPR_U32(ctx, 31, 0x155EB0u);
    ctx->pc = 0x155EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155EA8u;
    // 0x155eac: 0x8ec40008  lw          $a0, 0x8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x155EA8u, 0x155EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155EB0u;
label_155eb0:
    // 0x155eb0: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x155eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
    // 0x155eb4: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x155eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x155eb8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x155EB8u;
    {
        const bool branch_taken_0x155eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x155EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155EB8u;
        // 0x155ebc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155eb8) {
            ctx->pc = 0x155F48u;
            goto label_155f48;
        }
    }
    ctx->pc = 0x155EC0u;
    // 0x155ec0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x155EC0u;
    SET_GPR_U32(ctx, 31, 0x155EC8u);
    ctx->pc = 0x155EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155EC0u;
    // 0x155ec4: 0x8ec40008  lw          $a0, 0x8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x155EC0u, 0x155EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155EC8u;
label_155ec8:
    // 0x155ec8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x155ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ecc: 0xc044710  jal         func_111C40
    ctx->pc = 0x155ECCu;
    SET_GPR_U32(ctx, 31, 0x155ED4u);
    ctx->pc = 0x155ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155ECCu;
    // 0x155ed0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x155ECCu, 0x155ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155ED4u;
label_155ed4:
    // 0x155ed4: 0xa6c00ea8  sh          $zero, 0xEA8($s6)
    ctx->pc = 0x155ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3752), (uint16_t)GPR_U32(ctx, 0));
    // 0x155ed8: 0x122023  negu        $a0, $s2
    ctx->pc = 0x155ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x155edc: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x155edcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x155ee0: 0x131823  negu        $v1, $s3
    ctx->pc = 0x155ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x155ee4: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x155ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155ee8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155eec: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x155eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x155ef0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x155ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x155ef4: 0xa6c60eb2  sh          $a2, 0xEB2($s6)
    ctx->pc = 0x155ef4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3762), (uint16_t)GPR_U32(ctx, 6));
    // 0x155ef8: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x155ef8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x155efc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x155efcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x155f00: 0xa6c60eb4  sh          $a2, 0xEB4($s6)
    ctx->pc = 0x155f00u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3764), (uint16_t)GPR_U32(ctx, 6));
    // 0x155f04: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x155f04u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x155f08: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x155f08u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x155f0c: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x155f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x155f10: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x155f10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x155f14: 0xa6c60eb6  sh          $a2, 0xEB6($s6)
    ctx->pc = 0x155f14u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3766), (uint16_t)GPR_U32(ctx, 6));
    // 0x155f18: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x155f18u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x155f1c: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x155f1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x155f20: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x155f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x155f24: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x155f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x155f28: 0xa6c20eb8  sh          $v0, 0xEB8($s6)
    ctx->pc = 0x155f28u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3768), (uint16_t)GPR_U32(ctx, 2));
    // 0x155f2c: 0xa6c50eaa  sh          $a1, 0xEAA($s6)
    ctx->pc = 0x155f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3754), (uint16_t)GPR_U32(ctx, 5));
    // 0x155f30: 0xa6c40eac  sh          $a0, 0xEAC($s6)
    ctx->pc = 0x155f30u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3756), (uint16_t)GPR_U32(ctx, 4));
    // 0x155f34: 0xa6c00eba  sh          $zero, 0xEBA($s6)
    ctx->pc = 0x155f34u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3770), (uint16_t)GPR_U32(ctx, 0));
    // 0x155f38: 0xa2c00ebc  sb          $zero, 0xEBC($s6)
    ctx->pc = 0x155f38u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 3772), (uint8_t)GPR_U32(ctx, 0));
    // 0x155f3c: 0xa2c00ebd  sb          $zero, 0xEBD($s6)
    ctx->pc = 0x155f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 3773), (uint8_t)GPR_U32(ctx, 0));
    // 0x155f40: 0xa6c30ebe  sh          $v1, 0xEBE($s6)
    ctx->pc = 0x155f40u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 3774), (uint16_t)GPR_U32(ctx, 3));
    // 0x155f44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x155f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_155f48:
    // 0x155f48: 0x26c40ee4  addiu       $a0, $s6, 0xEE4
    ctx->pc = 0x155f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 3812));
    // 0x155f4c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x155f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x155f50: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x155f50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x155f54: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x155f54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f58: 0xc052e24  jal         func_14B890
    ctx->pc = 0x155F58u;
    SET_GPR_U32(ctx, 31, 0x155F60u);
    ctx->pc = 0x155F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155F58u;
    // 0x155f5c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x155F58u, 0x155F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155F60u;
label_155f60:
    // 0x155f60: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x155f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x155f64: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x155F64u;
    SET_GPR_U32(ctx, 31, 0x155F6Cu);
    ctx->pc = 0x155F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155F64u;
    // 0x155f68: 0x24845b80  addiu       $a0, $a0, 0x5B80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x155F64u, 0x155F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155F6Cu;
label_155f6c:
    // 0x155f6c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x155f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x155f70: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x155f70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x155f74: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x155f74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x155f78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x155f78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x155f7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x155f7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x155f80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x155f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x155f84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x155f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x155f88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x155f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x155F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155F8Cu;
        // 0x155f90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155F94u;
    // 0x155f94: 0x0  nop
    ctx->pc = 0x155f94u;
    // NOP
    // 0x155f98: 0x0  nop
    ctx->pc = 0x155f98u;
    // NOP
    // 0x155f9c: 0x0  nop
    ctx->pc = 0x155f9cu;
    // NOP
    ctx->pc = 0x155fa0u;
}
