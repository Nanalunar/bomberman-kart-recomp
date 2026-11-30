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

// Function: sub_001E47F0
// Address: 0x1e47f0 - 0x1e4c20
void sub_001E47F0_0x1e47f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E47F0_0x1e47f0");
#endif

    switch (ctx->pc) {
        case 0x1e484cu: goto label_1e484c;
        case 0x1e4894u: goto label_1e4894;
        case 0x1e48c0u: goto label_1e48c0;
        case 0x1e4908u: goto label_1e4908;
        case 0x1e493cu: goto label_1e493c;
        case 0x1e4988u: goto label_1e4988;
        case 0x1e49c4u: goto label_1e49c4;
        case 0x1e49d4u: goto label_1e49d4;
        case 0x1e4a30u: goto label_1e4a30;
        case 0x1e4a70u: goto label_1e4a70;
        case 0x1e4a98u: goto label_1e4a98;
        case 0x1e4ab8u: goto label_1e4ab8;
        case 0x1e4ae0u: goto label_1e4ae0;
        case 0x1e4ae8u: goto label_1e4ae8;
        case 0x1e4b04u: goto label_1e4b04;
        case 0x1e4b58u: goto label_1e4b58;
        case 0x1e4b60u: goto label_1e4b60;
        case 0x1e4b98u: goto label_1e4b98;
        default: break;
    }

    ctx->pc = 0x1e47f0u;

    // 0x1e47f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e47f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e47f4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e47f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e47f8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e47f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1e47fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1e47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e4800: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e4800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1e4804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e4804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4808: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e4808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1e480c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e480cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4810: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e4810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e4814: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e4814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e4818: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e4818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e481c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e4820: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e4820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e4824: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e4824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e4828: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e482c: 0xac241fdc  sw          $a0, 0x1FDC($at)
    ctx->pc = 0x1e482cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2C1FDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C1FDCu, _value); } while (0);
    // 0x1e4830: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1e4830u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e4834: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e4834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e4838: 0xac241ee0  sw          $a0, 0x1EE0($at)
    ctx->pc = 0x1e4838u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2C1EE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C1EE0u, _value); } while (0);
    // 0x1e483c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e483cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e4840: 0xac231ee4  sw          $v1, 0x1EE4($at)
    ctx->pc = 0x1e4840u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2C1EE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C1EE4u, _value); } while (0);
    // 0x1e4844: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e4844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e4848: 0x24841ee0  addiu       $a0, $a0, 0x1EE0
    ctx->pc = 0x1e4848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7904));
label_1e484c:
    // 0x1e484c: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1e484cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1e4850: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1e4850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1e4854: 0xace00098  sw          $zero, 0x98($a3)
    ctx->pc = 0x1e4854u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 152), GPR_U32(ctx, 0));
    // 0x1e4858: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x1e4858u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e485c: 0xace0009c  sw          $zero, 0x9C($a3)
    ctx->pc = 0x1e485cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 156), GPR_U32(ctx, 0));
    // 0x1e4860: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1e4860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1e4864: 0xace000a0  sw          $zero, 0xA0($a3)
    ctx->pc = 0x1e4864u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 160), GPR_U32(ctx, 0));
    // 0x1e4868: 0xace000a4  sw          $zero, 0xA4($a3)
    ctx->pc = 0x1e4868u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 164), GPR_U32(ctx, 0));
    // 0x1e486c: 0xace000a8  sw          $zero, 0xA8($a3)
    ctx->pc = 0x1e486cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 168), GPR_U32(ctx, 0));
    // 0x1e4870: 0xace000ac  sw          $zero, 0xAC($a3)
    ctx->pc = 0x1e4870u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 172), GPR_U32(ctx, 0));
    // 0x1e4874: 0xace000b0  sw          $zero, 0xB0($a3)
    ctx->pc = 0x1e4874u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 176), GPR_U32(ctx, 0));
    // 0x1e4878: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E4878u;
    {
        const bool branch_taken_0x1e4878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4878u;
        // 0x1e487c: 0xace000b4  sw          $zero, 0xB4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4878) {
            ctx->pc = 0x1E484Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e484c;
        }
    }
    ctx->pc = 0x1E4880u;
    // 0x1e4880: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1e4880u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e4884: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4884u;
    {
        const bool branch_taken_0x1e4884 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4884u;
        // 0x1e4888: 0x53080  sll         $a2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4884) {
            ctx->pc = 0x1E48B0u;
            goto label_1e48b0;
        }
    }
    ctx->pc = 0x1E488Cu;
    // 0x1e488c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e488cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e4890: 0x24841ee0  addiu       $a0, $a0, 0x1EE0
    ctx->pc = 0x1e4890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7904));
label_1e4894:
    // 0x1e4894: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1e4894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1e4898: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e4898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e489c: 0xac600098  sw          $zero, 0x98($v1)
    ctx->pc = 0x1e489cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 152), GPR_U32(ctx, 0));
    // 0x1e48a0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1e48a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1e48a4: 0x28a3000c  slti        $v1, $a1, 0xC
    ctx->pc = 0x1e48a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e48a8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E48A8u;
    {
        const bool branch_taken_0x1e48a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e48a8) {
            ctx->pc = 0x1E4894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4894;
        }
    }
    ctx->pc = 0x1E48B0u;
label_1e48b0:
    // 0x1e48b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e48b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e48b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48b8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e48b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e48bc: 0x24841ee0  addiu       $a0, $a0, 0x1EE0
    ctx->pc = 0x1e48bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7904));
label_1e48c0:
    // 0x1e48c0: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1e48c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e48c4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1e48c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1e48c8: 0xacc000c8  sw          $zero, 0xC8($a2)
    ctx->pc = 0x1e48c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 200), GPR_U32(ctx, 0));
    // 0x1e48cc: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x1e48ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e48d0: 0xacc000cc  sw          $zero, 0xCC($a2)
    ctx->pc = 0x1e48d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 204), GPR_U32(ctx, 0));
    // 0x1e48d4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1e48d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1e48d8: 0xacc000d0  sw          $zero, 0xD0($a2)
    ctx->pc = 0x1e48d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 208), GPR_U32(ctx, 0));
    // 0x1e48dc: 0xacc000d4  sw          $zero, 0xD4($a2)
    ctx->pc = 0x1e48dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 212), GPR_U32(ctx, 0));
    // 0x1e48e0: 0xacc000d8  sw          $zero, 0xD8($a2)
    ctx->pc = 0x1e48e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 216), GPR_U32(ctx, 0));
    // 0x1e48e4: 0xacc000dc  sw          $zero, 0xDC($a2)
    ctx->pc = 0x1e48e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 220), GPR_U32(ctx, 0));
    // 0x1e48e8: 0xacc000e0  sw          $zero, 0xE0($a2)
    ctx->pc = 0x1e48e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 224), GPR_U32(ctx, 0));
    // 0x1e48ec: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E48ECu;
    {
        const bool branch_taken_0x1e48ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E48F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E48ECu;
        // 0x1e48f0: 0xacc000e4  sw          $zero, 0xE4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e48ec) {
            ctx->pc = 0x1E48C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e48c0;
        }
    }
    ctx->pc = 0x1E48F4u;
    // 0x1e48f4: 0x28e1000c  slti        $at, $a3, 0xC
    ctx->pc = 0x1e48f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e48f8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1E48F8u;
    {
        const bool branch_taken_0x1e48f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E48F8u;
        // 0x1e48fc: 0x72880  sll         $a1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e48f8) {
            ctx->pc = 0x1E4924u;
            goto label_1e4924;
        }
    }
    ctx->pc = 0x1E4900u;
    // 0x1e4900: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e4900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e4904: 0x24841ee0  addiu       $a0, $a0, 0x1EE0
    ctx->pc = 0x1e4904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7904));
label_1e4908:
    // 0x1e4908: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1e4908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e490c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e490cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e4910: 0xac6000c8  sw          $zero, 0xC8($v1)
    ctx->pc = 0x1e4910u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 200), GPR_U32(ctx, 0));
    // 0x1e4914: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1e4914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e4918: 0x28e3000c  slti        $v1, $a3, 0xC
    ctx->pc = 0x1e4918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e491c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E491Cu;
    {
        const bool branch_taken_0x1e491c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e491c) {
            ctx->pc = 0x1E4908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4908;
        }
    }
    ctx->pc = 0x1E4924u;
label_1e4924:
    // 0x1e4924: 0x0  nop
    ctx->pc = 0x1e4924u;
    // NOP
    // 0x1e4928: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e4928u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e492c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e492cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4930: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e4930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e4934: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1e4934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e4938: 0x24841ee0  addiu       $a0, $a0, 0x1EE0
    ctx->pc = 0x1e4938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7904));
label_1e493c:
    // 0x1e493c: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1e493cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1e4940: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x1e4940u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1e4944: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1e4944u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1e4948: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x1e4948u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e494c: 0xace5000c  sw          $a1, 0xC($a3)
    ctx->pc = 0x1e494cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 5));
    // 0x1e4950: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1e4950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1e4954: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x1e4954u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x1e4958: 0xace50014  sw          $a1, 0x14($a3)
    ctx->pc = 0x1e4958u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 5));
    // 0x1e495c: 0xace50018  sw          $a1, 0x18($a3)
    ctx->pc = 0x1e495cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 5));
    // 0x1e4960: 0xace5001c  sw          $a1, 0x1C($a3)
    ctx->pc = 0x1e4960u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 5));
    // 0x1e4964: 0xace50020  sw          $a1, 0x20($a3)
    ctx->pc = 0x1e4964u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 5));
    // 0x1e4968: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E4968u;
    {
        const bool branch_taken_0x1e4968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4968u;
        // 0x1e496c: 0xace50024  sw          $a1, 0x24($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4968) {
            ctx->pc = 0x1E493Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e493c;
        }
    }
    ctx->pc = 0x1E4970u;
    // 0x1e4970: 0x2901000c  slti        $at, $t0, 0xC
    ctx->pc = 0x1e4970u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e4974: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1E4974u;
    {
        const bool branch_taken_0x1e4974 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4974u;
        // 0x1e4978: 0x83080  sll         $a2, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4974) {
            ctx->pc = 0x1E49A4u;
            goto label_1e49a4;
        }
    }
    ctx->pc = 0x1E497Cu;
    // 0x1e497c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e497cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e4980: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1e4980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e4984: 0x24841ee0  addiu       $a0, $a0, 0x1EE0
    ctx->pc = 0x1e4984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7904));
label_1e4988:
    // 0x1e4988: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1e4988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1e498c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e498cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e4990: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1e4990u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x1e4994: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1e4994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1e4998: 0x2903000c  slti        $v1, $t0, 0xC
    ctx->pc = 0x1e4998u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e499c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E499Cu;
    {
        const bool branch_taken_0x1e499c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e499c) {
            ctx->pc = 0x1E4988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4988;
        }
    }
    ctx->pc = 0x1E49A4u;
label_1e49a4:
    // 0x1e49a4: 0x0  nop
    ctx->pc = 0x1e49a4u;
    // NOP
    // 0x1e49a8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e49a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e49ac: 0xa0201fd8  sb          $zero, 0x1FD8($at)
    ctx->pc = 0x1e49acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C1FD8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2C1FD8u, _value); } while (0);
    // 0x1e49b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e49b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49b4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e49b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e49b8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1e49b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49bc: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1E49BCu;
    {
        const bool branch_taken_0x1e49bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E49BCu;
        // 0x1e49c0: 0xac201fe0  sw          $zero, 0x1FE0($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 8160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e49bc) {
            ctx->pc = 0x1E4BD8u;
            goto label_1e4bd8;
        }
    }
    ctx->pc = 0x1E49C4u;
label_1e49c4:
    // 0x1e49c4: 0x0  nop
    ctx->pc = 0x1e49c4u;
    // NOP
    // 0x1e49c8: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1e49c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1e49cc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E49CCu;
    SET_GPR_U32(ctx, 31, 0x1E49D4u);
    ctx->pc = 0x1E49D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49CCu;
    // 0x1e49d0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E49CCu, 0x1E49D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49D4u;
label_1e49d4:
    // 0x1e49d4: 0x22202  srl         $a0, $v0, 8
    ctx->pc = 0x1e49d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1e49d8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1e49d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1e49dc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1e49dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e49e0: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x1e49e0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1e49e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e49e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e49e8: 0x24421ee0  addiu       $v0, $v0, 0x1EE0
    ctx->pc = 0x1e49e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7904));
    // 0x1e49ec: 0x5ea821  addu        $s5, $v0, $fp
    ctx->pc = 0x1e49ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1e49f0: 0x1010  mfhi        $v0
    ctx->pc = 0x1e49f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1e49f4: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x1e49f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
    // 0x1e49f8: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1e49f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1e49fc: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1e49fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1e4a00: 0x1020fff0  beqz        $at, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E4A00u;
    {
        const bool branch_taken_0x1e4a00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A00u;
        // 0x1e4a04: 0x26b40008  addiu       $s4, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a00) {
            ctx->pc = 0x1E49C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e49c4;
        }
    }
    ctx->pc = 0x1E4A08u;
    // 0x1e4a08: 0x2ae12711  slti        $at, $s7, 0x2711
    ctx->pc = 0x1e4a08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x1e4a0c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4A0Cu;
    {
        const bool branch_taken_0x1e4a0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a0c) {
            ctx->pc = 0x1E4A28u;
            goto label_1e4a28;
        }
    }
    ctx->pc = 0x1E4A14u;
    // 0x1e4a14: 0x2e3001a  div         $zero, $s7, $v1
    ctx->pc = 0x1e4a14u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 23);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e4a18: 0x0  nop
    ctx->pc = 0x1e4a18u;
    // NOP
    // 0x1e4a1c: 0x0  nop
    ctx->pc = 0x1e4a1cu;
    // NOP
    // 0x1e4a20: 0x1010  mfhi        $v0
    ctx->pc = 0x1e4a20u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1e4a24: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1e4a24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1e4a28:
    // 0x1e4a28: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E4A28u;
    SET_GPR_U32(ctx, 31, 0x1E4A30u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E4A28u, 0x1E4A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A30u;
label_1e4a30:
    // 0x1e4a30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4a34: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E4A34u;
    {
        const bool branch_taken_0x1e4a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e4a34) {
            ctx->pc = 0x1E4A74u;
            goto label_1e4a74;
        }
    }
    ctx->pc = 0x1E4A3Cu;
    // 0x1e4a3c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1e4a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e4a40: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1e4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e4a44: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4A44u;
    {
        const bool branch_taken_0x1e4a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A44u;
        // 0x1e4a48: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a44) {
            ctx->pc = 0x1E4A70u;
            goto label_1e4a70;
        }
    }
    ctx->pc = 0x1E4A4Cu;
    // 0x1e4a4c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4A4Cu;
    {
        const bool branch_taken_0x1e4a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4a4c) {
            ctx->pc = 0x1E4A70u;
            goto label_1e4a70;
        }
    }
    ctx->pc = 0x1E4A54u;
    // 0x1e4a54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e4a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e4a58: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4A58u;
    {
        const bool branch_taken_0x1e4a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A58u;
        // 0x1e4a5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a58) {
            ctx->pc = 0x1E4A70u;
            goto label_1e4a70;
        }
    }
    ctx->pc = 0x1E4A60u;
    // 0x1e4a60: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4A60u;
    {
        const bool branch_taken_0x1e4a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4a60) {
            ctx->pc = 0x1E4A70u;
            goto label_1e4a70;
        }
    }
    ctx->pc = 0x1E4A68u;
    // 0x1e4a68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4A68u;
    {
        const bool branch_taken_0x1e4a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a68) {
            ctx->pc = 0x1E4A74u;
            goto label_1e4a74;
        }
    }
    ctx->pc = 0x1E4A70u;
label_1e4a70:
    // 0x1e4a70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e4a70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4a74:
    // 0x1e4a74: 0x0  nop
    ctx->pc = 0x1e4a74u;
    // NOP
    // 0x1e4a78: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1e4a78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e4a7c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e4a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e4a80: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4A80u;
    {
        const bool branch_taken_0x1e4a80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A80u;
        // 0x1e4a84: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a80) {
            ctx->pc = 0x1E4A98u;
            goto label_1e4a98;
        }
    }
    ctx->pc = 0x1E4A88u;
    // 0x1e4a88: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4A88u;
    {
        const bool branch_taken_0x1e4a88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4a88) {
            ctx->pc = 0x1E4A98u;
            goto label_1e4a98;
        }
    }
    ctx->pc = 0x1E4A90u;
    // 0x1e4a90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4A90u;
    {
        const bool branch_taken_0x1e4a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a90) {
            ctx->pc = 0x1E4A9Cu;
            goto label_1e4a9c;
        }
    }
    ctx->pc = 0x1E4A98u;
label_1e4a98:
    // 0x1e4a98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e4a98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4a9c:
    // 0x1e4a9c: 0x0  nop
    ctx->pc = 0x1e4a9cu;
    // NOP
    // 0x1e4aa0: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1e4aa0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1e4aa4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E4AA4u;
    {
        const bool branch_taken_0x1e4aa4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4AA4u;
        // 0x1e4aa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4aa4) {
            ctx->pc = 0x1E4AE0u;
            goto label_1e4ae0;
        }
    }
    ctx->pc = 0x1E4AACu;
    // 0x1e4aac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e4aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ab0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1e4ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1e4ab4: 0x24631ee0  addiu       $v1, $v1, 0x1EE0
    ctx->pc = 0x1e4ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7904));
label_1e4ab8:
    // 0x1e4ab8: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1e4ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e4abc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1e4abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e4ac0: 0x14c20002  bne         $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4AC0u;
    {
        const bool branch_taken_0x1e4ac0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e4ac0) {
            ctx->pc = 0x1E4ACCu;
            goto label_1e4acc;
        }
    }
    ctx->pc = 0x1E4AC8u;
    // 0x1e4ac8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e4ac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4acc:
    // 0x1e4acc: 0x0  nop
    ctx->pc = 0x1e4accu;
    // NOP
    // 0x1e4ad0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e4ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1e4ad4: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x1e4ad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1e4ad8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E4AD8u;
    {
        const bool branch_taken_0x1e4ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4AD8u;
        // 0x1e4adc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ad8) {
            ctx->pc = 0x1E4AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4ab8;
        }
    }
    ctx->pc = 0x1E4AE0u;
label_1e4ae0:
    // 0x1e4ae0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E4AE0u;
    SET_GPR_U32(ctx, 31, 0x1E4AE8u);
    ctx->pc = 0x1E4AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4AE0u;
    // 0x1e4ae4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E4AE0u, 0x1E4AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AE8u;
label_1e4ae8:
    // 0x1e4ae8: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x1e4ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1e4aec: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x1e4aecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4af0: 0x32c2000f  andi        $v0, $s6, 0xF
    ctx->pc = 0x1e4af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)15);
    // 0x1e4af4: 0xaea20068  sw          $v0, 0x68($s5)
    ctx->pc = 0x1e4af4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 104), GPR_U32(ctx, 2));
    // 0x1e4af8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1e4af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e4afc: 0xc0748c4  jal         func_1D2310
    ctx->pc = 0x1E4AFCu;
    SET_GPR_U32(ctx, 31, 0x1E4B04u);
    ctx->pc = 0x1E4B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4AFCu;
    // 0x1e4b00: 0x26b00068  addiu       $s0, $s5, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2310u, 0x1E4AFCu, 0x1E4B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B04u;
label_1e4b04:
    // 0x1e4b04: 0x2c2001b  divu        $zero, $s6, $v0
    ctx->pc = 0x1e4b04u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 22) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 22) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,22); } }
    // 0x1e4b08: 0x0  nop
    ctx->pc = 0x1e4b08u;
    // NOP
    // 0x1e4b0c: 0x0  nop
    ctx->pc = 0x1e4b0cu;
    // NOP
    // 0x1e4b10: 0x1010  mfhi        $v0
    ctx->pc = 0x1e4b10u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1e4b14: 0xaea20038  sw          $v0, 0x38($s5)
    ctx->pc = 0x1e4b14u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 56), GPR_U32(ctx, 2));
    // 0x1e4b18: 0x8ea20038  lw          $v0, 0x38($s5)
    ctx->pc = 0x1e4b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x1e4b1c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x1e4b1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1e4b20: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4B20u;
    {
        const bool branch_taken_0x1e4b20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4B20u;
        // 0x1e4b24: 0x26b60038  addiu       $s6, $s5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4b20) {
            ctx->pc = 0x1E4B2Cu;
            goto label_1e4b2c;
        }
    }
    ctx->pc = 0x1E4B28u;
    // 0x1e4b28: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1e4b28u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_1e4b2c:
    // 0x1e4b2c: 0x0  nop
    ctx->pc = 0x1e4b2cu;
    // NOP
    // 0x1e4b30: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1e4b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e4b34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e4b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4b38: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4B38u;
    {
        const bool branch_taken_0x1e4b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4B38u;
        // 0x1e4b3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4b38) {
            ctx->pc = 0x1E4B58u;
            goto label_1e4b58;
        }
    }
    ctx->pc = 0x1E4B40u;
    // 0x1e4b40: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4B40u;
    {
        const bool branch_taken_0x1e4b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4b40) {
            ctx->pc = 0x1E4B58u;
            goto label_1e4b58;
        }
    }
    ctx->pc = 0x1E4B48u;
    // 0x1e4b48: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4B48u;
    {
        const bool branch_taken_0x1e4b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b48) {
            ctx->pc = 0x1E4B58u;
            goto label_1e4b58;
        }
    }
    ctx->pc = 0x1E4B50u;
    // 0x1e4b50: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E4B50u;
    {
        const bool branch_taken_0x1e4b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b50) {
            ctx->pc = 0x1E4B8Cu;
            goto label_1e4b8c;
        }
    }
    ctx->pc = 0x1E4B58u;
label_1e4b58:
    // 0x1e4b58: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4B58u;
    SET_GPR_U32(ctx, 31, 0x1E4B60u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4B58u, 0x1E4B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B60u;
label_1e4b60:
    // 0x1e4b60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1e4b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e4b64: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1e4b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e4b68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1e4b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e4b6c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e4b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e4b70: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1e4b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e4b74: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1e4b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1e4b78: 0x90636f19  lbu         $v1, 0x6F19($v1)
    ctx->pc = 0x1e4b78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28441)));
    // 0x1e4b7c: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E4B7Cu;
    {
        const bool branch_taken_0x1e4b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b7c) {
            ctx->pc = 0x1E4BC0u;
            goto label_1e4bc0;
        }
    }
    ctx->pc = 0x1E4B84u;
    // 0x1e4b84: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E4B84u;
    {
        const bool branch_taken_0x1e4b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4B84u;
        // 0x1e4b88: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4b84) {
            ctx->pc = 0x1E4BC0u;
            goto label_1e4bc0;
        }
    }
    ctx->pc = 0x1E4B8Cu;
label_1e4b8c:
    // 0x1e4b8c: 0x0  nop
    ctx->pc = 0x1e4b8cu;
    // NOP
    // 0x1e4b90: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E4B90u;
    SET_GPR_U32(ctx, 31, 0x1E4B98u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E4B90u, 0x1E4B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B98u;
label_1e4b98:
    // 0x1e4b98: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1e4b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1e4b9c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1e4b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e4ba0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1e4ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e4ba4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e4ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e4ba8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1e4ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e4bac: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1e4bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1e4bb0: 0x90636f19  lbu         $v1, 0x6F19($v1)
    ctx->pc = 0x1e4bb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28441)));
    // 0x1e4bb4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4BB4u;
    {
        const bool branch_taken_0x1e4bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4bb4) {
            ctx->pc = 0x1E4BC0u;
            goto label_1e4bc0;
        }
    }
    ctx->pc = 0x1E4BBCu;
    // 0x1e4bbc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e4bbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4bc0:
    // 0x1e4bc0: 0x1260ffc7  beqz        $s3, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1E4BC0u;
    {
        const bool branch_taken_0x1e4bc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4bc0) {
            ctx->pc = 0x1E4AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4ae0;
        }
    }
    ctx->pc = 0x1E4BC8u;
    // 0x1e4bc8: 0x1240ff7e  beqz        $s2, . + 4 + (-0x82 << 2)
    ctx->pc = 0x1E4BC8u;
    {
        const bool branch_taken_0x1e4bc8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4bc8) {
            ctx->pc = 0x1E49C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e49c4;
        }
    }
    ctx->pc = 0x1E4BD0u;
    // 0x1e4bd0: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1e4bd0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1e4bd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e4bd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1e4bd8:
    // 0x1e4bd8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e4bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e4bdc: 0x8c231ee0  lw          $v1, 0x1EE0($at)
    ctx->pc = 0x1e4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C1EE0u));
    // 0x1e4be0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1e4be0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e4be4: 0x1460ff77  bnez        $v1, . + 4 + (-0x89 << 2)
    ctx->pc = 0x1E4BE4u;
    {
        const bool branch_taken_0x1e4be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4BE4u;
        // 0x1e4be8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4be4) {
            ctx->pc = 0x1E49C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e49c4;
        }
    }
    ctx->pc = 0x1E4BECu;
    // 0x1e4bec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e4becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e4bf0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e4bf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e4bf4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e4bf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e4bf8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e4bf8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e4bfc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e4bfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e4c00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e4c00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e4c04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e4c04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e4c08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e4c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4c0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e4c0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4c10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4c14: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C14u;
        // 0x1e4c18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4C1Cu;
    // 0x1e4c1c: 0x0  nop
    ctx->pc = 0x1e4c1cu;
    // NOP
    ctx->pc = 0x1e4c20u;
}
