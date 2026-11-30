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

// Function: sub_00163400
// Address: 0x163400 - 0x163700
void sub_00163400_0x163400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163400_0x163400");
#endif

    switch (ctx->pc) {
        case 0x163400u: goto label_163400;
        case 0x163404u: goto label_163404;
        case 0x163408u: goto label_163408;
        case 0x16340cu: goto label_16340c;
        case 0x163410u: goto label_163410;
        case 0x163414u: goto label_163414;
        case 0x163418u: goto label_163418;
        case 0x16341cu: goto label_16341c;
        case 0x163420u: goto label_163420;
        case 0x163424u: goto label_163424;
        case 0x163428u: goto label_163428;
        case 0x16342cu: goto label_16342c;
        case 0x163430u: goto label_163430;
        case 0x163434u: goto label_163434;
        case 0x163438u: goto label_163438;
        case 0x16343cu: goto label_16343c;
        case 0x163440u: goto label_163440;
        case 0x163444u: goto label_163444;
        case 0x163448u: goto label_163448;
        case 0x16344cu: goto label_16344c;
        case 0x163450u: goto label_163450;
        case 0x163454u: goto label_163454;
        case 0x163458u: goto label_163458;
        case 0x16345cu: goto label_16345c;
        case 0x163460u: goto label_163460;
        case 0x163464u: goto label_163464;
        case 0x163468u: goto label_163468;
        case 0x16346cu: goto label_16346c;
        case 0x163470u: goto label_163470;
        case 0x163474u: goto label_163474;
        case 0x163478u: goto label_163478;
        case 0x16347cu: goto label_16347c;
        case 0x163480u: goto label_163480;
        case 0x163484u: goto label_163484;
        case 0x163488u: goto label_163488;
        case 0x16348cu: goto label_16348c;
        case 0x163490u: goto label_163490;
        case 0x163494u: goto label_163494;
        case 0x163498u: goto label_163498;
        case 0x16349cu: goto label_16349c;
        case 0x1634a0u: goto label_1634a0;
        case 0x1634a4u: goto label_1634a4;
        case 0x1634a8u: goto label_1634a8;
        case 0x1634acu: goto label_1634ac;
        case 0x1634b0u: goto label_1634b0;
        case 0x1634b4u: goto label_1634b4;
        case 0x1634b8u: goto label_1634b8;
        case 0x1634bcu: goto label_1634bc;
        case 0x1634c0u: goto label_1634c0;
        case 0x1634c4u: goto label_1634c4;
        case 0x1634c8u: goto label_1634c8;
        case 0x1634ccu: goto label_1634cc;
        case 0x1634d0u: goto label_1634d0;
        case 0x1634d4u: goto label_1634d4;
        case 0x1634d8u: goto label_1634d8;
        case 0x1634dcu: goto label_1634dc;
        case 0x1634e0u: goto label_1634e0;
        case 0x1634e4u: goto label_1634e4;
        case 0x1634e8u: goto label_1634e8;
        case 0x1634ecu: goto label_1634ec;
        case 0x1634f0u: goto label_1634f0;
        case 0x1634f4u: goto label_1634f4;
        case 0x1634f8u: goto label_1634f8;
        case 0x1634fcu: goto label_1634fc;
        case 0x163500u: goto label_163500;
        case 0x163504u: goto label_163504;
        case 0x163508u: goto label_163508;
        case 0x16350cu: goto label_16350c;
        case 0x163510u: goto label_163510;
        case 0x163514u: goto label_163514;
        case 0x163518u: goto label_163518;
        case 0x16351cu: goto label_16351c;
        case 0x163520u: goto label_163520;
        case 0x163524u: goto label_163524;
        case 0x163528u: goto label_163528;
        case 0x16352cu: goto label_16352c;
        case 0x163530u: goto label_163530;
        case 0x163534u: goto label_163534;
        case 0x163538u: goto label_163538;
        case 0x16353cu: goto label_16353c;
        case 0x163540u: goto label_163540;
        case 0x163544u: goto label_163544;
        case 0x163548u: goto label_163548;
        case 0x16354cu: goto label_16354c;
        case 0x163550u: goto label_163550;
        case 0x163554u: goto label_163554;
        case 0x163558u: goto label_163558;
        case 0x16355cu: goto label_16355c;
        case 0x163560u: goto label_163560;
        case 0x163564u: goto label_163564;
        case 0x163568u: goto label_163568;
        case 0x16356cu: goto label_16356c;
        case 0x163570u: goto label_163570;
        case 0x163574u: goto label_163574;
        case 0x163578u: goto label_163578;
        case 0x16357cu: goto label_16357c;
        case 0x163580u: goto label_163580;
        case 0x163584u: goto label_163584;
        case 0x163588u: goto label_163588;
        case 0x16358cu: goto label_16358c;
        case 0x163590u: goto label_163590;
        case 0x163594u: goto label_163594;
        case 0x163598u: goto label_163598;
        case 0x16359cu: goto label_16359c;
        case 0x1635a0u: goto label_1635a0;
        case 0x1635a4u: goto label_1635a4;
        case 0x1635a8u: goto label_1635a8;
        case 0x1635acu: goto label_1635ac;
        case 0x1635b0u: goto label_1635b0;
        case 0x1635b4u: goto label_1635b4;
        case 0x1635b8u: goto label_1635b8;
        case 0x1635bcu: goto label_1635bc;
        case 0x1635c0u: goto label_1635c0;
        case 0x1635c4u: goto label_1635c4;
        case 0x1635c8u: goto label_1635c8;
        case 0x1635ccu: goto label_1635cc;
        case 0x1635d0u: goto label_1635d0;
        case 0x1635d4u: goto label_1635d4;
        case 0x1635d8u: goto label_1635d8;
        case 0x1635dcu: goto label_1635dc;
        case 0x1635e0u: goto label_1635e0;
        case 0x1635e4u: goto label_1635e4;
        case 0x1635e8u: goto label_1635e8;
        case 0x1635ecu: goto label_1635ec;
        case 0x1635f0u: goto label_1635f0;
        case 0x1635f4u: goto label_1635f4;
        case 0x1635f8u: goto label_1635f8;
        case 0x1635fcu: goto label_1635fc;
        case 0x163600u: goto label_163600;
        case 0x163604u: goto label_163604;
        case 0x163608u: goto label_163608;
        case 0x16360cu: goto label_16360c;
        case 0x163610u: goto label_163610;
        case 0x163614u: goto label_163614;
        case 0x163618u: goto label_163618;
        case 0x16361cu: goto label_16361c;
        case 0x163620u: goto label_163620;
        case 0x163624u: goto label_163624;
        case 0x163628u: goto label_163628;
        case 0x16362cu: goto label_16362c;
        case 0x163630u: goto label_163630;
        case 0x163634u: goto label_163634;
        case 0x163638u: goto label_163638;
        case 0x16363cu: goto label_16363c;
        case 0x163640u: goto label_163640;
        case 0x163644u: goto label_163644;
        case 0x163648u: goto label_163648;
        case 0x16364cu: goto label_16364c;
        case 0x163650u: goto label_163650;
        case 0x163654u: goto label_163654;
        case 0x163658u: goto label_163658;
        case 0x16365cu: goto label_16365c;
        case 0x163660u: goto label_163660;
        case 0x163664u: goto label_163664;
        case 0x163668u: goto label_163668;
        case 0x16366cu: goto label_16366c;
        case 0x163670u: goto label_163670;
        case 0x163674u: goto label_163674;
        case 0x163678u: goto label_163678;
        case 0x16367cu: goto label_16367c;
        case 0x163680u: goto label_163680;
        case 0x163684u: goto label_163684;
        case 0x163688u: goto label_163688;
        case 0x16368cu: goto label_16368c;
        case 0x163690u: goto label_163690;
        case 0x163694u: goto label_163694;
        case 0x163698u: goto label_163698;
        case 0x16369cu: goto label_16369c;
        case 0x1636a0u: goto label_1636a0;
        case 0x1636a4u: goto label_1636a4;
        case 0x1636a8u: goto label_1636a8;
        case 0x1636acu: goto label_1636ac;
        case 0x1636b0u: goto label_1636b0;
        case 0x1636b4u: goto label_1636b4;
        case 0x1636b8u: goto label_1636b8;
        case 0x1636bcu: goto label_1636bc;
        case 0x1636c0u: goto label_1636c0;
        case 0x1636c4u: goto label_1636c4;
        case 0x1636c8u: goto label_1636c8;
        case 0x1636ccu: goto label_1636cc;
        case 0x1636d0u: goto label_1636d0;
        case 0x1636d4u: goto label_1636d4;
        case 0x1636d8u: goto label_1636d8;
        case 0x1636dcu: goto label_1636dc;
        case 0x1636e0u: goto label_1636e0;
        case 0x1636e4u: goto label_1636e4;
        case 0x1636e8u: goto label_1636e8;
        case 0x1636ecu: goto label_1636ec;
        case 0x1636f0u: goto label_1636f0;
        case 0x1636f4u: goto label_1636f4;
        case 0x1636f8u: goto label_1636f8;
        case 0x1636fcu: goto label_1636fc;
        default: break;
    }

    ctx->pc = 0x163400u;

label_163400:
    // 0x163400: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x163400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_163404:
    // 0x163404: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x163404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_163408:
    // 0x163408: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x163408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_16340c:
    // 0x16340c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x16340cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_163410:
    // 0x163410: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x163410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_163414:
    // 0x163414: 0x24a53040  addiu       $a1, $a1, 0x3040
    ctx->pc = 0x163414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12352));
label_163418:
    // 0x163418: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x163418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_16341c:
    // 0x16341c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x16341cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_163420:
    // 0x163420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x163420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_163424:
    // 0x163424: 0xc040660  jal         func_101980
label_163428:
    if (ctx->pc == 0x163428u) {
        ctx->pc = 0x163428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163424u;
        // 0x163428: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16342Cu;
        goto label_16342c;
    }
    ctx->pc = 0x163424u;
    SET_GPR_U32(ctx, 31, 0x16342Cu);
    ctx->pc = 0x163428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163424u;
    // 0x163428: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101980u, 0x163424u, 0x16342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16342Cu;
label_16342c:
    // 0x16342c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x16342cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_163430:
    // 0x163430: 0xaf829188  sw          $v0, -0x6E78($gp)
    ctx->pc = 0x163430u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939016), GPR_U32(ctx, 2));
label_163434:
    // 0x163434: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x163434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_163438:
    // 0x163438: 0x24a53070  addiu       $a1, $a1, 0x3070
    ctx->pc = 0x163438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12400));
label_16343c:
    // 0x16343c: 0xc04066c  jal         func_1019B0
label_163440:
    if (ctx->pc == 0x163440u) {
        ctx->pc = 0x163440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16343Cu;
        // 0x163440: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163444u;
        goto label_163444;
    }
    ctx->pc = 0x16343Cu;
    SET_GPR_U32(ctx, 31, 0x163444u);
    ctx->pc = 0x163440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16343Cu;
    // 0x163440: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019B0u, 0x16343Cu, 0x163444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163444u;
label_163444:
    // 0x163444: 0xaf829184  sw          $v0, -0x6E7C($gp)
    ctx->pc = 0x163444u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939012), GPR_U32(ctx, 2));
label_163448:
    // 0x163448: 0xc0409fa  jal         func_1027E8
label_16344c:
    if (ctx->pc == 0x16344Cu) {
        ctx->pc = 0x16344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163448u;
        // 0x16344c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163450u;
        goto label_163450;
    }
    ctx->pc = 0x163448u;
    SET_GPR_U32(ctx, 31, 0x163450u);
    ctx->pc = 0x16344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163448u;
    // 0x16344c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1027E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1027E8u, 0x163448u, 0x163450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163450u;
label_163450:
    // 0x163450: 0xc040a2e  jal         func_1028B8
label_163454:
    if (ctx->pc == 0x163454u) {
        ctx->pc = 0x163454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163450u;
        // 0x163454: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163458u;
        goto label_163458;
    }
    ctx->pc = 0x163450u;
    SET_GPR_U32(ctx, 31, 0x163458u);
    ctx->pc = 0x163454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163450u;
    // 0x163454: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1028B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1028B8u, 0x163450u, 0x163458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163458u;
label_163458:
    // 0x163458: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x163458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_16345c:
    // 0x16345c: 0x8c22b888  lw          $v0, -0x4778($at)
    ctx->pc = 0x16345cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294949000)));
label_163460:
    // 0x163460: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x163460u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_163464:
    // 0x163464: 0x0  nop
    ctx->pc = 0x163464u;
    // NOP
label_163468:
    // 0x163468: 0x8f9191a8  lw          $s1, -0x6E58($gp)
    ctx->pc = 0x163468u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
label_16346c:
    // 0x16346c: 0xc04073c  jal         func_101CF0
label_163470:
    if (ctx->pc == 0x163470u) {
        ctx->pc = 0x163470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16346Cu;
        // 0x163470: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163474u;
        goto label_163474;
    }
    ctx->pc = 0x16346Cu;
    SET_GPR_U32(ctx, 31, 0x163474u);
    ctx->pc = 0x163470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16346Cu;
    // 0x163470: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CF0u, 0x16346Cu, 0x163474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163474u;
label_163474:
    // 0x163474: 0x0  nop
    ctx->pc = 0x163474u;
    // NOP
label_163478:
    // 0x163478: 0x0  nop
    ctx->pc = 0x163478u;
    // NOP
label_16347c:
    // 0x16347c: 0x1222fffa  beq         $s1, $v0, . + 4 + (-0x6 << 2)
label_163480:
    if (ctx->pc == 0x163480u) {
        ctx->pc = 0x163484u;
        goto label_163484;
    }
    ctx->pc = 0x16347Cu;
    {
        const bool branch_taken_0x16347c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x16347c) {
            ctx->pc = 0x163468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163468;
        }
    }
    ctx->pc = 0x163484u;
label_163484:
    // 0x163484: 0x1000008b  b           . + 4 + (0x8B << 2)
label_163488:
    if (ctx->pc == 0x163488u) {
        ctx->pc = 0x16348Cu;
        goto label_16348c;
    }
    ctx->pc = 0x163484u;
    {
        const bool branch_taken_0x163484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163484) {
            ctx->pc = 0x1636B4u;
            goto label_1636b4;
        }
    }
    ctx->pc = 0x16348Cu;
label_16348c:
    // 0x16348c: 0x10000073  b           . + 4 + (0x73 << 2)
label_163490:
    if (ctx->pc == 0x163490u) {
        ctx->pc = 0x163490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16348Cu;
        // 0x163490: 0xac20b880  sw          $zero, -0x4780($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294948992), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163494u;
        goto label_163494;
    }
    ctx->pc = 0x16348Cu;
    {
        const bool branch_taken_0x16348c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x163490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16348Cu;
        // 0x163490: 0xac20b880  sw          $zero, -0x4780($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294948992), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16348c) {
            ctx->pc = 0x16365Cu;
            goto label_16365c;
        }
    }
    ctx->pc = 0x163494u;
label_163494:
    // 0x163494: 0x0  nop
    ctx->pc = 0x163494u;
    // NOP
label_163498:
    // 0x163498: 0xc040738  jal         func_101CE0
label_16349c:
    if (ctx->pc == 0x16349Cu) {
        ctx->pc = 0x16349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163498u;
        // 0x16349c: 0x8f8491a0  lw          $a0, -0x6E60($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939040)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634A0u;
        goto label_1634a0;
    }
    ctx->pc = 0x163498u;
    SET_GPR_U32(ctx, 31, 0x1634A0u);
    ctx->pc = 0x16349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163498u;
    // 0x16349c: 0x8f8491a0  lw          $a0, -0x6E60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x163498u, 0x1634A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1634A0u;
label_1634a0:
    // 0x1634a0: 0xc058cfc  jal         func_1633F0
label_1634a4:
    if (ctx->pc == 0x1634A4u) {
        ctx->pc = 0x1634A8u;
        goto label_1634a8;
    }
    ctx->pc = 0x1634A0u;
    SET_GPR_U32(ctx, 31, 0x1634A8u);
    ctx->pc = 0x1633F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633F0u, 0x1634A0u, 0x1634A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1634A8u;
label_1634a8:
    // 0x1634a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1634a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1634ac:
    // 0x1634ac: 0x10430071  beq         $v0, $v1, . + 4 + (0x71 << 2)
label_1634b0:
    if (ctx->pc == 0x1634B0u) {
        ctx->pc = 0x1634B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634ACu;
        // 0x1634b0: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634B4u;
        goto label_1634b4;
    }
    ctx->pc = 0x1634ACu;
    {
        const bool branch_taken_0x1634ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1634B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634ACu;
        // 0x1634b0: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1634ac) {
            ctx->pc = 0x163674u;
            goto label_163674;
        }
    }
    ctx->pc = 0x1634B4u;
label_1634b4:
    // 0x1634b4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1634b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_1634b8:
    // 0x1634b8: 0x8c24b884  lw          $a0, -0x477C($at)
    ctx->pc = 0x1634b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948996)));
label_1634bc:
    // 0x1634bc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1634bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_1634c0:
    // 0x1634c0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1634c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
label_1634c4:
    // 0x1634c4: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x1634c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
label_1634c8:
    // 0x1634c8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1634c8u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3)); // MMIO: 0x10002000
label_1634cc:
    // 0x1634cc: 0xc040738  jal         func_101CE0
label_1634d0:
    if (ctx->pc == 0x1634D0u) {
        ctx->pc = 0x1634D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634CCu;
        // 0x1634d0: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634D4u;
        goto label_1634d4;
    }
    ctx->pc = 0x1634CCu;
    SET_GPR_U32(ctx, 31, 0x1634D4u);
    ctx->pc = 0x1634D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1634CCu;
    // 0x1634d0: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1634CCu, 0x1634D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1634D4u;
label_1634d4:
    // 0x1634d4: 0xc058cfc  jal         func_1633F0
label_1634d8:
    if (ctx->pc == 0x1634D8u) {
        ctx->pc = 0x1634DCu;
        goto label_1634dc;
    }
    ctx->pc = 0x1634D4u;
    SET_GPR_U32(ctx, 31, 0x1634DCu);
    ctx->pc = 0x1633F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633F0u, 0x1634D4u, 0x1634DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1634DCu;
label_1634dc:
    // 0x1634dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1634dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1634e0:
    // 0x1634e0: 0x10430064  beq         $v0, $v1, . + 4 + (0x64 << 2)
label_1634e4:
    if (ctx->pc == 0x1634E4u) {
        ctx->pc = 0x1634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634E0u;
        // 0x1634e4: 0x3c011000  lui         $at, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634E8u;
        goto label_1634e8;
    }
    ctx->pc = 0x1634E0u;
    {
        const bool branch_taken_0x1634e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634E0u;
        // 0x1634e4: 0x3c011000  lui         $at, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1634e0) {
            ctx->pc = 0x163674u;
            goto label_163674;
        }
    }
    ctx->pc = 0x1634E8u;
label_1634e8:
    // 0x1634e8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1634e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_1634ec:
    // 0x1634ec: 0x8c232000  lw          $v1, 0x2000($at)
    ctx->pc = 0x1634ecu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 1), 8192))); // MMIO: 0x10002000
label_1634f0:
    // 0x1634f0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1634f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_1634f4:
    // 0x1634f4: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x1634f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
label_1634f8:
    // 0x1634f8: 0xac222000  sw          $v0, 0x2000($at)
    ctx->pc = 0x1634f8u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 1), 8192), GPR_U32(ctx, 2)); // MMIO: 0x10002000
label_1634fc:
    // 0x1634fc: 0x8f8491a8  lw          $a0, -0x6E58($gp)
    ctx->pc = 0x1634fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
label_163500:
    // 0x163500: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x163500u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
label_163504:
    // 0x163504: 0xc040738  jal         func_101CE0
label_163508:
    if (ctx->pc == 0x163508u) {
        ctx->pc = 0x163508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163504u;
        // 0x163508: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16350Cu;
        goto label_16350c;
    }
    ctx->pc = 0x163504u;
    SET_GPR_U32(ctx, 31, 0x16350Cu);
    ctx->pc = 0x163508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163504u;
    // 0x163508: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x163504u, 0x16350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16350Cu;
label_16350c:
    // 0x16350c: 0xc058cfc  jal         func_1633F0
label_163510:
    if (ctx->pc == 0x163510u) {
        ctx->pc = 0x163514u;
        goto label_163514;
    }
    ctx->pc = 0x16350Cu;
    SET_GPR_U32(ctx, 31, 0x163514u);
    ctx->pc = 0x1633F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633F0u, 0x16350Cu, 0x163514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163514u;
label_163514:
    // 0x163514: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x163514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_163518:
    // 0x163518: 0x10430056  beq         $v0, $v1, . + 4 + (0x56 << 2)
label_16351c:
    if (ctx->pc == 0x16351Cu) {
        ctx->pc = 0x16351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163518u;
        // 0x16351c: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163520u;
        goto label_163520;
    }
    ctx->pc = 0x163518u;
    {
        const bool branch_taken_0x163518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163518u;
        // 0x16351c: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163518) {
            ctx->pc = 0x163674u;
            goto label_163674;
        }
    }
    ctx->pc = 0x163520u;
label_163520:
    // 0x163520: 0x111082  srl         $v0, $s1, 2
    ctx->pc = 0x163520u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 2));
label_163524:
    // 0x163524: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x163524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
label_163528:
    // 0x163528: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x163528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_16352c:
    // 0x16352c: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x16352cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_163530:
    // 0x163530: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x163530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
label_163534:
    // 0x163534: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x163534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_163538:
    // 0x163538: 0xac242010  sw          $a0, 0x2010($at)
    ctx->pc = 0x163538u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 8208), GPR_U32(ctx, 4));
label_16353c:
    // 0x16353c: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x16353cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
label_163540:
    // 0x163540: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x163540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
label_163544:
    // 0x163544: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x163544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_163548:
    // 0x163548: 0xac222000  sw          $v0, 0x2000($at)
    ctx->pc = 0x163548u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 1), 8192), GPR_U32(ctx, 2)); // MMIO: 0x10002000
label_16354c:
    // 0x16354c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16354cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_163550:
    // 0x163550: 0x8c23b888  lw          $v1, -0x4778($at)
    ctx->pc = 0x163550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294949000)));
label_163554:
    // 0x163554: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x163554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_163558:
    // 0x163558: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x163558u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_16355c:
    // 0x16355c: 0x8c22b884  lw          $v0, -0x477C($at)
    ctx->pc = 0x16355cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948996)));
label_163560:
    // 0x163560: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x163560u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_163564:
    // 0x163564: 0x0  nop
    ctx->pc = 0x163564u;
    // NOP
label_163568:
    // 0x163568: 0x2a210400  slti        $at, $s1, 0x400
    ctx->pc = 0x163568u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
label_16356c:
    // 0x16356c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_163570:
    if (ctx->pc == 0x163570u) {
        ctx->pc = 0x163570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16356Cu;
        // 0x163570: 0x241303ff  addiu       $s3, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163574u;
        goto label_163574;
    }
    ctx->pc = 0x16356Cu;
    {
        const bool branch_taken_0x16356c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x163570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16356Cu;
        // 0x163570: 0x241303ff  addiu       $s3, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16356c) {
            ctx->pc = 0x16357Cu;
            goto label_16357c;
        }
    }
    ctx->pc = 0x163574u;
label_163574:
    // 0x163574: 0x10000004  b           . + 4 + (0x4 << 2)
label_163578:
    if (ctx->pc == 0x163578u) {
        ctx->pc = 0x163578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163574u;
        // 0x163578: 0x2631fc01  addiu       $s1, $s1, -0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966273));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16357Cu;
        goto label_16357c;
    }
    ctx->pc = 0x163574u;
    {
        const bool branch_taken_0x163574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x163578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163574u;
        // 0x163578: 0x2631fc01  addiu       $s1, $s1, -0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966273));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163574) {
            ctx->pc = 0x163588u;
            goto label_163588;
        }
    }
    ctx->pc = 0x16357Cu;
label_16357c:
    // 0x16357c: 0x0  nop
    ctx->pc = 0x16357cu;
    // NOP
label_163580:
    // 0x163580: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x163580u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_163584:
    // 0x163584: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x163584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163588:
    // 0x163588: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16358c:
    // 0x16358c: 0xc058bf8  jal         func_162FE0
label_163590:
    if (ctx->pc == 0x163590u) {
        ctx->pc = 0x163590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16358Cu;
        // 0x163590: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163594u;
        goto label_163594;
    }
    ctx->pc = 0x16358Cu;
    SET_GPR_U32(ctx, 31, 0x163594u);
    ctx->pc = 0x163590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16358Cu;
    // 0x163590: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FE0u, 0x16358Cu, 0x163594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163594u;
label_163594:
    // 0x163594: 0x8f8491a4  lw          $a0, -0x6E5C($gp)
    ctx->pc = 0x163594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939044)));
label_163598:
    // 0x163598: 0x131280  sll         $v0, $s3, 10
    ctx->pc = 0x163598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 10));
label_16359c:
    // 0x16359c: 0xc040738  jal         func_101CE0
label_1635a0:
    if (ctx->pc == 0x1635A0u) {
        ctx->pc = 0x1635A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16359Cu;
        // 0x1635a0: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1635A4u;
        goto label_1635a4;
    }
    ctx->pc = 0x16359Cu;
    SET_GPR_U32(ctx, 31, 0x1635A4u);
    ctx->pc = 0x1635A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16359Cu;
    // 0x1635a0: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x16359Cu, 0x1635A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635A4u;
label_1635a4:
    // 0x1635a4: 0xc058cfc  jal         func_1633F0
label_1635a8:
    if (ctx->pc == 0x1635A8u) {
        ctx->pc = 0x1635ACu;
        goto label_1635ac;
    }
    ctx->pc = 0x1635A4u;
    SET_GPR_U32(ctx, 31, 0x1635ACu);
    ctx->pc = 0x1633F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633F0u, 0x1635A4u, 0x1635ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635ACu;
label_1635ac:
    // 0x1635ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1635acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1635b0:
    // 0x1635b0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_1635b4:
    if (ctx->pc == 0x1635B4u) {
        ctx->pc = 0x1635B8u;
        goto label_1635b8;
    }
    ctx->pc = 0x1635B0u;
    {
        const bool branch_taken_0x1635b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1635b0) {
            ctx->pc = 0x1635C0u;
            goto label_1635c0;
        }
    }
    ctx->pc = 0x1635B8u;
label_1635b8:
    // 0x1635b8: 0x1e20ffeb  bgtz        $s1, . + 4 + (-0x15 << 2)
label_1635bc:
    if (ctx->pc == 0x1635BCu) {
        ctx->pc = 0x1635C0u;
        goto label_1635c0;
    }
    ctx->pc = 0x1635B8u;
    {
        const bool branch_taken_0x1635b8 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x1635b8) {
            ctx->pc = 0x163568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163568;
        }
    }
    ctx->pc = 0x1635C0u;
label_1635c0:
    // 0x1635c0: 0xc058cfc  jal         func_1633F0
label_1635c4:
    if (ctx->pc == 0x1635C4u) {
        ctx->pc = 0x1635C8u;
        goto label_1635c8;
    }
    ctx->pc = 0x1635C0u;
    SET_GPR_U32(ctx, 31, 0x1635C8u);
    ctx->pc = 0x1633F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633F0u, 0x1635C0u, 0x1635C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635C8u;
label_1635c8:
    // 0x1635c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1635c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1635cc:
    // 0x1635cc: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
label_1635d0:
    if (ctx->pc == 0x1635D0u) {
        ctx->pc = 0x1635D4u;
        goto label_1635d4;
    }
    ctx->pc = 0x1635CCu;
    {
        const bool branch_taken_0x1635cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1635cc) {
            ctx->pc = 0x163674u;
            goto label_163674;
        }
    }
    ctx->pc = 0x1635D4u;
label_1635d4:
    // 0x1635d4: 0xc040738  jal         func_101CE0
label_1635d8:
    if (ctx->pc == 0x1635D8u) {
        ctx->pc = 0x1635D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1635D4u;
        // 0x1635d8: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1635DCu;
        goto label_1635dc;
    }
    ctx->pc = 0x1635D4u;
    SET_GPR_U32(ctx, 31, 0x1635DCu);
    ctx->pc = 0x1635D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1635D4u;
    // 0x1635d8: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1635D4u, 0x1635DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635DCu;
label_1635dc:
    // 0x1635dc: 0xc058cfc  jal         func_1633F0
label_1635e0:
    if (ctx->pc == 0x1635E0u) {
        ctx->pc = 0x1635E4u;
        goto label_1635e4;
    }
    ctx->pc = 0x1635DCu;
    SET_GPR_U32(ctx, 31, 0x1635E4u);
    ctx->pc = 0x1633F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633F0u, 0x1635DCu, 0x1635E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635E4u;
label_1635e4:
    // 0x1635e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1635e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1635e8:
    // 0x1635e8: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
label_1635ec:
    if (ctx->pc == 0x1635ECu) {
        ctx->pc = 0x1635ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1635E8u;
        // 0x1635ec: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1635F0u;
        goto label_1635f0;
    }
    ctx->pc = 0x1635E8u;
    {
        const bool branch_taken_0x1635e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1635ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1635E8u;
        // 0x1635ec: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1635e8) {
            ctx->pc = 0x163674u;
            goto label_163674;
        }
    }
    ctx->pc = 0x1635F0u;
label_1635f0:
    // 0x1635f0: 0x8c22b884  lw          $v0, -0x477C($at)
    ctx->pc = 0x1635f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948996)));
label_1635f4:
    // 0x1635f4: 0xa0430005  sb          $v1, 0x5($v0)
    ctx->pc = 0x1635f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 3));
label_1635f8:
    // 0x1635f8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1635f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1635fc:
    // 0x1635fc: 0x8c22b884  lw          $v0, -0x477C($at)
    ctx->pc = 0x1635fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948996)));
label_163600:
    // 0x163600: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x163600u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
label_163604:
    // 0x163604: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x163604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_163608:
    // 0x163608: 0x8c24b884  lw          $a0, -0x477C($at)
    ctx->pc = 0x163608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948996)));
label_16360c:
    // 0x16360c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x16360cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_163610:
    // 0x163610: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_163614:
    if (ctx->pc == 0x163614u) {
        ctx->pc = 0x163618u;
        goto label_163618;
    }
    ctx->pc = 0x163610u;
    {
        const bool branch_taken_0x163610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x163610) {
            ctx->pc = 0x163620u;
            goto label_163620;
        }
    }
    ctx->pc = 0x163618u;
label_163618:
    // 0x163618: 0x40f809  jalr        $v0
label_16361c:
    if (ctx->pc == 0x16361Cu) {
        ctx->pc = 0x163620u;
        goto label_163620;
    }
    ctx->pc = 0x163618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163620u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163618u, 0x163620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163620u;
label_163620:
    // 0x163620: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x163620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_163624:
    // 0x163624: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x163624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_163628:
    // 0x163628: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x163628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
label_16362c:
    // 0x16362c: 0xac222000  sw          $v0, 0x2000($at)
    ctx->pc = 0x16362cu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 1), 8192), GPR_U32(ctx, 2)); // MMIO: 0x10002000
label_163630:
    // 0x163630: 0xc040738  jal         func_101CE0
label_163634:
    if (ctx->pc == 0x163634u) {
        ctx->pc = 0x163634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163630u;
        // 0x163634: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163638u;
        goto label_163638;
    }
    ctx->pc = 0x163630u;
    SET_GPR_U32(ctx, 31, 0x163638u);
    ctx->pc = 0x163634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163630u;
    // 0x163634: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x163630u, 0x163638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163638u;
label_163638:
    // 0x163638: 0xc058cfc  jal         func_1633F0
label_16363c:
    if (ctx->pc == 0x16363Cu) {
        ctx->pc = 0x163640u;
        goto label_163640;
    }
    ctx->pc = 0x163638u;
    SET_GPR_U32(ctx, 31, 0x163640u);
    ctx->pc = 0x1633F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1633F0u, 0x163638u, 0x163640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163640u;
label_163640:
    // 0x163640: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x163640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_163644:
    // 0x163644: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_163648:
    if (ctx->pc == 0x163648u) {
        ctx->pc = 0x163648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163644u;
        // 0x163648: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16364Cu;
        goto label_16364c;
    }
    ctx->pc = 0x163644u;
    {
        const bool branch_taken_0x163644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x163648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163644u;
        // 0x163648: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163644) {
            ctx->pc = 0x163674u;
            goto label_163674;
        }
    }
    ctx->pc = 0x16364Cu;
label_16364c:
    // 0x16364c: 0x8c22b880  lw          $v0, -0x4780($at)
    ctx->pc = 0x16364cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948992)));
label_163650:
    // 0x163650: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x163650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_163654:
    // 0x163654: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x163654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_163658:
    // 0x163658: 0xac22b880  sw          $v0, -0x4780($at)
    ctx->pc = 0x163658u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294948992), GPR_U32(ctx, 2));
label_16365c:
    // 0x16365c: 0x0  nop
    ctx->pc = 0x16365cu;
    // NOP
label_163660:
    // 0x163660: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x163660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_163664:
    // 0x163664: 0x8c22b880  lw          $v0, -0x4780($at)
    ctx->pc = 0x163664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948992)));
label_163668:
    // 0x163668: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x163668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_16366c:
    // 0x16366c: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
label_163670:
    if (ctx->pc == 0x163670u) {
        ctx->pc = 0x163674u;
        goto label_163674;
    }
    ctx->pc = 0x16366Cu;
    {
        const bool branch_taken_0x16366c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16366c) {
            ctx->pc = 0x163494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163494;
        }
    }
    ctx->pc = 0x163674u;
label_163674:
    // 0x163674: 0x0  nop
    ctx->pc = 0x163674u;
    // NOP
label_163678:
    // 0x163678: 0xc058cd4  jal         func_163350
label_16367c:
    if (ctx->pc == 0x16367Cu) {
        ctx->pc = 0x163680u;
        goto label_163680;
    }
    ctx->pc = 0x163678u;
    SET_GPR_U32(ctx, 31, 0x163680u);
    ctx->pc = 0x163350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163350u, 0x163678u, 0x163680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163680u;
label_163680:
    // 0x163680: 0xc058c6c  jal         func_1631B0
label_163684:
    if (ctx->pc == 0x163684u) {
        ctx->pc = 0x163688u;
        goto label_163688;
    }
    ctx->pc = 0x163680u;
    SET_GPR_U32(ctx, 31, 0x163688u);
    ctx->pc = 0x1631B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1631B0u, 0x163680u, 0x163688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163688u;
label_163688:
    // 0x163688: 0xc0409e0  jal         func_102780
label_16368c:
    if (ctx->pc == 0x16368Cu) {
        ctx->pc = 0x16368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163688u;
        // 0x16368c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163690u;
        goto label_163690;
    }
    ctx->pc = 0x163688u;
    SET_GPR_U32(ctx, 31, 0x163690u);
    ctx->pc = 0x16368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163688u;
    // 0x16368c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102780u, 0x163688u, 0x163690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163690u;
label_163690:
    // 0x163690: 0xc040a14  jal         func_102850
label_163694:
    if (ctx->pc == 0x163694u) {
        ctx->pc = 0x163694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163690u;
        // 0x163694: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163698u;
        goto label_163698;
    }
    ctx->pc = 0x163690u;
    SET_GPR_U32(ctx, 31, 0x163698u);
    ctx->pc = 0x163694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163690u;
    // 0x163694: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102850u, 0x163690u, 0x163698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163698u;
label_163698:
    // 0x163698: 0x8f859188  lw          $a1, -0x6E78($gp)
    ctx->pc = 0x163698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939016)));
label_16369c:
    // 0x16369c: 0xc040668  jal         func_1019A0
label_1636a0:
    if (ctx->pc == 0x1636A0u) {
        ctx->pc = 0x1636A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16369Cu;
        // 0x1636a0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1636A4u;
        goto label_1636a4;
    }
    ctx->pc = 0x16369Cu;
    SET_GPR_U32(ctx, 31, 0x1636A4u);
    ctx->pc = 0x1636A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16369Cu;
    // 0x1636a0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019A0u, 0x16369Cu, 0x1636A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1636A4u;
label_1636a4:
    // 0x1636a4: 0x8f859184  lw          $a1, -0x6E7C($gp)
    ctx->pc = 0x1636a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939012)));
label_1636a8:
    // 0x1636a8: 0xc040674  jal         func_1019D0
label_1636ac:
    if (ctx->pc == 0x1636ACu) {
        ctx->pc = 0x1636ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636A8u;
        // 0x1636ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1636B0u;
        goto label_1636b0;
    }
    ctx->pc = 0x1636A8u;
    SET_GPR_U32(ctx, 31, 0x1636B0u);
    ctx->pc = 0x1636ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636A8u;
    // 0x1636ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019D0u, 0x1636A8u, 0x1636B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1636B0u;
label_1636b0:
    // 0x1636b0: 0xaf8091ac  sw          $zero, -0x6E54($gp)
    ctx->pc = 0x1636b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939052), GPR_U32(ctx, 0));
label_1636b4:
    // 0x1636b4: 0x0  nop
    ctx->pc = 0x1636b4u;
    // NOP
label_1636b8:
    // 0x1636b8: 0x8f8291ac  lw          $v0, -0x6E54($gp)
    ctx->pc = 0x1636b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939052)));
label_1636bc:
    // 0x1636bc: 0x1440ff73  bnez        $v0, . + 4 + (-0x8D << 2)
label_1636c0:
    if (ctx->pc == 0x1636C0u) {
        ctx->pc = 0x1636C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636BCu;
        // 0x1636c0: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1636C4u;
        goto label_1636c4;
    }
    ctx->pc = 0x1636BCu;
    {
        const bool branch_taken_0x1636bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1636C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636BCu;
        // 0x1636c0: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1636bc) {
            ctx->pc = 0x16348Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16348c;
        }
    }
    ctx->pc = 0x1636C4u;
label_1636c4:
    // 0x1636c4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1636c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1636c8:
    // 0x1636c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1636c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1636cc:
    // 0x1636cc: 0x8c22b884  lw          $v0, -0x477C($at)
    ctx->pc = 0x1636ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948996)));
label_1636d0:
    // 0x1636d0: 0xc0406b8  jal         func_101AE0
label_1636d4:
    if (ctx->pc == 0x1636D4u) {
        ctx->pc = 0x1636D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636D0u;
        // 0x1636d4: 0xa0430005  sb          $v1, 0x5($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1636D8u;
        goto label_1636d8;
    }
    ctx->pc = 0x1636D0u;
    SET_GPR_U32(ctx, 31, 0x1636D8u);
    ctx->pc = 0x1636D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636D0u;
    // 0x1636d4: 0xa0430005  sb          $v1, 0x5($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AE0u, 0x1636D0u, 0x1636D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1636D8u;
label_1636d8:
    // 0x1636d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1636d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1636dc:
    // 0x1636dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1636dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1636e0:
    // 0x1636e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1636e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1636e4:
    // 0x1636e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1636e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1636e8:
    // 0x1636e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1636e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1636ec:
    // 0x1636ec: 0x3e00008  jr          $ra
label_1636f0:
    if (ctx->pc == 0x1636F0u) {
        ctx->pc = 0x1636F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636ECu;
        // 0x1636f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1636F4u;
        goto label_1636f4;
    }
    ctx->pc = 0x1636ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1636F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636ECu;
        // 0x1636f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1636ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1636F4u;
label_1636f4:
    // 0x1636f4: 0x0  nop
    ctx->pc = 0x1636f4u;
    // NOP
label_1636f8:
    // 0x1636f8: 0x0  nop
    ctx->pc = 0x1636f8u;
    // NOP
label_1636fc:
    // 0x1636fc: 0x0  nop
    ctx->pc = 0x1636fcu;
    // NOP
    ctx->pc = 0x163700u;
}
