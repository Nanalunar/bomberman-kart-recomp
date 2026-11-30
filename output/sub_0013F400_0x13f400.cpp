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

// Function: sub_0013F400
// Address: 0x13f400 - 0x13f6e0
void sub_0013F400_0x13f400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F400_0x13f400");
#endif

    switch (ctx->pc) {
        case 0x13f400u: goto label_13f400;
        case 0x13f404u: goto label_13f404;
        case 0x13f408u: goto label_13f408;
        case 0x13f40cu: goto label_13f40c;
        case 0x13f410u: goto label_13f410;
        case 0x13f414u: goto label_13f414;
        case 0x13f418u: goto label_13f418;
        case 0x13f41cu: goto label_13f41c;
        case 0x13f420u: goto label_13f420;
        case 0x13f424u: goto label_13f424;
        case 0x13f428u: goto label_13f428;
        case 0x13f42cu: goto label_13f42c;
        case 0x13f430u: goto label_13f430;
        case 0x13f434u: goto label_13f434;
        case 0x13f438u: goto label_13f438;
        case 0x13f43cu: goto label_13f43c;
        case 0x13f440u: goto label_13f440;
        case 0x13f444u: goto label_13f444;
        case 0x13f448u: goto label_13f448;
        case 0x13f44cu: goto label_13f44c;
        case 0x13f450u: goto label_13f450;
        case 0x13f454u: goto label_13f454;
        case 0x13f458u: goto label_13f458;
        case 0x13f45cu: goto label_13f45c;
        case 0x13f460u: goto label_13f460;
        case 0x13f464u: goto label_13f464;
        case 0x13f468u: goto label_13f468;
        case 0x13f46cu: goto label_13f46c;
        case 0x13f470u: goto label_13f470;
        case 0x13f474u: goto label_13f474;
        case 0x13f478u: goto label_13f478;
        case 0x13f47cu: goto label_13f47c;
        case 0x13f480u: goto label_13f480;
        case 0x13f484u: goto label_13f484;
        case 0x13f488u: goto label_13f488;
        case 0x13f48cu: goto label_13f48c;
        case 0x13f490u: goto label_13f490;
        case 0x13f494u: goto label_13f494;
        case 0x13f498u: goto label_13f498;
        case 0x13f49cu: goto label_13f49c;
        case 0x13f4a0u: goto label_13f4a0;
        case 0x13f4a4u: goto label_13f4a4;
        case 0x13f4a8u: goto label_13f4a8;
        case 0x13f4acu: goto label_13f4ac;
        case 0x13f4b0u: goto label_13f4b0;
        case 0x13f4b4u: goto label_13f4b4;
        case 0x13f4b8u: goto label_13f4b8;
        case 0x13f4bcu: goto label_13f4bc;
        case 0x13f4c0u: goto label_13f4c0;
        case 0x13f4c4u: goto label_13f4c4;
        case 0x13f4c8u: goto label_13f4c8;
        case 0x13f4ccu: goto label_13f4cc;
        case 0x13f4d0u: goto label_13f4d0;
        case 0x13f4d4u: goto label_13f4d4;
        case 0x13f4d8u: goto label_13f4d8;
        case 0x13f4dcu: goto label_13f4dc;
        case 0x13f4e0u: goto label_13f4e0;
        case 0x13f4e4u: goto label_13f4e4;
        case 0x13f4e8u: goto label_13f4e8;
        case 0x13f4ecu: goto label_13f4ec;
        case 0x13f4f0u: goto label_13f4f0;
        case 0x13f4f4u: goto label_13f4f4;
        case 0x13f4f8u: goto label_13f4f8;
        case 0x13f4fcu: goto label_13f4fc;
        case 0x13f500u: goto label_13f500;
        case 0x13f504u: goto label_13f504;
        case 0x13f508u: goto label_13f508;
        case 0x13f50cu: goto label_13f50c;
        case 0x13f510u: goto label_13f510;
        case 0x13f514u: goto label_13f514;
        case 0x13f518u: goto label_13f518;
        case 0x13f51cu: goto label_13f51c;
        case 0x13f520u: goto label_13f520;
        case 0x13f524u: goto label_13f524;
        case 0x13f528u: goto label_13f528;
        case 0x13f52cu: goto label_13f52c;
        case 0x13f530u: goto label_13f530;
        case 0x13f534u: goto label_13f534;
        case 0x13f538u: goto label_13f538;
        case 0x13f53cu: goto label_13f53c;
        case 0x13f540u: goto label_13f540;
        case 0x13f544u: goto label_13f544;
        case 0x13f548u: goto label_13f548;
        case 0x13f54cu: goto label_13f54c;
        case 0x13f550u: goto label_13f550;
        case 0x13f554u: goto label_13f554;
        case 0x13f558u: goto label_13f558;
        case 0x13f55cu: goto label_13f55c;
        case 0x13f560u: goto label_13f560;
        case 0x13f564u: goto label_13f564;
        case 0x13f568u: goto label_13f568;
        case 0x13f56cu: goto label_13f56c;
        case 0x13f570u: goto label_13f570;
        case 0x13f574u: goto label_13f574;
        case 0x13f578u: goto label_13f578;
        case 0x13f57cu: goto label_13f57c;
        case 0x13f580u: goto label_13f580;
        case 0x13f584u: goto label_13f584;
        case 0x13f588u: goto label_13f588;
        case 0x13f58cu: goto label_13f58c;
        case 0x13f590u: goto label_13f590;
        case 0x13f594u: goto label_13f594;
        case 0x13f598u: goto label_13f598;
        case 0x13f59cu: goto label_13f59c;
        case 0x13f5a0u: goto label_13f5a0;
        case 0x13f5a4u: goto label_13f5a4;
        case 0x13f5a8u: goto label_13f5a8;
        case 0x13f5acu: goto label_13f5ac;
        case 0x13f5b0u: goto label_13f5b0;
        case 0x13f5b4u: goto label_13f5b4;
        case 0x13f5b8u: goto label_13f5b8;
        case 0x13f5bcu: goto label_13f5bc;
        case 0x13f5c0u: goto label_13f5c0;
        case 0x13f5c4u: goto label_13f5c4;
        case 0x13f5c8u: goto label_13f5c8;
        case 0x13f5ccu: goto label_13f5cc;
        case 0x13f5d0u: goto label_13f5d0;
        case 0x13f5d4u: goto label_13f5d4;
        case 0x13f5d8u: goto label_13f5d8;
        case 0x13f5dcu: goto label_13f5dc;
        case 0x13f5e0u: goto label_13f5e0;
        case 0x13f5e4u: goto label_13f5e4;
        case 0x13f5e8u: goto label_13f5e8;
        case 0x13f5ecu: goto label_13f5ec;
        case 0x13f5f0u: goto label_13f5f0;
        case 0x13f5f4u: goto label_13f5f4;
        case 0x13f5f8u: goto label_13f5f8;
        case 0x13f5fcu: goto label_13f5fc;
        case 0x13f600u: goto label_13f600;
        case 0x13f604u: goto label_13f604;
        case 0x13f608u: goto label_13f608;
        case 0x13f60cu: goto label_13f60c;
        case 0x13f610u: goto label_13f610;
        case 0x13f614u: goto label_13f614;
        case 0x13f618u: goto label_13f618;
        case 0x13f61cu: goto label_13f61c;
        case 0x13f620u: goto label_13f620;
        case 0x13f624u: goto label_13f624;
        case 0x13f628u: goto label_13f628;
        case 0x13f62cu: goto label_13f62c;
        case 0x13f630u: goto label_13f630;
        case 0x13f634u: goto label_13f634;
        case 0x13f638u: goto label_13f638;
        case 0x13f63cu: goto label_13f63c;
        case 0x13f640u: goto label_13f640;
        case 0x13f644u: goto label_13f644;
        case 0x13f648u: goto label_13f648;
        case 0x13f64cu: goto label_13f64c;
        case 0x13f650u: goto label_13f650;
        case 0x13f654u: goto label_13f654;
        case 0x13f658u: goto label_13f658;
        case 0x13f65cu: goto label_13f65c;
        case 0x13f660u: goto label_13f660;
        case 0x13f664u: goto label_13f664;
        case 0x13f668u: goto label_13f668;
        case 0x13f66cu: goto label_13f66c;
        case 0x13f670u: goto label_13f670;
        case 0x13f674u: goto label_13f674;
        case 0x13f678u: goto label_13f678;
        case 0x13f67cu: goto label_13f67c;
        case 0x13f680u: goto label_13f680;
        case 0x13f684u: goto label_13f684;
        case 0x13f688u: goto label_13f688;
        case 0x13f68cu: goto label_13f68c;
        case 0x13f690u: goto label_13f690;
        case 0x13f694u: goto label_13f694;
        case 0x13f698u: goto label_13f698;
        case 0x13f69cu: goto label_13f69c;
        case 0x13f6a0u: goto label_13f6a0;
        case 0x13f6a4u: goto label_13f6a4;
        case 0x13f6a8u: goto label_13f6a8;
        case 0x13f6acu: goto label_13f6ac;
        case 0x13f6b0u: goto label_13f6b0;
        case 0x13f6b4u: goto label_13f6b4;
        case 0x13f6b8u: goto label_13f6b8;
        case 0x13f6bcu: goto label_13f6bc;
        case 0x13f6c0u: goto label_13f6c0;
        case 0x13f6c4u: goto label_13f6c4;
        case 0x13f6c8u: goto label_13f6c8;
        case 0x13f6ccu: goto label_13f6cc;
        case 0x13f6d0u: goto label_13f6d0;
        case 0x13f6d4u: goto label_13f6d4;
        case 0x13f6d8u: goto label_13f6d8;
        case 0x13f6dcu: goto label_13f6dc;
        default: break;
    }

    ctx->pc = 0x13f400u;

label_13f400:
    // 0x13f400: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13f400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_13f404:
    // 0x13f404: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x13f404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_13f408:
    // 0x13f408: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13f408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_13f40c:
    // 0x13f40c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_13f410:
    // 0x13f410: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x13f410u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13f414:
    // 0x13f414: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13f414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_13f418:
    // 0x13f418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13f418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_13f41c:
    // 0x13f41c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_13f420:
    // 0x13f420: 0x100000a1  b           . + 4 + (0xA1 << 2)
label_13f424:
    if (ctx->pc == 0x13F424u) {
        ctx->pc = 0x13F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F420u;
        // 0x13f424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F428u;
        goto label_13f428;
    }
    ctx->pc = 0x13F420u;
    {
        const bool branch_taken_0x13f420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F420u;
        // 0x13f424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f420) {
            ctx->pc = 0x13F6A8u;
            goto label_13f6a8;
        }
    }
    ctx->pc = 0x13F428u;
label_13f428:
    // 0x13f428: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x13f428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_13f42c:
    // 0x13f42c: 0x749021  addu        $s2, $v1, $s4
    ctx->pc = 0x13f42cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_13f430:
    // 0x13f430: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x13f430u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13f434:
    // 0x13f434: 0x1220009a  beqz        $s1, . + 4 + (0x9A << 2)
label_13f438:
    if (ctx->pc == 0x13F438u) {
        ctx->pc = 0x13F43Cu;
        goto label_13f43c;
    }
    ctx->pc = 0x13F434u;
    {
        const bool branch_taken_0x13f434 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f434) {
            ctx->pc = 0x13F6A0u;
            goto label_13f6a0;
        }
    }
    ctx->pc = 0x13F43Cu;
label_13f43c:
    // 0x13f43c: 0x0  nop
    ctx->pc = 0x13f43cu;
    // NOP
label_13f440:
    // 0x13f440: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_13f444:
    // 0x13f444: 0xac710014  sw          $s1, 0x14($v1)
    ctx->pc = 0x13f444u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 17));
label_13f448:
    // 0x13f448: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x13f448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
label_13f44c:
    // 0x13f44c: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x13f44cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_13f450:
    // 0x13f450: 0x10200090  beqz        $at, . + 4 + (0x90 << 2)
label_13f454:
    if (ctx->pc == 0x13F454u) {
        ctx->pc = 0x13F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F450u;
        // 0x13f454: 0x8e330004  lw          $s3, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F458u;
        goto label_13f458;
    }
    ctx->pc = 0x13F450u;
    {
        const bool branch_taken_0x13f450 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F450u;
        // 0x13f454: 0x8e330004  lw          $s3, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f450) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F458u;
label_13f458:
    // 0x13f458: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x13f458u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_13f45c:
    // 0x13f45c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13f45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13f460:
    // 0x13f460: 0x248427e0  addiu       $a0, $a0, 0x27E0
    ctx->pc = 0x13f460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10208));
label_13f464:
    // 0x13f464: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13f468:
    // 0x13f468: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13f468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_13f46c:
    // 0x13f46c: 0x600008  jr          $v1
label_13f470:
    if (ctx->pc == 0x13F470u) {
        ctx->pc = 0x13F474u;
        goto label_13f474;
    }
    ctx->pc = 0x13F46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13F474u: goto label_13f474;
            case 0x13F484u: goto label_13f484;
            case 0x13F4A0u: goto label_13f4a0;
            case 0x13F4FCu: goto label_13f4fc;
            case 0x13F538u: goto label_13f538;
            case 0x13F58Cu: goto label_13f58c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F46Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13F474u;
label_13f474:
    // 0x13f474: 0x0  nop
    ctx->pc = 0x13f474u;
    // NOP
label_13f478:
    // 0x13f478: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13f47c:
    // 0x13f47c: 0x10000085  b           . + 4 + (0x85 << 2)
label_13f480:
    if (ctx->pc == 0x13F480u) {
        ctx->pc = 0x13F480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F47Cu;
        // 0x13f480: 0xa2230020  sb          $v1, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F484u;
        goto label_13f484;
    }
    ctx->pc = 0x13F47Cu;
    {
        const bool branch_taken_0x13f47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F47Cu;
        // 0x13f480: 0xa2230020  sb          $v1, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f47c) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F484u;
label_13f484:
    // 0x13f484: 0x0  nop
    ctx->pc = 0x13f484u;
    // NOP
label_13f488:
    // 0x13f488: 0xc04fcf4  jal         func_13F3D0
label_13f48c:
    if (ctx->pc == 0x13F48Cu) {
        ctx->pc = 0x13F490u;
        goto label_13f490;
    }
    ctx->pc = 0x13F488u;
    SET_GPR_U32(ctx, 31, 0x13F490u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x13F488u, 0x13F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F490u;
label_13f490:
    // 0x13f490: 0x14400080  bnez        $v0, . + 4 + (0x80 << 2)
label_13f494:
    if (ctx->pc == 0x13F494u) {
        ctx->pc = 0x13F498u;
        goto label_13f498;
    }
    ctx->pc = 0x13F490u;
    {
        const bool branch_taken_0x13f490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f490) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F498u;
label_13f498:
    // 0x13f498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13f498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13f49c:
    // 0x13f49c: 0xa2220020  sb          $v0, 0x20($s1)
    ctx->pc = 0x13f49cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
label_13f4a0:
    // 0x13f4a0: 0xc04fe08  jal         func_13F820
label_13f4a4:
    if (ctx->pc == 0x13F4A4u) {
        ctx->pc = 0x13F4A8u;
        goto label_13f4a8;
    }
    ctx->pc = 0x13F4A0u;
    SET_GPR_U32(ctx, 31, 0x13F4A8u);
    ctx->pc = 0x13F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F820u, 0x13F4A0u, 0x13F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F4A8u;
label_13f4a8:
    // 0x13f4a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_13f4ac:
    if (ctx->pc == 0x13F4ACu) {
        ctx->pc = 0x13F4B0u;
        goto label_13f4b0;
    }
    ctx->pc = 0x13F4A8u;
    {
        const bool branch_taken_0x13f4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f4a8) {
            ctx->pc = 0x13F4BCu;
            goto label_13f4bc;
        }
    }
    ctx->pc = 0x13F4B0u;
label_13f4b0:
    // 0x13f4b0: 0x92230023  lbu         $v1, 0x23($s1)
    ctx->pc = 0x13f4b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
label_13f4b4:
    // 0x13f4b4: 0x10600077  beqz        $v1, . + 4 + (0x77 << 2)
label_13f4b8:
    if (ctx->pc == 0x13F4B8u) {
        ctx->pc = 0x13F4BCu;
        goto label_13f4bc;
    }
    ctx->pc = 0x13F4B4u;
    {
        const bool branch_taken_0x13f4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f4b4) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F4BCu;
label_13f4bc:
    // 0x13f4bc: 0x0  nop
    ctx->pc = 0x13f4bcu;
    // NOP
label_13f4c0:
    // 0x13f4c0: 0xa2200021  sb          $zero, 0x21($s1)
    ctx->pc = 0x13f4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 0));
label_13f4c4:
    // 0x13f4c4: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_13f4c8:
    // 0x13f4c8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x13f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_13f4cc:
    // 0x13f4cc: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x13f4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_13f4d0:
    // 0x13f4d0: 0x40f809  jalr        $v0
label_13f4d4:
    if (ctx->pc == 0x13F4D4u) {
        ctx->pc = 0x13F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F4D0u;
        // 0x13f4d4: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F4D8u;
        goto label_13f4d8;
    }
    ctx->pc = 0x13F4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13F4D8u);
        ctx->pc = 0x13F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F4D0u;
        // 0x13f4d4: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F4D0u, 0x13F4D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13F4D8u;
label_13f4d8:
    // 0x13f4d8: 0x92230021  lbu         $v1, 0x21($s1)
    ctx->pc = 0x13f4d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
label_13f4dc:
    // 0x13f4dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13f4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13f4e0:
    // 0x13f4e0: 0x1464006c  bne         $v1, $a0, . + 4 + (0x6C << 2)
label_13f4e4:
    if (ctx->pc == 0x13F4E4u) {
        ctx->pc = 0x13F4E8u;
        goto label_13f4e8;
    }
    ctx->pc = 0x13F4E0u;
    {
        const bool branch_taken_0x13f4e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x13f4e0) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F4E8u;
label_13f4e8:
    // 0x13f4e8: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x13f4e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
label_13f4ec:
    // 0x13f4ec: 0x1064ffec  beq         $v1, $a0, . + 4 + (-0x14 << 2)
label_13f4f0:
    if (ctx->pc == 0x13F4F0u) {
        ctx->pc = 0x13F4F4u;
        goto label_13f4f4;
    }
    ctx->pc = 0x13F4ECu;
    {
        const bool branch_taken_0x13f4ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x13f4ec) {
            ctx->pc = 0x13F4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f4a0;
        }
    }
    ctx->pc = 0x13F4F4u;
label_13f4f4:
    // 0x13f4f4: 0x10000067  b           . + 4 + (0x67 << 2)
label_13f4f8:
    if (ctx->pc == 0x13F4F8u) {
        ctx->pc = 0x13F4FCu;
        goto label_13f4fc;
    }
    ctx->pc = 0x13F4F4u;
    {
        const bool branch_taken_0x13f4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f4f4) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F4FCu;
label_13f4fc:
    // 0x13f4fc: 0x0  nop
    ctx->pc = 0x13f4fcu;
    // NOP
label_13f500:
    // 0x13f500: 0xc04fe08  jal         func_13F820
label_13f504:
    if (ctx->pc == 0x13F504u) {
        ctx->pc = 0x13F508u;
        goto label_13f508;
    }
    ctx->pc = 0x13F500u;
    SET_GPR_U32(ctx, 31, 0x13F508u);
    ctx->pc = 0x13F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F820u, 0x13F500u, 0x13F508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F508u;
label_13f508:
    // 0x13f508: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_13f50c:
    if (ctx->pc == 0x13F50Cu) {
        ctx->pc = 0x13F510u;
        goto label_13f510;
    }
    ctx->pc = 0x13F508u;
    {
        const bool branch_taken_0x13f508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f508) {
            ctx->pc = 0x13F51Cu;
            goto label_13f51c;
        }
    }
    ctx->pc = 0x13F510u;
label_13f510:
    // 0x13f510: 0x92230023  lbu         $v1, 0x23($s1)
    ctx->pc = 0x13f510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
label_13f514:
    // 0x13f514: 0x1060005f  beqz        $v1, . + 4 + (0x5F << 2)
label_13f518:
    if (ctx->pc == 0x13F518u) {
        ctx->pc = 0x13F51Cu;
        goto label_13f51c;
    }
    ctx->pc = 0x13F514u;
    {
        const bool branch_taken_0x13f514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f514) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F51Cu;
label_13f51c:
    // 0x13f51c: 0x0  nop
    ctx->pc = 0x13f51cu;
    // NOP
label_13f520:
    // 0x13f520: 0xc046fc8  jal         func_11BF20
label_13f524:
    if (ctx->pc == 0x13F524u) {
        ctx->pc = 0x13F528u;
        goto label_13f528;
    }
    ctx->pc = 0x13F520u;
    SET_GPR_U32(ctx, 31, 0x13F528u);
    ctx->pc = 0x11BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF20u, 0x13F520u, 0x13F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F528u;
label_13f528:
    // 0x13f528: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x13f528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_13f52c:
    // 0x13f52c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_13f530:
    // 0x13f530: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x13f530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_13f534:
    // 0x13f534: 0xa2220020  sb          $v0, 0x20($s1)
    ctx->pc = 0x13f534u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
label_13f538:
    // 0x13f538: 0xc04fe08  jal         func_13F820
label_13f53c:
    if (ctx->pc == 0x13F53Cu) {
        ctx->pc = 0x13F540u;
        goto label_13f540;
    }
    ctx->pc = 0x13F538u;
    SET_GPR_U32(ctx, 31, 0x13F540u);
    ctx->pc = 0x13F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F820u, 0x13F538u, 0x13F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F540u;
label_13f540:
    // 0x13f540: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_13f544:
    if (ctx->pc == 0x13F544u) {
        ctx->pc = 0x13F548u;
        goto label_13f548;
    }
    ctx->pc = 0x13F540u;
    {
        const bool branch_taken_0x13f540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f540) {
            ctx->pc = 0x13F564u;
            goto label_13f564;
        }
    }
    ctx->pc = 0x13F548u;
label_13f548:
    // 0x13f548: 0x92220023  lbu         $v0, 0x23($s1)
    ctx->pc = 0x13f548u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
label_13f54c:
    // 0x13f54c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_13f550:
    if (ctx->pc == 0x13F550u) {
        ctx->pc = 0x13F554u;
        goto label_13f554;
    }
    ctx->pc = 0x13F54Cu;
    {
        const bool branch_taken_0x13f54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f54c) {
            ctx->pc = 0x13F564u;
            goto label_13f564;
        }
    }
    ctx->pc = 0x13F554u;
label_13f554:
    // 0x13f554: 0xc046fc8  jal         func_11BF20
label_13f558:
    if (ctx->pc == 0x13F558u) {
        ctx->pc = 0x13F55Cu;
        goto label_13f55c;
    }
    ctx->pc = 0x13F554u;
    SET_GPR_U32(ctx, 31, 0x13F55Cu);
    ctx->pc = 0x11BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF20u, 0x13F554u, 0x13F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F55Cu;
label_13f55c:
    // 0x13f55c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x13f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_13f560:
    // 0x13f560: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x13f560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_13f564:
    // 0x13f564: 0x0  nop
    ctx->pc = 0x13f564u;
    // NOP
label_13f568:
    // 0x13f568: 0xc046fc8  jal         func_11BF20
label_13f56c:
    if (ctx->pc == 0x13F56Cu) {
        ctx->pc = 0x13F570u;
        goto label_13f570;
    }
    ctx->pc = 0x13F568u;
    SET_GPR_U32(ctx, 31, 0x13F570u);
    ctx->pc = 0x11BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF20u, 0x13F568u, 0x13F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F570u;
label_13f570:
    // 0x13f570: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x13f570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_13f574:
    // 0x13f574: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x13f574u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13f578:
    // 0x13f578: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x13f578u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_13f57c:
    // 0x13f57c: 0x14200045  bnez        $at, . + 4 + (0x45 << 2)
label_13f580:
    if (ctx->pc == 0x13F580u) {
        ctx->pc = 0x13F584u;
        goto label_13f584;
    }
    ctx->pc = 0x13F57Cu;
    {
        const bool branch_taken_0x13f57c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f57c) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F584u;
label_13f584:
    // 0x13f584: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x13f584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_13f588:
    // 0x13f588: 0xa2220020  sb          $v0, 0x20($s1)
    ctx->pc = 0x13f588u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
label_13f58c:
    // 0x13f58c: 0x0  nop
    ctx->pc = 0x13f58cu;
    // NOP
label_13f590:
    // 0x13f590: 0xc04fcf4  jal         func_13F3D0
label_13f594:
    if (ctx->pc == 0x13F594u) {
        ctx->pc = 0x13F598u;
        goto label_13f598;
    }
    ctx->pc = 0x13F590u;
    SET_GPR_U32(ctx, 31, 0x13F598u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x13F590u, 0x13F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F598u;
label_13f598:
    // 0x13f598: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_13f59c:
    if (ctx->pc == 0x13F59Cu) {
        ctx->pc = 0x13F5A0u;
        goto label_13f5a0;
    }
    ctx->pc = 0x13F598u;
    {
        const bool branch_taken_0x13f598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f598) {
            ctx->pc = 0x13F5C4u;
            goto label_13f5c4;
        }
    }
    ctx->pc = 0x13F5A0u;
label_13f5a0:
    // 0x13f5a0: 0xc04fe08  jal         func_13F820
label_13f5a4:
    if (ctx->pc == 0x13F5A4u) {
        ctx->pc = 0x13F5A8u;
        goto label_13f5a8;
    }
    ctx->pc = 0x13F5A0u;
    SET_GPR_U32(ctx, 31, 0x13F5A8u);
    ctx->pc = 0x13F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F820u, 0x13F5A0u, 0x13F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F5A8u;
label_13f5a8:
    // 0x13f5a8: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_13f5ac:
    if (ctx->pc == 0x13F5ACu) {
        ctx->pc = 0x13F5B0u;
        goto label_13f5b0;
    }
    ctx->pc = 0x13F5A8u;
    {
        const bool branch_taken_0x13f5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f5a8) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F5B0u;
label_13f5b0:
    // 0x13f5b0: 0x92230023  lbu         $v1, 0x23($s1)
    ctx->pc = 0x13f5b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
label_13f5b4:
    // 0x13f5b4: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
label_13f5b8:
    if (ctx->pc == 0x13F5B8u) {
        ctx->pc = 0x13F5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F5B4u;
        // 0x13f5b8: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F5BCu;
        goto label_13f5bc;
    }
    ctx->pc = 0x13F5B4u;
    {
        const bool branch_taken_0x13f5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F5B4u;
        // 0x13f5b8: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f5b4) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F5BCu;
label_13f5bc:
    // 0x13f5bc: 0x10000035  b           . + 4 + (0x35 << 2)
label_13f5c0:
    if (ctx->pc == 0x13F5C0u) {
        ctx->pc = 0x13F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F5BCu;
        // 0x13f5c0: 0xa2230020  sb          $v1, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F5C4u;
        goto label_13f5c4;
    }
    ctx->pc = 0x13F5BCu;
    {
        const bool branch_taken_0x13f5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F5BCu;
        // 0x13f5c0: 0xa2230020  sb          $v1, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f5bc) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F5C4u;
label_13f5c4:
    // 0x13f5c4: 0x0  nop
    ctx->pc = 0x13f5c4u;
    // NOP
label_13f5c8:
    // 0x13f5c8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x13f5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_13f5cc:
    // 0x13f5cc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_13f5d0:
    if (ctx->pc == 0x13F5D0u) {
        ctx->pc = 0x13F5D4u;
        goto label_13f5d4;
    }
    ctx->pc = 0x13F5CCu;
    {
        const bool branch_taken_0x13f5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f5cc) {
            ctx->pc = 0x13F5ECu;
            goto label_13f5ec;
        }
    }
    ctx->pc = 0x13F5D4u;
label_13f5d4:
    // 0x13f5d4: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13f5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_13f5d8:
    // 0x13f5d8: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x13f5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_13f5dc:
    // 0x13f5dc: 0x60f809  jalr        $v1
label_13f5e0:
    if (ctx->pc == 0x13F5E0u) {
        ctx->pc = 0x13F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F5DCu;
        // 0x13f5e0: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F5E4u;
        goto label_13f5e4;
    }
    ctx->pc = 0x13F5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x13F5E4u);
        ctx->pc = 0x13F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F5DCu;
        // 0x13f5e0: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F5DCu, 0x13F5E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13F5E4u;
label_13f5e4:
    // 0x13f5e4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_13f5e8:
    if (ctx->pc == 0x13F5E8u) {
        ctx->pc = 0x13F5ECu;
        goto label_13f5ec;
    }
    ctx->pc = 0x13F5E4u;
    {
        const bool branch_taken_0x13f5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f5e4) {
            ctx->pc = 0x13F694u;
            goto label_13f694;
        }
    }
    ctx->pc = 0x13F5ECu;
label_13f5ec:
    // 0x13f5ec: 0x0  nop
    ctx->pc = 0x13f5ecu;
    // NOP
label_13f5f0:
    // 0x13f5f0: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_13f5f4:
    // 0x13f5f4: 0x9624001e  lhu         $a0, 0x1E($s1)
    ctx->pc = 0x13f5f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
label_13f5f8:
    // 0x13f5f8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13f5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_13f5fc:
    // 0x13f5fc: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x13f5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_13f600:
    // 0x13f600: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x13f600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_13f604:
    // 0x13f604: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13f608:
    // 0x13f608: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x13f608u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_13f60c:
    // 0x13f60c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_13f610:
    if (ctx->pc == 0x13F610u) {
        ctx->pc = 0x13F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F60Cu;
        // 0x13f610: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F614u;
        goto label_13f614;
    }
    ctx->pc = 0x13F60Cu;
    {
        const bool branch_taken_0x13f60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F60Cu;
        // 0x13f610: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f60c) {
            ctx->pc = 0x13F618u;
            goto label_13f618;
        }
    }
    ctx->pc = 0x13F614u;
label_13f614:
    // 0x13f614: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x13f614u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_13f618:
    // 0x13f618: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x13f618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13f61c:
    // 0x13f61c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_13f620:
    if (ctx->pc == 0x13F620u) {
        ctx->pc = 0x13F624u;
        goto label_13f624;
    }
    ctx->pc = 0x13F61Cu;
    {
        const bool branch_taken_0x13f61c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f61c) {
            ctx->pc = 0x13F630u;
            goto label_13f630;
        }
    }
    ctx->pc = 0x13F624u;
label_13f624:
    // 0x13f624: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x13f624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_13f628:
    // 0x13f628: 0x10000003  b           . + 4 + (0x3 << 2)
label_13f62c:
    if (ctx->pc == 0x13F62Cu) {
        ctx->pc = 0x13F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F628u;
        // 0x13f62c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F630u;
        goto label_13f630;
    }
    ctx->pc = 0x13F628u;
    {
        const bool branch_taken_0x13f628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F628u;
        // 0x13f62c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f628) {
            ctx->pc = 0x13F638u;
            goto label_13f638;
        }
    }
    ctx->pc = 0x13F630u;
label_13f630:
    // 0x13f630: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x13f630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_13f634:
    // 0x13f634: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x13f634u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_13f638:
    // 0x13f638: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x13f638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_13f63c:
    // 0x13f63c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_13f640:
    if (ctx->pc == 0x13F640u) {
        ctx->pc = 0x13F644u;
        goto label_13f644;
    }
    ctx->pc = 0x13F63Cu;
    {
        const bool branch_taken_0x13f63c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f63c) {
            ctx->pc = 0x13F650u;
            goto label_13f650;
        }
    }
    ctx->pc = 0x13F644u;
label_13f644:
    // 0x13f644: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x13f644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13f648:
    // 0x13f648: 0x10000003  b           . + 4 + (0x3 << 2)
label_13f64c:
    if (ctx->pc == 0x13F64Cu) {
        ctx->pc = 0x13F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F648u;
        // 0x13f64c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F650u;
        goto label_13f650;
    }
    ctx->pc = 0x13F648u;
    {
        const bool branch_taken_0x13f648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F648u;
        // 0x13f64c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f648) {
            ctx->pc = 0x13F658u;
            goto label_13f658;
        }
    }
    ctx->pc = 0x13F650u;
label_13f650:
    // 0x13f650: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x13f650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13f654:
    // 0x13f654: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x13f654u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_13f658:
    // 0x13f658: 0x92220023  lbu         $v0, 0x23($s1)
    ctx->pc = 0x13f658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
label_13f65c:
    // 0x13f65c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_13f660:
    if (ctx->pc == 0x13F660u) {
        ctx->pc = 0x13F664u;
        goto label_13f664;
    }
    ctx->pc = 0x13F65Cu;
    {
        const bool branch_taken_0x13f65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f65c) {
            ctx->pc = 0x13F674u;
            goto label_13f674;
        }
    }
    ctx->pc = 0x13F664u;
label_13f664:
    // 0x13f664: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_13f668:
    // 0x13f668: 0x8c6200d0  lw          $v0, 0xD0($v1)
    ctx->pc = 0x13f668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
label_13f66c:
    // 0x13f66c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x13f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_13f670:
    // 0x13f670: 0xac6200d0  sw          $v0, 0xD0($v1)
    ctx->pc = 0x13f670u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 208), GPR_U32(ctx, 2));
label_13f674:
    // 0x13f674: 0x0  nop
    ctx->pc = 0x13f674u;
    // NOP
label_13f678:
    // 0x13f678: 0x92230022  lbu         $v1, 0x22($s1)
    ctx->pc = 0x13f678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 34)));
label_13f67c:
    // 0x13f67c: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_13f680:
    // 0x13f680: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13f680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13f684:
    // 0x13f684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13f684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13f688:
    // 0x13f688: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x13f688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_13f68c:
    // 0x13f68c: 0xc0447a4  jal         func_111E90
label_13f690:
    if (ctx->pc == 0x13F690u) {
        ctx->pc = 0x13F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F68Cu;
        // 0x13f690: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F694u;
        goto label_13f694;
    }
    ctx->pc = 0x13F68Cu;
    SET_GPR_U32(ctx, 31, 0x13F694u);
    ctx->pc = 0x13F690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F68Cu;
    // 0x13f690: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111E90u, 0x13F68Cu, 0x13F694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F694u;
label_13f694:
    // 0x13f694: 0x0  nop
    ctx->pc = 0x13f694u;
    // NOP
label_13f698:
    // 0x13f698: 0x1660ff68  bnez        $s3, . + 4 + (-0x98 << 2)
label_13f69c:
    if (ctx->pc == 0x13F69Cu) {
        ctx->pc = 0x13F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F698u;
        // 0x13f69c: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F6A0u;
        goto label_13f6a0;
    }
    ctx->pc = 0x13F698u;
    {
        const bool branch_taken_0x13f698 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F698u;
        // 0x13f69c: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f698) {
            ctx->pc = 0x13F43Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f43c;
        }
    }
    ctx->pc = 0x13F6A0u;
label_13f6a0:
    // 0x13f6a0: 0x26940024  addiu       $s4, $s4, 0x24
    ctx->pc = 0x13f6a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 36));
label_13f6a4:
    // 0x13f6a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13f6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13f6a8:
    // 0x13f6a8: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13f6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_13f6ac:
    // 0x13f6ac: 0x94830038  lhu         $v1, 0x38($a0)
    ctx->pc = 0x13f6acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
label_13f6b0:
    // 0x13f6b0: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x13f6b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_13f6b4:
    // 0x13f6b4: 0x1460ff5c  bnez        $v1, . + 4 + (-0xA4 << 2)
label_13f6b8:
    if (ctx->pc == 0x13F6B8u) {
        ctx->pc = 0x13F6BCu;
        goto label_13f6bc;
    }
    ctx->pc = 0x13F6B4u;
    {
        const bool branch_taken_0x13f6b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f6b4) {
            ctx->pc = 0x13F428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f428;
        }
    }
    ctx->pc = 0x13F6BCu;
label_13f6bc:
    // 0x13f6bc: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x13f6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_13f6c0:
    // 0x13f6c0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x13f6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_13f6c4:
    // 0x13f6c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13f6c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_13f6c8:
    // 0x13f6c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13f6c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13f6cc:
    // 0x13f6cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13f6ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13f6d0:
    // 0x13f6d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f6d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13f6d4:
    // 0x13f6d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_13f6d8:
    // 0x13f6d8: 0x3e00008  jr          $ra
label_13f6dc:
    if (ctx->pc == 0x13F6DCu) {
        ctx->pc = 0x13F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F6D8u;
        // 0x13f6dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13F6E0u;
        goto label_fallthrough_0x13f6d8;
    }
    ctx->pc = 0x13F6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F6D8u;
        // 0x13f6dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13f6d8:
    ctx->pc = 0x13F6E0u;
}
