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

// Function: sub_00167870
// Address: 0x167870 - 0x168930
void sub_00167870_0x167870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167870_0x167870");
#endif

    switch (ctx->pc) {
        case 0x1678b8u: goto label_1678b8;
        case 0x1678c8u: goto label_1678c8;
        case 0x1678d0u: goto label_1678d0;
        case 0x167920u: goto label_167920;
        case 0x167934u: goto label_167934;
        case 0x167940u: goto label_167940;
        case 0x167954u: goto label_167954;
        case 0x167960u: goto label_167960;
        case 0x167978u: goto label_167978;
        case 0x16799cu: goto label_16799c;
        case 0x1679a8u: goto label_1679a8;
        case 0x1679c0u: goto label_1679c0;
        case 0x1679c8u: goto label_1679c8;
        case 0x1679e8u: goto label_1679e8;
        case 0x167a18u: goto label_167a18;
        case 0x167a48u: goto label_167a48;
        case 0x167a74u: goto label_167a74;
        case 0x167a80u: goto label_167a80;
        case 0x167a94u: goto label_167a94;
        case 0x167aacu: goto label_167aac;
        case 0x167adcu: goto label_167adc;
        case 0x167af4u: goto label_167af4;
        case 0x167b04u: goto label_167b04;
        case 0x167b14u: goto label_167b14;
        case 0x167b38u: goto label_167b38;
        case 0x167bf8u: goto label_167bf8;
        case 0x167c04u: goto label_167c04;
        case 0x167c18u: goto label_167c18;
        case 0x167c20u: goto label_167c20;
        case 0x167c38u: goto label_167c38;
        case 0x167c40u: goto label_167c40;
        case 0x167c54u: goto label_167c54;
        case 0x167c5cu: goto label_167c5c;
        case 0x167c64u: goto label_167c64;
        case 0x167c78u: goto label_167c78;
        case 0x167c80u: goto label_167c80;
        case 0x167c88u: goto label_167c88;
        case 0x167cacu: goto label_167cac;
        case 0x167cc0u: goto label_167cc0;
        case 0x167cccu: goto label_167ccc;
        case 0x167cd8u: goto label_167cd8;
        case 0x167d00u: goto label_167d00;
        case 0x167d10u: goto label_167d10;
        case 0x167ea0u: goto label_167ea0;
        case 0x167f18u: goto label_167f18;
        case 0x167f68u: goto label_167f68;
        case 0x167fa0u: goto label_167fa0;
        case 0x167fb0u: goto label_167fb0;
        case 0x167fc0u: goto label_167fc0;
        case 0x167fd0u: goto label_167fd0;
        case 0x167fe0u: goto label_167fe0;
        case 0x167ff0u: goto label_167ff0;
        case 0x168010u: goto label_168010;
        case 0x16806cu: goto label_16806c;
        case 0x1680b8u: goto label_1680b8;
        case 0x1680dcu: goto label_1680dc;
        case 0x168134u: goto label_168134;
        case 0x168180u: goto label_168180;
        case 0x1681b4u: goto label_1681b4;
        case 0x1681c0u: goto label_1681c0;
        case 0x168264u: goto label_168264;
        case 0x16826cu: goto label_16826c;
        case 0x168288u: goto label_168288;
        case 0x168294u: goto label_168294;
        case 0x1682a4u: goto label_1682a4;
        case 0x1682b4u: goto label_1682b4;
        case 0x1682d0u: goto label_1682d0;
        case 0x168310u: goto label_168310;
        case 0x168320u: goto label_168320;
        case 0x168328u: goto label_168328;
        case 0x168330u: goto label_168330;
        case 0x168340u: goto label_168340;
        case 0x168380u: goto label_168380;
        case 0x168394u: goto label_168394;
        case 0x16839cu: goto label_16839c;
        case 0x1683a4u: goto label_1683a4;
        case 0x1683b4u: goto label_1683b4;
        case 0x1683e0u: goto label_1683e0;
        case 0x1683e8u: goto label_1683e8;
        case 0x1683f4u: goto label_1683f4;
        case 0x1683fcu: goto label_1683fc;
        case 0x168404u: goto label_168404;
        case 0x168414u: goto label_168414;
        case 0x168424u: goto label_168424;
        case 0x16842cu: goto label_16842c;
        case 0x168434u: goto label_168434;
        case 0x168440u: goto label_168440;
        case 0x168454u: goto label_168454;
        case 0x168468u: goto label_168468;
        case 0x168488u: goto label_168488;
        case 0x16849cu: goto label_16849c;
        case 0x1684a4u: goto label_1684a4;
        case 0x1684acu: goto label_1684ac;
        case 0x1684ccu: goto label_1684cc;
        case 0x1684d4u: goto label_1684d4;
        case 0x1684e0u: goto label_1684e0;
        case 0x1684e8u: goto label_1684e8;
        case 0x1684f0u: goto label_1684f0;
        case 0x168510u: goto label_168510;
        case 0x168518u: goto label_168518;
        case 0x168524u: goto label_168524;
        case 0x16852cu: goto label_16852c;
        case 0x168544u: goto label_168544;
        case 0x16855cu: goto label_16855c;
        case 0x168578u: goto label_168578;
        case 0x168580u: goto label_168580;
        case 0x16858cu: goto label_16858c;
        case 0x168594u: goto label_168594;
        case 0x1685acu: goto label_1685ac;
        case 0x1685c4u: goto label_1685c4;
        case 0x1685d4u: goto label_1685d4;
        case 0x1685dcu: goto label_1685dc;
        case 0x1685f4u: goto label_1685f4;
        case 0x16860cu: goto label_16860c;
        case 0x168628u: goto label_168628;
        case 0x168630u: goto label_168630;
        case 0x16863cu: goto label_16863c;
        case 0x168644u: goto label_168644;
        case 0x16865cu: goto label_16865c;
        case 0x168674u: goto label_168674;
        case 0x168684u: goto label_168684;
        case 0x16868cu: goto label_16868c;
        case 0x1686a4u: goto label_1686a4;
        case 0x1686c0u: goto label_1686c0;
        case 0x1686c8u: goto label_1686c8;
        case 0x1686e0u: goto label_1686e0;
        case 0x16870cu: goto label_16870c;
        case 0x168714u: goto label_168714;
        case 0x168720u: goto label_168720;
        case 0x168728u: goto label_168728;
        case 0x168734u: goto label_168734;
        case 0x16873cu: goto label_16873c;
        case 0x168754u: goto label_168754;
        case 0x16875cu: goto label_16875c;
        case 0x168770u: goto label_168770;
        case 0x168778u: goto label_168778;
        case 0x168790u: goto label_168790;
        case 0x1687acu: goto label_1687ac;
        case 0x1687b4u: goto label_1687b4;
        case 0x1687ccu: goto label_1687cc;
        case 0x1687f8u: goto label_1687f8;
        case 0x168800u: goto label_168800;
        case 0x16880cu: goto label_16880c;
        case 0x168814u: goto label_168814;
        case 0x168820u: goto label_168820;
        case 0x168828u: goto label_168828;
        case 0x168840u: goto label_168840;
        case 0x168858u: goto label_168858;
        case 0x168874u: goto label_168874;
        case 0x16887cu: goto label_16887c;
        case 0x168894u: goto label_168894;
        case 0x1688c0u: goto label_1688c0;
        case 0x1688c8u: goto label_1688c8;
        case 0x1688d4u: goto label_1688d4;
        case 0x1688dcu: goto label_1688dc;
        case 0x1688e8u: goto label_1688e8;
        default: break;
    }

    ctx->pc = 0x167870u;

    // 0x167870: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x167870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x167874: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x167874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x167878: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x167878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x16787c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x16787cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x167880: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x167880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x167884: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x167884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x167888: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x167888u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16788c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x16788cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x167890: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x167890u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167894: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x167894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x167898: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x167898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16789c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16789cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1678a0: 0x3c11002c  lui         $s1, 0x2C
    ctx->pc = 0x1678a0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    // 0x1678a4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1678a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1678a8: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x1678a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1678ac: 0x8f9291f8  lw          $s2, -0x6E08($gp)
    ctx->pc = 0x1678acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939128)));
    // 0x1678b0: 0xc05b550  jal         func_16D540
    ctx->pc = 0x1678B0u;
    SET_GPR_U32(ctx, 31, 0x1678B8u);
    ctx->pc = 0x1678B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1678B0u;
    // 0x1678b4: 0x2631fa00  addiu       $s1, $s1, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D540u, 0x1678B0u, 0x1678B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1678B8u;
label_1678b8:
    // 0x1678b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1678B8u;
    {
        const bool branch_taken_0x1678b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1678b8) {
            ctx->pc = 0x1678C8u;
            goto label_1678c8;
        }
    }
    ctx->pc = 0x1678C0u;
    // 0x1678c0: 0x1000040d  b           . + 4 + (0x40D << 2)
    ctx->pc = 0x1678C0u;
    {
        const bool branch_taken_0x1678c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1678C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678C0u;
        // 0x1678c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1678c0) {
            ctx->pc = 0x1688F8u;
            goto label_1688f8;
        }
    }
    ctx->pc = 0x1678C8u;
label_1678c8:
    // 0x1678c8: 0xc04928c  jal         func_124A30
    ctx->pc = 0x1678C8u;
    SET_GPR_U32(ctx, 31, 0x1678D0u);
    ctx->pc = 0x124A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A30u, 0x1678C8u, 0x1678D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1678D0u;
label_1678d0:
    // 0x1678d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1678D0u;
    {
        const bool branch_taken_0x1678d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1678d0) {
            ctx->pc = 0x1678E0u;
            goto label_1678e0;
        }
    }
    ctx->pc = 0x1678D8u;
    // 0x1678d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1678d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1678dc: 0xa282128c  sb          $v0, 0x128C($s4)
    ctx->pc = 0x1678dcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4748), (uint8_t)GPR_U32(ctx, 2));
label_1678e0:
    // 0x1678e0: 0x9282128c  lbu         $v0, 0x128C($s4)
    ctx->pc = 0x1678e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4748)));
    // 0x1678e4: 0x144000c5  bnez        $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1678E4u;
    {
        const bool branch_taken_0x1678e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1678E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678E4u;
        // 0x1678e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1678e4) {
            ctx->pc = 0x167BFCu;
            goto label_167bfc;
        }
    }
    ctx->pc = 0x1678ECu;
    // 0x1678ec: 0x8e2302fc  lw          $v1, 0x2FC($s1)
    ctx->pc = 0x1678ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
    // 0x1678f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1678f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1678f4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1678F4u;
    {
        const bool branch_taken_0x1678f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1678F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678F4u;
        // 0x1678f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1678f4) {
            ctx->pc = 0x167910u;
            goto label_167910;
        }
    }
    ctx->pc = 0x1678FCu;
    // 0x1678fc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1678FCu;
    {
        const bool branch_taken_0x1678fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1678fc) {
            ctx->pc = 0x167910u;
            goto label_167910;
        }
    }
    ctx->pc = 0x167904u;
    // 0x167904: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x167904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x167908: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x167908u;
    {
        const bool branch_taken_0x167908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167908) {
            ctx->pc = 0x167990u;
            goto label_167990;
        }
    }
    ctx->pc = 0x167910u;
label_167910:
    // 0x167910: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x167910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167914: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x167914u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x167918: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x167918u;
    SET_GPR_U32(ctx, 31, 0x167920u);
    ctx->pc = 0x16791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167918u;
    // 0x16791c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x167918u, 0x167920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167920u;
label_167920:
    // 0x167920: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x167920u;
    {
        const bool branch_taken_0x167920 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x167920) {
            ctx->pc = 0x167990u;
            goto label_167990;
        }
    }
    ctx->pc = 0x167928u;
    // 0x167928: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x167928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x16792c: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x16792Cu;
    SET_GPR_U32(ctx, 31, 0x167934u);
    ctx->pc = 0x167930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16792Cu;
    // 0x167930: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x16792Cu, 0x167934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167934u;
label_167934:
    // 0x167934: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x167934u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x167938: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x167938u;
    SET_GPR_U32(ctx, 31, 0x167940u);
    ctx->pc = 0x16793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167938u;
    // 0x16793c: 0x8e900008  lw          $s0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x167938u, 0x167940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167940u;
label_167940:
    // 0x167940: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x167940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x167944: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x167944u;
    {
        const bool branch_taken_0x167944 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x167948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167944u;
        // 0x167948: 0x2404006e  addiu       $a0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167944) {
            ctx->pc = 0x167960u;
            goto label_167960;
        }
    }
    ctx->pc = 0x16794Cu;
    // 0x16794c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x16794Cu;
    SET_GPR_U32(ctx, 31, 0x167954u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x16794Cu, 0x167954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167954u;
label_167954:
    // 0x167954: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x167954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x167958: 0xc06d3a0  jal         func_1B4E80
    ctx->pc = 0x167958u;
    SET_GPR_U32(ctx, 31, 0x167960u);
    ctx->pc = 0x16795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167958u;
    // 0x16795c: 0x240500f0  addiu       $a1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4E80u, 0x167958u, 0x167960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167960u;
label_167960:
    // 0x167960: 0x8e2302fc  lw          $v1, 0x2FC($s1)
    ctx->pc = 0x167960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
    // 0x167964: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x167964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x167968: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x167968u;
    {
        const bool branch_taken_0x167968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167968) {
            ctx->pc = 0x167990u;
            goto label_167990;
        }
    }
    ctx->pc = 0x167970u;
    // 0x167970: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x167970u;
    SET_GPR_U32(ctx, 31, 0x167978u);
    ctx->pc = 0x167974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167970u;
    // 0x167974: 0x8e900008  lw          $s0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x167970u, 0x167978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167978u;
label_167978:
    // 0x167978: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x167978u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16797c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x16797Cu;
    {
        const bool branch_taken_0x16797c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x167980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16797Cu;
        // 0x167980: 0x240300b4  addiu       $v1, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16797c) {
            ctx->pc = 0x167990u;
            goto label_167990;
        }
    }
    ctx->pc = 0x167984u;
    // 0x167984: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x167984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x167988: 0xa6831280  sh          $v1, 0x1280($s4)
    ctx->pc = 0x167988u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4736), (uint16_t)GPR_U32(ctx, 3));
    // 0x16798c: 0xa2821282  sb          $v0, 0x1282($s4)
    ctx->pc = 0x16798cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4738), (uint8_t)GPR_U32(ctx, 2));
label_167990:
    // 0x167990: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x167990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167994: 0xc04921c  jal         func_124870
    ctx->pc = 0x167994u;
    SET_GPR_U32(ctx, 31, 0x16799Cu);
    ctx->pc = 0x167998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167994u;
    // 0x167998: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x167994u, 0x16799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16799Cu;
label_16799c:
    // 0x16799c: 0xae820064  sw          $v0, 0x64($s4)
    ctx->pc = 0x16799cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 100), GPR_U32(ctx, 2));
    // 0x1679a0: 0xc049248  jal         func_124920
    ctx->pc = 0x1679A0u;
    SET_GPR_U32(ctx, 31, 0x1679A8u);
    ctx->pc = 0x1679A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1679A0u;
    // 0x1679a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1679A0u, 0x1679A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679A8u;
label_1679a8:
    // 0x1679a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1679a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1679ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1679ACu;
    {
        const bool branch_taken_0x1679ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1679ac) {
            ctx->pc = 0x1679C8u;
            goto label_1679c8;
        }
    }
    ctx->pc = 0x1679B4u;
    // 0x1679b4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1679b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1679b8: 0xc049200  jal         func_124800
    ctx->pc = 0x1679B8u;
    SET_GPR_U32(ctx, 31, 0x1679C0u);
    ctx->pc = 0x1679BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1679B8u;
    // 0x1679bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1679B8u, 0x1679C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679C0u;
label_1679c0:
    // 0x1679c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1679C0u;
    {
        const bool branch_taken_0x1679c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1679C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679C0u;
        // 0x1679c4: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1679c0) {
            ctx->pc = 0x1679F0u;
            goto label_1679f0;
        }
    }
    ctx->pc = 0x1679C8u;
label_1679c8:
    // 0x1679c8: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1679C8u;
    {
        const bool branch_taken_0x1679c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1679c8) {
            ctx->pc = 0x1679E8u;
            goto label_1679e8;
        }
    }
    ctx->pc = 0x1679D0u;
    // 0x1679d0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1679d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1679d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1679d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1679d8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1679d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1679dc: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x1679dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x1679e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1679E0u;
    {
        const bool branch_taken_0x1679e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1679E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679E0u;
        // 0x1679e4: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1679e0) {
            ctx->pc = 0x1679F0u;
            goto label_1679f0;
        }
    }
    ctx->pc = 0x1679E8u;
label_1679e8:
    // 0x1679e8: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1679e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1679ec: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x1679ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_1679f0:
    // 0x1679f0: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x1679f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1679f4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1679f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1679f8: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1679F8u;
    {
        const bool branch_taken_0x1679f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1679f8) {
            ctx->pc = 0x167A50u;
            goto label_167a50;
        }
    }
    ctx->pc = 0x167A00u;
    // 0x167a00: 0x9282128a  lbu         $v0, 0x128A($s4)
    ctx->pc = 0x167a00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4746)));
    // 0x167a04: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x167A04u;
    {
        const bool branch_taken_0x167a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x167a04) {
            ctx->pc = 0x167A18u;
            goto label_167a18;
        }
    }
    ctx->pc = 0x167A0Cu;
    // 0x167a0c: 0xa283128a  sb          $v1, 0x128A($s4)
    ctx->pc = 0x167a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4746), (uint8_t)GPR_U32(ctx, 3));
    // 0x167a10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167A10u;
    {
        const bool branch_taken_0x167a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A10u;
        // 0x167a14: 0xa280128b  sb          $zero, 0x128B($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 4747), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167a10) {
            ctx->pc = 0x167A24u;
            goto label_167a24;
        }
    }
    ctx->pc = 0x167A18u;
label_167a18:
    // 0x167a18: 0x9282128b  lbu         $v0, 0x128B($s4)
    ctx->pc = 0x167a18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4747)));
    // 0x167a1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x167a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167a20: 0xa282128b  sb          $v0, 0x128B($s4)
    ctx->pc = 0x167a20u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4747), (uint8_t)GPR_U32(ctx, 2));
label_167a24:
    // 0x167a24: 0x9282128b  lbu         $v0, 0x128B($s4)
    ctx->pc = 0x167a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4747)));
    // 0x167a28: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x167a28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x167a2c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167A2Cu;
    {
        const bool branch_taken_0x167a2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x167A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A2Cu;
        // 0x167a30: 0x24021800  addiu       $v0, $zero, 0x1800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167a2c) {
            ctx->pc = 0x167A48u;
            goto label_167a48;
        }
    }
    ctx->pc = 0x167A34u;
    // 0x167a34: 0xae820074  sw          $v0, 0x74($s4)
    ctx->pc = 0x167a34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 116), GPR_U32(ctx, 2));
    // 0x167a38: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x167a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x167a3c: 0xae820014  sw          $v0, 0x14($s4)
    ctx->pc = 0x167a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
    // 0x167a40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x167A40u;
    {
        const bool branch_taken_0x167a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A40u;
        // 0x167a44: 0xa280128b  sb          $zero, 0x128B($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 4747), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167a40) {
            ctx->pc = 0x167A50u;
            goto label_167a50;
        }
    }
    ctx->pc = 0x167A48u;
label_167a48:
    // 0x167a48: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x167a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x167a4c: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x167a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_167a50:
    // 0x167a50: 0x8e820074  lw          $v0, 0x74($s4)
    ctx->pc = 0x167a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 116)));
    // 0x167a54: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x167a54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x167a58: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x167A58u;
    {
        const bool branch_taken_0x167a58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x167a58) {
            ctx->pc = 0x167A68u;
            goto label_167a68;
        }
    }
    ctx->pc = 0x167A60u;
    // 0x167a60: 0x2442ff00  addiu       $v0, $v0, -0x100
    ctx->pc = 0x167a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
    // 0x167a64: 0xae820074  sw          $v0, 0x74($s4)
    ctx->pc = 0x167a64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 116), GPR_U32(ctx, 2));
label_167a68:
    // 0x167a68: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x167a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167a6c: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x167A6Cu;
    SET_GPR_U32(ctx, 31, 0x167A74u);
    ctx->pc = 0x167A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167A6Cu;
    // 0x167a70: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x167A6Cu, 0x167A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A74u;
label_167a74:
    // 0x167a74: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x167a74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
    // 0x167a78: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x167A78u;
    SET_GPR_U32(ctx, 31, 0x167A80u);
    ctx->pc = 0x167A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167A78u;
    // 0x167a7c: 0x8e900018  lw          $s0, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x167A78u, 0x167A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A80u;
label_167a80:
    // 0x167a80: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x167a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x167a84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167A84u;
    {
        const bool branch_taken_0x167a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167a84) {
            ctx->pc = 0x167A9Cu;
            goto label_167a9c;
        }
    }
    ctx->pc = 0x167A8Cu;
    // 0x167a8c: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x167A8Cu;
    SET_GPR_U32(ctx, 31, 0x167A94u);
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x167A8Cu, 0x167A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A94u;
label_167a94:
    // 0x167a94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x167a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x167a98: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x167a98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
label_167a9c:
    // 0x167a9c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x167a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167aa0: 0x26850034  addiu       $a1, $s4, 0x34
    ctx->pc = 0x167aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    // 0x167aa4: 0xc04e094  jal         func_138250
    ctx->pc = 0x167AA4u;
    SET_GPR_U32(ctx, 31, 0x167AACu);
    ctx->pc = 0x167AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167AA4u;
    // 0x167aa8: 0x26860040  addiu       $a2, $s4, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138250u, 0x167AA4u, 0x167AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167AACu;
label_167aac:
    // 0x167aac: 0x8e820034  lw          $v0, 0x34($s4)
    ctx->pc = 0x167aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x167ab0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x167ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x167ab4: 0x2463e300  addiu       $v1, $v1, -0x1D00
    ctx->pc = 0x167ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959872));
    // 0x167ab8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x167ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167abc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x167abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x167ac0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x167ac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x167ac4: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x167ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
    // 0x167ac8: 0x8e820038  lw          $v0, 0x38($s4)
    ctx->pc = 0x167ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    // 0x167acc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x167accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x167ad0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x167ad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x167ad4: 0xc049248  jal         func_124920
    ctx->pc = 0x167AD4u;
    SET_GPR_U32(ctx, 31, 0x167ADCu);
    ctx->pc = 0x167AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167AD4u;
    // 0x167ad8: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x167AD4u, 0x167ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167ADCu;
label_167adc:
    // 0x167adc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x167adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x167ae0: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x167AE0u;
    {
        const bool branch_taken_0x167ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167ae0) {
            ctx->pc = 0x167BF8u;
            goto label_167bf8;
        }
    }
    ctx->pc = 0x167AE8u;
    // 0x167ae8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x167ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167aec: 0xc075068  jal         func_1D41A0
    ctx->pc = 0x167AECu;
    SET_GPR_U32(ctx, 31, 0x167AF4u);
    ctx->pc = 0x167AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167AECu;
    // 0x167af0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D41A0u, 0x167AECu, 0x167AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167AF4u;
label_167af4:
    // 0x167af4: 0xe68000e4  swc1        $f0, 0xE4($s4)
    ctx->pc = 0x167af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 228), bits); }
    // 0x167af8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x167af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167afc: 0xc075068  jal         func_1D41A0
    ctx->pc = 0x167AFCu;
    SET_GPR_U32(ctx, 31, 0x167B04u);
    ctx->pc = 0x167B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167AFCu;
    // 0x167b00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D41A0u, 0x167AFCu, 0x167B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B04u;
label_167b04:
    // 0x167b04: 0xe68000e8  swc1        $f0, 0xE8($s4)
    ctx->pc = 0x167b04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 232), bits); }
    // 0x167b08: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x167b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167b0c: 0xc075068  jal         func_1D41A0
    ctx->pc = 0x167B0Cu;
    SET_GPR_U32(ctx, 31, 0x167B14u);
    ctx->pc = 0x167B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167B0Cu;
    // 0x167b10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D41A0u, 0x167B0Cu, 0x167B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B14u;
label_167b14:
    // 0x167b14: 0xe68000ec  swc1        $f0, 0xEC($s4)
    ctx->pc = 0x167b14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 236), bits); }
    // 0x167b18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167b1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x167b1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167b20: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x167b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x167b24: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x167b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x167b28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x167b28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x167b2c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x167b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x167b30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x167b30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x167b34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x167b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_167b38:
    // 0x167b38: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x167b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x167b3c: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x167b3cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x167b40: 0x0  nop
    ctx->pc = 0x167b40u;
    // NOP
    // 0x167b44: 0x0  nop
    ctx->pc = 0x167b44u;
    // NOP
    // 0x167b48: 0x1010  mfhi        $v0
    ctx->pc = 0x167b48u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x167b4c: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x167B4Cu;
    {
        const bool branch_taken_0x167b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x167b4c) {
            ctx->pc = 0x167B60u;
            goto label_167b60;
        }
    }
    ctx->pc = 0x167B54u;
    // 0x167b54: 0x8e820064  lw          $v0, 0x64($s4)
    ctx->pc = 0x167b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x167b58: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167B58u;
    {
        const bool branch_taken_0x167b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167b58) {
            ctx->pc = 0x167BBCu;
            goto label_167bbc;
        }
    }
    ctx->pc = 0x167B60u;
label_167b60:
    // 0x167b60: 0x2871021  addu        $v0, $s4, $a3
    ctx->pc = 0x167b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x167b64: 0xc44200e4  lwc1        $f2, 0xE4($v0)
    ctx->pc = 0x167b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167b68: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x167b68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x167b6c: 0x0  nop
    ctx->pc = 0x167b6cu;
    // NOP
    // 0x167b70: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x167B70u;
    {
        const bool branch_taken_0x167b70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x167b70) {
            ctx->pc = 0x167BBCu;
            goto label_167bbc;
        }
    }
    ctx->pc = 0x167B78u;
    // 0x167b78: 0x8e2202fc  lw          $v0, 0x2FC($s1)
    ctx->pc = 0x167b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
    // 0x167b7c: 0x1444000f  bne         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x167B7Cu;
    {
        const bool branch_taken_0x167b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x167b7c) {
            ctx->pc = 0x167BBCu;
            goto label_167bbc;
        }
    }
    ctx->pc = 0x167B84u;
    // 0x167b84: 0x8e220300  lw          $v0, 0x300($s1)
    ctx->pc = 0x167b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 768)));
    // 0x167b88: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x167B88u;
    {
        const bool branch_taken_0x167b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x167b88) {
            ctx->pc = 0x167BBCu;
            goto label_167bbc;
        }
    }
    ctx->pc = 0x167B90u;
    // 0x167b90: 0xc68300f8  lwc1        $f3, 0xF8($s4)
    ctx->pc = 0x167b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x167b94: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x167b94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x167b98: 0x0  nop
    ctx->pc = 0x167b98u;
    // NOP
    // 0x167b9c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x167B9Cu;
    {
        const bool branch_taken_0x167b9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x167b9c) {
            ctx->pc = 0x167BB4u;
            goto label_167bb4;
        }
    }
    ctx->pc = 0x167BA4u;
    // 0x167ba4: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x167ba4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x167ba8: 0x0  nop
    ctx->pc = 0x167ba8u;
    // NOP
    // 0x167bac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x167BACu;
    {
        const bool branch_taken_0x167bac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x167bac) {
            ctx->pc = 0x167BBCu;
            goto label_167bbc;
        }
    }
    ctx->pc = 0x167BB4u;
label_167bb4:
    // 0x167bb4: 0x0  nop
    ctx->pc = 0x167bb4u;
    // NOP
    // 0x167bb8: 0xe68200f8  swc1        $f2, 0xF8($s4)
    ctx->pc = 0x167bb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 248), bits); }
label_167bbc:
    // 0x167bbc: 0x0  nop
    ctx->pc = 0x167bbcu;
    // NOP
    // 0x167bc0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x167bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x167bc4: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x167bc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x167bc8: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x167BC8u;
    {
        const bool branch_taken_0x167bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167BC8u;
        // 0x167bcc: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167bc8) {
            ctx->pc = 0x167B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167b38;
        }
    }
    ctx->pc = 0x167BD0u;
    // 0x167bd0: 0x8e2302fc  lw          $v1, 0x2FC($s1)
    ctx->pc = 0x167bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
    // 0x167bd4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x167bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x167bd8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x167BD8u;
    {
        const bool branch_taken_0x167bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167bd8) {
            ctx->pc = 0x167BF8u;
            goto label_167bf8;
        }
    }
    ctx->pc = 0x167BE0u;
    // 0x167be0: 0x8e230300  lw          $v1, 0x300($s1)
    ctx->pc = 0x167be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 768)));
    // 0x167be4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x167be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x167be8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x167BE8u;
    {
        const bool branch_taken_0x167be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167be8) {
            ctx->pc = 0x167BF8u;
            goto label_167bf8;
        }
    }
    ctx->pc = 0x167BF0u;
    // 0x167bf0: 0xc074f34  jal         func_1D3CD0
    ctx->pc = 0x167BF0u;
    SET_GPR_U32(ctx, 31, 0x167BF8u);
    ctx->pc = 0x167BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167BF0u;
    // 0x167bf4: 0xc68c00f8  lwc1        $f12, 0xF8($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3CD0u, 0x167BF0u, 0x167BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167BF8u;
label_167bf8:
    // 0x167bf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x167bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_167bfc:
    // 0x167bfc: 0xc049250  jal         func_124940
    ctx->pc = 0x167BFCu;
    SET_GPR_U32(ctx, 31, 0x167C04u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x167BFCu, 0x167C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C04u;
label_167c04:
    // 0x167c04: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x167c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x167c08: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x167C08u;
    {
        const bool branch_taken_0x167c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x167c08) {
            ctx->pc = 0x167C18u;
            goto label_167c18;
        }
    }
    ctx->pc = 0x167C10u;
    // 0x167c10: 0x10000339  b           . + 4 + (0x339 << 2)
    ctx->pc = 0x167C10u;
    {
        const bool branch_taken_0x167c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167C10u;
        // 0x167c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167c10) {
            ctx->pc = 0x1688F8u;
            goto label_1688f8;
        }
    }
    ctx->pc = 0x167C18u;
label_167c18:
    // 0x167c18: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x167C18u;
    SET_GPR_U32(ctx, 31, 0x167C20u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x167C18u, 0x167C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C20u;
label_167c20:
    // 0x167c20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x167c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167c24: 0x104300ba  beq         $v0, $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x167C24u;
    {
        const bool branch_taken_0x167c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x167c24) {
            ctx->pc = 0x167F10u;
            goto label_167f10;
        }
    }
    ctx->pc = 0x167C2Cu;
    // 0x167c2c: 0xae800078  sw          $zero, 0x78($s4)
    ctx->pc = 0x167c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 120), GPR_U32(ctx, 0));
    // 0x167c30: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x167C30u;
    SET_GPR_U32(ctx, 31, 0x167C38u);
    ctx->pc = 0x167C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167C30u;
    // 0x167c34: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x167C30u, 0x167C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C38u;
label_167c38:
    // 0x167c38: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x167C38u;
    SET_GPR_U32(ctx, 31, 0x167C40u);
    ctx->pc = 0x167C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167C38u;
    // 0x167c3c: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x167C38u, 0x167C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C40u;
label_167c40:
    // 0x167c40: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x167c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x167c44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x167c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167c48: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x167c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x167c4c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x167C4Cu;
    SET_GPR_U32(ctx, 31, 0x167C54u);
    ctx->pc = 0x167C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167C4Cu;
    // 0x167c50: 0x24a5d8a0  addiu       $a1, $a1, -0x2760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x167C4Cu, 0x167C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C54u;
label_167c54:
    // 0x167c54: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x167C54u;
    SET_GPR_U32(ctx, 31, 0x167C5Cu);
    ctx->pc = 0x167C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167C54u;
    // 0x167c58: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x167C54u, 0x167C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C5Cu;
label_167c5c:
    // 0x167c5c: 0xc046718  jal         func_119C60
    ctx->pc = 0x167C5Cu;
    SET_GPR_U32(ctx, 31, 0x167C64u);
    ctx->pc = 0x167C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167C5Cu;
    // 0x167c60: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C60u, 0x167C5Cu, 0x167C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C64u;
label_167c64:
    // 0x167c64: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x167c64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167c68: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x167c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x167c6c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x167c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167c70: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x167C70u;
    SET_GPR_U32(ctx, 31, 0x167C78u);
    ctx->pc = 0x167C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167C70u;
    // 0x167c74: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x167C70u, 0x167C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C78u;
label_167c78:
    // 0x167c78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x167c78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167c7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x167c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_167c80:
    // 0x167c80: 0xc04920c  jal         func_124830
    ctx->pc = 0x167C80u;
    SET_GPR_U32(ctx, 31, 0x167C88u);
    ctx->pc = 0x167C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167C80u;
    // 0x167c84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x167C80u, 0x167C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C88u;
label_167c88:
    // 0x167c88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x167c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167c8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x167c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x167c90: 0x1202009a  beq         $s0, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x167C90u;
    {
        const bool branch_taken_0x167c90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x167c90) {
            ctx->pc = 0x167EFCu;
            goto label_167efc;
        }
    }
    ctx->pc = 0x167C98u;
    // 0x167c98: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x167c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167c9c: 0x12020097  beq         $s0, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x167C9Cu;
    {
        const bool branch_taken_0x167c9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x167CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167C9Cu;
        // 0x167ca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167c9c) {
            ctx->pc = 0x167EFCu;
            goto label_167efc;
        }
    }
    ctx->pc = 0x167CA4u;
    // 0x167ca4: 0xc04df88  jal         func_137E20
    ctx->pc = 0x167CA4u;
    SET_GPR_U32(ctx, 31, 0x167CACu);
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x167CA4u, 0x167CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167CACu;
label_167cac:
    // 0x167cac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167cb0: 0x14400092  bnez        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x167CB0u;
    {
        const bool branch_taken_0x167cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167CB0u;
        // 0x167cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167cb0) {
            ctx->pc = 0x167EFCu;
            goto label_167efc;
        }
    }
    ctx->pc = 0x167CB8u;
    // 0x167cb8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x167CB8u;
    SET_GPR_U32(ctx, 31, 0x167CC0u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x167CB8u, 0x167CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167CC0u;
label_167cc0:
    // 0x167cc0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x167cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x167cc4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x167CC4u;
    SET_GPR_U32(ctx, 31, 0x167CCCu);
    ctx->pc = 0x167CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167CC4u;
    // 0x167cc8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x167CC4u, 0x167CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167CCCu;
label_167ccc:
    // 0x167ccc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x167cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167cd0: 0xc045cd8  jal         func_117360
    ctx->pc = 0x167CD0u;
    SET_GPR_U32(ctx, 31, 0x167CD8u);
    ctx->pc = 0x167CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167CD0u;
    // 0x167cd4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117360u, 0x167CD0u, 0x167CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167CD8u;
label_167cd8:
    // 0x167cd8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x167cd8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x167cdc: 0x3c0243fa  lui         $v0, 0x43FA
    ctx->pc = 0x167cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
    // 0x167ce0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x167ce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x167ce4: 0x0  nop
    ctx->pc = 0x167ce4u;
    // NOP
    // 0x167ce8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x167ce8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x167cec: 0x0  nop
    ctx->pc = 0x167cecu;
    // NOP
    // 0x167cf0: 0x45000082  bc1f        . + 4 + (0x82 << 2)
    ctx->pc = 0x167CF0u;
    {
        const bool branch_taken_0x167cf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x167CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167CF0u;
        // 0x167cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167cf0) {
            ctx->pc = 0x167EFCu;
            goto label_167efc;
        }
    }
    ctx->pc = 0x167CF8u;
    // 0x167cf8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x167CF8u;
    SET_GPR_U32(ctx, 31, 0x167D00u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x167CF8u, 0x167D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D00u;
label_167d00:
    // 0x167d00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x167d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167d04: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x167d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x167d08: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x167D08u;
    SET_GPR_U32(ctx, 31, 0x167D10u);
    ctx->pc = 0x167D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D08u;
    // 0x167d0c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x167D08u, 0x167D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D10u;
label_167d10:
    // 0x167d10: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x167d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x167d14: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x167d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x167d18: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x167d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167d1c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x167d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167d20: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x167d20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x167d24: 0x0  nop
    ctx->pc = 0x167d24u;
    // NOP
    // 0x167d28: 0x45000074  bc1f        . + 4 + (0x74 << 2)
    ctx->pc = 0x167D28u;
    {
        const bool branch_taken_0x167d28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x167D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167D28u;
        // 0x167d2c: 0x3c0243fa  lui         $v0, 0x43FA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167d28) {
            ctx->pc = 0x167EFCu;
            goto label_167efc;
        }
    }
    ctx->pc = 0x167D30u;
    // 0x167d30: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x167d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x167d34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x167d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x167d38: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x167d38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x167d3c: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x167d3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x167d40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x167d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167d44: 0x8e830078  lw          $v1, 0x78($s4)
    ctx->pc = 0x167d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x167d48: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x167d48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x167d4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x167d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x167d50: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x167d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x167d54: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x167d54u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x167d58: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x167d58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x167d5c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x167d5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x167d60: 0x0  nop
    ctx->pc = 0x167d60u;
    // NOP
    // 0x167d64: 0xac64007c  sw          $a0, 0x7C($v1)
    ctx->pc = 0x167d64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 4));
    // 0x167d68: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x167d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x167d6c: 0xc4a50000  lwc1        $f5, 0x0($a1)
    ctx->pc = 0x167d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x167d70: 0xc7a300a8  lwc1        $f3, 0xA8($sp)
    ctx->pc = 0x167d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x167d74: 0xc7a600ac  lwc1        $f6, 0xAC($sp)
    ctx->pc = 0x167d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x167d78: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x167d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167d7c: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x167d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167d80: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x167d80u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x167d84: 0x46041901  sub.s       $f4, $f3, $f4
    ctx->pc = 0x167d84u;
    ctx->f[4] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x167d88: 0x460530c1  sub.s       $f3, $f6, $f5
    ctx->pc = 0x167d88u;
    ctx->f[3] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x167d8c: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x167d8cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x167d90: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x167d90u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x167d94: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x167d94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x167d98: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x167d98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x167d9c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x167d9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x167da0: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x167da0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x167da4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x167da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167da8: 0x46013001  sub.s       $f0, $f6, $f1
    ctx->pc = 0x167da8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[1]);
    // 0x167dac: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x167dacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x167db0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x167db0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x167db4: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x167db4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x167db8: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x167db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167dbc: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x167dbcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x167dc0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x167dc0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x167dc4: 0x0  nop
    ctx->pc = 0x167dc4u;
    // NOP
    // 0x167dc8: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x167dc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x167dcc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x167dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x167dd0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167DD0u;
    {
        const bool branch_taken_0x167dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x167dd0) {
            ctx->pc = 0x167E04u;
            goto label_167e04;
        }
    }
    ctx->pc = 0x167DD8u;
    // 0x167dd8: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x167dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167ddc: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x167ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x167de0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x167de0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x167de4: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x167de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x167de8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x167de8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x167dec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x167decu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x167df0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x167df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x167df4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x167df4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x167df8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x167df8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x167dfc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x167DFCu;
    {
        const bool branch_taken_0x167dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167DFCu;
        // 0x167e00: 0xac430080  sw          $v1, 0x80($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167dfc) {
            ctx->pc = 0x167E34u;
            goto label_167e34;
        }
    }
    ctx->pc = 0x167E04u;
label_167e04:
    // 0x167e04: 0x0  nop
    ctx->pc = 0x167e04u;
    // NOP
    // 0x167e08: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x167e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x167e0c: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x167e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167e10: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x167e10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x167e14: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x167e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x167e18: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x167e18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x167e1c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x167e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x167e20: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x167e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x167e24: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x167e24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x167e28: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x167e28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x167e2c: 0x0  nop
    ctx->pc = 0x167e2cu;
    // NOP
    // 0x167e30: 0xac430080  sw          $v1, 0x80($v0)
    ctx->pc = 0x167e30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 3));
label_167e34:
    // 0x167e34: 0x0  nop
    ctx->pc = 0x167e34u;
    // NOP
    // 0x167e38: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x167e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x167e3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x167E3Cu;
    {
        const bool branch_taken_0x167e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E3Cu;
        // 0x167e40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e3c) {
            ctx->pc = 0x167E4Cu;
            goto label_167e4c;
        }
    }
    ctx->pc = 0x167E44u;
    // 0x167e44: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x167E44u;
    {
        const bool branch_taken_0x167e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167e44) {
            ctx->pc = 0x167EA0u;
            goto label_167ea0;
        }
    }
    ctx->pc = 0x167E4Cu;
label_167e4c:
    // 0x167e4c: 0x0  nop
    ctx->pc = 0x167e4cu;
    // NOP
    // 0x167e50: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x167e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x167e54: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x167e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x167e58: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x167e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x167e5c: 0x24430080  addiu       $v1, $v0, 0x80
    ctx->pc = 0x167e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x167e60: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x167e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x167e64: 0x28410141  slti        $at, $v0, 0x141
    ctx->pc = 0x167e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)321) ? 1 : 0);
    // 0x167e68: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x167E68u;
    {
        const bool branch_taken_0x167e68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x167E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E68u;
        // 0x167e6c: 0x24020140  addiu       $v0, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e68) {
            ctx->pc = 0x167E74u;
            goto label_167e74;
        }
    }
    ctx->pc = 0x167E70u;
    // 0x167e70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x167e70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_167e74:
    // 0x167e74: 0x0  nop
    ctx->pc = 0x167e74u;
    // NOP
    // 0x167e78: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x167e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x167e7c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x167e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x167e80: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x167e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x167e84: 0x24430080  addiu       $v1, $v0, 0x80
    ctx->pc = 0x167e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x167e88: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x167e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x167e8c: 0x2841fec0  slti        $at, $v0, -0x140
    ctx->pc = 0x167e8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294966976) ? 1 : 0);
    // 0x167e90: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x167E90u;
    {
        const bool branch_taken_0x167e90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E90u;
        // 0x167e94: 0x2402fec0  addiu       $v0, $zero, -0x140 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e90) {
            ctx->pc = 0x167EECu;
            goto label_167eec;
        }
    }
    ctx->pc = 0x167E98u;
    // 0x167e98: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x167E98u;
    {
        const bool branch_taken_0x167e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E98u;
        // 0x167e9c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e98) {
            ctx->pc = 0x167EECu;
            goto label_167eec;
        }
    }
    ctx->pc = 0x167EA0u;
label_167ea0:
    // 0x167ea0: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x167ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x167ea4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x167ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x167ea8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x167ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x167eac: 0x24430080  addiu       $v1, $v0, 0x80
    ctx->pc = 0x167eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x167eb0: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x167eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x167eb4: 0x284100a1  slti        $at, $v0, 0xA1
    ctx->pc = 0x167eb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)161) ? 1 : 0);
    // 0x167eb8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x167EB8u;
    {
        const bool branch_taken_0x167eb8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x167EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167EB8u;
        // 0x167ebc: 0x240200a0  addiu       $v0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167eb8) {
            ctx->pc = 0x167EC4u;
            goto label_167ec4;
        }
    }
    ctx->pc = 0x167EC0u;
    // 0x167ec0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x167ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_167ec4:
    // 0x167ec4: 0x0  nop
    ctx->pc = 0x167ec4u;
    // NOP
    // 0x167ec8: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x167ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x167ecc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x167eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x167ed0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x167ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x167ed4: 0x24430080  addiu       $v1, $v0, 0x80
    ctx->pc = 0x167ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x167ed8: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x167ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x167edc: 0x2841ff60  slti        $at, $v0, -0xA0
    ctx->pc = 0x167edcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967136) ? 1 : 0);
    // 0x167ee0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x167EE0u;
    {
        const bool branch_taken_0x167ee0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x167EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167EE0u;
        // 0x167ee4: 0x2402ff60  addiu       $v0, $zero, -0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167ee0) {
            ctx->pc = 0x167EECu;
            goto label_167eec;
        }
    }
    ctx->pc = 0x167EE8u;
    // 0x167ee8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x167ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_167eec:
    // 0x167eec: 0x0  nop
    ctx->pc = 0x167eecu;
    // NOP
    // 0x167ef0: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x167ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x167ef4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x167ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167ef8: 0xae820078  sw          $v0, 0x78($s4)
    ctx->pc = 0x167ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 120), GPR_U32(ctx, 2));
label_167efc:
    // 0x167efc: 0x0  nop
    ctx->pc = 0x167efcu;
    // NOP
    // 0x167f00: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x167f00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x167f04: 0x2a62000c  slti        $v0, $s3, 0xC
    ctx->pc = 0x167f04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x167f08: 0x1440ff5d  bnez        $v0, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x167F08u;
    {
        const bool branch_taken_0x167f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167F08u;
        // 0x167f0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167f08) {
            ctx->pc = 0x167C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167c80;
        }
    }
    ctx->pc = 0x167F10u;
label_167f10:
    // 0x167f10: 0xc04e174  jal         func_1385D0
    ctx->pc = 0x167F10u;
    SET_GPR_U32(ctx, 31, 0x167F18u);
    ctx->pc = 0x167F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F10u;
    // 0x167f14: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1385D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1385D0u, 0x167F10u, 0x167F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F18u;
label_167f18:
    // 0x167f18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x167f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x167f1c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x167F1Cu;
    {
        const bool branch_taken_0x167f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167f1c) {
            ctx->pc = 0x167F28u;
            goto label_167f28;
        }
    }
    ctx->pc = 0x167F24u;
    // 0x167f24: 0xae800058  sw          $zero, 0x58($s4)
    ctx->pc = 0x167f24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 0));
label_167f28:
    // 0x167f28: 0x8e820040  lw          $v0, 0x40($s4)
    ctx->pc = 0x167f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x167f2c: 0xae82004c  sw          $v0, 0x4C($s4)
    ctx->pc = 0x167f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 2));
    // 0x167f30: 0x8e820058  lw          $v0, 0x58($s4)
    ctx->pc = 0x167f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x167f34: 0x28411000  slti        $at, $v0, 0x1000
    ctx->pc = 0x167f34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x167f38: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x167F38u;
    {
        const bool branch_taken_0x167f38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167f38) {
            ctx->pc = 0x167F48u;
            goto label_167f48;
        }
    }
    ctx->pc = 0x167F40u;
    // 0x167f40: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x167f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x167f44: 0xae820058  sw          $v0, 0x58($s4)
    ctx->pc = 0x167f44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 2));
label_167f48:
    // 0x167f48: 0x8e820060  lw          $v0, 0x60($s4)
    ctx->pc = 0x167f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x167f4c: 0x28411000  slti        $at, $v0, 0x1000
    ctx->pc = 0x167f4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x167f50: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x167F50u;
    {
        const bool branch_taken_0x167f50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167f50) {
            ctx->pc = 0x167F60u;
            goto label_167f60;
        }
    }
    ctx->pc = 0x167F58u;
    // 0x167f58: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x167f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x167f5c: 0xae820060  sw          $v0, 0x60($s4)
    ctx->pc = 0x167f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 2));
label_167f60:
    // 0x167f60: 0xc04e17c  jal         func_1385F0
    ctx->pc = 0x167F60u;
    SET_GPR_U32(ctx, 31, 0x167F68u);
    ctx->pc = 0x167F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F60u;
    // 0x167f64: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1385F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1385F0u, 0x167F60u, 0x167F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F68u;
label_167f68:
    // 0x167f68: 0xa2820277  sb          $v0, 0x277($s4)
    ctx->pc = 0x167f68u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 631), (uint8_t)GPR_U32(ctx, 2));
    // 0x167f6c: 0x92830277  lbu         $v1, 0x277($s4)
    ctx->pc = 0x167f6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 631)));
    // 0x167f70: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x167F70u;
    {
        const bool branch_taken_0x167f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x167f70) {
            ctx->pc = 0x167F8Cu;
            goto label_167f8c;
        }
    }
    ctx->pc = 0x167F78u;
    // 0x167f78: 0x92820278  lbu         $v0, 0x278($s4)
    ctx->pc = 0x167f78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 632)));
    // 0x167f7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x167F7Cu;
    {
        const bool branch_taken_0x167f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167f7c) {
            ctx->pc = 0x167F8Cu;
            goto label_167f8c;
        }
    }
    ctx->pc = 0x167F84u;
    // 0x167f84: 0xa2830278  sb          $v1, 0x278($s4)
    ctx->pc = 0x167f84u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 632), (uint8_t)GPR_U32(ctx, 3));
    // 0x167f88: 0xae800060  sw          $zero, 0x60($s4)
    ctx->pc = 0x167f88u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 0));
label_167f8c:
    // 0x167f8c: 0x92820275  lbu         $v0, 0x275($s4)
    ctx->pc = 0x167f8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x167f90: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x167f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x167f94: 0xa2820275  sb          $v0, 0x275($s4)
    ctx->pc = 0x167f94u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 629), (uint8_t)GPR_U32(ctx, 2));
    // 0x167f98: 0xc04e300  jal         func_138C00
    ctx->pc = 0x167F98u;
    SET_GPR_U32(ctx, 31, 0x167FA0u);
    ctx->pc = 0x167F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167F98u;
    // 0x167f9c: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138C00u, 0x167F98u, 0x167FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FA0u;
label_167fa0:
    // 0x167fa0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167FA0u;
    {
        const bool branch_taken_0x167fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167fa0) {
            ctx->pc = 0x167FB8u;
            goto label_167fb8;
        }
    }
    ctx->pc = 0x167FA8u;
    // 0x167fa8: 0xc05208c  jal         func_148230
    ctx->pc = 0x167FA8u;
    SET_GPR_U32(ctx, 31, 0x167FB0u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x167FA8u, 0x167FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FB0u;
label_167fb0:
    // 0x167fb0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x167FB0u;
    {
        const bool branch_taken_0x167fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167fb0) {
            ctx->pc = 0x167FD8u;
            goto label_167fd8;
        }
    }
    ctx->pc = 0x167FB8u;
label_167fb8:
    // 0x167fb8: 0xc04e300  jal         func_138C00
    ctx->pc = 0x167FB8u;
    SET_GPR_U32(ctx, 31, 0x167FC0u);
    ctx->pc = 0x167FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FB8u;
    // 0x167fbc: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138C00u, 0x167FB8u, 0x167FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FC0u;
label_167fc0:
    // 0x167fc0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x167FC0u;
    {
        const bool branch_taken_0x167fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167fc0) {
            ctx->pc = 0x168004u;
            goto label_168004;
        }
    }
    ctx->pc = 0x167FC8u;
    // 0x167fc8: 0xc05208c  jal         func_148230
    ctx->pc = 0x167FC8u;
    SET_GPR_U32(ctx, 31, 0x167FD0u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x167FC8u, 0x167FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FD0u;
label_167fd0:
    // 0x167fd0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167FD0u;
    {
        const bool branch_taken_0x167fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167fd0) {
            ctx->pc = 0x168004u;
            goto label_168004;
        }
    }
    ctx->pc = 0x167FD8u;
label_167fd8:
    // 0x167fd8: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x167FD8u;
    SET_GPR_U32(ctx, 31, 0x167FE0u);
    ctx->pc = 0x167FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FD8u;
    // 0x167fdc: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x167FD8u, 0x167FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FE0u;
label_167fe0:
    // 0x167fe0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x167FE0u;
    {
        const bool branch_taken_0x167fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167fe0) {
            ctx->pc = 0x168004u;
            goto label_168004;
        }
    }
    ctx->pc = 0x167FE8u;
    // 0x167fe8: 0xc04e25c  jal         func_138970
    ctx->pc = 0x167FE8u;
    SET_GPR_U32(ctx, 31, 0x167FF0u);
    ctx->pc = 0x167FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FE8u;
    // 0x167fec: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138970u, 0x167FE8u, 0x167FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FF0u;
label_167ff0:
    // 0x167ff0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x167FF0u;
    {
        const bool branch_taken_0x167ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167ff0) {
            ctx->pc = 0x168004u;
            goto label_168004;
        }
    }
    ctx->pc = 0x167FF8u;
    // 0x167ff8: 0x92820275  lbu         $v0, 0x275($s4)
    ctx->pc = 0x167ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x167ffc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x167ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x168000: 0xa2820275  sb          $v0, 0x275($s4)
    ctx->pc = 0x168000u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 629), (uint8_t)GPR_U32(ctx, 2));
label_168004:
    // 0x168004: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x168004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168008: 0xc04e144  jal         func_138510
    ctx->pc = 0x168008u;
    SET_GPR_U32(ctx, 31, 0x168010u);
    ctx->pc = 0x16800Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168008u;
    // 0x16800c: 0x27a500d4  addiu       $a1, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138510u, 0x168008u, 0x168010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168010u;
label_168010:
    // 0x168010: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x168010u;
    {
        const bool branch_taken_0x168010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168010u;
        // 0x168014: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168010) {
            ctx->pc = 0x1680B8u;
            goto label_1680b8;
        }
    }
    ctx->pc = 0x168018u;
    // 0x168018: 0x3c023e12  lui         $v0, 0x3E12
    ctx->pc = 0x168018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15890 << 16));
    // 0x16801c: 0xae83006c  sw          $v1, 0x6C($s4)
    ctx->pc = 0x16801cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 3));
    // 0x168020: 0x344213b8  ori         $v0, $v0, 0x13B8
    ctx->pc = 0x168020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5048);
    // 0x168024: 0x92830275  lbu         $v1, 0x275($s4)
    ctx->pc = 0x168024u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x168028: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x168028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16802c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x16802cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x168030: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x168030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x168034: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x168034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x168038: 0xa2820275  sb          $v0, 0x275($s4)
    ctx->pc = 0x168038u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 629), (uint8_t)GPR_U32(ctx, 2));
    // 0x16803c: 0xc7a200d4  lwc1        $f2, 0xD4($sp)
    ctx->pc = 0x16803cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x168040: 0x46020084  c1          0x20084
    ctx->pc = 0x168040u;
    ctx->f[2] = FPU_SQRT_S(ctx->f[2]);
    // 0x168044: 0x0  nop
    ctx->pc = 0x168044u;
    // NOP
    // 0x168048: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x168048u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x16804c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16804cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x168050: 0x0  nop
    ctx->pc = 0x168050u;
    // NOP
    // 0x168054: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x168054u;
    {
        const bool branch_taken_0x168054 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x168054) {
            ctx->pc = 0x16806Cu;
            goto label_16806c;
        }
    }
    ctx->pc = 0x16805Cu;
    // 0x16805c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16805cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x168060: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x168060u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x168064: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x168064u;
    {
        const bool branch_taken_0x168064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168064u;
        // 0x168068: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168064) {
            ctx->pc = 0x168088u;
            goto label_168088;
        }
    }
    ctx->pc = 0x16806Cu;
label_16806c:
    // 0x16806c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x16806cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x168070: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x168070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x168074: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x168074u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x168078: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x168078u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x16807c: 0x0  nop
    ctx->pc = 0x16807cu;
    // NOP
    // 0x168080: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x168080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x168084: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x168084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_168088:
    // 0x168088: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x168088u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16808c: 0xae820070  sw          $v0, 0x70($s4)
    ctx->pc = 0x16808cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 2));
    // 0x168090: 0x8e820070  lw          $v0, 0x70($s4)
    ctx->pc = 0x168090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x168094: 0x2841003a  slti        $at, $v0, 0x3A
    ctx->pc = 0x168094u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x168098: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x168098u;
    {
        const bool branch_taken_0x168098 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x168098) {
            ctx->pc = 0x1680A4u;
            goto label_1680a4;
        }
    }
    ctx->pc = 0x1680A0u;
    // 0x1680a0: 0xae830070  sw          $v1, 0x70($s4)
    ctx->pc = 0x1680a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 3));
label_1680a4:
    // 0x1680a4: 0x8e820070  lw          $v0, 0x70($s4)
    ctx->pc = 0x1680a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x1680a8: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1680A8u;
    {
        const bool branch_taken_0x1680a8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1680a8) {
            ctx->pc = 0x1680C8u;
            goto label_1680c8;
        }
    }
    ctx->pc = 0x1680B0u;
    // 0x1680b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1680B0u;
    {
        const bool branch_taken_0x1680b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1680B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1680B0u;
        // 0x1680b4: 0xae800070  sw          $zero, 0x70($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1680b0) {
            ctx->pc = 0x1680C8u;
            goto label_1680c8;
        }
    }
    ctx->pc = 0x1680B8u;
label_1680b8:
    // 0x1680b8: 0xae80006c  sw          $zero, 0x6C($s4)
    ctx->pc = 0x1680b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 0));
    // 0x1680bc: 0x92820275  lbu         $v0, 0x275($s4)
    ctx->pc = 0x1680bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x1680c0: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x1680c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x1680c4: 0xa2820275  sb          $v0, 0x275($s4)
    ctx->pc = 0x1680c4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 629), (uint8_t)GPR_U32(ctx, 2));
label_1680c8:
    // 0x1680c8: 0x86820270  lh          $v0, 0x270($s4)
    ctx->pc = 0x1680c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 624)));
    // 0x1680cc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1680CCu;
    {
        const bool branch_taken_0x1680cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1680cc) {
            ctx->pc = 0x1680FCu;
            goto label_1680fc;
        }
    }
    ctx->pc = 0x1680D4u;
    // 0x1680d4: 0xc05e440  jal         func_179100
    ctx->pc = 0x1680D4u;
    SET_GPR_U32(ctx, 31, 0x1680DCu);
    ctx->pc = 0x179100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179100u, 0x1680D4u, 0x1680DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680DCu;
label_1680dc:
    // 0x1680dc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1680DCu;
    {
        const bool branch_taken_0x1680dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1680dc) {
            ctx->pc = 0x1680FCu;
            goto label_1680fc;
        }
    }
    ctx->pc = 0x1680E4u;
    // 0x1680e4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1680e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1680e8: 0xa6820270  sh          $v0, 0x270($s4)
    ctx->pc = 0x1680e8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 624), (uint16_t)GPR_U32(ctx, 2));
    // 0x1680ec: 0x8e820040  lw          $v0, 0x40($s4)
    ctx->pc = 0x1680ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x1680f0: 0xae82004c  sw          $v0, 0x4C($s4)
    ctx->pc = 0x1680f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 2));
    // 0x1680f4: 0x8e820044  lw          $v0, 0x44($s4)
    ctx->pc = 0x1680f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1680f8: 0xae820050  sw          $v0, 0x50($s4)
    ctx->pc = 0x1680f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 2));
label_1680fc:
    // 0x1680fc: 0x86820270  lh          $v0, 0x270($s4)
    ctx->pc = 0x1680fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 624)));
    // 0x168100: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x168100u;
    {
        const bool branch_taken_0x168100 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x168100) {
            ctx->pc = 0x168134u;
            goto label_168134;
        }
    }
    ctx->pc = 0x168108u;
    // 0x168108: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x168108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16810c: 0xa6820270  sh          $v0, 0x270($s4)
    ctx->pc = 0x16810cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 624), (uint16_t)GPR_U32(ctx, 2));
    // 0x168110: 0x92820275  lbu         $v0, 0x275($s4)
    ctx->pc = 0x168110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x168114: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x168114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x168118: 0xa2820275  sb          $v0, 0x275($s4)
    ctx->pc = 0x168118u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 629), (uint8_t)GPR_U32(ctx, 2));
    // 0x16811c: 0x86820270  lh          $v0, 0x270($s4)
    ctx->pc = 0x16811cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 624)));
    // 0x168120: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x168120u;
    {
        const bool branch_taken_0x168120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x168120) {
            ctx->pc = 0x168154u;
            goto label_168154;
        }
    }
    ctx->pc = 0x168128u;
    // 0x168128: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x168128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x16812c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16812Cu;
    {
        const bool branch_taken_0x16812c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16812Cu;
        // 0x168130: 0xa6820272  sh          $v0, 0x272($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 626), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16812c) {
            ctx->pc = 0x168154u;
            goto label_168154;
        }
    }
    ctx->pc = 0x168134u;
label_168134:
    // 0x168134: 0x92820275  lbu         $v0, 0x275($s4)
    ctx->pc = 0x168134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x168138: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x168138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x16813c: 0xa2820275  sb          $v0, 0x275($s4)
    ctx->pc = 0x16813cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 629), (uint8_t)GPR_U32(ctx, 2));
    // 0x168140: 0x86820272  lh          $v0, 0x272($s4)
    ctx->pc = 0x168140u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 626)));
    // 0x168144: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168144u;
    {
        const bool branch_taken_0x168144 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x168144) {
            ctx->pc = 0x168154u;
            goto label_168154;
        }
    }
    ctx->pc = 0x16814Cu;
    // 0x16814c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16814cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x168150: 0xa6820272  sh          $v0, 0x272($s4)
    ctx->pc = 0x168150u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 626), (uint16_t)GPR_U32(ctx, 2));
label_168154:
    // 0x168154: 0x92830275  lbu         $v1, 0x275($s4)
    ctx->pc = 0x168154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x168158: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x168158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x16815c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16815Cu;
    {
        const bool branch_taken_0x16815c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16815c) {
            ctx->pc = 0x168184u;
            goto label_168184;
        }
    }
    ctx->pc = 0x168164u;
    // 0x168164: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x168164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x168168: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x168168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x16816c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16816Cu;
    {
        const bool branch_taken_0x16816c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16816Cu;
        // 0x168170: 0x306200f7  andi        $v0, $v1, 0xF7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16816c) {
            ctx->pc = 0x168180u;
            goto label_168180;
        }
    }
    ctx->pc = 0x168174u;
    // 0x168174: 0x34620008  ori         $v0, $v1, 0x8
    ctx->pc = 0x168174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x168178: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x168178u;
    {
        const bool branch_taken_0x168178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168178u;
        // 0x16817c: 0xa2820275  sb          $v0, 0x275($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 629), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168178) {
            ctx->pc = 0x168184u;
            goto label_168184;
        }
    }
    ctx->pc = 0x168180u;
label_168180:
    // 0x168180: 0xa2820275  sb          $v0, 0x275($s4)
    ctx->pc = 0x168180u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 629), (uint8_t)GPR_U32(ctx, 2));
label_168184:
    // 0x168184: 0x8e2302fc  lw          $v1, 0x2FC($s1)
    ctx->pc = 0x168184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
    // 0x168188: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x168188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16818c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16818Cu;
    {
        const bool branch_taken_0x16818c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x168190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16818Cu;
        // 0x168190: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16818c) {
            ctx->pc = 0x16819Cu;
            goto label_16819c;
        }
    }
    ctx->pc = 0x168194u;
    // 0x168194: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x168194u;
    {
        const bool branch_taken_0x168194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x168194) {
            ctx->pc = 0x168288u;
            goto label_168288;
        }
    }
    ctx->pc = 0x16819Cu;
label_16819c:
    // 0x16819c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x16819cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1681a0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1681A0u;
    {
        const bool branch_taken_0x1681a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1681A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1681A0u;
        // 0x1681a4: 0x27a400d8  addiu       $a0, $sp, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1681a0) {
            ctx->pc = 0x168228u;
            goto label_168228;
        }
    }
    ctx->pc = 0x1681A8u;
    // 0x1681a8: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1681a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1681ac: 0xc0750e0  jal         func_1D4380
    ctx->pc = 0x1681ACu;
    SET_GPR_U32(ctx, 31, 0x1681B4u);
    ctx->pc = 0x1681B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1681ACu;
    // 0x1681b0: 0x27a600dc  addiu       $a2, $sp, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4380u, 0x1681ACu, 0x1681B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681B4u;
label_1681b4:
    // 0x1681b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1681b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1681b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1681bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1681c0:
    // 0x1681c0: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x1681c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1681c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1681c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1681c8: 0x0  nop
    ctx->pc = 0x1681c8u;
    // NOP
    // 0x1681cc: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x1681CCu;
    {
        const bool branch_taken_0x1681cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1681cc) {
            ctx->pc = 0x16820Cu;
            goto label_16820c;
        }
    }
    ctx->pc = 0x1681D4u;
    // 0x1681d4: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x1681d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1681d8: 0x1444000c  bne         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1681D8u;
    {
        const bool branch_taken_0x1681d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1681DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1681D8u;
        // 0x1681dc: 0x2431021  addu        $v0, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1681d8) {
            ctx->pc = 0x16820Cu;
            goto label_16820c;
        }
    }
    ctx->pc = 0x1681E0u;
    // 0x1681e0: 0xe440022c  swc1        $f0, 0x22C($v0)
    ctx->pc = 0x1681e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 556), bits); }
    // 0x1681e4: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x1681e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1681e8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1681e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1681ec: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1681ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1681f0: 0x0  nop
    ctx->pc = 0x1681f0u;
    // NOP
    // 0x1681f4: 0xa642023c  sh          $v0, 0x23C($s2)
    ctx->pc = 0x1681f4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 572), (uint16_t)GPR_U32(ctx, 2));
    // 0x1681f8: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x1681f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1681fc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1681fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x168200: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x168200u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x168204: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x168204u;
    {
        const bool branch_taken_0x168204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168204u;
        // 0x168208: 0xa642023e  sh          $v0, 0x23E($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 574), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168204) {
            ctx->pc = 0x168218u;
            goto label_168218;
        }
    }
    ctx->pc = 0x16820Cu;
label_16820c:
    // 0x16820c: 0x0  nop
    ctx->pc = 0x16820cu;
    // NOP
    // 0x168210: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x168210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x168214: 0xac40022c  sw          $zero, 0x22C($v0)
    ctx->pc = 0x168214u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 556), GPR_U32(ctx, 0));
label_168218:
    // 0x168218: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x168218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x16821c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x16821cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x168220: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x168220u;
    {
        const bool branch_taken_0x168220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x168224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168220u;
        // 0x168224: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168220) {
            ctx->pc = 0x1681C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1681c0;
        }
    }
    ctx->pc = 0x168228u;
label_168228:
    // 0x168228: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x168228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x16822c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16822cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x168230: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x168230u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x168234: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x168234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x168238: 0xc441022c  lwc1        $f1, 0x22C($v0)
    ctx->pc = 0x168238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16823c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16823cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x168240: 0x0  nop
    ctx->pc = 0x168240u;
    // NOP
    // 0x168244: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x168244u;
    {
        const bool branch_taken_0x168244 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x168248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168244u;
        // 0x168248: 0x26840104  addiu       $a0, $s4, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168244) {
            ctx->pc = 0x16826Cu;
            goto label_16826c;
        }
    }
    ctx->pc = 0x16824Cu;
    // 0x16824c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x16824cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x168250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x168250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168254: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x168254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168258: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x168258u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16825c: 0xc0649a0  jal         func_192680
    ctx->pc = 0x16825Cu;
    SET_GPR_U32(ctx, 31, 0x168264u);
    ctx->pc = 0x168260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16825Cu;
    // 0x168260: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192680u, 0x16825Cu, 0x168264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168264u;
label_168264:
    // 0x168264: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x168264u;
    {
        const bool branch_taken_0x168264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168264u;
        // 0x168268: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168264) {
            ctx->pc = 0x16828Cu;
            goto label_16828c;
        }
    }
    ctx->pc = 0x16826Cu;
label_16826c:
    // 0x16826c: 0x8647023c  lh          $a3, 0x23C($s2)
    ctx->pc = 0x16826cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 572)));
    // 0x168270: 0x2446022c  addiu       $a2, $v0, 0x22C
    ctx->pc = 0x168270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 556));
    // 0x168274: 0x8648023e  lh          $t0, 0x23E($s2)
    ctx->pc = 0x168274u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 574)));
    // 0x168278: 0x26840104  addiu       $a0, $s4, 0x104
    ctx->pc = 0x168278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 260));
    // 0x16827c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x16827cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x168280: 0xc0649a0  jal         func_192680
    ctx->pc = 0x168280u;
    SET_GPR_U32(ctx, 31, 0x168288u);
    ctx->pc = 0x168284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168280u;
    // 0x168284: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192680u, 0x168280u, 0x168288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168288u;
label_168288:
    // 0x168288: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x168288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_16828c:
    // 0x16828c: 0xc04e920  jal         func_13A480
    ctx->pc = 0x16828Cu;
    SET_GPR_U32(ctx, 31, 0x168294u);
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x16828Cu, 0x168294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168294u;
label_168294:
    // 0x168294: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x168294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168298: 0xa6821284  sh          $v0, 0x1284($s4)
    ctx->pc = 0x168298u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4740), (uint16_t)GPR_U32(ctx, 2));
    // 0x16829c: 0xc04e92c  jal         func_13A4B0
    ctx->pc = 0x16829Cu;
    SET_GPR_U32(ctx, 31, 0x1682A4u);
    ctx->pc = 0x1682A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16829Cu;
    // 0x1682a0: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4B0u, 0x16829Cu, 0x1682A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1682A4u;
label_1682a4:
    // 0x1682a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1682a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1682a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1682a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1682ac: 0xc049248  jal         func_124920
    ctx->pc = 0x1682ACu;
    SET_GPR_U32(ctx, 31, 0x1682B4u);
    ctx->pc = 0x1682B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1682ACu;
    // 0x1682b0: 0xa6821286  sh          $v0, 0x1286($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 4742), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1682ACu, 0x1682B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1682B4u;
label_1682b4:
    // 0x1682b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1682b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1682b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1682B8u;
    {
        const bool branch_taken_0x1682b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1682b8) {
            ctx->pc = 0x1682D0u;
            goto label_1682d0;
        }
    }
    ctx->pc = 0x1682C0u;
    // 0x1682c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1682c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1682c4: 0xa6821288  sh          $v0, 0x1288($s4)
    ctx->pc = 0x1682c4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4744), (uint16_t)GPR_U32(ctx, 2));
    // 0x1682c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1682C8u;
    {
        const bool branch_taken_0x1682c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1682CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682C8u;
        // 0x1682cc: 0xa6801286  sh          $zero, 0x1286($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 4742), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682c8) {
            ctx->pc = 0x1682E8u;
            goto label_1682e8;
        }
    }
    ctx->pc = 0x1682D0u;
label_1682d0:
    // 0x1682d0: 0x96821288  lhu         $v0, 0x1288($s4)
    ctx->pc = 0x1682d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4744)));
    // 0x1682d4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1682D4u;
    {
        const bool branch_taken_0x1682d4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1682d4) {
            ctx->pc = 0x1682E8u;
            goto label_1682e8;
        }
    }
    ctx->pc = 0x1682DCu;
    // 0x1682dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1682dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1682e0: 0xa6821288  sh          $v0, 0x1288($s4)
    ctx->pc = 0x1682e0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4744), (uint16_t)GPR_U32(ctx, 2));
    // 0x1682e4: 0xa6801286  sh          $zero, 0x1286($s4)
    ctx->pc = 0x1682e4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4742), (uint16_t)GPR_U32(ctx, 0));
label_1682e8:
    // 0x1682e8: 0x8622030c  lh          $v0, 0x30C($s1)
    ctx->pc = 0x1682e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 780)));
    // 0x1682ec: 0x2c410013  sltiu       $at, $v0, 0x13
    ctx->pc = 0x1682ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x1682f0: 0x1020017d  beqz        $at, . + 4 + (0x17D << 2)
    ctx->pc = 0x1682F0u;
    {
        const bool branch_taken_0x1682f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1682F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682F0u;
        // 0x1682f4: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682f0) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1682F8u;
    // 0x1682f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1682f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1682fc: 0x24633b70  addiu       $v1, $v1, 0x3B70
    ctx->pc = 0x1682fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15216));
    // 0x168300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x168300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x168304: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x168304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168308: 0x400008  jr          $v0
    ctx->pc = 0x168308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x168310u: goto label_168310;
            case 0x168328u: goto label_168328;
            case 0x16839Cu: goto label_16839c;
            case 0x1683FCu: goto label_1683fc;
            case 0x16842Cu: goto label_16842c;
            case 0x1684A4u: goto label_1684a4;
            case 0x1684E8u: goto label_1684e8;
            case 0x16852Cu: goto label_16852c;
            case 0x168594u: goto label_168594;
            case 0x1685DCu: goto label_1685dc;
            case 0x168644u: goto label_168644;
            case 0x16868Cu: goto label_16868c;
            case 0x16873Cu: goto label_16873c;
            case 0x168778u: goto label_168778;
            case 0x168828u: goto label_168828;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168308u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x168310u;
label_168310:
    // 0x168310: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x168310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x168314: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168318: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168318u;
    SET_GPR_U32(ctx, 31, 0x168320u);
    ctx->pc = 0x16831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168318u;
    // 0x16831c: 0x24848930  addiu       $a0, $a0, -0x76D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168318u, 0x168320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168320u;
label_168320:
    // 0x168320: 0x10000172  b           . + 4 + (0x172 << 2)
    ctx->pc = 0x168320u;
    {
        const bool branch_taken_0x168320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168320u;
        // 0x168324: 0x8e830020  lw          $v1, 0x20($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168320) {
            ctx->pc = 0x1688ECu;
            goto label_1688ec;
        }
    }
    ctx->pc = 0x168328u;
label_168328:
    // 0x168328: 0xc04e264  jal         func_138990
    ctx->pc = 0x168328u;
    SET_GPR_U32(ctx, 31, 0x168330u);
    ctx->pc = 0x16832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168328u;
    // 0x16832c: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x168328u, 0x168330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168330u;
label_168330:
    // 0x168330: 0xe68000dc  swc1        $f0, 0xDC($s4)
    ctx->pc = 0x168330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 220), bits); }
    // 0x168334: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168338: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x168338u;
    SET_GPR_U32(ctx, 31, 0x168340u);
    ctx->pc = 0x16833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168338u;
    // 0x16833c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x168338u, 0x168340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168340u;
label_168340:
    // 0x168340: 0x96821280  lhu         $v0, 0x1280($s4)
    ctx->pc = 0x168340u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4736)));
    // 0x168344: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x168344u;
    {
        const bool branch_taken_0x168344 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x168344) {
            ctx->pc = 0x168384u;
            goto label_168384;
        }
    }
    ctx->pc = 0x16834Cu;
    // 0x16834c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x168350: 0xa6821280  sh          $v0, 0x1280($s4)
    ctx->pc = 0x168350u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4736), (uint16_t)GPR_U32(ctx, 2));
    // 0x168354: 0x96821280  lhu         $v0, 0x1280($s4)
    ctx->pc = 0x168354u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4736)));
    // 0x168358: 0x2841003c  slti        $at, $v0, 0x3C
    ctx->pc = 0x168358u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x16835c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x16835Cu;
    {
        const bool branch_taken_0x16835c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16835c) {
            ctx->pc = 0x168384u;
            goto label_168384;
        }
    }
    ctx->pc = 0x168364u;
    // 0x168364: 0x92821282  lbu         $v0, 0x1282($s4)
    ctx->pc = 0x168364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4738)));
    // 0x168368: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x168368u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16836c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x16836Cu;
    {
        const bool branch_taken_0x16836c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x16836c) {
            ctx->pc = 0x168380u;
            goto label_168380;
        }
    }
    ctx->pc = 0x168374u;
    // 0x168374: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x168374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x168378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x168378u;
    {
        const bool branch_taken_0x168378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168378u;
        // 0x16837c: 0xa2821282  sb          $v0, 0x1282($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 4738), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168378) {
            ctx->pc = 0x168384u;
            goto label_168384;
        }
    }
    ctx->pc = 0x168380u;
label_168380:
    // 0x168380: 0xa2801282  sb          $zero, 0x1282($s4)
    ctx->pc = 0x168380u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4738), (uint8_t)GPR_U32(ctx, 0));
label_168384:
    // 0x168384: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x168384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x168388: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16838c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x16838Cu;
    SET_GPR_U32(ctx, 31, 0x168394u);
    ctx->pc = 0x168390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16838Cu;
    // 0x168390: 0x24848aa0  addiu       $a0, $a0, -0x7560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x16838Cu, 0x168394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168394u;
label_168394:
    // 0x168394: 0x10000154  b           . + 4 + (0x154 << 2)
    ctx->pc = 0x168394u;
    {
        const bool branch_taken_0x168394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168394) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x16839Cu;
label_16839c:
    // 0x16839c: 0xc04e264  jal         func_138990
    ctx->pc = 0x16839Cu;
    SET_GPR_U32(ctx, 31, 0x1683A4u);
    ctx->pc = 0x1683A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16839Cu;
    // 0x1683a0: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x16839Cu, 0x1683A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683A4u;
label_1683a4:
    // 0x1683a4: 0xe68000dc  swc1        $f0, 0xDC($s4)
    ctx->pc = 0x1683a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 220), bits); }
    // 0x1683a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1683a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1683ac: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x1683ACu;
    SET_GPR_U32(ctx, 31, 0x1683B4u);
    ctx->pc = 0x1683B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1683ACu;
    // 0x1683b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x1683ACu, 0x1683B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683B4u;
label_1683b4:
    // 0x1683b4: 0x8622030e  lh          $v0, 0x30E($s1)
    ctx->pc = 0x1683b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 782)));
    // 0x1683b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1683B8u;
    {
        const bool branch_taken_0x1683b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1683BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1683B8u;
        // 0x1683bc: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1683b8) {
            ctx->pc = 0x1683E8u;
            goto label_1683e8;
        }
    }
    ctx->pc = 0x1683C0u;
    // 0x1683c0: 0x8623030c  lh          $v1, 0x30C($s1)
    ctx->pc = 0x1683c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 780)));
    // 0x1683c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1683c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1683c8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1683C8u;
    {
        const bool branch_taken_0x1683c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1683CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1683C8u;
        // 0x1683cc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1683c8) {
            ctx->pc = 0x1683ECu;
            goto label_1683ec;
        }
    }
    ctx->pc = 0x1683D0u;
    // 0x1683d0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1683d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x1683d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1683d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1683d8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1683D8u;
    SET_GPR_U32(ctx, 31, 0x1683E0u);
    ctx->pc = 0x1683DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1683D8u;
    // 0x1683dc: 0x2484c0a0  addiu       $a0, $a0, -0x3F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1683D8u, 0x1683E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683E0u;
label_1683e0:
    // 0x1683e0: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x1683E0u;
    {
        const bool branch_taken_0x1683e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1683e0) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1683E8u;
label_1683e8:
    // 0x1683e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1683e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1683ec:
    // 0x1683ec: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1683ECu;
    SET_GPR_U32(ctx, 31, 0x1683F4u);
    ctx->pc = 0x1683F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1683ECu;
    // 0x1683f0: 0x24848fe0  addiu       $a0, $a0, -0x7020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1683ECu, 0x1683F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683F4u;
label_1683f4:
    // 0x1683f4: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x1683F4u;
    {
        const bool branch_taken_0x1683f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1683f4) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1683FCu;
label_1683fc:
    // 0x1683fc: 0xc04e264  jal         func_138990
    ctx->pc = 0x1683FCu;
    SET_GPR_U32(ctx, 31, 0x168404u);
    ctx->pc = 0x168400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1683FCu;
    // 0x168400: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1683FCu, 0x168404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168404u;
label_168404:
    // 0x168404: 0xe68000dc  swc1        $f0, 0xDC($s4)
    ctx->pc = 0x168404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 220), bits); }
    // 0x168408: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16840c: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x16840Cu;
    SET_GPR_U32(ctx, 31, 0x168414u);
    ctx->pc = 0x168410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16840Cu;
    // 0x168410: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x16840Cu, 0x168414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168414u;
label_168414:
    // 0x168414: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x168414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x168418: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16841c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x16841Cu;
    SET_GPR_U32(ctx, 31, 0x168424u);
    ctx->pc = 0x168420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16841Cu;
    // 0x168420: 0x24849350  addiu       $a0, $a0, -0x6CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x16841Cu, 0x168424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168424u;
label_168424:
    // 0x168424: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x168424u;
    {
        const bool branch_taken_0x168424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168424) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x16842Cu;
label_16842c:
    // 0x16842c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16842cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168430: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x168430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_168434:
    // 0x168434: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x168434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168438: 0xc04920c  jal         func_124830
    ctx->pc = 0x168438u;
    SET_GPR_U32(ctx, 31, 0x168440u);
    ctx->pc = 0x16843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168438u;
    // 0x16843c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x168438u, 0x168440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168440u;
label_168440:
    // 0x168440: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x168440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x168444: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x168444u;
    {
        const bool branch_taken_0x168444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x168448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168444u;
        // 0x168448: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168444) {
            ctx->pc = 0x168468u;
            goto label_168468;
        }
    }
    ctx->pc = 0x16844Cu;
    // 0x16844c: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x16844Cu;
    SET_GPR_U32(ctx, 31, 0x168454u);
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x16844Cu, 0x168454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168454u;
label_168454:
    // 0x168454: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x168454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x168458: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x168458u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16845c: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x16845cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x168460: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x168460u;
    {
        const bool branch_taken_0x168460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168460u;
        // 0x168464: 0xac430024  sw          $v1, 0x24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168460) {
            ctx->pc = 0x168470u;
            goto label_168470;
        }
    }
    ctx->pc = 0x168468u;
label_168468:
    // 0x168468: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x168468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x16846c: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x16846cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
label_168470:
    // 0x168470: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x168470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x168474: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x168474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x168478: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x168478u;
    {
        const bool branch_taken_0x168478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168478u;
        // 0x16847c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168478) {
            ctx->pc = 0x168434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168434;
        }
    }
    ctx->pc = 0x168480u;
    // 0x168480: 0xc04e264  jal         func_138990
    ctx->pc = 0x168480u;
    SET_GPR_U32(ctx, 31, 0x168488u);
    ctx->pc = 0x168484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168480u;
    // 0x168484: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x168480u, 0x168488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168488u;
label_168488:
    // 0x168488: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x168488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x16848c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x16848cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168490: 0xe68000dc  swc1        $f0, 0xDC($s4)
    ctx->pc = 0x168490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 220), bits); }
    // 0x168494: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168494u;
    SET_GPR_U32(ctx, 31, 0x16849Cu);
    ctx->pc = 0x168498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168494u;
    // 0x168498: 0x248497c0  addiu       $a0, $a0, -0x6840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168494u, 0x16849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16849Cu;
label_16849c:
    // 0x16849c: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x16849Cu;
    {
        const bool branch_taken_0x16849c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16849c) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1684A4u;
label_1684a4:
    // 0x1684a4: 0xc04e264  jal         func_138990
    ctx->pc = 0x1684A4u;
    SET_GPR_U32(ctx, 31, 0x1684ACu);
    ctx->pc = 0x1684A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1684A4u;
    // 0x1684a8: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1684A4u, 0x1684ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1684ACu;
label_1684ac:
    // 0x1684ac: 0xe68000dc  swc1        $f0, 0xDC($s4)
    ctx->pc = 0x1684acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 220), bits); }
    // 0x1684b0: 0x8622030e  lh          $v0, 0x30E($s1)
    ctx->pc = 0x1684b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 782)));
    // 0x1684b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1684B4u;
    {
        const bool branch_taken_0x1684b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684B4u;
        // 0x1684b8: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684b4) {
            ctx->pc = 0x1684D4u;
            goto label_1684d4;
        }
    }
    ctx->pc = 0x1684BCu;
    // 0x1684bc: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1684bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x1684c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1684c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1684c4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1684C4u;
    SET_GPR_U32(ctx, 31, 0x1684CCu);
    ctx->pc = 0x1684C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1684C4u;
    // 0x1684c8: 0x2484a000  addiu       $a0, $a0, -0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1684C4u, 0x1684CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1684CCu;
label_1684cc:
    // 0x1684cc: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x1684CCu;
    {
        const bool branch_taken_0x1684cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1684cc) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1684D4u;
label_1684d4:
    // 0x1684d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1684d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1684d8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1684D8u;
    SET_GPR_U32(ctx, 31, 0x1684E0u);
    ctx->pc = 0x1684DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1684D8u;
    // 0x1684dc: 0x2484a000  addiu       $a0, $a0, -0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1684D8u, 0x1684E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1684E0u;
label_1684e0:
    // 0x1684e0: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x1684E0u;
    {
        const bool branch_taken_0x1684e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1684e0) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1684E8u;
label_1684e8:
    // 0x1684e8: 0xc04e264  jal         func_138990
    ctx->pc = 0x1684E8u;
    SET_GPR_U32(ctx, 31, 0x1684F0u);
    ctx->pc = 0x1684ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1684E8u;
    // 0x1684ec: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1684E8u, 0x1684F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1684F0u;
label_1684f0:
    // 0x1684f0: 0xe68000dc  swc1        $f0, 0xDC($s4)
    ctx->pc = 0x1684f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 220), bits); }
    // 0x1684f4: 0x8622030e  lh          $v0, 0x30E($s1)
    ctx->pc = 0x1684f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 782)));
    // 0x1684f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1684F8u;
    {
        const bool branch_taken_0x1684f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684F8u;
        // 0x1684fc: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684f8) {
            ctx->pc = 0x168518u;
            goto label_168518;
        }
    }
    ctx->pc = 0x168500u;
    // 0x168500: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x168500u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x168504: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168508: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168508u;
    SET_GPR_U32(ctx, 31, 0x168510u);
    ctx->pc = 0x16850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168508u;
    // 0x16850c: 0x2484c410  addiu       $a0, $a0, -0x3BF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168508u, 0x168510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168510u;
label_168510:
    // 0x168510: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x168510u;
    {
        const bool branch_taken_0x168510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168510) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168518u;
label_168518:
    // 0x168518: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16851c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x16851Cu;
    SET_GPR_U32(ctx, 31, 0x168524u);
    ctx->pc = 0x168520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16851Cu;
    // 0x168520: 0x24849ca0  addiu       $a0, $a0, -0x6360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x16851Cu, 0x168524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168524u;
label_168524:
    // 0x168524: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x168524u;
    {
        const bool branch_taken_0x168524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168524) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x16852Cu;
label_16852c:
    // 0x16852c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x16852cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168530: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168534: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168538: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x16853c: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x16853Cu;
    SET_GPR_U32(ctx, 31, 0x168544u);
    ctx->pc = 0x168540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16853Cu;
    // 0x168540: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x16853Cu, 0x168544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168544u;
label_168544:
    // 0x168544: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x168544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168548: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16854c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x16854cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168550: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x168554: 0xc05a8f0  jal         func_16A3C0
    ctx->pc = 0x168554u;
    SET_GPR_U32(ctx, 31, 0x16855Cu);
    ctx->pc = 0x168558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168554u;
    // 0x168558: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A3C0u, 0x168554u, 0x16855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16855Cu;
label_16855c:
    // 0x16855c: 0x8622030e  lh          $v0, 0x30E($s1)
    ctx->pc = 0x16855cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 782)));
    // 0x168560: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x168560u;
    {
        const bool branch_taken_0x168560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168560u;
        // 0x168564: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168560) {
            ctx->pc = 0x168580u;
            goto label_168580;
        }
    }
    ctx->pc = 0x168568u;
    // 0x168568: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x168568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x16856c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x16856cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168570: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168570u;
    SET_GPR_U32(ctx, 31, 0x168578u);
    ctx->pc = 0x168574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168570u;
    // 0x168574: 0x2484c7d0  addiu       $a0, $a0, -0x3830 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168570u, 0x168578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168578u;
label_168578:
    // 0x168578: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x168578u;
    {
        const bool branch_taken_0x168578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168578) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168580u;
label_168580:
    // 0x168580: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168584: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168584u;
    SET_GPR_U32(ctx, 31, 0x16858Cu);
    ctx->pc = 0x168588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168584u;
    // 0x168588: 0x2484a3e0  addiu       $a0, $a0, -0x5C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168584u, 0x16858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16858Cu;
label_16858c:
    // 0x16858c: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x16858Cu;
    {
        const bool branch_taken_0x16858c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16858c) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168594u;
label_168594:
    // 0x168594: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x168594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168598: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16859c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x16859cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1685a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1685a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1685a4: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x1685A4u;
    SET_GPR_U32(ctx, 31, 0x1685ACu);
    ctx->pc = 0x1685A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1685A4u;
    // 0x1685a8: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x1685A4u, 0x1685ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1685ACu;
label_1685ac:
    // 0x1685ac: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1685acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1685b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1685b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1685b4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1685b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1685b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1685b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1685bc: 0xc05a8f0  jal         func_16A3C0
    ctx->pc = 0x1685BCu;
    SET_GPR_U32(ctx, 31, 0x1685C4u);
    ctx->pc = 0x1685C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1685BCu;
    // 0x1685c0: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A3C0u, 0x1685BCu, 0x1685C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1685C4u;
label_1685c4:
    // 0x1685c4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1685c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x1685c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1685c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1685cc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1685CCu;
    SET_GPR_U32(ctx, 31, 0x1685D4u);
    ctx->pc = 0x1685D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1685CCu;
    // 0x1685d0: 0x2484a600  addiu       $a0, $a0, -0x5A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1685CCu, 0x1685D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1685D4u;
label_1685d4:
    // 0x1685d4: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x1685D4u;
    {
        const bool branch_taken_0x1685d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1685d4) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1685DCu;
label_1685dc:
    // 0x1685dc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1685dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1685e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1685e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1685e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1685e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1685e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1685e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1685ec: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x1685ECu;
    SET_GPR_U32(ctx, 31, 0x1685F4u);
    ctx->pc = 0x1685F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1685ECu;
    // 0x1685f0: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x1685ECu, 0x1685F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1685F4u;
label_1685f4:
    // 0x1685f4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1685f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1685f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1685f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1685fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1685fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168600: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x168604: 0xc05a8f0  jal         func_16A3C0
    ctx->pc = 0x168604u;
    SET_GPR_U32(ctx, 31, 0x16860Cu);
    ctx->pc = 0x168608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168604u;
    // 0x168608: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A3C0u, 0x168604u, 0x16860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16860Cu;
label_16860c:
    // 0x16860c: 0x8622030e  lh          $v0, 0x30E($s1)
    ctx->pc = 0x16860cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 782)));
    // 0x168610: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x168610u;
    {
        const bool branch_taken_0x168610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168610u;
        // 0x168614: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168610) {
            ctx->pc = 0x168630u;
            goto label_168630;
        }
    }
    ctx->pc = 0x168618u;
    // 0x168618: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x168618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x16861c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x16861cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168620: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168620u;
    SET_GPR_U32(ctx, 31, 0x168628u);
    ctx->pc = 0x168624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168620u;
    // 0x168624: 0x2484ca30  addiu       $a0, $a0, -0x35D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168620u, 0x168628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168628u;
label_168628:
    // 0x168628: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x168628u;
    {
        const bool branch_taken_0x168628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168628) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168630u;
label_168630:
    // 0x168630: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168634: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168634u;
    SET_GPR_U32(ctx, 31, 0x16863Cu);
    ctx->pc = 0x168638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168634u;
    // 0x168638: 0x2484a810  addiu       $a0, $a0, -0x57F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168634u, 0x16863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16863Cu;
label_16863c:
    // 0x16863c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x16863Cu;
    {
        const bool branch_taken_0x16863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16863c) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168644u;
label_168644:
    // 0x168644: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x168644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168648: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16864c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x16864cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168650: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x168654: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x168654u;
    SET_GPR_U32(ctx, 31, 0x16865Cu);
    ctx->pc = 0x168658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168654u;
    // 0x168658: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x168654u, 0x16865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16865Cu;
label_16865c:
    // 0x16865c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x16865cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168660: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168664: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168668: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x16866c: 0xc05a8f0  jal         func_16A3C0
    ctx->pc = 0x16866Cu;
    SET_GPR_U32(ctx, 31, 0x168674u);
    ctx->pc = 0x168670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16866Cu;
    // 0x168670: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A3C0u, 0x16866Cu, 0x168674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168674u;
label_168674:
    // 0x168674: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x168674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x168678: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16867c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x16867Cu;
    SET_GPR_U32(ctx, 31, 0x168684u);
    ctx->pc = 0x168680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16867Cu;
    // 0x168680: 0x2484aa40  addiu       $a0, $a0, -0x55C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x16867Cu, 0x168684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168684u;
label_168684:
    // 0x168684: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x168684u;
    {
        const bool branch_taken_0x168684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168684) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x16868Cu;
label_16868c:
    // 0x16868c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x16868cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168690: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168694: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168698: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x16869c: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x16869Cu;
    SET_GPR_U32(ctx, 31, 0x1686A4u);
    ctx->pc = 0x1686A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16869Cu;
    // 0x1686a0: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x16869Cu, 0x1686A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686A4u;
label_1686a4:
    // 0x1686a4: 0x86230310  lh          $v1, 0x310($s1)
    ctx->pc = 0x1686a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 784)));
    // 0x1686a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1686a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1686ac: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1686ACu;
    {
        const bool branch_taken_0x1686ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1686B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1686ACu;
        // 0x1686b0: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1686ac) {
            ctx->pc = 0x1686C8u;
            goto label_1686c8;
        }
    }
    ctx->pc = 0x1686B4u;
    // 0x1686b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1686b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1686b8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1686B8u;
    SET_GPR_U32(ctx, 31, 0x1686C0u);
    ctx->pc = 0x1686BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686B8u;
    // 0x1686bc: 0x2484ac90  addiu       $a0, $a0, -0x5370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1686B8u, 0x1686C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686C0u;
label_1686c0:
    // 0x1686c0: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x1686C0u;
    {
        const bool branch_taken_0x1686c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1686c0) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1686C8u;
label_1686c8:
    // 0x1686c8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1686c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1686cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1686ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1686d0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1686d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1686d4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1686d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1686d8: 0xc05a8f0  jal         func_16A3C0
    ctx->pc = 0x1686D8u;
    SET_GPR_U32(ctx, 31, 0x1686E0u);
    ctx->pc = 0x1686DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686D8u;
    // 0x1686dc: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A3C0u, 0x1686D8u, 0x1686E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686E0u;
label_1686e0:
    // 0x1686e0: 0x86230310  lh          $v1, 0x310($s1)
    ctx->pc = 0x1686e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 784)));
    // 0x1686e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1686e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1686e8: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1686E8u;
    {
        const bool branch_taken_0x1686e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1686ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1686E8u;
        // 0x1686ec: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1686e8) {
            ctx->pc = 0x168728u;
            goto label_168728;
        }
    }
    ctx->pc = 0x1686F0u;
    // 0x1686f0: 0x8622030e  lh          $v0, 0x30E($s1)
    ctx->pc = 0x1686f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 782)));
    // 0x1686f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1686F4u;
    {
        const bool branch_taken_0x1686f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1686F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1686F4u;
        // 0x1686f8: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1686f4) {
            ctx->pc = 0x168714u;
            goto label_168714;
        }
    }
    ctx->pc = 0x1686FCu;
    // 0x1686fc: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1686fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x168700: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168704: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168704u;
    SET_GPR_U32(ctx, 31, 0x16870Cu);
    ctx->pc = 0x168708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168704u;
    // 0x168708: 0x2484cca0  addiu       $a0, $a0, -0x3360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168704u, 0x16870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16870Cu;
label_16870c:
    // 0x16870c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x16870Cu;
    {
        const bool branch_taken_0x16870c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16870c) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168714u;
label_168714:
    // 0x168714: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168718: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168718u;
    SET_GPR_U32(ctx, 31, 0x168720u);
    ctx->pc = 0x16871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168718u;
    // 0x16871c: 0x2484ae90  addiu       $a0, $a0, -0x5170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168718u, 0x168720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168720u;
label_168720:
    // 0x168720: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x168720u;
    {
        const bool branch_taken_0x168720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168720) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168728u;
label_168728:
    // 0x168728: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16872c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x16872Cu;
    SET_GPR_U32(ctx, 31, 0x168734u);
    ctx->pc = 0x168730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16872Cu;
    // 0x168730: 0x2484b0a0  addiu       $a0, $a0, -0x4F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x16872Cu, 0x168734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168734u;
label_168734:
    // 0x168734: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x168734u;
    {
        const bool branch_taken_0x168734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168734) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x16873Cu;
label_16873c:
    // 0x16873c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x16873cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168740: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168744: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168748: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x16874c: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x16874Cu;
    SET_GPR_U32(ctx, 31, 0x168754u);
    ctx->pc = 0x168750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16874Cu;
    // 0x168750: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x16874Cu, 0x168754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168754u;
label_168754:
    // 0x168754: 0xc074fc8  jal         func_1D3F20
    ctx->pc = 0x168754u;
    SET_GPR_U32(ctx, 31, 0x16875Cu);
    ctx->pc = 0x168758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168754u;
    // 0x168758: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3F20u, 0x168754u, 0x16875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16875Cu;
label_16875c:
    // 0x16875c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x16875cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x168760: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168764: 0xe68000e0  swc1        $f0, 0xE0($s4)
    ctx->pc = 0x168764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 224), bits); }
    // 0x168768: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168768u;
    SET_GPR_U32(ctx, 31, 0x168770u);
    ctx->pc = 0x16876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168768u;
    // 0x16876c: 0x2484b2d0  addiu       $a0, $a0, -0x4D30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168768u, 0x168770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168770u;
label_168770:
    // 0x168770: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x168770u;
    {
        const bool branch_taken_0x168770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168770) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168778u;
label_168778:
    // 0x168778: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x168778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x16877c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16877cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168780: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168784: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x168788: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x168788u;
    SET_GPR_U32(ctx, 31, 0x168790u);
    ctx->pc = 0x16878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168788u;
    // 0x16878c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x168788u, 0x168790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168790u;
label_168790:
    // 0x168790: 0x86230310  lh          $v1, 0x310($s1)
    ctx->pc = 0x168790u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 784)));
    // 0x168794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x168794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168798: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168798u;
    {
        const bool branch_taken_0x168798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x16879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168798u;
        // 0x16879c: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168798) {
            ctx->pc = 0x1687B4u;
            goto label_1687b4;
        }
    }
    ctx->pc = 0x1687A0u;
    // 0x1687a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1687a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687a4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1687A4u;
    SET_GPR_U32(ctx, 31, 0x1687ACu);
    ctx->pc = 0x1687A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687A4u;
    // 0x1687a8: 0x2484b480  addiu       $a0, $a0, -0x4B80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1687A4u, 0x1687ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687ACu;
label_1687ac:
    // 0x1687ac: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1687ACu;
    {
        const bool branch_taken_0x1687ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1687ac) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1687B4u;
label_1687b4:
    // 0x1687b4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1687b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1687b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1687b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1687bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1687c0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1687c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1687c4: 0xc05a8f0  jal         func_16A3C0
    ctx->pc = 0x1687C4u;
    SET_GPR_U32(ctx, 31, 0x1687CCu);
    ctx->pc = 0x1687C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687C4u;
    // 0x1687c8: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A3C0u, 0x1687C4u, 0x1687CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687CCu;
label_1687cc:
    // 0x1687cc: 0x86230310  lh          $v1, 0x310($s1)
    ctx->pc = 0x1687ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 784)));
    // 0x1687d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1687d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1687d4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1687D4u;
    {
        const bool branch_taken_0x1687d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1687D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1687D4u;
        // 0x1687d8: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1687d4) {
            ctx->pc = 0x168814u;
            goto label_168814;
        }
    }
    ctx->pc = 0x1687DCu;
    // 0x1687dc: 0x8622030e  lh          $v0, 0x30E($s1)
    ctx->pc = 0x1687dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 782)));
    // 0x1687e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1687E0u;
    {
        const bool branch_taken_0x1687e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1687E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1687E0u;
        // 0x1687e4: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1687e0) {
            ctx->pc = 0x168800u;
            goto label_168800;
        }
    }
    ctx->pc = 0x1687E8u;
    // 0x1687e8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1687e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x1687ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1687ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687f0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1687F0u;
    SET_GPR_U32(ctx, 31, 0x1687F8u);
    ctx->pc = 0x1687F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1687F0u;
    // 0x1687f4: 0x2484ced0  addiu       $a0, $a0, -0x3130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1687F0u, 0x1687F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687F8u;
label_1687f8:
    // 0x1687f8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1687F8u;
    {
        const bool branch_taken_0x1687f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1687f8) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168800u;
label_168800:
    // 0x168800: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168804: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168804u;
    SET_GPR_U32(ctx, 31, 0x16880Cu);
    ctx->pc = 0x168808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168804u;
    // 0x168808: 0x2484b660  addiu       $a0, $a0, -0x49A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168804u, 0x16880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16880Cu;
label_16880c:
    // 0x16880c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x16880Cu;
    {
        const bool branch_taken_0x16880c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16880c) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168814u;
label_168814:
    // 0x168814: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168818: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x168818u;
    SET_GPR_U32(ctx, 31, 0x168820u);
    ctx->pc = 0x16881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168818u;
    // 0x16881c: 0x2484b850  addiu       $a0, $a0, -0x47B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x168818u, 0x168820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168820u;
label_168820:
    // 0x168820: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x168820u;
    {
        const bool branch_taken_0x168820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168820) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168828u;
label_168828:
    // 0x168828: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x168828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x16882c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16882cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168830: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168834: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x168838: 0xc05a8c4  jal         func_16A310
    ctx->pc = 0x168838u;
    SET_GPR_U32(ctx, 31, 0x168840u);
    ctx->pc = 0x16883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168838u;
    // 0x16883c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A310u, 0x168838u, 0x168840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168840u;
label_168840:
    // 0x168840: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x168840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168844: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168848: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x16884c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x16884cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x168850: 0xc05a8f0  jal         func_16A3C0
    ctx->pc = 0x168850u;
    SET_GPR_U32(ctx, 31, 0x168858u);
    ctx->pc = 0x168854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168850u;
    // 0x168854: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A3C0u, 0x168850u, 0x168858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168858u;
label_168858:
    // 0x168858: 0x86230310  lh          $v1, 0x310($s1)
    ctx->pc = 0x168858u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 784)));
    // 0x16885c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16885cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168860: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168860u;
    {
        const bool branch_taken_0x168860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x168864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168860u;
        // 0x168864: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168860) {
            ctx->pc = 0x16887Cu;
            goto label_16887c;
        }
    }
    ctx->pc = 0x168868u;
    // 0x168868: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x168868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16886c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x16886Cu;
    SET_GPR_U32(ctx, 31, 0x168874u);
    ctx->pc = 0x168870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16886Cu;
    // 0x168870: 0x2484ba40  addiu       $a0, $a0, -0x45C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x16886Cu, 0x168874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168874u;
label_168874:
    // 0x168874: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x168874u;
    {
        const bool branch_taken_0x168874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168874) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x16887Cu;
label_16887c:
    // 0x16887c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x16887cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168880: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x168880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168884: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168888: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x168888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x16888c: 0xc05a8f0  jal         func_16A3C0
    ctx->pc = 0x16888Cu;
    SET_GPR_U32(ctx, 31, 0x168894u);
    ctx->pc = 0x168890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16888Cu;
    // 0x168890: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A3C0u, 0x16888Cu, 0x168894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168894u;
label_168894:
    // 0x168894: 0x86230310  lh          $v1, 0x310($s1)
    ctx->pc = 0x168894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 784)));
    // 0x168898: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x168898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16889c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16889Cu;
    {
        const bool branch_taken_0x16889c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1688A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16889Cu;
        // 0x1688a0: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16889c) {
            ctx->pc = 0x1688DCu;
            goto label_1688dc;
        }
    }
    ctx->pc = 0x1688A4u;
    // 0x1688a4: 0x8622030e  lh          $v0, 0x30E($s1)
    ctx->pc = 0x1688a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 782)));
    // 0x1688a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1688A8u;
    {
        const bool branch_taken_0x1688a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1688ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1688A8u;
        // 0x1688ac: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1688a8) {
            ctx->pc = 0x1688C8u;
            goto label_1688c8;
        }
    }
    ctx->pc = 0x1688B0u;
    // 0x1688b0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1688b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x1688b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1688b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1688b8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1688B8u;
    SET_GPR_U32(ctx, 31, 0x1688C0u);
    ctx->pc = 0x1688BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688B8u;
    // 0x1688bc: 0x2484d0e0  addiu       $a0, $a0, -0x2F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1688B8u, 0x1688C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688C0u;
label_1688c0:
    // 0x1688c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1688C0u;
    {
        const bool branch_taken_0x1688c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1688c0) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1688C8u;
label_1688c8:
    // 0x1688c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1688c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1688cc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1688CCu;
    SET_GPR_U32(ctx, 31, 0x1688D4u);
    ctx->pc = 0x1688D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688CCu;
    // 0x1688d0: 0x2484bc50  addiu       $a0, $a0, -0x43B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1688CCu, 0x1688D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688D4u;
label_1688d4:
    // 0x1688d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1688D4u;
    {
        const bool branch_taken_0x1688d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1688d4) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x1688DCu;
label_1688dc:
    // 0x1688dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1688dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1688e0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1688E0u;
    SET_GPR_U32(ctx, 31, 0x1688E8u);
    ctx->pc = 0x1688E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688E0u;
    // 0x1688e4: 0x2484be70  addiu       $a0, $a0, -0x4190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1688E0u, 0x1688E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688E8u;
label_1688e8:
    // 0x1688e8: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x1688e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_1688ec:
    // 0x1688ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1688ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1688f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1688f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1688f4: 0xae830020  sw          $v1, 0x20($s4)
    ctx->pc = 0x1688f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 3));
label_1688f8:
    // 0x1688f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1688f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1688fc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1688fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x168900: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x168900u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168904: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x168904u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x168908: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x168908u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16890c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x16890cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x168910: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x168910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x168914: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x168914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x168918: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x168918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16891c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16891cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168920: 0x3e00008  jr          $ra
    ctx->pc = 0x168920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168920u;
        // 0x168924: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168928u;
    // 0x168928: 0x0  nop
    ctx->pc = 0x168928u;
    // NOP
    // 0x16892c: 0x0  nop
    ctx->pc = 0x16892cu;
    // NOP
    ctx->pc = 0x168930u;
}
