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

// Function: sub_001DDBB0
// Address: 0x1ddbb0 - 0x1dde40
void sub_001DDBB0_0x1ddbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDBB0_0x1ddbb0");
#endif

    switch (ctx->pc) {
        case 0x1ddbe0u: goto label_1ddbe0;
        case 0x1ddc34u: goto label_1ddc34;
        case 0x1ddd4cu: goto label_1ddd4c;
        case 0x1ddd80u: goto label_1ddd80;
        case 0x1dddb8u: goto label_1dddb8;
        case 0x1dddecu: goto label_1dddec;
        case 0x1dde08u: goto label_1dde08;
        case 0x1dde20u: goto label_1dde20;
        default: break;
    }

    ctx->pc = 0x1ddbb0u;

    // 0x1ddbb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ddbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ddbb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ddbb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ddbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ddbbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ddbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ddbc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ddbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ddbc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ddbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ddbc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ddbc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbcc: 0x84a60280  lh          $a2, 0x280($a1)
    ctx->pc = 0x1ddbccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 640)));
    // 0x1ddbd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ddbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbd4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ddbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ddbd8: 0xc045e42  jal         func_117908
    ctx->pc = 0x1DDBD8u;
    SET_GPR_U32(ctx, 31, 0x1DDBE0u);
    ctx->pc = 0x1DDBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDBD8u;
    // 0x1ddbdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1DDBD8u, 0x1DDBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBE0u;
label_1ddbe0:
    // 0x1ddbe0: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1ddbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1ddbe4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ddbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ddbe8: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ddbe8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ddbec: 0x14620064  bne         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1DDBECu;
    {
        const bool branch_taken_0x1ddbec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBECu;
        // 0x1ddbf0: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddbec) {
            ctx->pc = 0x1DDD80u;
            goto label_1ddd80;
        }
    }
    ctx->pc = 0x1DDBF4u;
    // 0x1ddbf4: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1ddbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1ddbf8: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x1ddbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x1ddbfc: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x1ddbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x1ddc00: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x1ddc00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x1ddc04: 0x8e020278  lw          $v0, 0x278($s0)
    ctx->pc = 0x1ddc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1ddc08: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1DDC08u;
    {
        const bool branch_taken_0x1ddc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddc08) {
            ctx->pc = 0x1DDDA0u;
            goto label_1ddda0;
        }
    }
    ctx->pc = 0x1DDC10u;
    // 0x1ddc10: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1ddc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ddc14: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x1ddc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1ddc18: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1ddc18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ddc1c: 0x10200060  beqz        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x1DDC1Cu;
    {
        const bool branch_taken_0x1ddc1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC1Cu;
        // 0x1ddc20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc1c) {
            ctx->pc = 0x1DDDA0u;
            goto label_1ddda0;
        }
    }
    ctx->pc = 0x1DDC24u;
    // 0x1ddc24: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x1ddc24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1ddc28: 0x14200045  bnez        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x1DDC28u;
    {
        const bool branch_taken_0x1ddc28 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC28u;
        // 0x1ddc2c: 0x2486fff8  addiu       $a2, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc28) {
            ctx->pc = 0x1DDD40u;
            goto label_1ddd40;
        }
    }
    ctx->pc = 0x1DDC30u;
    // 0x1ddc30: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x1ddc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ddc34:
    // 0x1ddc34: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddc34u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddc38: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1ddc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1ddc3c: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddc3cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddc40: 0x66382a  slt         $a3, $v1, $a2
    ctx->pc = 0x1ddc40u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1ddc44: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddc44u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddc48: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddc48u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddc4c: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddc50: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddc50u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddc54: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddc54u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddc58: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddc58u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddc5c: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddc5cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddc60: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddc60u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddc64: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddc64u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddc68: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddc68u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddc6c: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddc70: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddc70u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddc74: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddc74u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddc78: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddc78u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddc7c: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddc7cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddc80: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddc80u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddc84: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddc84u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddc88: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddc88u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddc8c: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddc90: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddc90u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddc94: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddc94u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddc98: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddc98u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddc9c: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddc9cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddca0: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddca0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddca4: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddca4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddca8: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddca8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddcac: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddcacu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddcb0: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddcb4: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddcb8: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddcbc: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddcbcu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddcc0: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddcc0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddcc4: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddcc4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddcc8: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddcc8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddccc: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddcccu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddcd0: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddcd4: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddcd8: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddcdc: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddcdcu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddce0: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddce0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddce4: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddce4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddce8: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddce8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddcec: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddcecu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddcf0: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddcf4: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddcf8: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddcfc: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddcfcu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddd00: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddd00u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddd04: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddd04u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddd08: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddd08u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddd0c: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddd10: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddd10u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddd14: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddd14u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddd18: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddd18u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddd1c: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddd1cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddd20: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddd20u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddd24: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddd24u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddd28: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddd28u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddd2c: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddd30: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddd30u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddd34: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddd34u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddd38: 0x14e0ffbe  bnez        $a3, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1DDD38u;
    {
        const bool branch_taken_0x1ddd38 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD38u;
        // 0x1ddd3c: 0x7c480030  sq          $t0, 0x30($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd38) {
            ctx->pc = 0x1DDC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddc34;
        }
    }
    ctx->pc = 0x1DDD40u;
label_1ddd40:
    // 0x1ddd40: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1ddd40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ddd44: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DDD44u;
    {
        const bool branch_taken_0x1ddd44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD44u;
        // 0x1ddd48: 0x27aa0040  addiu       $t2, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd44) {
            ctx->pc = 0x1DDDA0u;
            goto label_1ddda0;
        }
    }
    ctx->pc = 0x1DDD4Cu;
label_1ddd4c:
    // 0x1ddd4c: 0x78a90000  lq          $t1, 0x0($a1)
    ctx->pc = 0x1ddd4cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddd50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddd54: 0x78a80010  lq          $t0, 0x10($a1)
    ctx->pc = 0x1ddd54u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddd58: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1ddd58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ddd5c: 0x78a70020  lq          $a3, 0x20($a1)
    ctx->pc = 0x1ddd5cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddd60: 0x78a60030  lq          $a2, 0x30($a1)
    ctx->pc = 0x1ddd60u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddd64: 0x7d490000  sq          $t1, 0x0($t2)
    ctx->pc = 0x1ddd64u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 9));
    // 0x1ddd68: 0x7d480010  sq          $t0, 0x10($t2)
    ctx->pc = 0x1ddd68u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 16), GPR_VEC(ctx, 8));
    // 0x1ddd6c: 0x7d470020  sq          $a3, 0x20($t2)
    ctx->pc = 0x1ddd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 32), GPR_VEC(ctx, 7));
    // 0x1ddd70: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DDD70u;
    {
        const bool branch_taken_0x1ddd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD70u;
        // 0x1ddd74: 0x7d460030  sq          $a2, 0x30($t2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 10), 48), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd70) {
            ctx->pc = 0x1DDD4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddd4c;
        }
    }
    ctx->pc = 0x1DDD78u;
    // 0x1ddd78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DDD78u;
    {
        const bool branch_taken_0x1ddd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD78u;
        // 0x1ddd7c: 0x8e120030  lw          $s2, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd78) {
            ctx->pc = 0x1DDDA4u;
            goto label_1ddda4;
        }
    }
    ctx->pc = 0x1DDD80u;
label_1ddd80:
    // 0x1ddd80: 0xc6000290  lwc1        $f0, 0x290($s0)
    ctx->pc = 0x1ddd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ddd84: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ddd84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ddd88: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1ddd88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1ddd8c: 0xc6000294  lwc1        $f0, 0x294($s0)
    ctx->pc = 0x1ddd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ddd90: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1ddd90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1ddd94: 0xc6000298  lwc1        $f0, 0x298($s0)
    ctx->pc = 0x1ddd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ddd98: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1ddd98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1ddd9c: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x1ddd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
label_1ddda0:
    // 0x1ddda0: 0x8e120030  lw          $s2, 0x30($s0)
    ctx->pc = 0x1ddda0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1ddda4:
    // 0x1ddda4: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1ddda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1ddda8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1ddda8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1dddac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1dddacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dddb0: 0xc051a20  jal         func_146880
    ctx->pc = 0x1DDDB0u;
    SET_GPR_U32(ctx, 31, 0x1DDDB8u);
    ctx->pc = 0x1DDDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDDB0u;
    // 0x1dddb4: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1DDDB0u, 0x1DDDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDDB8u;
label_1dddb8:
    // 0x1dddb8: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1dddb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1dddbc: 0x122180  sll         $a0, $s2, 6
    ctx->pc = 0x1dddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1dddc0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1dddc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dddc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dddc8: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1dddc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1dddcc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DDDCCu;
    {
        const bool branch_taken_0x1dddcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DDDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDCCu;
        // 0x1dddd0: 0xa48821  addu        $s1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddcc) {
            ctx->pc = 0x1DDDECu;
            goto label_1dddec;
        }
    }
    ctx->pc = 0x1DDDD4u;
    // 0x1dddd4: 0x2642fffa  addiu       $v0, $s2, -0x6
    ctx->pc = 0x1dddd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967290));
    // 0x1dddd8: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1dddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1ddddc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1ddddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1ddde0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1ddde0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ddde4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DDDE4u;
    {
        const bool branch_taken_0x1ddde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDE4u;
        // 0x1ddde8: 0x7e0202a0  sq          $v0, 0x2A0($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 672), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddde4) {
            ctx->pc = 0x1DDE00u;
            goto label_1dde00;
        }
    }
    ctx->pc = 0x1DDDECu;
label_1dddec:
    // 0x1dddec: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1dddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1dddf0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1dddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1dddf4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1dddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1dddf8: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1dddf8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1dddfc: 0x7e0202a0  sq          $v0, 0x2A0($s0)
    ctx->pc = 0x1dddfcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 672), GPR_VEC(ctx, 2));
label_1dde00:
    // 0x1dde00: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DDE00u;
    SET_GPR_U32(ctx, 31, 0x1DDE08u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DDE00u, 0x1DDE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE08u;
label_1dde08:
    // 0x1dde08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dde08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1dde0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde10: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1dde10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dde14: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1dde14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1dde18: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1DDE18u;
    SET_GPR_U32(ctx, 31, 0x1DDE20u);
    ctx->pc = 0x1DDE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE18u;
    // 0x1dde1c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1DDE18u, 0x1DDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE20u;
label_1dde20:
    // 0x1dde20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dde20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dde24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dde24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dde28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dde28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dde2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dde2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dde30: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE30u;
        // 0x1dde34: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDE38u;
    // 0x1dde38: 0x0  nop
    ctx->pc = 0x1dde38u;
    // NOP
    // 0x1dde3c: 0x0  nop
    ctx->pc = 0x1dde3cu;
    // NOP
    ctx->pc = 0x1dde40u;
}
