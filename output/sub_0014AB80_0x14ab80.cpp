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

// Function: sub_0014AB80
// Address: 0x14ab80 - 0x14ae00
void sub_0014AB80_0x14ab80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014AB80_0x14ab80");
#endif

    switch (ctx->pc) {
        case 0x14abb0u: goto label_14abb0;
        case 0x14abb8u: goto label_14abb8;
        case 0x14abd0u: goto label_14abd0;
        case 0x14abdcu: goto label_14abdc;
        case 0x14abe8u: goto label_14abe8;
        case 0x14abf0u: goto label_14abf0;
        case 0x14abf8u: goto label_14abf8;
        case 0x14ac14u: goto label_14ac14;
        case 0x14ac20u: goto label_14ac20;
        case 0x14ac28u: goto label_14ac28;
        case 0x14ac30u: goto label_14ac30;
        case 0x14ac3cu: goto label_14ac3c;
        case 0x14ac54u: goto label_14ac54;
        case 0x14ac5cu: goto label_14ac5c;
        case 0x14ac88u: goto label_14ac88;
        case 0x14aca0u: goto label_14aca0;
        case 0x14acacu: goto label_14acac;
        case 0x14ad54u: goto label_14ad54;
        case 0x14ad80u: goto label_14ad80;
        case 0x14ada8u: goto label_14ada8;
        case 0x14adc4u: goto label_14adc4;
        case 0x14add0u: goto label_14add0;
        default: break;
    }

    ctx->pc = 0x14ab80u;

    // 0x14ab80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x14ab80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x14ab84: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x14ab84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x14ab88: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14ab88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14ab8c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14ab8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14ab90: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14ab90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14ab94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14ab94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14ab98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14ab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14ab9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14ab9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14aba0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14aba4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x14aba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14aba8: 0xc046658  jal         func_119960
    ctx->pc = 0x14ABA8u;
    SET_GPR_U32(ctx, 31, 0x14ABB0u);
    ctx->pc = 0x14ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ABA8u;
    // 0x14abac: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14ABA8u, 0x14ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABB0u;
label_14abb0:
    // 0x14abb0: 0xc04665c  jal         func_119970
    ctx->pc = 0x14ABB0u;
    SET_GPR_U32(ctx, 31, 0x14ABB8u);
    ctx->pc = 0x14ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ABB0u;
    // 0x14abb4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14ABB0u, 0x14ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABB8u;
label_14abb8:
    // 0x14abb8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14abb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14abbc: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x14abbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x14abc0: 0xdf8280d0  ld          $v0, -0x7F30($gp)
    ctx->pc = 0x14abc0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294934736)));
    // 0x14abc4: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x14abc4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x14abc8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x14ABC8u;
    SET_GPR_U32(ctx, 31, 0x14ABD0u);
    ctx->pc = 0x14ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ABC8u;
    // 0x14abcc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x14ABC8u, 0x14ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABD0u;
label_14abd0:
    // 0x14abd0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x14abd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x14abd4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x14ABD4u;
    SET_GPR_U32(ctx, 31, 0x14ABDCu);
    ctx->pc = 0x14ABD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ABD4u;
    // 0x14abd8: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x14ABD4u, 0x14ABDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABDCu;
label_14abdc:
    // 0x14abdc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x14abdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x14abe0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x14ABE0u;
    SET_GPR_U32(ctx, 31, 0x14ABE8u);
    ctx->pc = 0x14ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ABE0u;
    // 0x14abe4: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x14ABE0u, 0x14ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABE8u;
label_14abe8:
    // 0x14abe8: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x14ABE8u;
    SET_GPR_U32(ctx, 31, 0x14ABF0u);
    ctx->pc = 0x14ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ABE8u;
    // 0x14abec: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x14ABE8u, 0x14ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABF0u;
label_14abf0:
    // 0x14abf0: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x14ABF0u;
    SET_GPR_U32(ctx, 31, 0x14ABF8u);
    ctx->pc = 0x14ABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ABF0u;
    // 0x14abf4: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x14ABF0u, 0x14ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ABF8u;
label_14abf8:
    // 0x14abf8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x14abf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x14abfc: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x14abfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x14ac00: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x14ac00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x14ac04: 0x12200072  beqz        $s1, . + 4 + (0x72 << 2)
    ctx->pc = 0x14AC04u;
    {
        const bool branch_taken_0x14ac04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ac04) {
            ctx->pc = 0x14ADD0u;
            goto label_14add0;
        }
    }
    ctx->pc = 0x14AC0Cu;
    // 0x14ac0c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x14AC0Cu;
    SET_GPR_U32(ctx, 31, 0x14AC14u);
    ctx->pc = 0x14AC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC0Cu;
    // 0x14ac10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x14AC0Cu, 0x14AC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC14u;
label_14ac14:
    // 0x14ac14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x14ac14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac18: 0xc050a90  jal         func_142A40
    ctx->pc = 0x14AC18u;
    SET_GPR_U32(ctx, 31, 0x14AC20u);
    ctx->pc = 0x14AC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC18u;
    // 0x14ac1c: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x14AC18u, 0x14AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC20u;
label_14ac20:
    // 0x14ac20: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x14AC20u;
    SET_GPR_U32(ctx, 31, 0x14AC28u);
    ctx->pc = 0x14AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC20u;
    // 0x14ac24: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x14AC20u, 0x14AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC28u;
label_14ac28:
    // 0x14ac28: 0xc044706  jal         func_111C18
    ctx->pc = 0x14AC28u;
    SET_GPR_U32(ctx, 31, 0x14AC30u);
    ctx->pc = 0x14AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC28u;
    // 0x14ac2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x14AC28u, 0x14AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC30u;
label_14ac30:
    // 0x14ac30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14ac30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac34: 0xc0500c4  jal         func_140310
    ctx->pc = 0x14AC34u;
    SET_GPR_U32(ctx, 31, 0x14AC3Cu);
    ctx->pc = 0x14AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC34u;
    // 0x14ac38: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x14AC34u, 0x14AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC3Cu;
label_14ac3c:
    // 0x14ac3c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x14ac3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x14ac40: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x14ac40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x14ac44: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x14AC44u;
    {
        const bool branch_taken_0x14ac44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC44u;
        // 0x14ac48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac44) {
            ctx->pc = 0x14AC80u;
            goto label_14ac80;
        }
    }
    ctx->pc = 0x14AC4Cu;
    // 0x14ac4c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x14ac4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac50: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x14ac50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ac54:
    // 0x14ac54: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14AC54u;
    SET_GPR_U32(ctx, 31, 0x14AC5Cu);
    ctx->pc = 0x14AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC54u;
    // 0x14ac58: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14AC54u, 0x14AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC5Cu;
label_14ac5c:
    // 0x14ac5c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x14ac5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x14ac60: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x14ac60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x14ac64: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14ac64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14ac68: 0x26940050  addiu       $s4, $s4, 0x50
    ctx->pc = 0x14ac68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x14ac6c: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x14ac6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x14ac70: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x14ac70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x14ac74: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x14ac74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x14ac78: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x14AC78u;
    {
        const bool branch_taken_0x14ac78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC78u;
        // 0x14ac7c: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac78) {
            ctx->pc = 0x14AC54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac54;
        }
    }
    ctx->pc = 0x14AC80u;
label_14ac80:
    // 0x14ac80: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14AC80u;
    SET_GPR_U32(ctx, 31, 0x14AC88u);
    ctx->pc = 0x14AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC80u;
    // 0x14ac84: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14AC80u, 0x14AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC88u;
label_14ac88:
    // 0x14ac88: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x14ac88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x14ac8c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x14ac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x14ac90: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x14AC90u;
    {
        const bool branch_taken_0x14ac90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ac90) {
            ctx->pc = 0x14AD1Cu;
            goto label_14ad1c;
        }
    }
    ctx->pc = 0x14AC98u;
    // 0x14ac98: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x14AC98u;
    SET_GPR_U32(ctx, 31, 0x14ACA0u);
    ctx->pc = 0x14AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC98u;
    // 0x14ac9c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x14AC98u, 0x14ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ACA0u;
label_14aca0:
    // 0x14aca0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14aca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aca4: 0xc044710  jal         func_111C40
    ctx->pc = 0x14ACA4u;
    SET_GPR_U32(ctx, 31, 0x14ACACu);
    ctx->pc = 0x14ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ACA4u;
    // 0x14aca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x14ACA4u, 0x14ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ACACu;
label_14acac:
    // 0x14acac: 0xa6001054  sh          $zero, 0x1054($s0)
    ctx->pc = 0x14acacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4180), (uint16_t)GPR_U32(ctx, 0));
    // 0x14acb0: 0x162023  negu        $a0, $s6
    ctx->pc = 0x14acb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 22)));
    // 0x14acb4: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x14acb4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x14acb8: 0x131823  negu        $v1, $s3
    ctx->pc = 0x14acb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x14acbc: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x14acbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14acc0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x14acc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14acc4: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x14acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x14acc8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x14acc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x14accc: 0xa606105e  sh          $a2, 0x105E($s0)
    ctx->pc = 0x14acccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4190), (uint16_t)GPR_U32(ctx, 6));
    // 0x14acd0: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x14acd0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x14acd4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x14acd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x14acd8: 0xa6061060  sh          $a2, 0x1060($s0)
    ctx->pc = 0x14acd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4192), (uint16_t)GPR_U32(ctx, 6));
    // 0x14acdc: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x14acdcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x14ace0: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x14ace0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x14ace4: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x14ace4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x14ace8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x14ace8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x14acec: 0xa6061062  sh          $a2, 0x1062($s0)
    ctx->pc = 0x14acecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4194), (uint16_t)GPR_U32(ctx, 6));
    // 0x14acf0: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x14acf0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x14acf4: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x14acf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x14acf8: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x14acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x14acfc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x14acfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14ad00: 0xa6021064  sh          $v0, 0x1064($s0)
    ctx->pc = 0x14ad00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4196), (uint16_t)GPR_U32(ctx, 2));
    // 0x14ad04: 0xa6051056  sh          $a1, 0x1056($s0)
    ctx->pc = 0x14ad04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4182), (uint16_t)GPR_U32(ctx, 5));
    // 0x14ad08: 0xa6041058  sh          $a0, 0x1058($s0)
    ctx->pc = 0x14ad08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4184), (uint16_t)GPR_U32(ctx, 4));
    // 0x14ad0c: 0xa6001066  sh          $zero, 0x1066($s0)
    ctx->pc = 0x14ad0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4198), (uint16_t)GPR_U32(ctx, 0));
    // 0x14ad10: 0xa2001068  sb          $zero, 0x1068($s0)
    ctx->pc = 0x14ad10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4200), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ad14: 0xa2001069  sb          $zero, 0x1069($s0)
    ctx->pc = 0x14ad14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4201), (uint8_t)GPR_U32(ctx, 0));
    // 0x14ad18: 0xa603106a  sh          $v1, 0x106A($s0)
    ctx->pc = 0x14ad18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4202), (uint16_t)GPR_U32(ctx, 3));
label_14ad1c:
    // 0x14ad1c: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x14ad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x14ad20: 0x3403fef0  ori         $v1, $zero, 0xFEF0
    ctx->pc = 0x14ad20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65264);
    // 0x14ad24: 0xa7a20082  sh          $v0, 0x82($sp)
    ctx->pc = 0x14ad24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 2));
    // 0x14ad28: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x14ad28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x14ad2c: 0xa7a30080  sh          $v1, 0x80($sp)
    ctx->pc = 0x14ad2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x14ad30: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x14ad30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x14ad34: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x14ad34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14ad38: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x14ad38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x14ad3c: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x14ad3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x14ad40: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x14ad40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x14ad44: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x14ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x14ad48: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x14ad48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x14ad4c: 0xc04665c  jal         func_119970
    ctx->pc = 0x14AD4Cu;
    SET_GPR_U32(ctx, 31, 0x14AD54u);
    ctx->pc = 0x14AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AD4Cu;
    // 0x14ad50: 0xa7a20090  sh          $v0, 0x90($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14AD4Cu, 0x14AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AD54u;
label_14ad54:
    // 0x14ad54: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AD54u;
    {
        const bool branch_taken_0x14ad54 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD54u;
        // 0x14ad58: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad54) {
            ctx->pc = 0x14AD64u;
            goto label_14ad64;
        }
    }
    ctx->pc = 0x14AD5Cu;
    // 0x14ad5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ad60: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x14ad60u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_14ad64:
    // 0x14ad64: 0x24620068  addiu       $v0, $v1, 0x68
    ctx->pc = 0x14ad64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 104));
    // 0x14ad68: 0xa7a20092  sh          $v0, 0x92($sp)
    ctx->pc = 0x14ad68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 146), (uint16_t)GPR_U32(ctx, 2));
    // 0x14ad6c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x14ad6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14ad70: 0x24020263  addiu       $v0, $zero, 0x263
    ctx->pc = 0x14ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 611));
    // 0x14ad74: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x14ad74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x14ad78: 0xc04665c  jal         func_119970
    ctx->pc = 0x14AD78u;
    SET_GPR_U32(ctx, 31, 0x14AD80u);
    ctx->pc = 0x14AD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AD78u;
    // 0x14ad7c: 0xa7a20098  sh          $v0, 0x98($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14AD78u, 0x14AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AD80u;
label_14ad80:
    // 0x14ad80: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AD80u;
    {
        const bool branch_taken_0x14ad80 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD80u;
        // 0x14ad84: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad80) {
            ctx->pc = 0x14AD90u;
            goto label_14ad90;
        }
    }
    ctx->pc = 0x14AD88u;
    // 0x14ad88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ad8c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x14ad8cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_14ad90:
    // 0x14ad90: 0x246300b4  addiu       $v1, $v1, 0xB4
    ctx->pc = 0x14ad90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x14ad94: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x14ad94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14ad98: 0xa7a3009a  sh          $v1, 0x9A($sp)
    ctx->pc = 0x14ad98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 3));
    // 0x14ad9c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x14ad9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x14ada0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x14ADA0u;
    SET_GPR_U32(ctx, 31, 0x14ADA8u);
    ctx->pc = 0x14ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ADA0u;
    // 0x14ada4: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x14ADA0u, 0x14ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ADA8u;
label_14ada8:
    // 0x14ada8: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x14ada8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x14adac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x14adacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14adb0: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x14adb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x14adb4: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x14adb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x14adb8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x14adb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14adbc: 0xc07dc74  jal         func_1F71D0
    ctx->pc = 0x14ADBCu;
    SET_GPR_U32(ctx, 31, 0x14ADC4u);
    ctx->pc = 0x14ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ADBCu;
    // 0x14adc0: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F71D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F71D0u, 0x14ADBCu, 0x14ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ADC4u;
label_14adc4:
    // 0x14adc4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14adc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14adc8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x14ADC8u;
    SET_GPR_U32(ctx, 31, 0x14ADD0u);
    ctx->pc = 0x14ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ADC8u;
    // 0x14adcc: 0x2484aa90  addiu       $a0, $a0, -0x5570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x14ADC8u, 0x14ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ADD0u;
label_14add0:
    // 0x14add0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x14add0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14add4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14add4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14add8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14add8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14addc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14addcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14ade0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14ade0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14ade4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14ade4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ade8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14ade8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14adec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14adecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14adf0: 0x3e00008  jr          $ra
    ctx->pc = 0x14ADF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ADF0u;
        // 0x14adf4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14ADF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14ADF8u;
    // 0x14adf8: 0x0  nop
    ctx->pc = 0x14adf8u;
    // NOP
    // 0x14adfc: 0x0  nop
    ctx->pc = 0x14adfcu;
    // NOP
    ctx->pc = 0x14ae00u;
}
