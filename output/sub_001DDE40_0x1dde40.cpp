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

// Function: sub_001DDE40
// Address: 0x1dde40 - 0x1de090
void sub_001DDE40_0x1dde40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDE40_0x1dde40");
#endif

    switch (ctx->pc) {
        case 0x1dded0u: goto label_1dded0;
        case 0x1ddfecu: goto label_1ddfec;
        case 0x1de020u: goto label_1de020;
        case 0x1de050u: goto label_1de050;
        case 0x1de058u: goto label_1de058;
        case 0x1de070u: goto label_1de070;
        default: break;
    }

    ctx->pc = 0x1dde40u;

    // 0x1dde40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1dde40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1dde44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1dde44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dde48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dde48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dde4c: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1dde4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dde50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dde50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dde54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dde54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dde58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dde58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde5c: 0x8ca402ec  lw          $a0, 0x2EC($a1)
    ctx->pc = 0x1dde5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dde60: 0x78880000  lq          $t0, 0x0($a0)
    ctx->pc = 0x1dde60u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dde64: 0x78870010  lq          $a3, 0x10($a0)
    ctx->pc = 0x1dde64u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1dde68: 0x78860020  lq          $a2, 0x20($a0)
    ctx->pc = 0x1dde68u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1dde6c: 0x78840030  lq          $a0, 0x30($a0)
    ctx->pc = 0x1dde6cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1dde70: 0x7c480000  sq          $t0, 0x0($v0)
    ctx->pc = 0x1dde70u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 8));
    // 0x1dde74: 0x7c470010  sq          $a3, 0x10($v0)
    ctx->pc = 0x1dde74u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 7));
    // 0x1dde78: 0x7c460020  sq          $a2, 0x20($v0)
    ctx->pc = 0x1dde78u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 6));
    // 0x1dde7c: 0x7c440030  sq          $a0, 0x30($v0)
    ctx->pc = 0x1dde7cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 4));
    // 0x1dde80: 0x8ca4011c  lw          $a0, 0x11C($a1)
    ctx->pc = 0x1dde80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1dde84: 0x94840018  lhu         $a0, 0x18($a0)
    ctx->pc = 0x1dde84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1dde88: 0x14830065  bne         $a0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1DDE88u;
    {
        const bool branch_taken_0x1dde88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE88u;
        // 0x1dde8c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dde88) {
            ctx->pc = 0x1DE020u;
            goto label_1de020;
        }
    }
    ctx->pc = 0x1DDE90u;
    // 0x1dde90: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1dde90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1dde94: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1dde94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1dde98: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x1dde98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x1dde9c: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1dde9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1ddea0: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1ddea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1ddea4: 0x8e030278  lw          $v1, 0x278($s0)
    ctx->pc = 0x1ddea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1ddea8: 0x10600066  beqz        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x1DDEA8u;
    {
        const bool branch_taken_0x1ddea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEA8u;
        // 0x1ddeac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddea8) {
            ctx->pc = 0x1DE044u;
            goto label_1de044;
        }
    }
    ctx->pc = 0x1DDEB0u;
    // 0x1ddeb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1ddeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ddeb4: 0x24650010  addiu       $a1, $v1, 0x10
    ctx->pc = 0x1ddeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ddeb8: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1ddeb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ddebc: 0x10200060  beqz        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x1DDEBCu;
    {
        const bool branch_taken_0x1ddebc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEBCu;
        // 0x1ddec0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddebc) {
            ctx->pc = 0x1DE040u;
            goto label_1de040;
        }
    }
    ctx->pc = 0x1DDEC4u;
    // 0x1ddec4: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x1ddec4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1ddec8: 0x14200044  bnez        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x1DDEC8u;
    {
        const bool branch_taken_0x1ddec8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEC8u;
        // 0x1ddecc: 0x2486fff8  addiu       $a2, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddec8) {
            ctx->pc = 0x1DDFDCu;
            goto label_1ddfdc;
        }
    }
    ctx->pc = 0x1DDED0u;
label_1dded0:
    // 0x1dded0: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1dded0u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1dded4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1dded4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1dded8: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1dded8u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddedc: 0x66382a  slt         $a3, $v1, $a2
    ctx->pc = 0x1ddedcu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1ddee0: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddee0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddee4: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddee4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddee8: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddee8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddeec: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddeecu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddef0: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddef0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddef4: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddef4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddef8: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddef8u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddefc: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddefcu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddf00: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddf00u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddf04: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddf04u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddf08: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddf08u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddf0c: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddf10: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddf10u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddf14: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddf14u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddf18: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddf18u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddf1c: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddf1cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddf20: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddf20u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddf24: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddf24u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddf28: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddf28u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddf2c: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddf30: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddf30u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddf34: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddf34u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddf38: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddf38u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddf3c: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddf3cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddf40: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddf40u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddf44: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddf44u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddf48: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddf48u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddf4c: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddf50: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddf50u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddf54: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddf54u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddf58: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddf58u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddf5c: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddf5cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddf60: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddf60u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddf64: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddf64u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddf68: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddf68u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddf6c: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddf70: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddf70u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddf74: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddf74u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddf78: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddf78u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddf7c: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddf7cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddf80: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddf80u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddf84: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddf84u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddf88: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddf88u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddf8c: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddf90: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddf90u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddf94: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddf94u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddf98: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddf98u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddf9c: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddf9cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddfa0: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddfa0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddfa4: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddfa4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddfa8: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddfac: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddfacu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddfb0: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddfb4: 0x7c480030  sq          $t0, 0x30($v0)
    ctx->pc = 0x1ddfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
    // 0x1ddfb8: 0x78ab0000  lq          $t3, 0x0($a1)
    ctx->pc = 0x1ddfb8u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddfbc: 0x78aa0010  lq          $t2, 0x10($a1)
    ctx->pc = 0x1ddfbcu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddfc0: 0x78a90020  lq          $t1, 0x20($a1)
    ctx->pc = 0x1ddfc0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ddfc4: 0x78a80030  lq          $t0, 0x30($a1)
    ctx->pc = 0x1ddfc4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ddfc8: 0x7c4b0000  sq          $t3, 0x0($v0)
    ctx->pc = 0x1ddfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 11));
    // 0x1ddfcc: 0x7c4a0010  sq          $t2, 0x10($v0)
    ctx->pc = 0x1ddfccu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 10));
    // 0x1ddfd0: 0x7c490020  sq          $t1, 0x20($v0)
    ctx->pc = 0x1ddfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 9));
    // 0x1ddfd4: 0x14e0ffbe  bnez        $a3, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1DDFD4u;
    {
        const bool branch_taken_0x1ddfd4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDFD4u;
        // 0x1ddfd8: 0x7c480030  sq          $t0, 0x30($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddfd4) {
            ctx->pc = 0x1DDED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dded0;
        }
    }
    ctx->pc = 0x1DDFDCu;
label_1ddfdc:
    // 0x1ddfdc: 0x0  nop
    ctx->pc = 0x1ddfdcu;
    // NOP
    // 0x1ddfe0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1ddfe0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ddfe4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DDFE4u;
    {
        const bool branch_taken_0x1ddfe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDFE4u;
        // 0x1ddfe8: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddfe4) {
            ctx->pc = 0x1DE040u;
            goto label_1de040;
        }
    }
    ctx->pc = 0x1DDFECu;
label_1ddfec:
    // 0x1ddfec: 0x78a90000  lq          $t1, 0x0($a1)
    ctx->pc = 0x1ddfecu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ddff0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddff4: 0x78a80010  lq          $t0, 0x10($a1)
    ctx->pc = 0x1ddff4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ddff8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1ddff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ddffc: 0x78a70020  lq          $a3, 0x20($a1)
    ctx->pc = 0x1ddffcu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1de000: 0x78a60030  lq          $a2, 0x30($a1)
    ctx->pc = 0x1de000u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1de004: 0x7d490000  sq          $t1, 0x0($t2)
    ctx->pc = 0x1de004u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 9));
    // 0x1de008: 0x7d480010  sq          $t0, 0x10($t2)
    ctx->pc = 0x1de008u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 16), GPR_VEC(ctx, 8));
    // 0x1de00c: 0x7d470020  sq          $a3, 0x20($t2)
    ctx->pc = 0x1de00cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 32), GPR_VEC(ctx, 7));
    // 0x1de010: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DE010u;
    {
        const bool branch_taken_0x1de010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE010u;
        // 0x1de014: 0x7d460030  sq          $a2, 0x30($t2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 10), 48), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de010) {
            ctx->pc = 0x1DDFECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddfec;
        }
    }
    ctx->pc = 0x1DE018u;
    // 0x1de018: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE018u;
    {
        const bool branch_taken_0x1de018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de018) {
            ctx->pc = 0x1DE040u;
            goto label_1de040;
        }
    }
    ctx->pc = 0x1DE020u;
label_1de020:
    // 0x1de020: 0xc6000290  lwc1        $f0, 0x290($s0)
    ctx->pc = 0x1de020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de024: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1de024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1de028: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1de028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1de02c: 0xc6000294  lwc1        $f0, 0x294($s0)
    ctx->pc = 0x1de02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de030: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1de030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1de034: 0xc6000298  lwc1        $f0, 0x298($s0)
    ctx->pc = 0x1de034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de038: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1de038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1de03c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1de03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_1de040:
    // 0x1de040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1de040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1de044:
    // 0x1de044: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1de044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de048: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1DE048u;
    SET_GPR_U32(ctx, 31, 0x1DE050u);
    ctx->pc = 0x1DE04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE048u;
    // 0x1de04c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1DE048u, 0x1DE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE050u;
label_1de050:
    // 0x1de050: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DE050u;
    SET_GPR_U32(ctx, 31, 0x1DE058u);
    ctx->pc = 0x1DE054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE050u;
    // 0x1de054: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DE050u, 0x1DE058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE058u;
label_1de058:
    // 0x1de058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1de058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de05c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1de05cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de060: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1de060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1de064: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1de064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1de068: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1DE068u;
    SET_GPR_U32(ctx, 31, 0x1DE070u);
    ctx->pc = 0x1DE06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE068u;
    // 0x1de06c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1DE068u, 0x1DE070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE070u;
label_1de070:
    // 0x1de070: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1de070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de074: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1de074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de078: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de07c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE07Cu;
        // 0x1de080: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE084u;
    // 0x1de084: 0x0  nop
    ctx->pc = 0x1de084u;
    // NOP
    // 0x1de088: 0x0  nop
    ctx->pc = 0x1de088u;
    // NOP
    // 0x1de08c: 0x0  nop
    ctx->pc = 0x1de08cu;
    // NOP
    ctx->pc = 0x1de090u;
}
