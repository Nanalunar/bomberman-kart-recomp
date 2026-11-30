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

// Function: sub_00141500
// Address: 0x141500 - 0x1416b0
void sub_00141500_0x141500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141500_0x141500");
#endif

    switch (ctx->pc) {
        case 0x14152cu: goto label_14152c;
        case 0x141540u: goto label_141540;
        case 0x141548u: goto label_141548;
        case 0x141560u: goto label_141560;
        case 0x1415a4u: goto label_1415a4;
        case 0x1415e8u: goto label_1415e8;
        case 0x141600u: goto label_141600;
        case 0x141680u: goto label_141680;
        default: break;
    }

    ctx->pc = 0x141500u;

    // 0x141500: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x141500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x141504: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x141504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x141508: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x141508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14150c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x141510: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x141510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x141514: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x141514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x141518: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x141518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x14151c: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x14151cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x141520: 0xafa700b0  sw          $a3, 0xB0($sp)
    ctx->pc = 0x141520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 7));
    // 0x141524: 0xc0520a4  jal         func_148290
    ctx->pc = 0x141524u;
    SET_GPR_U32(ctx, 31, 0x14152Cu);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x141524u, 0x14152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14152Cu;
label_14152c:
    // 0x14152c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14152Cu;
    {
        const bool branch_taken_0x14152c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14152c) {
            ctx->pc = 0x141540u;
            goto label_141540;
        }
    }
    ctx->pc = 0x141534u;
    // 0x141534: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141538: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x141538u;
    {
        const bool branch_taken_0x141538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141538) {
            ctx->pc = 0x141688u;
            goto label_141688;
        }
    }
    ctx->pc = 0x141540u;
label_141540:
    // 0x141540: 0xc051fcc  jal         func_147F30
    ctx->pc = 0x141540u;
    SET_GPR_U32(ctx, 31, 0x141548u);
    ctx->pc = 0x147F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F30u, 0x141540u, 0x141548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141548u;
label_141548:
    // 0x141548: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x141548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14154c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14154Cu;
    {
        const bool branch_taken_0x14154c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14154c) {
            ctx->pc = 0x141560u;
            goto label_141560;
        }
    }
    ctx->pc = 0x141554u;
    // 0x141554: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141558: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x141558u;
    {
        const bool branch_taken_0x141558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141558) {
            ctx->pc = 0x141688u;
            goto label_141688;
        }
    }
    ctx->pc = 0x141560u;
label_141560:
    // 0x141560: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x141560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141564: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x141564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x141568: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x141568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14156c: 0x2442b1a0  addiu       $v0, $v0, -0x4E60
    ctx->pc = 0x14156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947232));
    // 0x141570: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141574: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x141574u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x141578: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x141578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14157c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x14157cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x141580: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x141580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x141584: 0x2442b1a0  addiu       $v0, $v0, -0x4E60
    ctx->pc = 0x141584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947232));
    // 0x141588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14158c: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x14158cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x141590: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x141590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141594: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x141594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x141598: 0x439018  mult        $s2, $v0, $v1
    ctx->pc = 0x141598u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x14159c: 0xc051fcc  jal         func_147F30
    ctx->pc = 0x14159Cu;
    SET_GPR_U32(ctx, 31, 0x1415A4u);
    ctx->pc = 0x147F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F30u, 0x14159Cu, 0x1415A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1415A4u;
label_1415a4:
    // 0x1415a4: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x1415a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1415a8: 0x24023f01  addiu       $v0, $zero, 0x3F01
    ctx->pc = 0x1415a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16129));
    // 0x1415ac: 0x3c028206  lui         $v0, 0x8206
    ctx->pc = 0x1415acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33286 << 16));
    // 0x1415b0: 0x34421029  ori         $v0, $v0, 0x1029
    ctx->pc = 0x1415b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4137);
    // 0x1415b4: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1415b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1415b8: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1415b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1415bc: 0x0  nop
    ctx->pc = 0x1415bcu;
    // NOP
    // 0x1415c0: 0x1010  mfhi        $v0
    ctx->pc = 0x1415c0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1415c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1415c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1415c8: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x1415c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x1415cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1415ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1415d0: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1415d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1415d4: 0x8f8280c4  lw          $v0, -0x7F3C($gp)
    ctx->pc = 0x1415d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934724)));
    // 0x1415d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1415d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1415dc: 0xaf8280c4  sw          $v0, -0x7F3C($gp)
    ctx->pc = 0x1415dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934724), GPR_U32(ctx, 2));
    // 0x1415e0: 0xc0504a4  jal         func_141290
    ctx->pc = 0x1415E0u;
    SET_GPR_U32(ctx, 31, 0x1415E8u);
    ctx->pc = 0x141290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141290u, 0x1415E0u, 0x1415E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1415E8u;
label_1415e8:
    // 0x1415e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1415e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1415ec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1415ECu;
    {
        const bool branch_taken_0x1415ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1415ec) {
            ctx->pc = 0x141600u;
            goto label_141600;
        }
    }
    ctx->pc = 0x1415F4u;
    // 0x1415f4: 0x8f8280c4  lw          $v0, -0x7F3C($gp)
    ctx->pc = 0x1415f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934724)));
    // 0x1415f8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1415F8u;
    {
        const bool branch_taken_0x1415f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1415f8) {
            ctx->pc = 0x141688u;
            goto label_141688;
        }
    }
    ctx->pc = 0x141600u;
label_141600:
    // 0x141600: 0x8f8280c4  lw          $v0, -0x7F3C($gp)
    ctx->pc = 0x141600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934724)));
    // 0x141604: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x141604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x141608: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x141608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14160c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x14160cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x141610: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x141610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x141614: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x141614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141618: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x141618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x14161c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x14161cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x141620: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x141620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x141624: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x141624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x141628: 0x111402  srl         $v0, $s1, 16
    ctx->pc = 0x141628u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 16));
    // 0x14162c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14162cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141630: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x141630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x141634: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x141634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x141638: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x141638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x14163c: 0x111202  srl         $v0, $s1, 8
    ctx->pc = 0x14163cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 8));
    // 0x141640: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141644: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x141644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x141648: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x141648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14164c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x14164cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x141650: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x141650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x141654: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x141654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x141658: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x141658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14165c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x14165cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x141660: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x141660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x141664: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x141664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x141668: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x141668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14166c: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x14166cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x141670: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x141670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x141674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141678: 0xc050224  jal         func_140890
    ctx->pc = 0x141678u;
    SET_GPR_U32(ctx, 31, 0x141680u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141678u, 0x141680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141680u;
label_141680:
    // 0x141680: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x141680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x141684: 0x0  nop
    ctx->pc = 0x141684u;
    // NOP
label_141688:
    // 0x141688: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x141688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14168c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14168cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x141690: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x141690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141694: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x141694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141698: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x141698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x14169c: 0x3e00008  jr          $ra
    ctx->pc = 0x14169Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14169Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1416A4u;
    // 0x1416a4: 0x0  nop
    ctx->pc = 0x1416a4u;
    // NOP
    // 0x1416a8: 0x0  nop
    ctx->pc = 0x1416a8u;
    // NOP
    // 0x1416ac: 0x0  nop
    ctx->pc = 0x1416acu;
    // NOP
    ctx->pc = 0x1416b0u;
}
