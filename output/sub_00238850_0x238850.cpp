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

// Function: sub_00238850
// Address: 0x238850 - 0x2389e0
void sub_00238850_0x238850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238850_0x238850");
#endif

    switch (ctx->pc) {
        case 0x238870u: goto label_238870;
        case 0x2388bcu: goto label_2388bc;
        case 0x23895cu: goto label_23895c;
        case 0x23899cu: goto label_23899c;
        case 0x2389a8u: goto label_2389a8;
        case 0x2389b8u: goto label_2389b8;
        default: break;
    }

    ctx->pc = 0x238850u;

    // 0x238850: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x238850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x238854: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x238854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x238858: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23885c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23885cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x238860: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x238860u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x238864: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x238864u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x238868: 0xc086800  jal         func_21A000
    ctx->pc = 0x238868u;
    SET_GPR_U32(ctx, 31, 0x238870u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x238868u, 0x238870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238870u;
label_238870:
    // 0x238870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x238870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238874: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x238874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x238878: 0x12030051  beq         $s0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x238878u;
    {
        const bool branch_taken_0x238878 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x238878) {
            ctx->pc = 0x2389C0u;
            goto label_2389c0;
        }
    }
    ctx->pc = 0x238880u;
    // 0x238880: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x238880u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238884: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x238884u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x238888: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x238888u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23888c: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x23888cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x238890: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x238890u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x238894: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x238894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x238898: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x238898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x23889c: 0x24020375  addiu       $v0, $zero, 0x375
    ctx->pc = 0x23889cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 885));
    // 0x2388a0: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x2388a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x2388a4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x2388a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x2388a8: 0x248486a0  addiu       $a0, $a0, -0x7960
    ctx->pc = 0x2388a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936224));
    // 0x2388ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2388acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2388b0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2388b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2388b4: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x2388B4u;
    SET_GPR_U32(ctx, 31, 0x2388BCu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x2388B4u, 0x2388BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388BCu;
label_2388bc:
    // 0x2388bc: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x2388bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x2388c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2388c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2388c4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2388c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2388c8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2388c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2388cc: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x2388ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x2388d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2388d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2388d4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2388d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2388d8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2388d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2388dc: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x2388dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x2388e0: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x2388e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x2388e4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2388e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2388e8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2388e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2388ec: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2388ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2388f0: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x2388f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x2388f4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2388f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2388f8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2388f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2388fc: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2388fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x238900: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x238900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x238904: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238908: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x238908u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x23890c: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x23890cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238910: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x238910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238914: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x238914u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x238918: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x238918u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23891c: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x23891cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x238920: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238924: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238928: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x238928u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23892c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x23892cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238930: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x238930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238934: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x238934u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x238938: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x238938u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23893c: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x23893cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x238940: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238944: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238948: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x238948u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x23894c: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x23894cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238950: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x238950u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238954: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x238954u;
    SET_GPR_U32(ctx, 31, 0x23895Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x238954u, 0x23895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23895Cu;
label_23895c:
    // 0x23895c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23895cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238960: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x238960u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x238964: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x238964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x238968: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238968u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23896c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23896cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x238970: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238970u;
    {
        const bool branch_taken_0x238970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x238970) {
            ctx->pc = 0x23898Cu;
            goto label_23898c;
        }
    }
    ctx->pc = 0x238978u;
    // 0x238978: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x238978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23897c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23897cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238980: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x238980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x238984: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x238984u;
    {
        const bool branch_taken_0x238984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x238984) {
            ctx->pc = 0x2389A8u;
            goto label_2389a8;
        }
    }
    ctx->pc = 0x23898Cu;
label_23898c:
    // 0x23898c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x23898cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238990: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x238990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238994: 0xc08259c  jal         func_209670
    ctx->pc = 0x238994u;
    SET_GPR_U32(ctx, 31, 0x23899Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x238994u, 0x23899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23899Cu;
label_23899c:
    // 0x23899c: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x23899cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x2389a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2389A0u;
    {
        const bool branch_taken_0x2389a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2389a0) {
            ctx->pc = 0x2389C0u;
            goto label_2389c0;
        }
    }
    ctx->pc = 0x2389A8u;
label_2389a8:
    // 0x2389a8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2389a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2389ac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2389acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2389b0: 0xc082584  jal         func_209610
    ctx->pc = 0x2389B0u;
    SET_GPR_U32(ctx, 31, 0x2389B8u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x2389B0u, 0x2389B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2389B8u;
label_2389b8:
    // 0x2389b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2389b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2389bc: 0xa6030040  sh          $v1, 0x40($s0)
    ctx->pc = 0x2389bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
label_2389c0:
    // 0x2389c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2389c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2389c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2389c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2389c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2389c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2389cc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2389ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2389d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2389D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2389D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2389D8u;
    // 0x2389d8: 0x0  nop
    ctx->pc = 0x2389d8u;
    // NOP
    // 0x2389dc: 0x0  nop
    ctx->pc = 0x2389dcu;
    // NOP
    ctx->pc = 0x2389e0u;
}
