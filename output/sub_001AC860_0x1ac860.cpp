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

// Function: sub_001AC860
// Address: 0x1ac860 - 0x1acc70
void sub_001AC860_0x1ac860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC860_0x1ac860");
#endif

    switch (ctx->pc) {
        case 0x1ac898u: goto label_1ac898;
        case 0x1ac8a4u: goto label_1ac8a4;
        case 0x1ac928u: goto label_1ac928;
        case 0x1ac94cu: goto label_1ac94c;
        case 0x1ac980u: goto label_1ac980;
        case 0x1ac9b4u: goto label_1ac9b4;
        case 0x1ac9fcu: goto label_1ac9fc;
        case 0x1aca0cu: goto label_1aca0c;
        case 0x1acad4u: goto label_1acad4;
        case 0x1acadcu: goto label_1acadc;
        case 0x1acae8u: goto label_1acae8;
        case 0x1acaf4u: goto label_1acaf4;
        case 0x1acb00u: goto label_1acb00;
        case 0x1acb0cu: goto label_1acb0c;
        case 0x1acb18u: goto label_1acb18;
        case 0x1acb24u: goto label_1acb24;
        case 0x1acb30u: goto label_1acb30;
        case 0x1acb48u: goto label_1acb48;
        case 0x1acb4cu: goto label_1acb4c;
        case 0x1acbacu: goto label_1acbac;
        case 0x1acbd4u: goto label_1acbd4;
        case 0x1acbfcu: goto label_1acbfc;
        case 0x1acc10u: goto label_1acc10;
        case 0x1acc2cu: goto label_1acc2c;
        default: break;
    }

    ctx->pc = 0x1ac860u;

    // 0x1ac860: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ac860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ac864: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1ac864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1ac868: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1ac868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1ac86c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ac86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ac870: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ac870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ac874: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ac874u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac878: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ac878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ac87c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ac87cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac880: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ac880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ac884: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ac884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ac888: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ac888u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ac88c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1ac88cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1ac890: 0xc06ca7c  jal         func_1B29F0
    ctx->pc = 0x1AC890u;
    SET_GPR_U32(ctx, 31, 0x1AC898u);
    ctx->pc = 0x1AC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC890u;
    // 0x1ac894: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29F0u, 0x1AC890u, 0x1AC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC898u;
label_1ac898:
    // 0x1ac898: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ac898u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1ac89c: 0xc046764  jal         func_119D90
    ctx->pc = 0x1AC89Cu;
    SET_GPR_U32(ctx, 31, 0x1AC8A4u);
    ctx->pc = 0x1AC8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC89Cu;
    // 0x1ac8a0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D90u, 0x1AC89Cu, 0x1AC8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC8A4u;
label_1ac8a4:
    // 0x1ac8a4: 0x2243a  dsrl        $a0, $v0, 16
    ctx->pc = 0x1ac8a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 16);
    // 0x1ac8a8: 0x21a3a  dsrl        $v1, $v0, 8
    ctx->pc = 0x1ac8a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 8);
    // 0x1ac8ac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ac8acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ac8b0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1ac8b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ac8b4: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ac8b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ac8b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ac8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ac8bc: 0x4903c  dsll32      $s2, $a0, 0
    ctx->pc = 0x1ac8bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ac8c0: 0x3883c  dsll32      $s1, $v1, 0
    ctx->pc = 0x1ac8c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1ac8c4: 0x12903f  dsra32      $s2, $s2, 0
    ctx->pc = 0x1ac8c4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1ac8c8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ac8c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ac8cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC8CCu;
    {
        const bool branch_taken_0x1ac8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8CCu;
        // 0x1ac8d0: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac8cc) {
            ctx->pc = 0x1AC8E0u;
            goto label_1ac8e0;
        }
    }
    ctx->pc = 0x1AC8D4u;
    // 0x1ac8d4: 0x8e62132c  lw          $v0, 0x132C($s3)
    ctx->pc = 0x1ac8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4908)));
    // 0x1ac8d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ac8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ac8dc: 0xae62132c  sw          $v0, 0x132C($s3)
    ctx->pc = 0x1ac8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4908), GPR_U32(ctx, 2));
label_1ac8e0:
    // 0x1ac8e0: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ac8e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ac8e4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ac8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ac8e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC8E8u;
    {
        const bool branch_taken_0x1ac8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac8e8) {
            ctx->pc = 0x1AC8FCu;
            goto label_1ac8fc;
        }
    }
    ctx->pc = 0x1AC8F0u;
    // 0x1ac8f0: 0x8e62132c  lw          $v0, 0x132C($s3)
    ctx->pc = 0x1ac8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4908)));
    // 0x1ac8f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ac8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ac8f8: 0xae62132c  sw          $v0, 0x132C($s3)
    ctx->pc = 0x1ac8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4908), GPR_U32(ctx, 2));
label_1ac8fc:
    // 0x1ac8fc: 0x8e62132c  lw          $v0, 0x132C($s3)
    ctx->pc = 0x1ac8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4908)));
    // 0x1ac900: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1ac900u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ac904: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC904u;
    {
        const bool branch_taken_0x1ac904 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac904) {
            ctx->pc = 0x1AC910u;
            goto label_1ac910;
        }
    }
    ctx->pc = 0x1AC90Cu;
    // 0x1ac90c: 0xae60132c  sw          $zero, 0x132C($s3)
    ctx->pc = 0x1ac90cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4908), GPR_U32(ctx, 0));
label_1ac910:
    // 0x1ac910: 0x8e62132c  lw          $v0, 0x132C($s3)
    ctx->pc = 0x1ac910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4908)));
    // 0x1ac914: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC914u;
    {
        const bool branch_taken_0x1ac914 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AC918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC914u;
        // 0x1ac918: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac914) {
            ctx->pc = 0x1AC920u;
            goto label_1ac920;
        }
    }
    ctx->pc = 0x1AC91Cu;
    // 0x1ac91c: 0xae62132c  sw          $v0, 0x132C($s3)
    ctx->pc = 0x1ac91cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4908), GPR_U32(ctx, 2));
label_1ac920:
    // 0x1ac920: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AC920u;
    SET_GPR_U32(ctx, 31, 0x1AC928u);
    ctx->pc = 0x1AC924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC920u;
    // 0x1ac924: 0x8e641304  lw          $a0, 0x1304($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AC920u, 0x1AC928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC928u;
label_1ac928:
    // 0x1ac928: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac92c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ac92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ac930: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac934: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ac934u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac938: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ac938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ac93c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1AC93Cu;
    {
        const bool branch_taken_0x1ac93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac93c) {
            ctx->pc = 0x1AC9E8u;
            goto label_1ac9e8;
        }
    }
    ctx->pc = 0x1AC944u;
    // 0x1ac944: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AC944u;
    SET_GPR_U32(ctx, 31, 0x1AC94Cu);
    ctx->pc = 0x1AC948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC944u;
    // 0x1ac948: 0x8e641304  lw          $a0, 0x1304($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AC944u, 0x1AC94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC94Cu;
label_1ac94c:
    // 0x1ac94c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac950: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ac950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ac954: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac958: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ac958u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac95c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1ac95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1ac960: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC960u;
    {
        const bool branch_taken_0x1ac960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac960) {
            ctx->pc = 0x1AC978u;
            goto label_1ac978;
        }
    }
    ctx->pc = 0x1AC968u;
    // 0x1ac968: 0x3c023951  lui         $v0, 0x3951
    ctx->pc = 0x1ac968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14673 << 16));
    // 0x1ac96c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ac96cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac970: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x1ac970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x1ac974: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1ac974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1ac978:
    // 0x1ac978: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AC978u;
    SET_GPR_U32(ctx, 31, 0x1AC980u);
    ctx->pc = 0x1AC97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC978u;
    // 0x1ac97c: 0x8e641304  lw          $a0, 0x1304($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AC978u, 0x1AC980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC980u;
label_1ac980:
    // 0x1ac980: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac984: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ac984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ac988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac98c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ac98cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac990: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1ac990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1ac994: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC994u;
    {
        const bool branch_taken_0x1ac994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac994) {
            ctx->pc = 0x1AC9ACu;
            goto label_1ac9ac;
        }
    }
    ctx->pc = 0x1AC99Cu;
    // 0x1ac99c: 0x3c02b951  lui         $v0, 0xB951
    ctx->pc = 0x1ac99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47441 << 16));
    // 0x1ac9a0: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x1ac9a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ac9a4: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x1ac9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x1ac9a8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1ac9a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1ac9ac:
    // 0x1ac9ac: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AC9ACu;
    SET_GPR_U32(ctx, 31, 0x1AC9B4u);
    ctx->pc = 0x1AC9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC9ACu;
    // 0x1ac9b0: 0x8e641304  lw          $a0, 0x1304($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AC9ACu, 0x1AC9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC9B4u;
label_1ac9b4:
    // 0x1ac9b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac9b8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ac9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ac9bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac9c0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ac9c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac9c4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1ac9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1ac9c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AC9C8u;
    {
        const bool branch_taken_0x1ac9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac9c8) {
            ctx->pc = 0x1AC9E8u;
            goto label_1ac9e8;
        }
    }
    ctx->pc = 0x1AC9D0u;
    // 0x1ac9d0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ac9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ac9d4: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x1ac9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1ac9d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ac9d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac9dc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1ac9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1ac9e0: 0x3a040  sll         $s4, $v1, 1
    ctx->pc = 0x1ac9e0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ac9e4: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x1ac9e4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_1ac9e8:
    // 0x1ac9e8: 0x8e63132c  lw          $v1, 0x132C($s3)
    ctx->pc = 0x1ac9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4908)));
    // 0x1ac9ec: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC9ECu;
    {
        const bool branch_taken_0x1ac9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9ECu;
        // 0x1ac9f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9ec) {
            ctx->pc = 0x1AC9FCu;
            goto label_1ac9fc;
        }
    }
    ctx->pc = 0x1AC9F4u;
    // 0x1ac9f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC9F4u;
    {
        const bool branch_taken_0x1ac9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9F4u;
        // 0x1ac9f8: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9f4) {
            ctx->pc = 0x1ACA1Cu;
            goto label_1aca1c;
        }
    }
    ctx->pc = 0x1AC9FCu;
label_1ac9fc:
    // 0x1ac9fc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC9FCu;
    {
        const bool branch_taken_0x1ac9fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac9fc) {
            ctx->pc = 0x1ACA0Cu;
            goto label_1aca0c;
        }
    }
    ctx->pc = 0x1ACA04u;
    // 0x1aca04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ACA04u;
    {
        const bool branch_taken_0x1aca04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA04u;
        // 0x1aca08: 0x2348821  addu        $s1, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca04) {
            ctx->pc = 0x1ACA1Cu;
            goto label_1aca1c;
        }
    }
    ctx->pc = 0x1ACA0Cu;
label_1aca0c:
    // 0x1aca0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1aca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aca10: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACA10u;
    {
        const bool branch_taken_0x1aca10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ACA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA10u;
        // 0x1aca14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca10) {
            ctx->pc = 0x1ACA20u;
            goto label_1aca20;
        }
    }
    ctx->pc = 0x1ACA18u;
    // 0x1aca18: 0x2549021  addu        $s2, $s2, $s4
    ctx->pc = 0x1aca18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_1aca1c:
    // 0x1aca1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1aca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1aca20:
    // 0x1aca20: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA20u;
    {
        const bool branch_taken_0x1aca20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ACA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA20u;
        // 0x1aca24: 0x2a010100  slti        $at, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca20) {
            ctx->pc = 0x1ACA2Cu;
            goto label_1aca2c;
        }
    }
    ctx->pc = 0x1ACA28u;
    // 0x1aca28: 0x4615a500  add.s       $f20, $f20, $f21
    ctx->pc = 0x1aca28u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
label_1aca2c:
    // 0x1aca2c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA2Cu;
    {
        const bool branch_taken_0x1aca2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aca2c) {
            ctx->pc = 0x1ACA38u;
            goto label_1aca38;
        }
    }
    ctx->pc = 0x1ACA34u;
    // 0x1aca34: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x1aca34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1aca38:
    // 0x1aca38: 0x2a210100  slti        $at, $s1, 0x100
    ctx->pc = 0x1aca38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1aca3c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA3Cu;
    {
        const bool branch_taken_0x1aca3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA3Cu;
        // 0x1aca40: 0x2a410100  slti        $at, $s2, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca3c) {
            ctx->pc = 0x1ACA48u;
            goto label_1aca48;
        }
    }
    ctx->pc = 0x1ACA44u;
    // 0x1aca44: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1aca44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1aca48:
    // 0x1aca48: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA48u;
    {
        const bool branch_taken_0x1aca48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aca48) {
            ctx->pc = 0x1ACA54u;
            goto label_1aca54;
        }
    }
    ctx->pc = 0x1ACA50u;
    // 0x1aca50: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x1aca50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1aca54:
    // 0x1aca54: 0x6010002  bgez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA54u;
    {
        const bool branch_taken_0x1aca54 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1aca54) {
            ctx->pc = 0x1ACA60u;
            goto label_1aca60;
        }
    }
    ctx->pc = 0x1ACA5Cu;
    // 0x1aca5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aca5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aca60:
    // 0x1aca60: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA60u;
    {
        const bool branch_taken_0x1aca60 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1aca60) {
            ctx->pc = 0x1ACA6Cu;
            goto label_1aca6c;
        }
    }
    ctx->pc = 0x1ACA68u;
    // 0x1aca68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aca68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aca6c:
    // 0x1aca6c: 0x6410002  bgez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA6Cu;
    {
        const bool branch_taken_0x1aca6c = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x1aca6c) {
            ctx->pc = 0x1ACA78u;
            goto label_1aca78;
        }
    }
    ctx->pc = 0x1ACA74u;
    // 0x1aca74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1aca74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aca78:
    // 0x1aca78: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aca78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aca7c: 0x0  nop
    ctx->pc = 0x1aca7cu;
    // NOP
    // 0x1aca80: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1aca80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aca84: 0x0  nop
    ctx->pc = 0x1aca84u;
    // NOP
    // 0x1aca88: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA88u;
    {
        const bool branch_taken_0x1aca88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ACA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA88u;
        // 0x1aca8c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca88) {
            ctx->pc = 0x1ACA94u;
            goto label_1aca94;
        }
    }
    ctx->pc = 0x1ACA90u;
    // 0x1aca90: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1aca90u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1aca94:
    // 0x1aca94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aca94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aca98: 0x0  nop
    ctx->pc = 0x1aca98u;
    // NOP
    // 0x1aca9c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1aca9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1acaa0: 0x0  nop
    ctx->pc = 0x1acaa0u;
    // NOP
    // 0x1acaa4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACAA4u;
    {
        const bool branch_taken_0x1acaa4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ACAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAA4u;
        // 0x1acaa8: 0x121c00  sll         $v1, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acaa4) {
            ctx->pc = 0x1ACAB0u;
            goto label_1acab0;
        }
    }
    ctx->pc = 0x1ACAACu;
    // 0x1acaac: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1acaacu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1acab0:
    // 0x1acab0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1acab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1acab4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acab8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1acab8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acabc: 0x111200  sll         $v0, $s1, 8
    ctx->pc = 0x1acabcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x1acac0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1acac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acac4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1acac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1acac8: 0x2a83c  dsll32      $s5, $v0, 0
    ctx->pc = 0x1acac8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1acacc: 0x15a83f  dsra32      $s5, $s5, 0
    ctx->pc = 0x1acaccu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 0));
    // 0x1acad0: 0x26840006  addiu       $a0, $s4, 0x6
    ctx->pc = 0x1acad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6));
label_1acad4:
    // 0x1acad4: 0xc046754  jal         func_119D50
    ctx->pc = 0x1ACAD4u;
    SET_GPR_U32(ctx, 31, 0x1ACADCu);
    ctx->pc = 0x1ACAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAD4u;
    // 0x1acad8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1ACAD4u, 0x1ACADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACADCu;
label_1acadc:
    // 0x1acadc: 0x2684000e  addiu       $a0, $s4, 0xE
    ctx->pc = 0x1acadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 14));
    // 0x1acae0: 0xc046754  jal         func_119D50
    ctx->pc = 0x1ACAE0u;
    SET_GPR_U32(ctx, 31, 0x1ACAE8u);
    ctx->pc = 0x1ACAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAE0u;
    // 0x1acae4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1ACAE0u, 0x1ACAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACAE8u;
label_1acae8:
    // 0x1acae8: 0x2684000a  addiu       $a0, $s4, 0xA
    ctx->pc = 0x1acae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 10));
    // 0x1acaec: 0xc046754  jal         func_119D50
    ctx->pc = 0x1ACAECu;
    SET_GPR_U32(ctx, 31, 0x1ACAF4u);
    ctx->pc = 0x1ACAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAECu;
    // 0x1acaf0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1ACAECu, 0x1ACAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACAF4u;
label_1acaf4:
    // 0x1acaf4: 0x26840012  addiu       $a0, $s4, 0x12
    ctx->pc = 0x1acaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 18));
    // 0x1acaf8: 0xc046754  jal         func_119D50
    ctx->pc = 0x1ACAF8u;
    SET_GPR_U32(ctx, 31, 0x1ACB00u);
    ctx->pc = 0x1ACAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAF8u;
    // 0x1acafc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1ACAF8u, 0x1ACB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB00u;
label_1acb00:
    // 0x1acb00: 0x26840006  addiu       $a0, $s4, 0x6
    ctx->pc = 0x1acb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6));
    // 0x1acb04: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1ACB04u;
    SET_GPR_U32(ctx, 31, 0x1ACB0Cu);
    ctx->pc = 0x1ACB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB04u;
    // 0x1acb08: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1ACB04u, 0x1ACB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB0Cu;
label_1acb0c:
    // 0x1acb0c: 0x2684000e  addiu       $a0, $s4, 0xE
    ctx->pc = 0x1acb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 14));
    // 0x1acb10: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1ACB10u;
    SET_GPR_U32(ctx, 31, 0x1ACB18u);
    ctx->pc = 0x1ACB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB10u;
    // 0x1acb14: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1ACB10u, 0x1ACB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB18u;
label_1acb18:
    // 0x1acb18: 0x2684000a  addiu       $a0, $s4, 0xA
    ctx->pc = 0x1acb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 10));
    // 0x1acb1c: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1ACB1Cu;
    SET_GPR_U32(ctx, 31, 0x1ACB24u);
    ctx->pc = 0x1ACB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB1Cu;
    // 0x1acb20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1ACB1Cu, 0x1ACB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB24u;
label_1acb24:
    // 0x1acb24: 0x26840012  addiu       $a0, $s4, 0x12
    ctx->pc = 0x1acb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 18));
    // 0x1acb28: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1ACB28u;
    SET_GPR_U32(ctx, 31, 0x1ACB30u);
    ctx->pc = 0x1ACB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB28u;
    // 0x1acb2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1ACB28u, 0x1ACB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB30u;
label_1acb30:
    // 0x1acb30: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1acb30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1acb34: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x1acb34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1acb38: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1ACB38u;
    {
        const bool branch_taken_0x1acb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB38u;
        // 0x1acb3c: 0x26840006  addiu       $a0, $s4, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb38) {
            ctx->pc = 0x1ACAD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acad4;
        }
    }
    ctx->pc = 0x1ACB40u;
    // 0x1acb40: 0xc06ca90  jal         func_1B2A40
    ctx->pc = 0x1ACB40u;
    SET_GPR_U32(ctx, 31, 0x1ACB48u);
    ctx->pc = 0x1ACB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB40u;
    // 0x1acb44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A40u, 0x1ACB40u, 0x1ACB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB48u;
label_1acb48:
    // 0x1acb48: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1acb48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1acb4c:
    // 0x1acb4c: 0x8e63132c  lw          $v1, 0x132C($s3)
    ctx->pc = 0x1acb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4908)));
    // 0x1acb50: 0x10750002  beq         $v1, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACB50u;
    {
        const bool branch_taken_0x1acb50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x1ACB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB50u;
        // 0x1acb54: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb50) {
            ctx->pc = 0x1ACB5Cu;
            goto label_1acb5c;
        }
    }
    ctx->pc = 0x1ACB58u;
    // 0x1acb58: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1acb58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1acb5c:
    // 0x1acb5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1acb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1acb60: 0x12a30028  beq         $s5, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1ACB60u;
    {
        const bool branch_taken_0x1acb60 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x1ACB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB60u;
        // 0x1acb64: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb60) {
            ctx->pc = 0x1ACC04u;
            goto label_1acc04;
        }
    }
    ctx->pc = 0x1ACB68u;
    // 0x1acb68: 0x12a3001c  beq         $s5, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1ACB68u;
    {
        const bool branch_taken_0x1acb68 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x1acb68) {
            ctx->pc = 0x1ACBDCu;
            goto label_1acbdc;
        }
    }
    ctx->pc = 0x1ACB70u;
    // 0x1acb70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1acb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acb74: 0x12a3000f  beq         $s5, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1ACB74u;
    {
        const bool branch_taken_0x1acb74 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x1acb74) {
            ctx->pc = 0x1ACBB4u;
            goto label_1acbb4;
        }
    }
    ctx->pc = 0x1ACB7Cu;
    // 0x1acb7c: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACB7Cu;
    {
        const bool branch_taken_0x1acb7c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acb7c) {
            ctx->pc = 0x1ACB8Cu;
            goto label_1acb8c;
        }
    }
    ctx->pc = 0x1ACB84u;
    // 0x1acb84: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1ACB84u;
    {
        const bool branch_taken_0x1acb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acb84) {
            ctx->pc = 0x1ACC2Cu;
            goto label_1acc2c;
        }
    }
    ctx->pc = 0x1ACB8Cu;
label_1acb8c:
    // 0x1acb8c: 0x0  nop
    ctx->pc = 0x1acb8cu;
    // NOP
    // 0x1acb90: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1acb90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1acb94: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1acb94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb98: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1acb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1acb9c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1acb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1acba0: 0x24e747f0  addiu       $a3, $a3, 0x47F0
    ctx->pc = 0x1acba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18416));
    // 0x1acba4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ACBA4u;
    SET_GPR_U32(ctx, 31, 0x1ACBACu);
    ctx->pc = 0x1ACBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACBA4u;
    // 0x1acba8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ACBA4u, 0x1ACBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACBACu;
label_1acbac:
    // 0x1acbac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1ACBACu;
    {
        const bool branch_taken_0x1acbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acbac) {
            ctx->pc = 0x1ACC2Cu;
            goto label_1acc2c;
        }
    }
    ctx->pc = 0x1ACBB4u;
label_1acbb4:
    // 0x1acbb4: 0x0  nop
    ctx->pc = 0x1acbb4u;
    // NOP
    // 0x1acbb8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1acbb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1acbbc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1acbbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acbc0: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1acbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1acbc4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1acbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1acbc8: 0x24e747f8  addiu       $a3, $a3, 0x47F8
    ctx->pc = 0x1acbc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18424));
    // 0x1acbcc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ACBCCu;
    SET_GPR_U32(ctx, 31, 0x1ACBD4u);
    ctx->pc = 0x1ACBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACBCCu;
    // 0x1acbd0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ACBCCu, 0x1ACBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACBD4u;
label_1acbd4:
    // 0x1acbd4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1ACBD4u;
    {
        const bool branch_taken_0x1acbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acbd4) {
            ctx->pc = 0x1ACC2Cu;
            goto label_1acc2c;
        }
    }
    ctx->pc = 0x1ACBDCu;
label_1acbdc:
    // 0x1acbdc: 0x0  nop
    ctx->pc = 0x1acbdcu;
    // NOP
    // 0x1acbe0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1acbe0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1acbe4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1acbe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acbe8: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1acbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1acbec: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1acbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1acbf0: 0x24e74800  addiu       $a3, $a3, 0x4800
    ctx->pc = 0x1acbf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18432));
    // 0x1acbf4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ACBF4u;
    SET_GPR_U32(ctx, 31, 0x1ACBFCu);
    ctx->pc = 0x1ACBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACBF4u;
    // 0x1acbf8: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ACBF4u, 0x1ACBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACBFCu;
label_1acbfc:
    // 0x1acbfc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1ACBFCu;
    {
        const bool branch_taken_0x1acbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acbfc) {
            ctx->pc = 0x1ACC2Cu;
            goto label_1acc2c;
        }
    }
    ctx->pc = 0x1ACC04u;
label_1acc04:
    // 0x1acc04: 0x0  nop
    ctx->pc = 0x1acc04u;
    // NOP
    // 0x1acc08: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1ACC08u;
    SET_GPR_U32(ctx, 31, 0x1ACC10u);
    ctx->pc = 0x1ACC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC08u;
    // 0x1acc0c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1ACC08u, 0x1ACC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC10u;
label_1acc10:
    // 0x1acc10: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1acc10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1acc14: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1acc14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acc18: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1acc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1acc1c: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x1acc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1acc20: 0x24e74808  addiu       $a3, $a3, 0x4808
    ctx->pc = 0x1acc20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18440));
    // 0x1acc24: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ACC24u;
    SET_GPR_U32(ctx, 31, 0x1ACC2Cu);
    ctx->pc = 0x1ACC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC24u;
    // 0x1acc28: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ACC24u, 0x1ACC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC2Cu;
label_1acc2c:
    // 0x1acc2c: 0x0  nop
    ctx->pc = 0x1acc2cu;
    // NOP
    // 0x1acc30: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1acc30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1acc34: 0x2aa30005  slti        $v1, $s5, 0x5
    ctx->pc = 0x1acc34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1acc38: 0x1460ffc4  bnez        $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1ACC38u;
    {
        const bool branch_taken_0x1acc38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acc38) {
            ctx->pc = 0x1ACB4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acb4c;
        }
    }
    ctx->pc = 0x1ACC40u;
    // 0x1acc40: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1acc40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1acc44: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1acc44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1acc48: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1acc48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1acc4c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1acc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1acc50: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1acc50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1acc54: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1acc54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1acc58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1acc58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1acc5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1acc5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1acc60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1acc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1acc64: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACC64u;
        // 0x1acc68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACC6Cu;
    // 0x1acc6c: 0x0  nop
    ctx->pc = 0x1acc6cu;
    // NOP
    ctx->pc = 0x1acc70u;
}
