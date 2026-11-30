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

// Function: sub_00141330
// Address: 0x141330 - 0x1414c0
void sub_00141330_0x141330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141330_0x141330");
#endif

    switch (ctx->pc) {
        case 0x141354u: goto label_141354;
        case 0x141368u: goto label_141368;
        case 0x141370u: goto label_141370;
        case 0x141388u: goto label_141388;
        case 0x1413ccu: goto label_1413cc;
        case 0x141410u: goto label_141410;
        case 0x141428u: goto label_141428;
        case 0x141498u: goto label_141498;
        default: break;
    }

    ctx->pc = 0x141330u;

    // 0x141330: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x141330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x141334: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x141334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x141338: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x141338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14133c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14133cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x141340: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x141340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x141344: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x141344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x141348: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x141348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x14134c: 0xc0520a4  jal         func_148290
    ctx->pc = 0x14134Cu;
    SET_GPR_U32(ctx, 31, 0x141354u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x14134Cu, 0x141354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141354u;
label_141354:
    // 0x141354: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x141354u;
    {
        const bool branch_taken_0x141354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x141354) {
            ctx->pc = 0x141368u;
            goto label_141368;
        }
    }
    ctx->pc = 0x14135Cu;
    // 0x14135c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14135cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141360: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x141360u;
    {
        const bool branch_taken_0x141360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141360) {
            ctx->pc = 0x1414A0u;
            goto label_1414a0;
        }
    }
    ctx->pc = 0x141368u;
label_141368:
    // 0x141368: 0xc051fcc  jal         func_147F30
    ctx->pc = 0x141368u;
    SET_GPR_U32(ctx, 31, 0x141370u);
    ctx->pc = 0x147F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F30u, 0x141368u, 0x141370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141370u;
label_141370:
    // 0x141370: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x141370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141374: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x141374u;
    {
        const bool branch_taken_0x141374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x141374) {
            ctx->pc = 0x141388u;
            goto label_141388;
        }
    }
    ctx->pc = 0x14137Cu;
    // 0x14137c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14137cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141380: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x141380u;
    {
        const bool branch_taken_0x141380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141380) {
            ctx->pc = 0x1414A0u;
            goto label_1414a0;
        }
    }
    ctx->pc = 0x141388u;
label_141388:
    // 0x141388: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x141388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14138c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x14138cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x141390: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x141390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x141394: 0x2442b1a0  addiu       $v0, $v0, -0x4E60
    ctx->pc = 0x141394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947232));
    // 0x141398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14139c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x14139cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1413a0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1413a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1413a4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1413a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1413a8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1413a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1413ac: 0x2442b1a0  addiu       $v0, $v0, -0x4E60
    ctx->pc = 0x1413acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947232));
    // 0x1413b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1413b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1413b4: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x1413b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1413b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1413b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1413bc: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x1413bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1413c0: 0x439018  mult        $s2, $v0, $v1
    ctx->pc = 0x1413c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1413c4: 0xc051fcc  jal         func_147F30
    ctx->pc = 0x1413C4u;
    SET_GPR_U32(ctx, 31, 0x1413CCu);
    ctx->pc = 0x147F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F30u, 0x1413C4u, 0x1413CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1413CCu;
label_1413cc:
    // 0x1413cc: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x1413ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1413d0: 0x24023f01  addiu       $v0, $zero, 0x3F01
    ctx->pc = 0x1413d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16129));
    // 0x1413d4: 0x3c028206  lui         $v0, 0x8206
    ctx->pc = 0x1413d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33286 << 16));
    // 0x1413d8: 0x34421029  ori         $v0, $v0, 0x1029
    ctx->pc = 0x1413d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4137);
    // 0x1413dc: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1413dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1413e0: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1413e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1413e4: 0x0  nop
    ctx->pc = 0x1413e4u;
    // NOP
    // 0x1413e8: 0x1010  mfhi        $v0
    ctx->pc = 0x1413e8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1413ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1413ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1413f0: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x1413f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x1413f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1413f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1413f8: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1413f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1413fc: 0x8f8280c4  lw          $v0, -0x7F3C($gp)
    ctx->pc = 0x1413fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934724)));
    // 0x141400: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x141400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x141404: 0xaf8280c4  sw          $v0, -0x7F3C($gp)
    ctx->pc = 0x141404u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934724), GPR_U32(ctx, 2));
    // 0x141408: 0xc0504a4  jal         func_141290
    ctx->pc = 0x141408u;
    SET_GPR_U32(ctx, 31, 0x141410u);
    ctx->pc = 0x141290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141290u, 0x141408u, 0x141410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141410u;
label_141410:
    // 0x141410: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x141410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141414: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x141414u;
    {
        const bool branch_taken_0x141414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x141414) {
            ctx->pc = 0x141428u;
            goto label_141428;
        }
    }
    ctx->pc = 0x14141Cu;
    // 0x14141c: 0x8f8280c4  lw          $v0, -0x7F3C($gp)
    ctx->pc = 0x14141cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934724)));
    // 0x141420: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x141420u;
    {
        const bool branch_taken_0x141420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141420) {
            ctx->pc = 0x1414A0u;
            goto label_1414a0;
        }
    }
    ctx->pc = 0x141428u;
label_141428:
    // 0x141428: 0x8f8280c4  lw          $v0, -0x7F3C($gp)
    ctx->pc = 0x141428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934724)));
    // 0x14142c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x14142cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x141430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x141430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141434: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x141434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x141438: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x141438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x14143c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x14143cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141440: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x141440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x141444: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x141444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x141448: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x141448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x14144c: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x14144cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x141450: 0x111402  srl         $v0, $s1, 16
    ctx->pc = 0x141450u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 16));
    // 0x141454: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141458: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x141458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x14145c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x14145cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x141460: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x141460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x141464: 0x111202  srl         $v0, $s1, 8
    ctx->pc = 0x141464u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 8));
    // 0x141468: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14146c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x14146cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x141470: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x141470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x141474: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x141474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x141478: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x141478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x14147c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x14147cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x141480: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x141480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x141484: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x141484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x141488: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x141488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x14148c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14148cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141490: 0xc050224  jal         func_140890
    ctx->pc = 0x141490u;
    SET_GPR_U32(ctx, 31, 0x141498u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141490u, 0x141498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141498u;
label_141498:
    // 0x141498: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x141498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x14149c: 0x0  nop
    ctx->pc = 0x14149cu;
    // NOP
label_1414a0:
    // 0x1414a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1414a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1414a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1414a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1414a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1414a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1414ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1414acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1414b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1414b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1414b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1414B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1414B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1414BCu;
    // 0x1414bc: 0x0  nop
    ctx->pc = 0x1414bcu;
    // NOP
    ctx->pc = 0x1414c0u;
}
