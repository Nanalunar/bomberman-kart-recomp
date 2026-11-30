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

// Function: sub_00183400
// Address: 0x183400 - 0x183720
void sub_00183400_0x183400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183400_0x183400");
#endif

    switch (ctx->pc) {
        case 0x183448u: goto label_183448;
        case 0x183458u: goto label_183458;
        case 0x183460u: goto label_183460;
        case 0x183474u: goto label_183474;
        case 0x18347cu: goto label_18347c;
        case 0x1834b8u: goto label_1834b8;
        case 0x1834c0u: goto label_1834c0;
        case 0x1834e4u: goto label_1834e4;
        case 0x1834f4u: goto label_1834f4;
        case 0x18352cu: goto label_18352c;
        case 0x183564u: goto label_183564;
        case 0x183598u: goto label_183598;
        case 0x1835a8u: goto label_1835a8;
        case 0x1835ccu: goto label_1835cc;
        case 0x1835dcu: goto label_1835dc;
        case 0x1835e4u: goto label_1835e4;
        case 0x1835f0u: goto label_1835f0;
        case 0x183600u: goto label_183600;
        case 0x183614u: goto label_183614;
        case 0x18362cu: goto label_18362c;
        case 0x183644u: goto label_183644;
        case 0x183654u: goto label_183654;
        case 0x183670u: goto label_183670;
        case 0x183694u: goto label_183694;
        case 0x1836b8u: goto label_1836b8;
        case 0x1836c0u: goto label_1836c0;
        case 0x1836dcu: goto label_1836dc;
        case 0x1836f8u: goto label_1836f8;
        case 0x183704u: goto label_183704;
        default: break;
    }

    ctx->pc = 0x183400u;

    // 0x183400: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x183400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x183404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x183404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x183408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18340c: 0x94a20364  lhu         $v0, 0x364($a1)
    ctx->pc = 0x18340cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 868)));
    // 0x183410: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183410u;
    {
        const bool branch_taken_0x183410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x183414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183410u;
        // 0x183414: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183410) {
            ctx->pc = 0x183434u;
            goto label_183434;
        }
    }
    ctx->pc = 0x183418u;
    // 0x183418: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x183418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18341c: 0xa6020364  sh          $v0, 0x364($s0)
    ctx->pc = 0x18341cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 868), (uint16_t)GPR_U32(ctx, 2));
    // 0x183420: 0x96020364  lhu         $v0, 0x364($s0)
    ctx->pc = 0x183420u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 868)));
    // 0x183424: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x183424u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x183428: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x183428u;
    {
        const bool branch_taken_0x183428 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x183428) {
            ctx->pc = 0x183434u;
            goto label_183434;
        }
    }
    ctx->pc = 0x183430u;
    // 0x183430: 0xae000328  sw          $zero, 0x328($s0)
    ctx->pc = 0x183430u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 0));
label_183434:
    // 0x183434: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x183434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x183438: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x183438u;
    {
        const bool branch_taken_0x183438 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x183438) {
            ctx->pc = 0x183460u;
            goto label_183460;
        }
    }
    ctx->pc = 0x183440u;
    // 0x183440: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x183440u;
    SET_GPR_U32(ctx, 31, 0x183448u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x183440u, 0x183448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183448u;
label_183448:
    // 0x183448: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x183448u;
    {
        const bool branch_taken_0x183448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183448) {
            ctx->pc = 0x183460u;
            goto label_183460;
        }
    }
    ctx->pc = 0x183450u;
    // 0x183450: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x183450u;
    SET_GPR_U32(ctx, 31, 0x183458u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x183450u, 0x183458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183458u;
label_183458:
    // 0x183458: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x183458u;
    {
        const bool branch_taken_0x183458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183458u;
        // 0x18345c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183458) {
            ctx->pc = 0x183708u;
            goto label_183708;
        }
    }
    ctx->pc = 0x183460u;
label_183460:
    // 0x183460: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x183460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x183464: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x183464u;
    {
        const bool branch_taken_0x183464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183464) {
            ctx->pc = 0x18347Cu;
            goto label_18347c;
        }
    }
    ctx->pc = 0x18346Cu;
    // 0x18346c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18346Cu;
    SET_GPR_U32(ctx, 31, 0x183474u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18346Cu, 0x183474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183474u;
label_183474:
    // 0x183474: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x183474u;
    {
        const bool branch_taken_0x183474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183474) {
            ctx->pc = 0x183704u;
            goto label_183704;
        }
    }
    ctx->pc = 0x18347Cu;
label_18347c:
    // 0x18347c: 0x96020364  lhu         $v0, 0x364($s0)
    ctx->pc = 0x18347cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 868)));
    // 0x183480: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x183480u;
    {
        const bool branch_taken_0x183480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183480) {
            ctx->pc = 0x183670u;
            goto label_183670;
        }
    }
    ctx->pc = 0x183488u;
    // 0x183488: 0x8e030318  lw          $v1, 0x318($s0)
    ctx->pc = 0x183488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x18348c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18348cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183490: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x183490u;
    {
        const bool branch_taken_0x183490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183490) {
            ctx->pc = 0x1834B0u;
            goto label_1834b0;
        }
    }
    ctx->pc = 0x183498u;
    // 0x183498: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x183498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18349c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18349Cu;
    {
        const bool branch_taken_0x18349c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18349c) {
            ctx->pc = 0x1834B0u;
            goto label_1834b0;
        }
    }
    ctx->pc = 0x1834A4u;
    // 0x1834a4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1834a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1834a8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1834A8u;
    {
        const bool branch_taken_0x1834a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1834a8) {
            ctx->pc = 0x1834C0u;
            goto label_1834c0;
        }
    }
    ctx->pc = 0x1834B0u;
label_1834b0:
    // 0x1834b0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1834B0u;
    SET_GPR_U32(ctx, 31, 0x1834B8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1834B0u, 0x1834B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1834B8u;
label_1834b8:
    // 0x1834b8: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1834B8u;
    {
        const bool branch_taken_0x1834b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1834b8) {
            ctx->pc = 0x183704u;
            goto label_183704;
        }
    }
    ctx->pc = 0x1834C0u;
label_1834c0:
    // 0x1834c0: 0xc60002f0  lwc1        $f0, 0x2F0($s0)
    ctx->pc = 0x1834c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1834c4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1834c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1834c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1834c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1834cc: 0x27a40074  addiu       $a0, $sp, 0x74
    ctx->pc = 0x1834ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1834d0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1834d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1834d4: 0x260602e0  addiu       $a2, $s0, 0x2E0
    ctx->pc = 0x1834d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 736));
    // 0x1834d8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1834d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1834dc: 0xc04da90  jal         func_136A40
    ctx->pc = 0x1834DCu;
    SET_GPR_U32(ctx, 31, 0x1834E4u);
    ctx->pc = 0x1834E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1834DCu;
    // 0x1834e0: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A40u, 0x1834DCu, 0x1834E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1834E4u;
label_1834e4:
    // 0x1834e4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1834E4u;
    {
        const bool branch_taken_0x1834e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1834E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1834E4u;
        // 0x1834e8: 0x27a40074  addiu       $a0, $sp, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1834e4) {
            ctx->pc = 0x183588u;
            goto label_183588;
        }
    }
    ctx->pc = 0x1834ECu;
    // 0x1834ec: 0xc04df88  jal         func_137E20
    ctx->pc = 0x1834ECu;
    SET_GPR_U32(ctx, 31, 0x1834F4u);
    ctx->pc = 0x1834F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1834ECu;
    // 0x1834f0: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x1834ECu, 0x1834F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1834F4u;
label_1834f4:
    // 0x1834f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1834F4u;
    {
        const bool branch_taken_0x1834f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1834f4) {
            ctx->pc = 0x183504u;
            goto label_183504;
        }
    }
    ctx->pc = 0x1834FCu;
    // 0x1834fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1834fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183500: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x183500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_183504:
    // 0x183504: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x183504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x183508: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x183508u;
    {
        const bool branch_taken_0x183508 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x183508) {
            ctx->pc = 0x183584u;
            goto label_183584;
        }
    }
    ctx->pc = 0x183510u;
    // 0x183510: 0xc60302e0  lwc1        $f3, 0x2E0($s0)
    ctx->pc = 0x183510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x183514: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x183514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183518: 0xc60102e8  lwc1        $f1, 0x2E8($s0)
    ctx->pc = 0x183518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18351c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x18351cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183520: 0x46021b01  sub.s       $f12, $f3, $f2
    ctx->pc = 0x183520u;
    ctx->f[12] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x183524: 0xc0459d8  jal         func_116760
    ctx->pc = 0x183524u;
    SET_GPR_U32(ctx, 31, 0x18352Cu);
    ctx->pc = 0x183528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183524u;
    // 0x183528: 0x46000b41  sub.s       $f13, $f1, $f0 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x183524u, 0x18352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18352Cu;
label_18352c:
    // 0x18352c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x18352cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x183530: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x183530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x183534: 0xa6020362  sh          $v0, 0x362($s0)
    ctx->pc = 0x183534u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 866), (uint16_t)GPR_U32(ctx, 2));
    // 0x183538: 0x7a060200  lq          $a2, 0x200($s0)
    ctx->pc = 0x183538u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 512)));
    // 0x18353c: 0x7a050210  lq          $a1, 0x210($s0)
    ctx->pc = 0x18353cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x183540: 0x7a030220  lq          $v1, 0x220($s0)
    ctx->pc = 0x183540u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 544)));
    // 0x183544: 0x7a020230  lq          $v0, 0x230($s0)
    ctx->pc = 0x183544u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x183548: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x183548u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x18354c: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x18354cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x183550: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x183550u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x183554: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x183554u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x183558: 0x86050362  lh          $a1, 0x362($s0)
    ctx->pc = 0x183558u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 866)));
    // 0x18355c: 0xc045d64  jal         func_117590
    ctx->pc = 0x18355Cu;
    SET_GPR_U32(ctx, 31, 0x183564u);
    ctx->pc = 0x183560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18355Cu;
    // 0x183560: 0x26040200  addiu       $a0, $s0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x18355Cu, 0x183564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183564u;
label_183564:
    // 0x183564: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x183564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183568: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x183568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18356c: 0xe6000230  swc1        $f0, 0x230($s0)
    ctx->pc = 0x18356cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 560), bits); }
    // 0x183570: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x183570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183574: 0xe6000234  swc1        $f0, 0x234($s0)
    ctx->pc = 0x183574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 564), bits); }
    // 0x183578: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x183578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18357c: 0xe6000238  swc1        $f0, 0x238($s0)
    ctx->pc = 0x18357cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 568), bits); }
    // 0x183580: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x183580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_183584:
    // 0x183584: 0x27a40074  addiu       $a0, $sp, 0x74
    ctx->pc = 0x183584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_183588:
    // 0x183588: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x183588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18358c: 0x260602e0  addiu       $a2, $s0, 0x2E0
    ctx->pc = 0x18358cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 736));
    // 0x183590: 0xc04da20  jal         func_136880
    ctx->pc = 0x183590u;
    SET_GPR_U32(ctx, 31, 0x183598u);
    ctx->pc = 0x183594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183590u;
    // 0x183594: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x183590u, 0x183598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183598u;
label_183598:
    // 0x183598: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x183598u;
    {
        const bool branch_taken_0x183598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183598u;
        // 0x18359c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183598) {
            ctx->pc = 0x18363Cu;
            goto label_18363c;
        }
    }
    ctx->pc = 0x1835A0u;
    // 0x1835a0: 0xc04df88  jal         func_137E20
    ctx->pc = 0x1835A0u;
    SET_GPR_U32(ctx, 31, 0x1835A8u);
    ctx->pc = 0x1835A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1835A0u;
    // 0x1835a4: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x1835A0u, 0x1835A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1835A8u;
label_1835a8:
    // 0x1835a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1835A8u;
    {
        const bool branch_taken_0x1835a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1835a8) {
            ctx->pc = 0x1835B8u;
            goto label_1835b8;
        }
    }
    ctx->pc = 0x1835B0u;
    // 0x1835b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1835b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1835b4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x1835b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_1835b8:
    // 0x1835b8: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x1835b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1835bc: 0x480001e  bltz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1835BCu;
    {
        const bool branch_taken_0x1835bc = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1835bc) {
            ctx->pc = 0x183638u;
            goto label_183638;
        }
    }
    ctx->pc = 0x1835C4u;
    // 0x1835c4: 0xc04df90  jal         func_137E40
    ctx->pc = 0x1835C4u;
    SET_GPR_U32(ctx, 31, 0x1835CCu);
    ctx->pc = 0x137E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E40u, 0x1835C4u, 0x1835CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1835CCu;
label_1835cc:
    // 0x1835cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1835CCu;
    {
        const bool branch_taken_0x1835cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1835cc) {
            ctx->pc = 0x1835E4u;
            goto label_1835e4;
        }
    }
    ctx->pc = 0x1835D4u;
    // 0x1835d4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1835D4u;
    SET_GPR_U32(ctx, 31, 0x1835DCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1835D4u, 0x1835DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1835DCu;
label_1835dc:
    // 0x1835dc: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1835DCu;
    {
        const bool branch_taken_0x1835dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1835dc) {
            ctx->pc = 0x183704u;
            goto label_183704;
        }
    }
    ctx->pc = 0x1835E4u;
label_1835e4:
    // 0x1835e4: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x1835e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1835e8: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1835E8u;
    SET_GPR_U32(ctx, 31, 0x1835F0u);
    ctx->pc = 0x1835ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1835E8u;
    // 0x1835ec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1835E8u, 0x1835F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1835F0u;
label_1835f0:
    // 0x1835f0: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x1835f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1835f4: 0xae020324  sw          $v0, 0x324($s0)
    ctx->pc = 0x1835f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 2));
    // 0x1835f8: 0xc04e000  jal         func_138000
    ctx->pc = 0x1835F8u;
    SET_GPR_U32(ctx, 31, 0x183600u);
    ctx->pc = 0x1835FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1835F8u;
    // 0x1835fc: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1835F8u, 0x183600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183600u;
label_183600:
    // 0x183600: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x183600u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x183604: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x183604u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x183608: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x183608u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x18360c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18360Cu;
    SET_GPR_U32(ctx, 31, 0x183614u);
    ctx->pc = 0x183610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18360Cu;
    // 0x183610: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18360Cu, 0x183614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183614u;
label_183614:
    // 0x183614: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x183614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183618: 0x26040350  addiu       $a0, $s0, 0x350
    ctx->pc = 0x183618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 848));
    // 0x18361c: 0x8e02032c  lw          $v0, 0x32C($s0)
    ctx->pc = 0x18361cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x183620: 0x260602e0  addiu       $a2, $s0, 0x2E0
    ctx->pc = 0x183620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 736));
    // 0x183624: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x183624u;
    SET_GPR_U32(ctx, 31, 0x18362Cu);
    ctx->pc = 0x183628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183624u;
    // 0x183628: 0xae020328  sw          $v0, 0x328($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x183624u, 0x18362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18362Cu;
label_18362c:
    // 0x18362c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x18362cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x183630: 0xa6020360  sh          $v0, 0x360($s0)
    ctx->pc = 0x183630u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 864), (uint16_t)GPR_U32(ctx, 2));
    // 0x183634: 0xa2000366  sb          $zero, 0x366($s0)
    ctx->pc = 0x183634u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 870), (uint8_t)GPR_U32(ctx, 0));
label_183638:
    // 0x183638: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x183638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18363c:
    // 0x18363c: 0xc060c0c  jal         func_183030
    ctx->pc = 0x18363Cu;
    SET_GPR_U32(ctx, 31, 0x183644u);
    ctx->pc = 0x183030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183030u, 0x18363Cu, 0x183644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183644u;
label_183644:
    // 0x183644: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x183644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x183648: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x183648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18364c: 0xc04d830  jal         func_1360C0
    ctx->pc = 0x18364Cu;
    SET_GPR_U32(ctx, 31, 0x183654u);
    ctx->pc = 0x183650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18364Cu;
    // 0x183650: 0x24842fc0  addiu       $a0, $a0, 0x2FC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1360C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1360C0u, 0x18364Cu, 0x183654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183654u;
label_183654:
    // 0x183654: 0x7a0202e0  lq          $v0, 0x2E0($s0)
    ctx->pc = 0x183654u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x183658: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x183658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x18365c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18365cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183660: 0x7e020290  sq          $v0, 0x290($s0)
    ctx->pc = 0x183660u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 656), GPR_VEC(ctx, 2));
    // 0x183664: 0xc60002f0  lwc1        $f0, 0x2F0($s0)
    ctx->pc = 0x183664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183668: 0xc04dc40  jal         func_137100
    ctx->pc = 0x183668u;
    SET_GPR_U32(ctx, 31, 0x183670u);
    ctx->pc = 0x18366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183668u;
    // 0x18366c: 0xe60002cc  swc1        $f0, 0x2CC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 716), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137100u, 0x183668u, 0x183670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183670u;
label_183670:
    // 0x183670: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x183670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x183674: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x183674u;
    {
        const bool branch_taken_0x183674 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x183674) {
            ctx->pc = 0x183684u;
            goto label_183684;
        }
    }
    ctx->pc = 0x18367Cu;
    // 0x18367c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x18367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x183680: 0xae020328  sw          $v0, 0x328($s0)
    ctx->pc = 0x183680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 2));
label_183684:
    // 0x183684: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x183684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x183688: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x183688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18368c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18368Cu;
    SET_GPR_U32(ctx, 31, 0x183694u);
    ctx->pc = 0x183690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18368Cu;
    // 0x183690: 0x24842ee0  addiu       $a0, $a0, 0x2EE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18368Cu, 0x183694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183694u;
label_183694:
    // 0x183694: 0x96030364  lhu         $v1, 0x364($s0)
    ctx->pc = 0x183694u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 868)));
    // 0x183698: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x183698u;
    {
        const bool branch_taken_0x183698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x183698) {
            ctx->pc = 0x183704u;
            goto label_183704;
        }
    }
    ctx->pc = 0x1836A0u;
    // 0x1836a0: 0x8e030324  lw          $v1, 0x324($s0)
    ctx->pc = 0x1836a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x1836a4: 0x4600017  bltz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1836A4u;
    {
        const bool branch_taken_0x1836a4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1836a4) {
            ctx->pc = 0x183704u;
            goto label_183704;
        }
    }
    ctx->pc = 0x1836ACu;
    // 0x1836ac: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1836acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1836b0: 0xc064674  jal         func_1919D0
    ctx->pc = 0x1836B0u;
    SET_GPR_U32(ctx, 31, 0x1836B8u);
    ctx->pc = 0x1836B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1836B0u;
    // 0x1836b4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1919D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1919D0u, 0x1836B0u, 0x1836B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1836B8u;
label_1836b8:
    // 0x1836b8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1836B8u;
    SET_GPR_U32(ctx, 31, 0x1836C0u);
    ctx->pc = 0x1836BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1836B8u;
    // 0x1836bc: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1836B8u, 0x1836C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1836C0u;
label_1836c0:
    // 0x1836c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1836c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1836c4: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x1836c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1836c8: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1836c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1836cc: 0x27a5007c  addiu       $a1, $sp, 0x7C
    ctx->pc = 0x1836ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1836d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1836d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1836d4: 0xc050908  jal         func_142420
    ctx->pc = 0x1836D4u;
    SET_GPR_U32(ctx, 31, 0x1836DCu);
    ctx->pc = 0x1836D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1836D4u;
    // 0x1836d8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1836D4u, 0x1836DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1836DCu;
label_1836dc:
    // 0x1836dc: 0x8fa50078  lw          $a1, 0x78($sp)
    ctx->pc = 0x1836dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1836e0: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1836E0u;
    {
        const bool branch_taken_0x1836e0 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1836e0) {
            ctx->pc = 0x1836F8u;
            goto label_1836f8;
        }
    }
    ctx->pc = 0x1836E8u;
    // 0x1836e8: 0x8fa6007c  lw          $a2, 0x7C($sp)
    ctx->pc = 0x1836e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1836ec: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x1836ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1836f0: 0xc050540  jal         func_141500
    ctx->pc = 0x1836F0u;
    SET_GPR_U32(ctx, 31, 0x1836F8u);
    ctx->pc = 0x1836F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1836F0u;
    // 0x1836f4: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x1836F0u, 0x1836F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1836F8u;
label_1836f8:
    // 0x1836f8: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x1836f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x1836fc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1836FCu;
    SET_GPR_U32(ctx, 31, 0x183704u);
    ctx->pc = 0x183700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1836FCu;
    // 0x183700: 0x248431f0  addiu       $a0, $a0, 0x31F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1836FCu, 0x183704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183704u;
label_183704:
    // 0x183704: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x183704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_183708:
    // 0x183708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18370c: 0x3e00008  jr          $ra
    ctx->pc = 0x18370Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18370Cu;
        // 0x183710: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18370Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183714u;
    // 0x183714: 0x0  nop
    ctx->pc = 0x183714u;
    // NOP
    // 0x183718: 0x0  nop
    ctx->pc = 0x183718u;
    // NOP
    // 0x18371c: 0x0  nop
    ctx->pc = 0x18371cu;
    // NOP
    ctx->pc = 0x183720u;
}
