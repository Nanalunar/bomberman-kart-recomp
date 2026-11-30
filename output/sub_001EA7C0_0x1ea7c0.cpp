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

// Function: sub_001EA7C0
// Address: 0x1ea7c0 - 0x1eb060
void sub_001EA7C0_0x1ea7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA7C0_0x1ea7c0");
#endif

    switch (ctx->pc) {
        case 0x1ea858u: goto label_1ea858;
        case 0x1ea8c8u: goto label_1ea8c8;
        case 0x1ea8fcu: goto label_1ea8fc;
        case 0x1ea96cu: goto label_1ea96c;
        case 0x1ea9a4u: goto label_1ea9a4;
        case 0x1ea9bcu: goto label_1ea9bc;
        case 0x1ea9ccu: goto label_1ea9cc;
        case 0x1eaa10u: goto label_1eaa10;
        case 0x1eaa30u: goto label_1eaa30;
        case 0x1eaa50u: goto label_1eaa50;
        case 0x1eaa70u: goto label_1eaa70;
        case 0x1eaa90u: goto label_1eaa90;
        case 0x1eaab0u: goto label_1eaab0;
        case 0x1eab10u: goto label_1eab10;
        case 0x1eab30u: goto label_1eab30;
        case 0x1eab50u: goto label_1eab50;
        case 0x1eab70u: goto label_1eab70;
        case 0x1eab90u: goto label_1eab90;
        case 0x1eabb0u: goto label_1eabb0;
        case 0x1eac14u: goto label_1eac14;
        case 0x1eac48u: goto label_1eac48;
        case 0x1eac64u: goto label_1eac64;
        case 0x1eac88u: goto label_1eac88;
        case 0x1eacb0u: goto label_1eacb0;
        case 0x1eacdcu: goto label_1eacdc;
        case 0x1eacf8u: goto label_1eacf8;
        case 0x1ead04u: goto label_1ead04;
        case 0x1ead10u: goto label_1ead10;
        case 0x1ead18u: goto label_1ead18;
        case 0x1ead40u: goto label_1ead40;
        case 0x1ead5cu: goto label_1ead5c;
        case 0x1ead90u: goto label_1ead90;
        case 0x1eadb8u: goto label_1eadb8;
        case 0x1eadc0u: goto label_1eadc0;
        case 0x1eaddcu: goto label_1eaddc;
        case 0x1eadf0u: goto label_1eadf0;
        case 0x1eae0cu: goto label_1eae0c;
        case 0x1eae20u: goto label_1eae20;
        case 0x1eae3cu: goto label_1eae3c;
        case 0x1eae50u: goto label_1eae50;
        case 0x1eae6cu: goto label_1eae6c;
        case 0x1eae94u: goto label_1eae94;
        case 0x1eaea8u: goto label_1eaea8;
        case 0x1eaec4u: goto label_1eaec4;
        case 0x1eaed8u: goto label_1eaed8;
        case 0x1eaef4u: goto label_1eaef4;
        case 0x1eaf08u: goto label_1eaf08;
        case 0x1eaf24u: goto label_1eaf24;
        case 0x1eaf40u: goto label_1eaf40;
        case 0x1eaf54u: goto label_1eaf54;
        case 0x1eaf64u: goto label_1eaf64;
        case 0x1eaf78u: goto label_1eaf78;
        case 0x1eaf80u: goto label_1eaf80;
        case 0x1eafa4u: goto label_1eafa4;
        case 0x1eafbcu: goto label_1eafbc;
        case 0x1eafccu: goto label_1eafcc;
        case 0x1eafd4u: goto label_1eafd4;
        case 0x1eaff4u: goto label_1eaff4;
        case 0x1eb014u: goto label_1eb014;
        case 0x1eb040u: goto label_1eb040;
        default: break;
    }

    ctx->pc = 0x1ea7c0u;

    // 0x1ea7c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1ea7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1ea7c4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1ea7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1ea7c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ea7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ea7cc: 0x27ab00e0  addiu       $t3, $sp, 0xE0
    ctx->pc = 0x1ea7ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ea7d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ea7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ea7d4: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x1ea7d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1ea7d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ea7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ea7dc: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x1ea7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ea7e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ea7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ea7e4: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x1ea7e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1ea7e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea7ec: 0x24632200  addiu       $v1, $v1, 0x2200
    ctx->pc = 0x1ea7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8704));
    // 0x1ea7f0: 0xc7808530  lwc1        $f0, -0x7AD0($gp)
    ctx->pc = 0x1ea7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea7f4: 0x93878534  lbu         $a3, -0x7ACC($gp)
    ctx->pc = 0x1ea7f4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935860)));
    // 0x1ea7f8: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1ea7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ea7fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ea7fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea800: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ea800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea804: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x1ea804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1ea808: 0xa1670004  sb          $a3, 0x4($t3)
    ctx->pc = 0x1ea808u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ea80c: 0xc7808538  lwc1        $f0, -0x7AC8($gp)
    ctx->pc = 0x1ea80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea810: 0x9387853c  lbu         $a3, -0x7AC4($gp)
    ctx->pc = 0x1ea810u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935868)));
    // 0x1ea814: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1ea814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1ea818: 0xa1470004  sb          $a3, 0x4($t2)
    ctx->pc = 0x1ea818u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ea81c: 0xc7808540  lwc1        $f0, -0x7AC0($gp)
    ctx->pc = 0x1ea81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea820: 0x93878544  lbu         $a3, -0x7ABC($gp)
    ctx->pc = 0x1ea820u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935876)));
    // 0x1ea824: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1ea824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1ea828: 0xa1270004  sb          $a3, 0x4($t1)
    ctx->pc = 0x1ea828u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ea82c: 0xc7808548  lwc1        $f0, -0x7AB8($gp)
    ctx->pc = 0x1ea82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea830: 0x9387854c  lbu         $a3, -0x7AB4($gp)
    ctx->pc = 0x1ea830u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935884)));
    // 0x1ea834: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x1ea834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1ea838: 0xa1070004  sb          $a3, 0x4($t0)
    ctx->pc = 0x1ea838u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ea83c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1ea83cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2C2200u));
    // 0x1ea840: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x1ea840u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x1ea844: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x1ea844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x1ea848: 0xafaa0054  sw          $t2, 0x54($sp)
    ctx->pc = 0x1ea848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 10));
    // 0x1ea84c: 0xafa90058  sw          $t1, 0x58($sp)
    ctx->pc = 0x1ea84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 9));
    // 0x1ea850: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EA850u;
    {
        const bool branch_taken_0x1ea850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA850u;
        // 0x1ea854: 0xafa8005c  sw          $t0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea850) {
            ctx->pc = 0x1EA87Cu;
            goto label_1ea87c;
        }
    }
    ctx->pc = 0x1EA858u;
label_1ea858:
    // 0x1ea858: 0x2623021  addu        $a2, $s3, $v0
    ctx->pc = 0x1ea858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1ea85c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1ea85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1ea860: 0x90c700b0  lbu         $a3, 0xB0($a2)
    ctx->pc = 0x1ea860u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 176)));
    // 0x1ea864: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x1ea864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1ea868: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1ea868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ea86c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1ea86cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ea870: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ea870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ea874: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1ea874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1ea878: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x1ea878u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_1ea87c:
    // 0x1ea87c: 0x0  nop
    ctx->pc = 0x1ea87cu;
    // NOP
    // 0x1ea880: 0x826601b4  lb          $a2, 0x1B4($s3)
    ctx->pc = 0x1ea880u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x1ea884: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x1ea884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ea888: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x1ea888u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ea88c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1EA88Cu;
    {
        const bool branch_taken_0x1ea88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA88Cu;
        // 0x1ea890: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea88c) {
            ctx->pc = 0x1EA858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea858;
        }
    }
    ctx->pc = 0x1EA894u;
    // 0x1ea894: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ea894u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ea898: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ea898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ea89c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EA89Cu;
    {
        const bool branch_taken_0x1ea89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea89c) {
            ctx->pc = 0x1EA8C8u;
            goto label_1ea8c8;
        }
    }
    ctx->pc = 0x1EA8A4u;
    // 0x1ea8a4: 0x97829098  lhu         $v0, -0x6F68($gp)
    ctx->pc = 0x1ea8a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1ea8a8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ea8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ea8ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA8ACu;
    {
        const bool branch_taken_0x1ea8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea8ac) {
            ctx->pc = 0x1EA8C8u;
            goto label_1ea8c8;
        }
    }
    ctx->pc = 0x1EA8B4u;
    // 0x1ea8b4: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1ea8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1ea8b8: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1ea8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1ea8bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ea8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ea8c0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1EA8C0u;
    SET_GPR_U32(ctx, 31, 0x1EA8C8u);
    ctx->pc = 0x1EA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA8C0u;
    // 0x1ea8c4: 0xae62009c  sw          $v0, 0x9C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1EA8C0u, 0x1EA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA8C8u;
label_1ea8c8:
    // 0x1ea8c8: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ea8c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ea8cc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ea8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ea8d0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EA8D0u;
    {
        const bool branch_taken_0x1ea8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea8d0) {
            ctx->pc = 0x1EA8FCu;
            goto label_1ea8fc;
        }
    }
    ctx->pc = 0x1EA8D8u;
    // 0x1ea8d8: 0x97829098  lhu         $v0, -0x6F68($gp)
    ctx->pc = 0x1ea8d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1ea8dc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ea8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ea8e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA8E0u;
    {
        const bool branch_taken_0x1ea8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea8e0) {
            ctx->pc = 0x1EA8FCu;
            goto label_1ea8fc;
        }
    }
    ctx->pc = 0x1EA8E8u;
    // 0x1ea8e8: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1ea8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1ea8ec: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1ea8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1ea8f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ea8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ea8f4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1EA8F4u;
    SET_GPR_U32(ctx, 31, 0x1EA8FCu);
    ctx->pc = 0x1EA8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA8F4u;
    // 0x1ea8f8: 0xae62009c  sw          $v0, 0x9C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1EA8F4u, 0x1EA8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA8FCu;
label_1ea8fc:
    // 0x1ea8fc: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1ea8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1ea900: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x1ea900u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1ea904: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA904u;
    {
        const bool branch_taken_0x1ea904 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea904) {
            ctx->pc = 0x1EA910u;
            goto label_1ea910;
        }
    }
    ctx->pc = 0x1EA90Cu;
    // 0x1ea90c: 0xae60009c  sw          $zero, 0x9C($s3)
    ctx->pc = 0x1ea90cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 0));
label_1ea910:
    // 0x1ea910: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1ea910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1ea914: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA914u;
    {
        const bool branch_taken_0x1ea914 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1EA918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA914u;
        // 0x1ea918: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea914) {
            ctx->pc = 0x1EA920u;
            goto label_1ea920;
        }
    }
    ctx->pc = 0x1EA91Cu;
    // 0x1ea91c: 0xae62009c  sw          $v0, 0x9C($s3)
    ctx->pc = 0x1ea91cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 2));
label_1ea920:
    // 0x1ea920: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ea920u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ea924: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1ea924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1ea928: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1EA928u;
    {
        const bool branch_taken_0x1ea928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea928) {
            ctx->pc = 0x1EA9D0u;
            goto label_1ea9d0;
        }
    }
    ctx->pc = 0x1EA930u;
    // 0x1ea930: 0x97869098  lhu         $a2, -0x6F68($gp)
    ctx->pc = 0x1ea930u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1ea934: 0x30c20008  andi        $v0, $a2, 0x8
    ctx->pc = 0x1ea934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
    // 0x1ea938: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1EA938u;
    {
        const bool branch_taken_0x1ea938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea938) {
            ctx->pc = 0x1EA9D0u;
            goto label_1ea9d0;
        }
    }
    ctx->pc = 0x1EA940u;
    // 0x1ea940: 0x8e63009c  lw          $v1, 0x9C($s3)
    ctx->pc = 0x1ea940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1ea944: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ea944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ea948: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1EA948u;
    {
        const bool branch_taken_0x1ea948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA948u;
        // 0x1ea94c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea948) {
            ctx->pc = 0x1EA9CCu;
            goto label_1ea9cc;
        }
    }
    ctx->pc = 0x1EA950u;
    // 0x1ea950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ea950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea954: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EA954u;
    {
        const bool branch_taken_0x1ea954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA954u;
        // 0x1ea958: 0x30c20002  andi        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea954) {
            ctx->pc = 0x1EA9A4u;
            goto label_1ea9a4;
        }
    }
    ctx->pc = 0x1EA95Cu;
    // 0x1ea95c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA95Cu;
    {
        const bool branch_taken_0x1ea95c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea95c) {
            ctx->pc = 0x1EA96Cu;
            goto label_1ea96c;
        }
    }
    ctx->pc = 0x1EA964u;
    // 0x1ea964: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1EA964u;
    {
        const bool branch_taken_0x1ea964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA964u;
        // 0x1ea968: 0x97839098  lhu         $v1, -0x6F68($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea964) {
            ctx->pc = 0x1EA9D4u;
            goto label_1ea9d4;
        }
    }
    ctx->pc = 0x1EA96Cu;
label_1ea96c:
    // 0x1ea96c: 0x826201b4  lb          $v0, 0x1B4($s3)
    ctx->pc = 0x1ea96cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x1ea970: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1ea970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ea974: 0x806200b0  lb          $v0, 0xB0($v1)
    ctx->pc = 0x1ea974u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 176)));
    // 0x1ea978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ea978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ea97c: 0xa06200b0  sb          $v0, 0xB0($v1)
    ctx->pc = 0x1ea97cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 176), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ea980: 0x826201b4  lb          $v0, 0x1B4($s3)
    ctx->pc = 0x1ea980u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x1ea984: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1ea984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ea988: 0x244300b0  addiu       $v1, $v0, 0xB0
    ctx->pc = 0x1ea988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1ea98c: 0x804200b0  lb          $v0, 0xB0($v0)
    ctx->pc = 0x1ea98cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x1ea990: 0x2841001a  slti        $at, $v0, 0x1A
    ctx->pc = 0x1ea990u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x1ea994: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1EA994u;
    {
        const bool branch_taken_0x1ea994 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea994) {
            ctx->pc = 0x1EA9D0u;
            goto label_1ea9d0;
        }
    }
    ctx->pc = 0x1EA99Cu;
    // 0x1ea99c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1EA99Cu;
    {
        const bool branch_taken_0x1ea99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA99Cu;
        // 0x1ea9a0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea99c) {
            ctx->pc = 0x1EA9D0u;
            goto label_1ea9d0;
        }
    }
    ctx->pc = 0x1EA9A4u;
label_1ea9a4:
    // 0x1ea9a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA9A4u;
    {
        const bool branch_taken_0x1ea9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea9a4) {
            ctx->pc = 0x1EA9BCu;
            goto label_1ea9bc;
        }
    }
    ctx->pc = 0x1EA9ACu;
    // 0x1ea9ac: 0x8e6201b8  lw          $v0, 0x1B8($s3)
    ctx->pc = 0x1ea9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 440)));
    // 0x1ea9b0: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x1ea9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x1ea9b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA9B4u;
    {
        const bool branch_taken_0x1ea9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA9B4u;
        // 0x1ea9b8: 0xae6201b8  sw          $v0, 0x1B8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea9b4) {
            ctx->pc = 0x1EA9D0u;
            goto label_1ea9d0;
        }
    }
    ctx->pc = 0x1EA9BCu;
label_1ea9bc:
    // 0x1ea9bc: 0x8e6201b8  lw          $v0, 0x1B8($s3)
    ctx->pc = 0x1ea9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 440)));
    // 0x1ea9c0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1ea9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1ea9c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA9C4u;
    {
        const bool branch_taken_0x1ea9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA9C4u;
        // 0x1ea9c8: 0xae6201b8  sw          $v0, 0x1B8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea9c4) {
            ctx->pc = 0x1EA9D0u;
            goto label_1ea9d0;
        }
    }
    ctx->pc = 0x1EA9CCu;
label_1ea9cc:
    // 0x1ea9cc: 0xae6201e0  sw          $v0, 0x1E0($s3)
    ctx->pc = 0x1ea9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 480), GPR_U32(ctx, 2));
label_1ea9d0:
    // 0x1ea9d0: 0x97839098  lhu         $v1, -0x6F68($gp)
    ctx->pc = 0x1ea9d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
label_1ea9d4:
    // 0x1ea9d4: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x1ea9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1ea9d8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1EA9D8u;
    {
        const bool branch_taken_0x1ea9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA9D8u;
        // 0x1ea9dc: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea9d8) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EA9E0u;
    // 0x1ea9e0: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1EA9E0u;
    {
        const bool branch_taken_0x1ea9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea9e0) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EA9E8u;
    // 0x1ea9e8: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1ea9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1ea9ec: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x1ea9ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1ea9f0: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1EA9F0u;
    {
        const bool branch_taken_0x1ea9f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA9F0u;
        // 0x1ea9f4: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea9f0) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EA9F8u;
    // 0x1ea9f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ea9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ea9fc: 0x24635500  addiu       $v1, $v1, 0x5500
    ctx->pc = 0x1ea9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21760));
    // 0x1eaa00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eaa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eaa04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1eaa04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eaa08: 0x400008  jr          $v0
    ctx->pc = 0x1EAA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EAA10u: goto label_1eaa10;
            case 0x1EAA30u: goto label_1eaa30;
            case 0x1EAA50u: goto label_1eaa50;
            case 0x1EAA70u: goto label_1eaa70;
            case 0x1EAA90u: goto label_1eaa90;
            case 0x1EAAB0u: goto label_1eaab0;
            case 0x1EAACCu: goto label_1eaacc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAA08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EAA10u;
label_1eaa10:
    // 0x1eaa10: 0xc66101c0  lwc1        $f1, 0x1C0($s3)
    ctx->pc = 0x1eaa10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eaa14: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eaa14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eaa18: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eaa18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eaa1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eaa1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eaa20: 0x0  nop
    ctx->pc = 0x1eaa20u;
    // NOP
    // 0x1eaa24: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1eaa24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1eaa28: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1EAA28u;
    {
        const bool branch_taken_0x1eaa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA28u;
        // 0x1eaa2c: 0xe66001c0  swc1        $f0, 0x1C0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 448), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa28) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EAA30u;
label_1eaa30:
    // 0x1eaa30: 0xc66101c4  lwc1        $f1, 0x1C4($s3)
    ctx->pc = 0x1eaa30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eaa34: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eaa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eaa38: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eaa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eaa3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eaa3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eaa40: 0x0  nop
    ctx->pc = 0x1eaa40u;
    // NOP
    // 0x1eaa44: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1eaa44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1eaa48: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1EAA48u;
    {
        const bool branch_taken_0x1eaa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA48u;
        // 0x1eaa4c: 0xe66001c4  swc1        $f0, 0x1C4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 452), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa48) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EAA50u;
label_1eaa50:
    // 0x1eaa50: 0xc66101c8  lwc1        $f1, 0x1C8($s3)
    ctx->pc = 0x1eaa50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eaa54: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eaa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eaa58: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eaa58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eaa5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eaa5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eaa60: 0x0  nop
    ctx->pc = 0x1eaa60u;
    // NOP
    // 0x1eaa64: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1eaa64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1eaa68: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1EAA68u;
    {
        const bool branch_taken_0x1eaa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA68u;
        // 0x1eaa6c: 0xe66001c8  swc1        $f0, 0x1C8($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa68) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EAA70u;
label_1eaa70:
    // 0x1eaa70: 0xc66101d0  lwc1        $f1, 0x1D0($s3)
    ctx->pc = 0x1eaa70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eaa74: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eaa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eaa78: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eaa78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eaa7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eaa7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eaa80: 0x0  nop
    ctx->pc = 0x1eaa80u;
    // NOP
    // 0x1eaa84: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1eaa84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1eaa88: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1EAA88u;
    {
        const bool branch_taken_0x1eaa88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA88u;
        // 0x1eaa8c: 0xe66001d0  swc1        $f0, 0x1D0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 464), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa88) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EAA90u;
label_1eaa90:
    // 0x1eaa90: 0xc66101d4  lwc1        $f1, 0x1D4($s3)
    ctx->pc = 0x1eaa90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eaa94: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eaa94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eaa98: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eaa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eaa9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eaa9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eaaa0: 0x0  nop
    ctx->pc = 0x1eaaa0u;
    // NOP
    // 0x1eaaa4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1eaaa4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1eaaa8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EAAA8u;
    {
        const bool branch_taken_0x1eaaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAA8u;
        // 0x1eaaac: 0xe66001d4  swc1        $f0, 0x1D4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 468), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaaa8) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EAAB0u;
label_1eaab0:
    // 0x1eaab0: 0xc66101d8  lwc1        $f1, 0x1D8($s3)
    ctx->pc = 0x1eaab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eaab4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eaab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eaab8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eaab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eaabc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eaabcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eaac0: 0x0  nop
    ctx->pc = 0x1eaac0u;
    // NOP
    // 0x1eaac4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1eaac4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1eaac8: 0xe66001d8  swc1        $f0, 0x1D8($s3)
    ctx->pc = 0x1eaac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 472), bits); }
label_1eaacc:
    // 0x1eaacc: 0x97839098  lhu         $v1, -0x6F68($gp)
    ctx->pc = 0x1eaaccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1eaad0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1eaad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1eaad4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1eaad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1eaad8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1EAAD8u;
    {
        const bool branch_taken_0x1eaad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAD8u;
        // 0x1eaadc: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaad8) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EAAE0u;
    // 0x1eaae0: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1EAAE0u;
    {
        const bool branch_taken_0x1eaae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaae0) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EAAE8u;
    // 0x1eaae8: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1eaae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1eaaec: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x1eaaecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1eaaf0: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1EAAF0u;
    {
        const bool branch_taken_0x1eaaf0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAF0u;
        // 0x1eaaf4: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaaf0) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EAAF8u;
    // 0x1eaaf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1eaaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eaafc: 0x246354d0  addiu       $v1, $v1, 0x54D0
    ctx->pc = 0x1eaafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21712));
    // 0x1eab00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eab00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eab04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1eab04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eab08: 0x400008  jr          $v0
    ctx->pc = 0x1EAB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EAB10u: goto label_1eab10;
            case 0x1EAB30u: goto label_1eab30;
            case 0x1EAB50u: goto label_1eab50;
            case 0x1EAB70u: goto label_1eab70;
            case 0x1EAB90u: goto label_1eab90;
            case 0x1EABB0u: goto label_1eabb0;
            case 0x1EABCCu: goto label_1eabcc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAB08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EAB10u;
label_1eab10:
    // 0x1eab10: 0xc66101c0  lwc1        $f1, 0x1C0($s3)
    ctx->pc = 0x1eab10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eab14: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eab14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eab18: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eab18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eab1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eab1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eab20: 0x0  nop
    ctx->pc = 0x1eab20u;
    // NOP
    // 0x1eab24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1eab24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eab28: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1EAB28u;
    {
        const bool branch_taken_0x1eab28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAB28u;
        // 0x1eab2c: 0xe66001c0  swc1        $f0, 0x1C0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 448), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eab28) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EAB30u;
label_1eab30:
    // 0x1eab30: 0xc66101c4  lwc1        $f1, 0x1C4($s3)
    ctx->pc = 0x1eab30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eab34: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eab34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eab38: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eab38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eab3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eab3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eab40: 0x0  nop
    ctx->pc = 0x1eab40u;
    // NOP
    // 0x1eab44: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1eab44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eab48: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1EAB48u;
    {
        const bool branch_taken_0x1eab48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAB48u;
        // 0x1eab4c: 0xe66001c4  swc1        $f0, 0x1C4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 452), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eab48) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EAB50u;
label_1eab50:
    // 0x1eab50: 0xc66101c8  lwc1        $f1, 0x1C8($s3)
    ctx->pc = 0x1eab50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eab54: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eab54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eab58: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eab58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eab5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eab5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eab60: 0x0  nop
    ctx->pc = 0x1eab60u;
    // NOP
    // 0x1eab64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1eab64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eab68: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1EAB68u;
    {
        const bool branch_taken_0x1eab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAB68u;
        // 0x1eab6c: 0xe66001c8  swc1        $f0, 0x1C8($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eab68) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EAB70u;
label_1eab70:
    // 0x1eab70: 0xc66101d0  lwc1        $f1, 0x1D0($s3)
    ctx->pc = 0x1eab70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eab74: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eab74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eab78: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eab7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eab7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eab80: 0x0  nop
    ctx->pc = 0x1eab80u;
    // NOP
    // 0x1eab84: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1eab84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eab88: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1EAB88u;
    {
        const bool branch_taken_0x1eab88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAB88u;
        // 0x1eab8c: 0xe66001d0  swc1        $f0, 0x1D0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 464), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eab88) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EAB90u;
label_1eab90:
    // 0x1eab90: 0xc66101d4  lwc1        $f1, 0x1D4($s3)
    ctx->pc = 0x1eab90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eab94: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eab94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eab98: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eab98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eab9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eab9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eaba0: 0x0  nop
    ctx->pc = 0x1eaba0u;
    // NOP
    // 0x1eaba4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1eaba4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eaba8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EABA8u;
    {
        const bool branch_taken_0x1eaba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABA8u;
        // 0x1eabac: 0xe66001d4  swc1        $f0, 0x1D4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 468), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaba8) {
            ctx->pc = 0x1EABCCu;
            goto label_1eabcc;
        }
    }
    ctx->pc = 0x1EABB0u;
label_1eabb0:
    // 0x1eabb0: 0xc66101d8  lwc1        $f1, 0x1D8($s3)
    ctx->pc = 0x1eabb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eabb4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eabb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eabb8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eabb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eabbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eabbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eabc0: 0x0  nop
    ctx->pc = 0x1eabc0u;
    // NOP
    // 0x1eabc4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1eabc4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eabc8: 0xe66001d8  swc1        $f0, 0x1D8($s3)
    ctx->pc = 0x1eabc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 472), bits); }
label_1eabcc:
    // 0x1eabcc: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1eabccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1eabd0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1eabd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1eabd4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1EABD4u;
    {
        const bool branch_taken_0x1eabd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eabd4) {
            ctx->pc = 0x1EAC8Cu;
            goto label_1eac8c;
        }
    }
    ctx->pc = 0x1EABDCu;
    // 0x1eabdc: 0x97869098  lhu         $a2, -0x6F68($gp)
    ctx->pc = 0x1eabdcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1eabe0: 0x30c20008  andi        $v0, $a2, 0x8
    ctx->pc = 0x1eabe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
    // 0x1eabe4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1EABE4u;
    {
        const bool branch_taken_0x1eabe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eabe4) {
            ctx->pc = 0x1EAC8Cu;
            goto label_1eac8c;
        }
    }
    ctx->pc = 0x1EABECu;
    // 0x1eabec: 0x8e63009c  lw          $v1, 0x9C($s3)
    ctx->pc = 0x1eabecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1eabf0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1eabf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eabf4: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1EABF4u;
    {
        const bool branch_taken_0x1eabf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABF4u;
        // 0x1eabf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eabf4) {
            ctx->pc = 0x1EAC88u;
            goto label_1eac88;
        }
    }
    ctx->pc = 0x1EABFCu;
    // 0x1eabfc: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EABFCu;
    {
        const bool branch_taken_0x1eabfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eabfc) {
            ctx->pc = 0x1EAC48u;
            goto label_1eac48;
        }
    }
    ctx->pc = 0x1EAC04u;
    // 0x1eac04: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAC04u;
    {
        const bool branch_taken_0x1eac04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eac04) {
            ctx->pc = 0x1EAC14u;
            goto label_1eac14;
        }
    }
    ctx->pc = 0x1EAC0Cu;
    // 0x1eac0c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1EAC0Cu;
    {
        const bool branch_taken_0x1eac0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC0Cu;
        // 0x1eac10: 0x97829090  lhu         $v0, -0x6F70($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eac0c) {
            ctx->pc = 0x1EAC90u;
            goto label_1eac90;
        }
    }
    ctx->pc = 0x1EAC14u;
label_1eac14:
    // 0x1eac14: 0x826201b4  lb          $v0, 0x1B4($s3)
    ctx->pc = 0x1eac14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x1eac18: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1eac18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1eac1c: 0x806200b0  lb          $v0, 0xB0($v1)
    ctx->pc = 0x1eac1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 176)));
    // 0x1eac20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1eac20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1eac24: 0xa06200b0  sb          $v0, 0xB0($v1)
    ctx->pc = 0x1eac24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 176), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eac28: 0x826201b4  lb          $v0, 0x1B4($s3)
    ctx->pc = 0x1eac28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x1eac2c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1eac2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1eac30: 0x244300b0  addiu       $v1, $v0, 0xB0
    ctx->pc = 0x1eac30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1eac34: 0x804200b0  lb          $v0, 0xB0($v0)
    ctx->pc = 0x1eac34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x1eac38: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1EAC38u;
    {
        const bool branch_taken_0x1eac38 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1EAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC38u;
        // 0x1eac3c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eac38) {
            ctx->pc = 0x1EAC8Cu;
            goto label_1eac8c;
        }
    }
    ctx->pc = 0x1EAC40u;
    // 0x1eac40: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1EAC40u;
    {
        const bool branch_taken_0x1eac40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC40u;
        // 0x1eac44: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eac40) {
            ctx->pc = 0x1EAC8Cu;
            goto label_1eac8c;
        }
    }
    ctx->pc = 0x1EAC48u;
label_1eac48:
    // 0x1eac48: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x1eac48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x1eac4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EAC4Cu;
    {
        const bool branch_taken_0x1eac4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eac4c) {
            ctx->pc = 0x1EAC64u;
            goto label_1eac64;
        }
    }
    ctx->pc = 0x1EAC54u;
    // 0x1eac54: 0x8e6201b8  lw          $v0, 0x1B8($s3)
    ctx->pc = 0x1eac54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 440)));
    // 0x1eac58: 0x2442ffec  addiu       $v0, $v0, -0x14
    ctx->pc = 0x1eac58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
    // 0x1eac5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAC5Cu;
    {
        const bool branch_taken_0x1eac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC5Cu;
        // 0x1eac60: 0xae6201b8  sw          $v0, 0x1B8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eac5c) {
            ctx->pc = 0x1EAC70u;
            goto label_1eac70;
        }
    }
    ctx->pc = 0x1EAC64u;
label_1eac64:
    // 0x1eac64: 0x8e6201b8  lw          $v0, 0x1B8($s3)
    ctx->pc = 0x1eac64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 440)));
    // 0x1eac68: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1eac68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1eac6c: 0xae6201b8  sw          $v0, 0x1B8($s3)
    ctx->pc = 0x1eac6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 2));
label_1eac70:
    // 0x1eac70: 0x8e6201b8  lw          $v0, 0x1B8($s3)
    ctx->pc = 0x1eac70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 440)));
    // 0x1eac74: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1eac74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1eac78: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAC78u;
    {
        const bool branch_taken_0x1eac78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC78u;
        // 0x1eac7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eac78) {
            ctx->pc = 0x1EAC8Cu;
            goto label_1eac8c;
        }
    }
    ctx->pc = 0x1EAC80u;
    // 0x1eac80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EAC80u;
    {
        const bool branch_taken_0x1eac80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC80u;
        // 0x1eac84: 0xae6201b8  sw          $v0, 0x1B8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eac80) {
            ctx->pc = 0x1EAC8Cu;
            goto label_1eac8c;
        }
    }
    ctx->pc = 0x1EAC88u;
label_1eac88:
    // 0x1eac88: 0xae6001e0  sw          $zero, 0x1E0($s3)
    ctx->pc = 0x1eac88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 480), GPR_U32(ctx, 0));
label_1eac8c:
    // 0x1eac8c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1eac8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
label_1eac90:
    // 0x1eac90: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1eac90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1eac94: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EAC94u;
    {
        const bool branch_taken_0x1eac94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eac94) {
            ctx->pc = 0x1EAD1Cu;
            goto label_1ead1c;
        }
    }
    ctx->pc = 0x1EAC9Cu;
    // 0x1eac9c: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1eac9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1eaca0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EACA0u;
    {
        const bool branch_taken_0x1eaca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaca0) {
            ctx->pc = 0x1EACB0u;
            goto label_1eacb0;
        }
    }
    ctx->pc = 0x1EACA8u;
    // 0x1eaca8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1EACA8u;
    {
        const bool branch_taken_0x1eaca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACA8u;
        // 0x1eacac: 0x97829090  lhu         $v0, -0x6F70($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaca8) {
            ctx->pc = 0x1EAD20u;
            goto label_1ead20;
        }
    }
    ctx->pc = 0x1EACB0u;
label_1eacb0:
    // 0x1eacb0: 0x826301b4  lb          $v1, 0x1B4($s3)
    ctx->pc = 0x1eacb0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x1eacb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1eacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1eacb8: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EACB8u;
    {
        const bool branch_taken_0x1eacb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACB8u;
        // 0x1eacbc: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eacb8) {
            ctx->pc = 0x1EAD18u;
            goto label_1ead18;
        }
    }
    ctx->pc = 0x1EACC0u;
    // 0x1eacc0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1eacc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1eacc4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1eacc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1eacc8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1eacc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1eaccc: 0x266400b4  addiu       $a0, $s3, 0xB4
    ctx->pc = 0x1eacccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 180));
    // 0x1eacd0: 0x8c460050  lw          $a2, 0x50($v0)
    ctx->pc = 0x1eacd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1eacd4: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1EACD4u;
    SET_GPR_U32(ctx, 31, 0x1EACDCu);
    ctx->pc = 0x1EACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EACD4u;
    // 0x1eacd8: 0x24a55438  addiu       $a1, $a1, 0x5438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1EACD4u, 0x1EACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACDCu;
label_1eacdc:
    // 0x1eacdc: 0x8e6201e0  lw          $v0, 0x1E0($s3)
    ctx->pc = 0x1eacdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 480)));
    // 0x1eace0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EACE0u;
    {
        const bool branch_taken_0x1eace0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACE0u;
        // 0x1eace4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eace0) {
            ctx->pc = 0x1EACFCu;
            goto label_1eacfc;
        }
    }
    ctx->pc = 0x1EACE8u;
    // 0x1eace8: 0x8e6601b8  lw          $a2, 0x1B8($s3)
    ctx->pc = 0x1eace8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 440)));
    // 0x1eacec: 0x266401c0  addiu       $a0, $s3, 0x1C0
    ctx->pc = 0x1eacecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 448));
    // 0x1eacf0: 0xc07a748  jal         func_1E9D20
    ctx->pc = 0x1EACF0u;
    SET_GPR_U32(ctx, 31, 0x1EACF8u);
    ctx->pc = 0x1EACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EACF0u;
    // 0x1eacf4: 0x266501d0  addiu       $a1, $s3, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D20u, 0x1EACF0u, 0x1EACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EACF8u;
label_1eacf8:
    // 0x1eacf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eacf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eacfc:
    // 0x1eacfc: 0xc04fdd0  jal         func_13F740
    ctx->pc = 0x1EACFCu;
    SET_GPR_U32(ctx, 31, 0x1EAD04u);
    ctx->pc = 0x13F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F740u, 0x1EACFCu, 0x1EAD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD04u;
label_1ead04:
    // 0x1ead04: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ead04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ead08: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1EAD08u;
    SET_GPR_U32(ctx, 31, 0x1EAD10u);
    ctx->pc = 0x1EAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAD08u;
    // 0x1ead0c: 0x2484a700  addiu       $a0, $a0, -0x5900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1EAD08u, 0x1EAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD10u;
label_1ead10:
    // 0x1ead10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EAD10u;
    {
        const bool branch_taken_0x1ead10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead10) {
            ctx->pc = 0x1EAD1Cu;
            goto label_1ead1c;
        }
    }
    ctx->pc = 0x1EAD18u;
label_1ead18:
    // 0x1ead18: 0xa26201b4  sb          $v0, 0x1B4($s3)
    ctx->pc = 0x1ead18u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 436), (uint8_t)GPR_U32(ctx, 2));
label_1ead1c:
    // 0x1ead1c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ead1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
label_1ead20:
    // 0x1ead20: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1ead20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1ead24: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EAD24u;
    {
        const bool branch_taken_0x1ead24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD24u;
        // 0x1ead28: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead24) {
            ctx->pc = 0x1EAD58u;
            goto label_1ead58;
        }
    }
    ctx->pc = 0x1EAD2Cu;
    // 0x1ead2c: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1ead2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1ead30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAD30u;
    {
        const bool branch_taken_0x1ead30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead30) {
            ctx->pc = 0x1EAD40u;
            goto label_1ead40;
        }
    }
    ctx->pc = 0x1EAD38u;
    // 0x1ead38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAD38u;
    {
        const bool branch_taken_0x1ead38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead38) {
            ctx->pc = 0x1EAD54u;
            goto label_1ead54;
        }
    }
    ctx->pc = 0x1EAD40u;
label_1ead40:
    // 0x1ead40: 0x826201b4  lb          $v0, 0x1B4($s3)
    ctx->pc = 0x1ead40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x1ead44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAD44u;
    {
        const bool branch_taken_0x1ead44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead44) {
            ctx->pc = 0x1EAD54u;
            goto label_1ead54;
        }
    }
    ctx->pc = 0x1EAD4Cu;
    // 0x1ead4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ead4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ead50: 0xa26201b4  sb          $v0, 0x1B4($s3)
    ctx->pc = 0x1ead50u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 436), (uint8_t)GPR_U32(ctx, 2));
label_1ead54:
    // 0x1ead54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ead54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ead58:
    // 0x1ead58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ead58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ead5c:
    // 0x1ead5c: 0x8e62009c  lw          $v0, 0x9C($s3)
    ctx->pc = 0x1ead5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x1ead60: 0x10520002  beq         $v0, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EAD60u;
    {
        const bool branch_taken_0x1ead60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1EAD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD60u;
        // 0x1ead64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead60) {
            ctx->pc = 0x1EAD6Cu;
            goto label_1ead6c;
        }
    }
    ctx->pc = 0x1EAD68u;
    // 0x1ead68: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ead68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ead6c:
    // 0x1ead6c: 0x2e410009  sltiu       $at, $s2, 0x9
    ctx->pc = 0x1ead6cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1ead70: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x1EAD70u;
    {
        const bool branch_taken_0x1ead70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD70u;
        // 0x1ead74: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead70) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EAD78u;
    // 0x1ead78: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1ead78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1ead7c: 0x246354a0  addiu       $v1, $v1, 0x54A0
    ctx->pc = 0x1ead7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21664));
    // 0x1ead80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ead80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ead84: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ead84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ead88: 0x400008  jr          $v0
    ctx->pc = 0x1EAD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EAD90u: goto label_1ead90;
            case 0x1EADC0u: goto label_1eadc0;
            case 0x1EADE4u: goto label_1eade4;
            case 0x1EAE14u: goto label_1eae14;
            case 0x1EAE44u: goto label_1eae44;
            case 0x1EAE74u: goto label_1eae74;
            case 0x1EAE9Cu: goto label_1eae9c;
            case 0x1EAECCu: goto label_1eaecc;
            case 0x1EAEFCu: goto label_1eaefc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAD88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EAD90u;
label_1ead90:
    // 0x1ead90: 0x826201b4  lb          $v0, 0x1B4($s3)
    ctx->pc = 0x1ead90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x1ead94: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ead94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ead98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ead98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ead9c: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1ead9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eada0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eada0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eada4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1eada4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eada8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1eada8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1eadac: 0x8c480050  lw          $t0, 0x50($v0)
    ctx->pc = 0x1eadacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1eadb0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EADB0u;
    SET_GPR_U32(ctx, 31, 0x1EADB8u);
    ctx->pc = 0x1EADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EADB0u;
    // 0x1eadb4: 0x24e75440  addiu       $a3, $a3, 0x5440 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EADB0u, 0x1EADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EADB8u;
label_1eadb8:
    // 0x1eadb8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1EADB8u;
    {
        const bool branch_taken_0x1eadb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eadb8) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EADC0u;
label_1eadc0:
    // 0x1eadc0: 0x8e6801b8  lw          $t0, 0x1B8($s3)
    ctx->pc = 0x1eadc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 440)));
    // 0x1eadc4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1eadc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1eadc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eadc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eadcc: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1eadccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eadd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eadd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eadd4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EADD4u;
    SET_GPR_U32(ctx, 31, 0x1EADDCu);
    ctx->pc = 0x1EADD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EADD4u;
    // 0x1eadd8: 0x24e75450  addiu       $a3, $a3, 0x5450 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EADD4u, 0x1EADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EADDCu;
label_1eaddc:
    // 0x1eaddc: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1EADDCu;
    {
        const bool branch_taken_0x1eaddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaddc) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EADE4u;
label_1eade4:
    // 0x1eade4: 0x0  nop
    ctx->pc = 0x1eade4u;
    // NOP
    // 0x1eade8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1EADE8u;
    SET_GPR_U32(ctx, 31, 0x1EADF0u);
    ctx->pc = 0x1EADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EADE8u;
    // 0x1eadec: 0xc66c01c0  lwc1        $f12, 0x1C0($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1EADE8u, 0x1EADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EADF0u;
label_1eadf0:
    // 0x1eadf0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1eadf0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1eadf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eadf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eadf8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1eadf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eadfc: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1eadfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eae00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eae00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae04: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EAE04u;
    SET_GPR_U32(ctx, 31, 0x1EAE0Cu);
    ctx->pc = 0x1EAE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE04u;
    // 0x1eae08: 0x24e75460  addiu       $a3, $a3, 0x5460 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EAE04u, 0x1EAE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE0Cu;
label_1eae0c:
    // 0x1eae0c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1EAE0Cu;
    {
        const bool branch_taken_0x1eae0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae0c) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EAE14u;
label_1eae14:
    // 0x1eae14: 0x0  nop
    ctx->pc = 0x1eae14u;
    // NOP
    // 0x1eae18: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1EAE18u;
    SET_GPR_U32(ctx, 31, 0x1EAE20u);
    ctx->pc = 0x1EAE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE18u;
    // 0x1eae1c: 0xc66c01c4  lwc1        $f12, 0x1C4($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1EAE18u, 0x1EAE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE20u;
label_1eae20:
    // 0x1eae20: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1eae20u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1eae24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eae24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae28: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1eae28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae2c: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1eae2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eae30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eae30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae34: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EAE34u;
    SET_GPR_U32(ctx, 31, 0x1EAE3Cu);
    ctx->pc = 0x1EAE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE34u;
    // 0x1eae38: 0x24e75468  addiu       $a3, $a3, 0x5468 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EAE34u, 0x1EAE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE3Cu;
label_1eae3c:
    // 0x1eae3c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1EAE3Cu;
    {
        const bool branch_taken_0x1eae3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae3c) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EAE44u;
label_1eae44:
    // 0x1eae44: 0x0  nop
    ctx->pc = 0x1eae44u;
    // NOP
    // 0x1eae48: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1EAE48u;
    SET_GPR_U32(ctx, 31, 0x1EAE50u);
    ctx->pc = 0x1EAE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE48u;
    // 0x1eae4c: 0xc66c01c8  lwc1        $f12, 0x1C8($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1EAE48u, 0x1EAE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE50u;
label_1eae50:
    // 0x1eae50: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1eae50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1eae54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eae54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae58: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1eae58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae5c: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1eae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eae60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eae60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae64: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EAE64u;
    SET_GPR_U32(ctx, 31, 0x1EAE6Cu);
    ctx->pc = 0x1EAE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE64u;
    // 0x1eae68: 0x24e75470  addiu       $a3, $a3, 0x5470 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EAE64u, 0x1EAE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE6Cu;
label_1eae6c:
    // 0x1eae6c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1EAE6Cu;
    {
        const bool branch_taken_0x1eae6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae6c) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EAE74u;
label_1eae74:
    // 0x1eae74: 0x0  nop
    ctx->pc = 0x1eae74u;
    // NOP
    // 0x1eae78: 0x8e6801e0  lw          $t0, 0x1E0($s3)
    ctx->pc = 0x1eae78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 480)));
    // 0x1eae7c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1eae7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1eae80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eae80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae84: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1eae84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eae88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eae88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae8c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EAE8Cu;
    SET_GPR_U32(ctx, 31, 0x1EAE94u);
    ctx->pc = 0x1EAE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE8Cu;
    // 0x1eae90: 0x24e75478  addiu       $a3, $a3, 0x5478 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EAE8Cu, 0x1EAE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE94u;
label_1eae94:
    // 0x1eae94: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1EAE94u;
    {
        const bool branch_taken_0x1eae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae94) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EAE9Cu;
label_1eae9c:
    // 0x1eae9c: 0x0  nop
    ctx->pc = 0x1eae9cu;
    // NOP
    // 0x1eaea0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1EAEA0u;
    SET_GPR_U32(ctx, 31, 0x1EAEA8u);
    ctx->pc = 0x1EAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAEA0u;
    // 0x1eaea4: 0xc66c01d0  lwc1        $f12, 0x1D0($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1EAEA0u, 0x1EAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEA8u;
label_1eaea8:
    // 0x1eaea8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1eaea8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1eaeac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eaeacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaeb0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1eaeb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaeb4: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1eaeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eaeb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eaeb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaebc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EAEBCu;
    SET_GPR_U32(ctx, 31, 0x1EAEC4u);
    ctx->pc = 0x1EAEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAEBCu;
    // 0x1eaec0: 0x24e75488  addiu       $a3, $a3, 0x5488 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EAEBCu, 0x1EAEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEC4u;
label_1eaec4:
    // 0x1eaec4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1EAEC4u;
    {
        const bool branch_taken_0x1eaec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaec4) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EAECCu;
label_1eaecc:
    // 0x1eaecc: 0x0  nop
    ctx->pc = 0x1eaeccu;
    // NOP
    // 0x1eaed0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1EAED0u;
    SET_GPR_U32(ctx, 31, 0x1EAED8u);
    ctx->pc = 0x1EAED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAED0u;
    // 0x1eaed4: 0xc66c01d4  lwc1        $f12, 0x1D4($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1EAED0u, 0x1EAED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAED8u;
label_1eaed8:
    // 0x1eaed8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1eaed8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1eaedc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eaedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaee0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1eaee0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaee4: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1eaee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eaee8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eaee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaeec: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EAEECu;
    SET_GPR_U32(ctx, 31, 0x1EAEF4u);
    ctx->pc = 0x1EAEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAEECu;
    // 0x1eaef0: 0x24e75490  addiu       $a3, $a3, 0x5490 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EAEECu, 0x1EAEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEF4u;
label_1eaef4:
    // 0x1eaef4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EAEF4u;
    {
        const bool branch_taken_0x1eaef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaef4) {
            ctx->pc = 0x1EAF24u;
            goto label_1eaf24;
        }
    }
    ctx->pc = 0x1EAEFCu;
label_1eaefc:
    // 0x1eaefc: 0x0  nop
    ctx->pc = 0x1eaefcu;
    // NOP
    // 0x1eaf00: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1EAF00u;
    SET_GPR_U32(ctx, 31, 0x1EAF08u);
    ctx->pc = 0x1EAF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF00u;
    // 0x1eaf04: 0xc66c01d8  lwc1        $f12, 0x1D8($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1EAF00u, 0x1EAF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF08u;
label_1eaf08:
    // 0x1eaf08: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1eaf08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1eaf0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eaf0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf10: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1eaf10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf14: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1eaf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1eaf18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eaf18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf1c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EAF1Cu;
    SET_GPR_U32(ctx, 31, 0x1EAF24u);
    ctx->pc = 0x1EAF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF1Cu;
    // 0x1eaf20: 0x24e75498  addiu       $a3, $a3, 0x5498 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EAF1Cu, 0x1EAF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF24u;
label_1eaf24:
    // 0x1eaf24: 0x0  nop
    ctx->pc = 0x1eaf24u;
    // NOP
    // 0x1eaf28: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1eaf28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1eaf2c: 0x2a420009  slti        $v0, $s2, 0x9
    ctx->pc = 0x1eaf2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1eaf30: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1EAF30u;
    {
        const bool branch_taken_0x1eaf30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF30u;
        // 0x1eaf34: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaf30) {
            ctx->pc = 0x1EAD5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ead5c;
        }
    }
    ctx->pc = 0x1EAF38u;
    // 0x1eaf38: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1EAF38u;
    SET_GPR_U32(ctx, 31, 0x1EAF40u);
    ctx->pc = 0x1EAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF38u;
    // 0x1eaf3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1EAF38u, 0x1EAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF40u;
label_1eaf40:
    // 0x1eaf40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eaf40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf44: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1eaf44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1eaf48: 0x266501c0  addiu       $a1, $s3, 0x1C0
    ctx->pc = 0x1eaf48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 448));
    // 0x1eaf4c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1EAF4Cu;
    SET_GPR_U32(ctx, 31, 0x1EAF54u);
    ctx->pc = 0x1EAF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF4Cu;
    // 0x1eaf50: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1EAF4Cu, 0x1EAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF54u;
label_1eaf54:
    // 0x1eaf54: 0x266501d0  addiu       $a1, $s3, 0x1D0
    ctx->pc = 0x1eaf54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 464));
    // 0x1eaf58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1eaf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf5c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1EAF5Cu;
    SET_GPR_U32(ctx, 31, 0x1EAF64u);
    ctx->pc = 0x1EAF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF5Cu;
    // 0x1eaf60: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1EAF5Cu, 0x1EAF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF64u;
label_1eaf64:
    // 0x1eaf64: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1eaf64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1eaf68: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1eaf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1eaf6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eaf6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eaf70: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EAF70u;
    SET_GPR_U32(ctx, 31, 0x1EAF78u);
    ctx->pc = 0x1EAF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF70u;
    // 0x1eaf74: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EAF70u, 0x1EAF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF78u;
label_1eaf78:
    // 0x1eaf78: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1EAF78u;
    SET_GPR_U32(ctx, 31, 0x1EAF80u);
    ctx->pc = 0x1EAF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF78u;
    // 0x1eaf7c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1EAF78u, 0x1EAF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF80u;
label_1eaf80:
    // 0x1eaf80: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eaf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eaf84: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1eaf84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1eaf88: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eaf88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eaf8c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1eaf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1eaf90: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1eaf90u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1eaf94: 0x0  nop
    ctx->pc = 0x1eaf94u;
    // NOP
    // 0x1eaf98: 0x0  nop
    ctx->pc = 0x1eaf98u;
    // NOP
    // 0x1eaf9c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EAF9Cu;
    SET_GPR_U32(ctx, 31, 0x1EAFA4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EAF9Cu, 0x1EAFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFA4u;
label_1eafa4:
    // 0x1eafa4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1eafa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eafa8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eafa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eafac: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1eafacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eafb0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1eafb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1eafb4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EAFB4u;
    SET_GPR_U32(ctx, 31, 0x1EAFBCu);
    ctx->pc = 0x1EAFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAFB4u;
    // 0x1eafb8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EAFB4u, 0x1EAFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFBCu;
label_1eafbc:
    // 0x1eafbc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1eafbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1eafc0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1eafc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1eafc4: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1EAFC4u;
    SET_GPR_U32(ctx, 31, 0x1EAFCCu);
    ctx->pc = 0x1EAFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAFC4u;
    // 0x1eafc8: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1EAFC4u, 0x1EAFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFCCu;
label_1eafcc:
    // 0x1eafcc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1EAFCCu;
    SET_GPR_U32(ctx, 31, 0x1EAFD4u);
    ctx->pc = 0x1EAFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAFCCu;
    // 0x1eafd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1EAFCCu, 0x1EAFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFD4u;
label_1eafd4:
    // 0x1eafd4: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x1eafd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eafd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eafd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eafdc: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1eafdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eafe0: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1eafe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eafe4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1eafe4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1eafe8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1eafe8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1eafec: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1EAFECu;
    SET_GPR_U32(ctx, 31, 0x1EAFF4u);
    ctx->pc = 0x1EAFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAFECu;
    // 0x1eaff0: 0xe7a000d0  swc1        $f0, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1EAFECu, 0x1EAFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFF4u;
label_1eaff4:
    // 0x1eaff4: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1eaff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eaff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eaff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaffc: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x1eaffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb000: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1eb000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb004: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1eb004u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1eb008: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1eb008u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1eb00c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1EB00Cu;
    SET_GPR_U32(ctx, 31, 0x1EB014u);
    ctx->pc = 0x1EB010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB00Cu;
    // 0x1eb010: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1EB00Cu, 0x1EB014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB014u;
label_1eb014:
    // 0x1eb014: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x1eb014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eb018: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1eb018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eb01c: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x1eb01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb020: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1eb020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1eb024: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1eb024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb028: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eb028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eb02c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1eb02cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1eb030: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1eb030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1eb034: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1eb034u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1eb038: 0xc046950  jal         func_11A540
    ctx->pc = 0x1EB038u;
    SET_GPR_U32(ctx, 31, 0x1EB040u);
    ctx->pc = 0x1EB03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB038u;
    // 0x1eb03c: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1EB038u, 0x1EB040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB040u;
label_1eb040:
    // 0x1eb040: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1eb040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eb044: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eb044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb048: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb04c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb04cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb050: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb054: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB054u;
        // 0x1eb058: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB05Cu;
    // 0x1eb05c: 0x0  nop
    ctx->pc = 0x1eb05cu;
    // NOP
    ctx->pc = 0x1eb060u;
}
