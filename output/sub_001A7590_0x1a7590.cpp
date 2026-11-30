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

// Function: sub_001A7590
// Address: 0x1a7590 - 0x1a7c40
void sub_001A7590_0x1a7590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7590_0x1a7590");
#endif

    switch (ctx->pc) {
        case 0x1a75bcu: goto label_1a75bc;
        case 0x1a75ccu: goto label_1a75cc;
        case 0x1a75d4u: goto label_1a75d4;
        case 0x1a75dcu: goto label_1a75dc;
        case 0x1a75ecu: goto label_1a75ec;
        case 0x1a75f4u: goto label_1a75f4;
        case 0x1a75fcu: goto label_1a75fc;
        case 0x1a760cu: goto label_1a760c;
        case 0x1a7614u: goto label_1a7614;
        case 0x1a7624u: goto label_1a7624;
        case 0x1a7638u: goto label_1a7638;
        case 0x1a7650u: goto label_1a7650;
        case 0x1a7678u: goto label_1a7678;
        case 0x1a7698u: goto label_1a7698;
        case 0x1a76c0u: goto label_1a76c0;
        case 0x1a76dcu: goto label_1a76dc;
        case 0x1a76ecu: goto label_1a76ec;
        case 0x1a7708u: goto label_1a7708;
        case 0x1a7730u: goto label_1a7730;
        case 0x1a773cu: goto label_1a773c;
        case 0x1a7744u: goto label_1a7744;
        case 0x1a774cu: goto label_1a774c;
        case 0x1a7758u: goto label_1a7758;
        case 0x1a7760u: goto label_1a7760;
        case 0x1a7768u: goto label_1a7768;
        case 0x1a7774u: goto label_1a7774;
        case 0x1a777cu: goto label_1a777c;
        case 0x1a7784u: goto label_1a7784;
        case 0x1a7790u: goto label_1a7790;
        case 0x1a7798u: goto label_1a7798;
        case 0x1a77a0u: goto label_1a77a0;
        case 0x1a77acu: goto label_1a77ac;
        case 0x1a77b4u: goto label_1a77b4;
        case 0x1a77bcu: goto label_1a77bc;
        case 0x1a77c8u: goto label_1a77c8;
        case 0x1a77d0u: goto label_1a77d0;
        case 0x1a77d8u: goto label_1a77d8;
        case 0x1a77e4u: goto label_1a77e4;
        case 0x1a77ecu: goto label_1a77ec;
        case 0x1a77f4u: goto label_1a77f4;
        case 0x1a7800u: goto label_1a7800;
        case 0x1a7808u: goto label_1a7808;
        case 0x1a7810u: goto label_1a7810;
        case 0x1a781cu: goto label_1a781c;
        case 0x1a7824u: goto label_1a7824;
        case 0x1a7834u: goto label_1a7834;
        case 0x1a783cu: goto label_1a783c;
        case 0x1a7864u: goto label_1a7864;
        case 0x1a7870u: goto label_1a7870;
        case 0x1a7878u: goto label_1a7878;
        case 0x1a7880u: goto label_1a7880;
        case 0x1a788cu: goto label_1a788c;
        case 0x1a7894u: goto label_1a7894;
        case 0x1a789cu: goto label_1a789c;
        case 0x1a78a8u: goto label_1a78a8;
        case 0x1a78b0u: goto label_1a78b0;
        case 0x1a78b8u: goto label_1a78b8;
        case 0x1a78c4u: goto label_1a78c4;
        case 0x1a78ccu: goto label_1a78cc;
        case 0x1a78d4u: goto label_1a78d4;
        case 0x1a78e0u: goto label_1a78e0;
        case 0x1a78e8u: goto label_1a78e8;
        case 0x1a78f0u: goto label_1a78f0;
        case 0x1a78fcu: goto label_1a78fc;
        case 0x1a7904u: goto label_1a7904;
        case 0x1a790cu: goto label_1a790c;
        case 0x1a7918u: goto label_1a7918;
        case 0x1a7920u: goto label_1a7920;
        case 0x1a7928u: goto label_1a7928;
        case 0x1a7934u: goto label_1a7934;
        case 0x1a793cu: goto label_1a793c;
        case 0x1a7944u: goto label_1a7944;
        case 0x1a7950u: goto label_1a7950;
        case 0x1a7958u: goto label_1a7958;
        case 0x1a7960u: goto label_1a7960;
        case 0x1a796cu: goto label_1a796c;
        case 0x1a7974u: goto label_1a7974;
        case 0x1a797cu: goto label_1a797c;
        case 0x1a7988u: goto label_1a7988;
        case 0x1a7990u: goto label_1a7990;
        case 0x1a79a0u: goto label_1a79a0;
        case 0x1a79a8u: goto label_1a79a8;
        case 0x1a79b0u: goto label_1a79b0;
        case 0x1a79c4u: goto label_1a79c4;
        case 0x1a79f8u: goto label_1a79f8;
        case 0x1a7a00u: goto label_1a7a00;
        case 0x1a7a08u: goto label_1a7a08;
        case 0x1a7a10u: goto label_1a7a10;
        case 0x1a7a24u: goto label_1a7a24;
        case 0x1a7a2cu: goto label_1a7a2c;
        case 0x1a7a34u: goto label_1a7a34;
        case 0x1a7a40u: goto label_1a7a40;
        case 0x1a7a4cu: goto label_1a7a4c;
        case 0x1a7a54u: goto label_1a7a54;
        case 0x1a7a5cu: goto label_1a7a5c;
        case 0x1a7a68u: goto label_1a7a68;
        case 0x1a7a70u: goto label_1a7a70;
        case 0x1a7a78u: goto label_1a7a78;
        case 0x1a7a80u: goto label_1a7a80;
        case 0x1a7a8cu: goto label_1a7a8c;
        case 0x1a7a94u: goto label_1a7a94;
        case 0x1a7aa0u: goto label_1a7aa0;
        case 0x1a7aa8u: goto label_1a7aa8;
        case 0x1a7ad0u: goto label_1a7ad0;
        case 0x1a7ad8u: goto label_1a7ad8;
        case 0x1a7ae0u: goto label_1a7ae0;
        case 0x1a7ae8u: goto label_1a7ae8;
        case 0x1a7af4u: goto label_1a7af4;
        case 0x1a7afcu: goto label_1a7afc;
        case 0x1a7b04u: goto label_1a7b04;
        case 0x1a7b0cu: goto label_1a7b0c;
        case 0x1a7b18u: goto label_1a7b18;
        case 0x1a7b20u: goto label_1a7b20;
        case 0x1a7b2cu: goto label_1a7b2c;
        case 0x1a7b38u: goto label_1a7b38;
        case 0x1a7b44u: goto label_1a7b44;
        case 0x1a7b64u: goto label_1a7b64;
        case 0x1a7ba0u: goto label_1a7ba0;
        case 0x1a7ba8u: goto label_1a7ba8;
        case 0x1a7bb0u: goto label_1a7bb0;
        case 0x1a7becu: goto label_1a7bec;
        case 0x1a7c00u: goto label_1a7c00;
        case 0x1a7c20u: goto label_1a7c20;
        default: break;
    }

    ctx->pc = 0x1a7590u;

    // 0x1a7590: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a7590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a7594: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7598: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a7598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a759c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a759cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a75a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a75a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a75a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a75a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a75a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a75a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a75ac: 0x8ca21004  lw          $v0, 0x1004($a1)
    ctx->pc = 0x1a75acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4100)));
    // 0x1a75b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a75b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a75b4: 0xc0505d8  jal         func_141760
    ctx->pc = 0x1A75B4u;
    SET_GPR_U32(ctx, 31, 0x1A75BCu);
    ctx->pc = 0x1A75B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A75B4u;
    // 0x1a75b8: 0xaca21004  sw          $v0, 0x1004($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 4100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x1A75B4u, 0x1A75BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75BCu;
label_1a75bc:
    // 0x1a75bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A75BCu;
    {
        const bool branch_taken_0x1a75bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A75C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A75BCu;
        // 0x1a75c0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a75bc) {
            ctx->pc = 0x1A75D4u;
            goto label_1a75d4;
        }
    }
    ctx->pc = 0x1A75C4u;
    // 0x1a75c4: 0xc050714  jal         func_141C50
    ctx->pc = 0x1A75C4u;
    SET_GPR_U32(ctx, 31, 0x1A75CCu);
    ctx->pc = 0x1A75C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A75C4u;
    // 0x1a75c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x1A75C4u, 0x1A75CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75CCu;
label_1a75cc:
    // 0x1a75cc: 0x10000195  b           . + 4 + (0x195 << 2)
    ctx->pc = 0x1A75CCu;
    {
        const bool branch_taken_0x1a75cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A75D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A75CCu;
        // 0x1a75d0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a75cc) {
            ctx->pc = 0x1A7C24u;
            goto label_1a7c24;
        }
    }
    ctx->pc = 0x1A75D4u;
label_1a75d4:
    // 0x1a75d4: 0xc0505d8  jal         func_141760
    ctx->pc = 0x1A75D4u;
    SET_GPR_U32(ctx, 31, 0x1A75DCu);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x1A75D4u, 0x1A75DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75DCu;
label_1a75dc:
    // 0x1a75dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A75DCu;
    {
        const bool branch_taken_0x1a75dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A75DCu;
        // 0x1a75e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a75dc) {
            ctx->pc = 0x1A75F4u;
            goto label_1a75f4;
        }
    }
    ctx->pc = 0x1A75E4u;
    // 0x1a75e4: 0xc050714  jal         func_141C50
    ctx->pc = 0x1A75E4u;
    SET_GPR_U32(ctx, 31, 0x1A75ECu);
    ctx->pc = 0x1A75E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A75E4u;
    // 0x1a75e8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x1A75E4u, 0x1A75ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75ECu;
label_1a75ec:
    // 0x1a75ec: 0x1000018c  b           . + 4 + (0x18C << 2)
    ctx->pc = 0x1A75ECu;
    {
        const bool branch_taken_0x1a75ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a75ec) {
            ctx->pc = 0x1A7C20u;
            goto label_1a7c20;
        }
    }
    ctx->pc = 0x1A75F4u;
label_1a75f4:
    // 0x1a75f4: 0xc0505d8  jal         func_141760
    ctx->pc = 0x1A75F4u;
    SET_GPR_U32(ctx, 31, 0x1A75FCu);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x1A75F4u, 0x1A75FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75FCu;
label_1a75fc:
    // 0x1a75fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A75FCu;
    {
        const bool branch_taken_0x1a75fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A75FCu;
        // 0x1a7600: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a75fc) {
            ctx->pc = 0x1A7614u;
            goto label_1a7614;
        }
    }
    ctx->pc = 0x1A7604u;
    // 0x1a7604: 0xc050714  jal         func_141C50
    ctx->pc = 0x1A7604u;
    SET_GPR_U32(ctx, 31, 0x1A760Cu);
    ctx->pc = 0x1A7608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7604u;
    // 0x1a7608: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x1A7604u, 0x1A760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A760Cu;
label_1a760c:
    // 0x1a760c: 0x10000184  b           . + 4 + (0x184 << 2)
    ctx->pc = 0x1A760Cu;
    {
        const bool branch_taken_0x1a760c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a760c) {
            ctx->pc = 0x1A7C20u;
            goto label_1a7c20;
        }
    }
    ctx->pc = 0x1A7614u;
label_1a7614:
    // 0x1a7614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7618: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1a7618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a761c: 0xc054060  jal         func_150180
    ctx->pc = 0x1A761Cu;
    SET_GPR_U32(ctx, 31, 0x1A7624u);
    ctx->pc = 0x1A7620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A761Cu;
    // 0x1a7620: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1A761Cu, 0x1A7624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7624u;
label_1a7624:
    // 0x1a7624: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7624u;
    {
        const bool branch_taken_0x1a7624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7624u;
        // 0x1a7628: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7624) {
            ctx->pc = 0x1A763Cu;
            goto label_1a763c;
        }
    }
    ctx->pc = 0x1A762Cu;
    // 0x1a762c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a762cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7630: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A7630u;
    SET_GPR_U32(ctx, 31, 0x1A7638u);
    ctx->pc = 0x1A7634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7630u;
    // 0x1a7634: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A7630u, 0x1A7638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7638u;
label_1a7638:
    // 0x1a7638: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a763c:
    // 0x1a763c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a763cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7640: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a7640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a7644: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1a7644u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7648: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1A7648u;
    SET_GPR_U32(ctx, 31, 0x1A7650u);
    ctx->pc = 0x1A764Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7648u;
    // 0x1a764c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1A7648u, 0x1A7650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7650u;
label_1a7650:
    // 0x1a7650: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A7650u;
    {
        const bool branch_taken_0x1a7650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7650u;
        // 0x1a7654: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7650) {
            ctx->pc = 0x1A7664u;
            goto label_1a7664;
        }
    }
    ctx->pc = 0x1A7658u;
    // 0x1a7658: 0x8e421008  lw          $v0, 0x1008($s2)
    ctx->pc = 0x1a7658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a765c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a765cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a7660: 0xae421008  sw          $v0, 0x1008($s2)
    ctx->pc = 0x1a7660u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 2));
label_1a7664:
    // 0x1a7664: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7668: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a7668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a766c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1a766cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7670: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1A7670u;
    SET_GPR_U32(ctx, 31, 0x1A7678u);
    ctx->pc = 0x1A7674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7670u;
    // 0x1a7674: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1A7670u, 0x1A7678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7678u;
label_1a7678:
    // 0x1a7678: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A7678u;
    {
        const bool branch_taken_0x1a7678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7678) {
            ctx->pc = 0x1A768Cu;
            goto label_1a768c;
        }
    }
    ctx->pc = 0x1A7680u;
    // 0x1a7680: 0x8e421008  lw          $v0, 0x1008($s2)
    ctx->pc = 0x1a7680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a7684: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a7684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a7688: 0xae421008  sw          $v0, 0x1008($s2)
    ctx->pc = 0x1a7688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 2));
label_1a768c:
    // 0x1a768c: 0x8e501008  lw          $s0, 0x1008($s2)
    ctx->pc = 0x1a768cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a7690: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A7690u;
    SET_GPR_U32(ctx, 31, 0x1A7698u);
    ctx->pc = 0x1A7694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7690u;
    // 0x1a7694: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A7690u, 0x1A7698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7698u;
label_1a7698:
    // 0x1a7698: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a7698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a769c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x1a769cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a76a0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A76A0u;
    {
        const bool branch_taken_0x1a76a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a76a0) {
            ctx->pc = 0x1A76ACu;
            goto label_1a76ac;
        }
    }
    ctx->pc = 0x1A76A8u;
    // 0x1a76a8: 0xae401008  sw          $zero, 0x1008($s2)
    ctx->pc = 0x1a76a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 0));
label_1a76ac:
    // 0x1a76ac: 0x8e421008  lw          $v0, 0x1008($s2)
    ctx->pc = 0x1a76acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a76b0: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A76B0u;
    {
        const bool branch_taken_0x1a76b0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A76B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A76B0u;
        // 0x1a76b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a76b0) {
            ctx->pc = 0x1A76CCu;
            goto label_1a76cc;
        }
    }
    ctx->pc = 0x1A76B8u;
    // 0x1a76b8: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A76B8u;
    SET_GPR_U32(ctx, 31, 0x1A76C0u);
    ctx->pc = 0x1A76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A76B8u;
    // 0x1a76bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A76B8u, 0x1A76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76C0u;
label_1a76c0:
    // 0x1a76c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a76c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a76c4: 0xae421008  sw          $v0, 0x1008($s2)
    ctx->pc = 0x1a76c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 2));
    // 0x1a76c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a76c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a76cc:
    // 0x1a76cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a76ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a76d0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1a76d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a76d4: 0xc054060  jal         func_150180
    ctx->pc = 0x1A76D4u;
    SET_GPR_U32(ctx, 31, 0x1A76DCu);
    ctx->pc = 0x1A76D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A76D4u;
    // 0x1a76d8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1A76D4u, 0x1A76DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76DCu;
label_1a76dc:
    // 0x1a76dc: 0x10400114  beqz        $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x1A76DCu;
    {
        const bool branch_taken_0x1a76dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A76DCu;
        // 0x1a76e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a76dc) {
            ctx->pc = 0x1A7B30u;
            goto label_1a7b30;
        }
    }
    ctx->pc = 0x1A76E4u;
    // 0x1a76e4: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1A76E4u;
    SET_GPR_U32(ctx, 31, 0x1A76ECu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1A76E4u, 0x1A76ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76ECu;
label_1a76ec:
    // 0x1a76ec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a76ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a76f0: 0x10430052  beq         $v0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x1A76F0u;
    {
        const bool branch_taken_0x1a76f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A76F0u;
        // 0x1a76f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a76f0) {
            ctx->pc = 0x1A783Cu;
            goto label_1a783c;
        }
    }
    ctx->pc = 0x1A76F8u;
    // 0x1a76f8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A76F8u;
    {
        const bool branch_taken_0x1a76f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a76f8) {
            ctx->pc = 0x1A7708u;
            goto label_1a7708;
        }
    }
    ctx->pc = 0x1A7700u;
    // 0x1a7700: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x1A7700u;
    {
        const bool branch_taken_0x1a7700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7700) {
            ctx->pc = 0x1A79A8u;
            goto label_1a79a8;
        }
    }
    ctx->pc = 0x1A7708u;
label_1a7708:
    // 0x1a7708: 0x8e421008  lw          $v0, 0x1008($s2)
    ctx->pc = 0x1a7708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a770c: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x1a770cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a7710: 0x10200106  beqz        $at, . + 4 + (0x106 << 2)
    ctx->pc = 0x1A7710u;
    {
        const bool branch_taken_0x1a7710 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7710u;
        // 0x1a7714: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7710) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7718u;
    // 0x1a7718: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a7718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a771c: 0x246342f0  addiu       $v1, $v1, 0x42F0
    ctx->pc = 0x1a771cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17136));
    // 0x1a7720: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7724: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a7724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a7728: 0x400008  jr          $v0
    ctx->pc = 0x1A7728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A7730u: goto label_1a7730;
            case 0x1A7744u: goto label_1a7744;
            case 0x1A777Cu: goto label_1a777c;
            case 0x1A77B4u: goto label_1a77b4;
            case 0x1A77ECu: goto label_1a77ec;
            case 0x1A7824u: goto label_1a7824;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7728u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A7730u;
label_1a7730:
    // 0x1a7730: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7734: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7734u;
    SET_GPR_U32(ctx, 31, 0x1A773Cu);
    ctx->pc = 0x1A7738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7734u;
    // 0x1a7738: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7734u, 0x1A773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A773Cu;
label_1a773c:
    // 0x1a773c: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x1A773Cu;
    {
        const bool branch_taken_0x1a773c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a773c) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7744u;
label_1a7744:
    // 0x1a7744: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A7744u;
    SET_GPR_U32(ctx, 31, 0x1A774Cu);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A7744u, 0x1A774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A774Cu;
label_1a774c:
    // 0x1a774c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a774cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7750: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A7750u;
    SET_GPR_U32(ctx, 31, 0x1A7758u);
    ctx->pc = 0x1A7754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7750u;
    // 0x1a7754: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A7750u, 0x1A7758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7758u;
label_1a7758:
    // 0x1a7758: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A7758u;
    SET_GPR_U32(ctx, 31, 0x1A7760u);
    ctx->pc = 0x1A775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7758u;
    // 0x1a775c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A7758u, 0x1A7760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7760u;
label_1a7760:
    // 0x1a7760: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7760u;
    SET_GPR_U32(ctx, 31, 0x1A7768u);
    ctx->pc = 0x1A7764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7760u;
    // 0x1a7764: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7760u, 0x1A7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7768u;
label_1a7768:
    // 0x1a7768: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a776c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A776Cu;
    SET_GPR_U32(ctx, 31, 0x1A7774u);
    ctx->pc = 0x1A7770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A776Cu;
    // 0x1a7770: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A776Cu, 0x1A7774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7774u;
label_1a7774:
    // 0x1a7774: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x1A7774u;
    {
        const bool branch_taken_0x1a7774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7774) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A777Cu;
label_1a777c:
    // 0x1a777c: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A777Cu;
    SET_GPR_U32(ctx, 31, 0x1A7784u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A777Cu, 0x1A7784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7784u;
label_1a7784:
    // 0x1a7784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a7784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7788: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A7788u;
    SET_GPR_U32(ctx, 31, 0x1A7790u);
    ctx->pc = 0x1A778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7788u;
    // 0x1a778c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A7788u, 0x1A7790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7790u;
label_1a7790:
    // 0x1a7790: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A7790u;
    SET_GPR_U32(ctx, 31, 0x1A7798u);
    ctx->pc = 0x1A7794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7790u;
    // 0x1a7794: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A7790u, 0x1A7798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7798u;
label_1a7798:
    // 0x1a7798: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7798u;
    SET_GPR_U32(ctx, 31, 0x1A77A0u);
    ctx->pc = 0x1A779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7798u;
    // 0x1a779c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7798u, 0x1A77A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77A0u;
label_1a77a0:
    // 0x1a77a0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a77a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a77a4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A77A4u;
    SET_GPR_U32(ctx, 31, 0x1A77ACu);
    ctx->pc = 0x1A77A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77A4u;
    // 0x1a77a8: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A77A4u, 0x1A77ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77ACu;
label_1a77ac:
    // 0x1a77ac: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x1A77ACu;
    {
        const bool branch_taken_0x1a77ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a77ac) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A77B4u;
label_1a77b4:
    // 0x1a77b4: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A77B4u;
    SET_GPR_U32(ctx, 31, 0x1A77BCu);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A77B4u, 0x1A77BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77BCu;
label_1a77bc:
    // 0x1a77bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a77bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a77c0: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A77C0u;
    SET_GPR_U32(ctx, 31, 0x1A77C8u);
    ctx->pc = 0x1A77C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77C0u;
    // 0x1a77c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A77C0u, 0x1A77C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77C8u;
label_1a77c8:
    // 0x1a77c8: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A77C8u;
    SET_GPR_U32(ctx, 31, 0x1A77D0u);
    ctx->pc = 0x1A77CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77C8u;
    // 0x1a77cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A77C8u, 0x1A77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77D0u;
label_1a77d0:
    // 0x1a77d0: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A77D0u;
    SET_GPR_U32(ctx, 31, 0x1A77D8u);
    ctx->pc = 0x1A77D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77D0u;
    // 0x1a77d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A77D0u, 0x1A77D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77D8u;
label_1a77d8:
    // 0x1a77d8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a77d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a77dc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A77DCu;
    SET_GPR_U32(ctx, 31, 0x1A77E4u);
    ctx->pc = 0x1A77E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77DCu;
    // 0x1a77e0: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A77DCu, 0x1A77E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77E4u;
label_1a77e4:
    // 0x1a77e4: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x1A77E4u;
    {
        const bool branch_taken_0x1a77e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a77e4) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A77ECu;
label_1a77ec:
    // 0x1a77ec: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A77ECu;
    SET_GPR_U32(ctx, 31, 0x1A77F4u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A77ECu, 0x1A77F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77F4u;
label_1a77f4:
    // 0x1a77f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a77f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a77f8: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A77F8u;
    SET_GPR_U32(ctx, 31, 0x1A7800u);
    ctx->pc = 0x1A77FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77F8u;
    // 0x1a77fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A77F8u, 0x1A7800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7800u;
label_1a7800:
    // 0x1a7800: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A7800u;
    SET_GPR_U32(ctx, 31, 0x1A7808u);
    ctx->pc = 0x1A7804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7800u;
    // 0x1a7804: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A7800u, 0x1A7808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7808u;
label_1a7808:
    // 0x1a7808: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7808u;
    SET_GPR_U32(ctx, 31, 0x1A7810u);
    ctx->pc = 0x1A780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7808u;
    // 0x1a780c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7808u, 0x1A7810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7810u;
label_1a7810:
    // 0x1a7810: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7814: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7814u;
    SET_GPR_U32(ctx, 31, 0x1A781Cu);
    ctx->pc = 0x1A7818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7814u;
    // 0x1a7818: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7814u, 0x1A781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A781Cu;
label_1a781c:
    // 0x1a781c: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x1A781Cu;
    {
        const bool branch_taken_0x1a781c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a781c) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7824u;
label_1a7824:
    // 0x1a7824: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7828: 0xae401008  sw          $zero, 0x1008($s2)
    ctx->pc = 0x1a7828u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 0));
    // 0x1a782c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A782Cu;
    SET_GPR_U32(ctx, 31, 0x1A7834u);
    ctx->pc = 0x1A7830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A782Cu;
    // 0x1a7830: 0x248471a0  addiu       $a0, $a0, 0x71A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A782Cu, 0x1A7834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7834u;
label_1a7834:
    // 0x1a7834: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x1A7834u;
    {
        const bool branch_taken_0x1a7834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7834) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A783Cu;
label_1a783c:
    // 0x1a783c: 0x8e421008  lw          $v0, 0x1008($s2)
    ctx->pc = 0x1a783cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a7840: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x1a7840u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a7844: 0x102000b9  beqz        $at, . + 4 + (0xB9 << 2)
    ctx->pc = 0x1A7844u;
    {
        const bool branch_taken_0x1a7844 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7844u;
        // 0x1a7848: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7844) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A784Cu;
    // 0x1a784c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a784cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a7850: 0x246342d0  addiu       $v1, $v1, 0x42D0
    ctx->pc = 0x1a7850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17104));
    // 0x1a7854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7858: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a7858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a785c: 0x400008  jr          $v0
    ctx->pc = 0x1A785Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A7864u: goto label_1a7864;
            case 0x1A7878u: goto label_1a7878;
            case 0x1A78B0u: goto label_1a78b0;
            case 0x1A78E8u: goto label_1a78e8;
            case 0x1A7920u: goto label_1a7920;
            case 0x1A7958u: goto label_1a7958;
            case 0x1A7990u: goto label_1a7990;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A785Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A7864u;
label_1a7864:
    // 0x1a7864: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7868: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7868u;
    SET_GPR_U32(ctx, 31, 0x1A7870u);
    ctx->pc = 0x1A786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7868u;
    // 0x1a786c: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7868u, 0x1A7870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7870u;
label_1a7870:
    // 0x1a7870: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x1A7870u;
    {
        const bool branch_taken_0x1a7870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7870) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7878u;
label_1a7878:
    // 0x1a7878: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A7878u;
    SET_GPR_U32(ctx, 31, 0x1A7880u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A7878u, 0x1A7880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7880u;
label_1a7880:
    // 0x1a7880: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a7880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7884: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A7884u;
    SET_GPR_U32(ctx, 31, 0x1A788Cu);
    ctx->pc = 0x1A7888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7884u;
    // 0x1a7888: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A7884u, 0x1A788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A788Cu;
label_1a788c:
    // 0x1a788c: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A788Cu;
    SET_GPR_U32(ctx, 31, 0x1A7894u);
    ctx->pc = 0x1A7890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A788Cu;
    // 0x1a7890: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A788Cu, 0x1A7894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7894u;
label_1a7894:
    // 0x1a7894: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7894u;
    SET_GPR_U32(ctx, 31, 0x1A789Cu);
    ctx->pc = 0x1A7898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7894u;
    // 0x1a7898: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7894u, 0x1A789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A789Cu;
label_1a789c:
    // 0x1a789c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a789cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a78a0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A78A0u;
    SET_GPR_U32(ctx, 31, 0x1A78A8u);
    ctx->pc = 0x1A78A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78A0u;
    // 0x1a78a4: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A78A0u, 0x1A78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78A8u;
label_1a78a8:
    // 0x1a78a8: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x1A78A8u;
    {
        const bool branch_taken_0x1a78a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a78a8) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A78B0u;
label_1a78b0:
    // 0x1a78b0: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A78B0u;
    SET_GPR_U32(ctx, 31, 0x1A78B8u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A78B0u, 0x1A78B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78B8u;
label_1a78b8:
    // 0x1a78b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a78b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a78bc: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A78BCu;
    SET_GPR_U32(ctx, 31, 0x1A78C4u);
    ctx->pc = 0x1A78C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78BCu;
    // 0x1a78c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A78BCu, 0x1A78C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78C4u;
label_1a78c4:
    // 0x1a78c4: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A78C4u;
    SET_GPR_U32(ctx, 31, 0x1A78CCu);
    ctx->pc = 0x1A78C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78C4u;
    // 0x1a78c8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A78C4u, 0x1A78CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78CCu;
label_1a78cc:
    // 0x1a78cc: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A78CCu;
    SET_GPR_U32(ctx, 31, 0x1A78D4u);
    ctx->pc = 0x1A78D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78CCu;
    // 0x1a78d0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A78CCu, 0x1A78D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78D4u;
label_1a78d4:
    // 0x1a78d4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a78d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a78d8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A78D8u;
    SET_GPR_U32(ctx, 31, 0x1A78E0u);
    ctx->pc = 0x1A78DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78D8u;
    // 0x1a78dc: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A78D8u, 0x1A78E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78E0u;
label_1a78e0:
    // 0x1a78e0: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1A78E0u;
    {
        const bool branch_taken_0x1a78e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a78e0) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A78E8u;
label_1a78e8:
    // 0x1a78e8: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A78E8u;
    SET_GPR_U32(ctx, 31, 0x1A78F0u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A78E8u, 0x1A78F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78F0u;
label_1a78f0:
    // 0x1a78f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a78f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a78f4: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A78F4u;
    SET_GPR_U32(ctx, 31, 0x1A78FCu);
    ctx->pc = 0x1A78F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78F4u;
    // 0x1a78f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A78F4u, 0x1A78FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78FCu;
label_1a78fc:
    // 0x1a78fc: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A78FCu;
    SET_GPR_U32(ctx, 31, 0x1A7904u);
    ctx->pc = 0x1A7900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78FCu;
    // 0x1a7900: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A78FCu, 0x1A7904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7904u;
label_1a7904:
    // 0x1a7904: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7904u;
    SET_GPR_U32(ctx, 31, 0x1A790Cu);
    ctx->pc = 0x1A7908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7904u;
    // 0x1a7908: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7904u, 0x1A790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A790Cu;
label_1a790c:
    // 0x1a790c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a790cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7910: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7910u;
    SET_GPR_U32(ctx, 31, 0x1A7918u);
    ctx->pc = 0x1A7914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7910u;
    // 0x1a7914: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7910u, 0x1A7918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7918u;
label_1a7918:
    // 0x1a7918: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x1A7918u;
    {
        const bool branch_taken_0x1a7918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7918) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7920u;
label_1a7920:
    // 0x1a7920: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A7920u;
    SET_GPR_U32(ctx, 31, 0x1A7928u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A7920u, 0x1A7928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7928u;
label_1a7928:
    // 0x1a7928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a7928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a792c: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A792Cu;
    SET_GPR_U32(ctx, 31, 0x1A7934u);
    ctx->pc = 0x1A7930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A792Cu;
    // 0x1a7930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A792Cu, 0x1A7934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7934u;
label_1a7934:
    // 0x1a7934: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A7934u;
    SET_GPR_U32(ctx, 31, 0x1A793Cu);
    ctx->pc = 0x1A7938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7934u;
    // 0x1a7938: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A7934u, 0x1A793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A793Cu;
label_1a793c:
    // 0x1a793c: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A793Cu;
    SET_GPR_U32(ctx, 31, 0x1A7944u);
    ctx->pc = 0x1A7940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A793Cu;
    // 0x1a7940: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A793Cu, 0x1A7944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7944u;
label_1a7944:
    // 0x1a7944: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7948: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7948u;
    SET_GPR_U32(ctx, 31, 0x1A7950u);
    ctx->pc = 0x1A794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7948u;
    // 0x1a794c: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7948u, 0x1A7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7950u;
label_1a7950:
    // 0x1a7950: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x1A7950u;
    {
        const bool branch_taken_0x1a7950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7950) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7958u;
label_1a7958:
    // 0x1a7958: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A7958u;
    SET_GPR_U32(ctx, 31, 0x1A7960u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A7958u, 0x1A7960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7960u;
label_1a7960:
    // 0x1a7960: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a7960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7964: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A7964u;
    SET_GPR_U32(ctx, 31, 0x1A796Cu);
    ctx->pc = 0x1A7968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7964u;
    // 0x1a7968: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A7964u, 0x1A796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A796Cu;
label_1a796c:
    // 0x1a796c: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A796Cu;
    SET_GPR_U32(ctx, 31, 0x1A7974u);
    ctx->pc = 0x1A7970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A796Cu;
    // 0x1a7970: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A796Cu, 0x1A7974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7974u;
label_1a7974:
    // 0x1a7974: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7974u;
    SET_GPR_U32(ctx, 31, 0x1A797Cu);
    ctx->pc = 0x1A7978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7974u;
    // 0x1a7978: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7974u, 0x1A797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A797Cu;
label_1a797c:
    // 0x1a797c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a797cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7980: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7980u;
    SET_GPR_U32(ctx, 31, 0x1A7988u);
    ctx->pc = 0x1A7984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7980u;
    // 0x1a7984: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7980u, 0x1A7988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7988u;
label_1a7988:
    // 0x1a7988: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x1A7988u;
    {
        const bool branch_taken_0x1a7988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7988) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7990u;
label_1a7990:
    // 0x1a7990: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7994: 0xae401008  sw          $zero, 0x1008($s2)
    ctx->pc = 0x1a7994u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 0));
    // 0x1a7998: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7998u;
    SET_GPR_U32(ctx, 31, 0x1A79A0u);
    ctx->pc = 0x1A799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7998u;
    // 0x1a799c: 0x248471a0  addiu       $a0, $a0, 0x71A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7998u, 0x1A79A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79A0u;
label_1a79a0:
    // 0x1a79a0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1A79A0u;
    {
        const bool branch_taken_0x1a79a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a79a0) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A79A8u;
label_1a79a8:
    // 0x1a79a8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A79A8u;
    SET_GPR_U32(ctx, 31, 0x1A79B0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A79A8u, 0x1A79B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79B0u;
label_1a79b0:
    // 0x1a79b0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1a79b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a79b4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A79B4u;
    {
        const bool branch_taken_0x1a79b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a79b4) {
            ctx->pc = 0x1A79C4u;
            goto label_1a79c4;
        }
    }
    ctx->pc = 0x1A79BCu;
    // 0x1a79bc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1A79BCu;
    {
        const bool branch_taken_0x1a79bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A79C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79BCu;
        // 0x1a79c0: 0x8e431008  lw          $v1, 0x1008($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79bc) {
            ctx->pc = 0x1A7AA8u;
            goto label_1a7aa8;
        }
    }
    ctx->pc = 0x1A79C4u;
label_1a79c4:
    // 0x1a79c4: 0x8e431008  lw          $v1, 0x1008($s2)
    ctx->pc = 0x1a79c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a79c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a79c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a79cc: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1A79CCu;
    {
        const bool branch_taken_0x1a79cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A79D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79CCu;
        // 0x1a79d0: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79cc) {
            ctx->pc = 0x1A7A94u;
            goto label_1a7a94;
        }
    }
    ctx->pc = 0x1A79D4u;
    // 0x1a79d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a79d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a79d8: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A79D8u;
    {
        const bool branch_taken_0x1a79d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79D8u;
        // 0x1a79dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79d8) {
            ctx->pc = 0x1A7A54u;
            goto label_1a7a54;
        }
    }
    ctx->pc = 0x1A79E0u;
    // 0x1a79e0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A79E0u;
    {
        const bool branch_taken_0x1a79e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a79e0) {
            ctx->pc = 0x1A7A08u;
            goto label_1a7a08;
        }
    }
    ctx->pc = 0x1A79E8u;
    // 0x1a79e8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A79E8u;
    {
        const bool branch_taken_0x1a79e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79E8u;
        // 0x1a79ec: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79e8) {
            ctx->pc = 0x1A79F8u;
            goto label_1a79f8;
        }
    }
    ctx->pc = 0x1A79F0u;
    // 0x1a79f0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1A79F0u;
    {
        const bool branch_taken_0x1a79f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a79f0) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A79F8u;
label_1a79f8:
    // 0x1a79f8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A79F8u;
    SET_GPR_U32(ctx, 31, 0x1A7A00u);
    ctx->pc = 0x1A79FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79F8u;
    // 0x1a79fc: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A79F8u, 0x1A7A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A00u;
label_1a7a00:
    // 0x1a7a00: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1A7A00u;
    {
        const bool branch_taken_0x1a7a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7a00) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7A08u;
label_1a7a08:
    // 0x1a7a08: 0xc07a6b0  jal         func_1E9AC0
    ctx->pc = 0x1A7A08u;
    SET_GPR_U32(ctx, 31, 0x1A7A10u);
    ctx->pc = 0x1E9AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9AC0u, 0x1A7A08u, 0x1A7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A10u;
label_1a7a10:
    // 0x1a7a10: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a7a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a7a14: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7A14u;
    {
        const bool branch_taken_0x1a7a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A7A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A14u;
        // 0x1a7a18: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a14) {
            ctx->pc = 0x1A7A2Cu;
            goto label_1a7a2c;
        }
    }
    ctx->pc = 0x1A7A1Cu;
    // 0x1a7a1c: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A7A1Cu;
    SET_GPR_U32(ctx, 31, 0x1A7A24u);
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A7A1Cu, 0x1A7A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A24u;
label_1a7a24:
    // 0x1a7a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A7A24u;
    {
        const bool branch_taken_0x1a7a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A24u;
        // 0x1a7a28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a24) {
            ctx->pc = 0x1A7A38u;
            goto label_1a7a38;
        }
    }
    ctx->pc = 0x1A7A2Cu;
label_1a7a2c:
    // 0x1a7a2c: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1A7A2Cu;
    SET_GPR_U32(ctx, 31, 0x1A7A34u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1A7A2Cu, 0x1A7A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A34u;
label_1a7a34:
    // 0x1a7a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7a38:
    // 0x1a7a38: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7A38u;
    SET_GPR_U32(ctx, 31, 0x1A7A40u);
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7A38u, 0x1A7A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A40u;
label_1a7a40:
    // 0x1a7a40: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7a40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7a44: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7A44u;
    SET_GPR_U32(ctx, 31, 0x1A7A4Cu);
    ctx->pc = 0x1A7A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A44u;
    // 0x1a7a48: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7A44u, 0x1A7A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A4Cu;
label_1a7a4c:
    // 0x1a7a4c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1A7A4Cu;
    {
        const bool branch_taken_0x1a7a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7a4c) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7A54u;
label_1a7a54:
    // 0x1a7a54: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A7A54u;
    SET_GPR_U32(ctx, 31, 0x1A7A5Cu);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A7A54u, 0x1A7A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A5Cu;
label_1a7a5c:
    // 0x1a7a5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a7a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a60: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A7A60u;
    SET_GPR_U32(ctx, 31, 0x1A7A68u);
    ctx->pc = 0x1A7A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A60u;
    // 0x1a7a64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A7A60u, 0x1A7A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A68u;
label_1a7a68:
    // 0x1a7a68: 0xc07a20c  jal         func_1E8830
    ctx->pc = 0x1A7A68u;
    SET_GPR_U32(ctx, 31, 0x1A7A70u);
    ctx->pc = 0x1A7A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A68u;
    // 0x1a7a6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8830u, 0x1A7A68u, 0x1A7A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A70u;
label_1a7a70:
    // 0x1a7a70: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A7A70u;
    SET_GPR_U32(ctx, 31, 0x1A7A78u);
    ctx->pc = 0x1A7A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A70u;
    // 0x1a7a74: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A7A70u, 0x1A7A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A78u;
label_1a7a78:
    // 0x1a7a78: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7A78u;
    SET_GPR_U32(ctx, 31, 0x1A7A80u);
    ctx->pc = 0x1A7A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A78u;
    // 0x1a7a7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7A78u, 0x1A7A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A80u;
label_1a7a80:
    // 0x1a7a80: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7a80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7a84: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7A84u;
    SET_GPR_U32(ctx, 31, 0x1A7A8Cu);
    ctx->pc = 0x1A7A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A84u;
    // 0x1a7a88: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7A84u, 0x1A7A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A8Cu;
label_1a7a8c:
    // 0x1a7a8c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1A7A8Cu;
    {
        const bool branch_taken_0x1a7a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7a8c) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7A94u;
label_1a7a94:
    // 0x1a7a94: 0xae401008  sw          $zero, 0x1008($s2)
    ctx->pc = 0x1a7a94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 0));
    // 0x1a7a98: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7A98u;
    SET_GPR_U32(ctx, 31, 0x1A7AA0u);
    ctx->pc = 0x1A7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A98u;
    // 0x1a7a9c: 0x248471a0  addiu       $a0, $a0, 0x71A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7A98u, 0x1A7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AA0u;
label_1a7aa0:
    // 0x1a7aa0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1A7AA0u;
    {
        const bool branch_taken_0x1a7aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7aa0) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7AA8u;
label_1a7aa8:
    // 0x1a7aa8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a7aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a7aac: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A7AACu;
    {
        const bool branch_taken_0x1a7aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AACu;
        // 0x1a7ab0: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7aac) {
            ctx->pc = 0x1A7B20u;
            goto label_1a7b20;
        }
    }
    ctx->pc = 0x1A7AB4u;
    // 0x1a7ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a7ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7ab8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A7AB8u;
    {
        const bool branch_taken_0x1a7ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a7ab8) {
            ctx->pc = 0x1A7AE0u;
            goto label_1a7ae0;
        }
    }
    ctx->pc = 0x1A7AC0u;
    // 0x1a7ac0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7AC0u;
    {
        const bool branch_taken_0x1a7ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AC0u;
        // 0x1a7ac4: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ac0) {
            ctx->pc = 0x1A7AD0u;
            goto label_1a7ad0;
        }
    }
    ctx->pc = 0x1A7AC8u;
    // 0x1a7ac8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A7AC8u;
    {
        const bool branch_taken_0x1a7ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7ac8) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7AD0u;
label_1a7ad0:
    // 0x1a7ad0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7AD0u;
    SET_GPR_U32(ctx, 31, 0x1A7AD8u);
    ctx->pc = 0x1A7AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7AD0u;
    // 0x1a7ad4: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7AD0u, 0x1A7AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AD8u;
label_1a7ad8:
    // 0x1a7ad8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1A7AD8u;
    {
        const bool branch_taken_0x1a7ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7ad8) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7AE0u;
label_1a7ae0:
    // 0x1a7ae0: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1A7AE0u;
    SET_GPR_U32(ctx, 31, 0x1A7AE8u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1A7AE0u, 0x1A7AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AE8u;
label_1a7ae8:
    // 0x1a7ae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a7ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7aec: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1A7AECu;
    SET_GPR_U32(ctx, 31, 0x1A7AF4u);
    ctx->pc = 0x1A7AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7AECu;
    // 0x1a7af0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1A7AECu, 0x1A7AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AF4u;
label_1a7af4:
    // 0x1a7af4: 0xc079310  jal         func_1E4C40
    ctx->pc = 0x1A7AF4u;
    SET_GPR_U32(ctx, 31, 0x1A7AFCu);
    ctx->pc = 0x1A7AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7AF4u;
    // 0x1a7af8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C40u, 0x1A7AF4u, 0x1A7AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AFCu;
label_1a7afc:
    // 0x1a7afc: 0xc049298  jal         func_124A60
    ctx->pc = 0x1A7AFCu;
    SET_GPR_U32(ctx, 31, 0x1A7B04u);
    ctx->pc = 0x1A7B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7AFCu;
    // 0x1a7b00: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A60u, 0x1A7AFCu, 0x1A7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B04u;
label_1a7b04:
    // 0x1a7b04: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1A7B04u;
    SET_GPR_U32(ctx, 31, 0x1A7B0Cu);
    ctx->pc = 0x1A7B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B04u;
    // 0x1a7b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1A7B04u, 0x1A7B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B0Cu;
label_1a7b0c:
    // 0x1a7b0c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7b10: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7B10u;
    SET_GPR_U32(ctx, 31, 0x1A7B18u);
    ctx->pc = 0x1A7B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B10u;
    // 0x1a7b14: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7B10u, 0x1A7B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B18u;
label_1a7b18:
    // 0x1a7b18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A7B18u;
    {
        const bool branch_taken_0x1a7b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7b18) {
            ctx->pc = 0x1A7B2Cu;
            goto label_1a7b2c;
        }
    }
    ctx->pc = 0x1A7B20u;
label_1a7b20:
    // 0x1a7b20: 0xae401008  sw          $zero, 0x1008($s2)
    ctx->pc = 0x1a7b20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4104), GPR_U32(ctx, 0));
    // 0x1a7b24: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A7B24u;
    SET_GPR_U32(ctx, 31, 0x1A7B2Cu);
    ctx->pc = 0x1A7B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B24u;
    // 0x1a7b28: 0x248471a0  addiu       $a0, $a0, 0x71A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A7B24u, 0x1A7B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B2Cu;
label_1a7b2c:
    // 0x1a7b2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a7b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a7b30:
    // 0x1a7b30: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A7B30u;
    SET_GPR_U32(ctx, 31, 0x1A7B38u);
    ctx->pc = 0x1A7B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B30u;
    // 0x1a7b34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A7B30u, 0x1A7B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B38u;
label_1a7b38:
    // 0x1a7b38: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a7b38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a7b3c: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A7B3Cu;
    {
        const bool branch_taken_0x1a7b3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B3Cu;
        // 0x1a7b40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7b3c) {
            ctx->pc = 0x1A7C0Cu;
            goto label_1a7c0c;
        }
    }
    ctx->pc = 0x1A7B44u;
label_1a7b44:
    // 0x1a7b44: 0xdf8282d0  ld          $v0, -0x7D30($gp)
    ctx->pc = 0x1a7b44u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935248)));
    // 0x1a7b48: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x1a7b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1a7b4c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1a7b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1a7b50: 0x8e421008  lw          $v0, 0x1008($s2)
    ctx->pc = 0x1a7b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4104)));
    // 0x1a7b54: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A7B54u;
    {
        const bool branch_taken_0x1a7b54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B54u;
        // 0x1a7b58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7b54) {
            ctx->pc = 0x1A7BA8u;
            goto label_1a7ba8;
        }
    }
    ctx->pc = 0x1A7B5Cu;
    // 0x1a7b5c: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A7B5Cu;
    SET_GPR_U32(ctx, 31, 0x1A7B64u);
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A7B5Cu, 0x1A7B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B64u;
label_1a7b64:
    // 0x1a7b64: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1a7b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a7b68: 0x2404ff60  addiu       $a0, $zero, -0xA0
    ctx->pc = 0x1a7b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x1a7b6c: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x1a7b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x1a7b70: 0x2232823  subu        $a1, $s1, $v1
    ctx->pc = 0x1a7b70u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1a7b74: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x1a7b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x1a7b78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a7b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b7c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1a7b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1a7b80: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a7b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b84: 0x27a20058  addiu       $v0, $sp, 0x58
    ctx->pc = 0x1a7b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1a7b88: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1a7b88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b8c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1a7b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1a7b90: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1a7b90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a7b94: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1a7b94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a7b98: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1A7B98u;
    SET_GPR_U32(ctx, 31, 0x1A7BA0u);
    ctx->pc = 0x1A7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B98u;
    // 0x1a7b9c: 0x240b000f  addiu       $t3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1A7B98u, 0x1A7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BA0u;
label_1a7ba0:
    // 0x1a7ba0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1A7BA0u;
    {
        const bool branch_taken_0x1a7ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7ba0) {
            ctx->pc = 0x1A7BECu;
            goto label_1a7bec;
        }
    }
    ctx->pc = 0x1A7BA8u;
label_1a7ba8:
    // 0x1a7ba8: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A7BA8u;
    SET_GPR_U32(ctx, 31, 0x1A7BB0u);
    ctx->pc = 0x1A7BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7BA8u;
    // 0x1a7bac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A7BA8u, 0x1A7BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BB0u;
label_1a7bb0:
    // 0x1a7bb0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1a7bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a7bb4: 0x2404ff60  addiu       $a0, $zero, -0xA0
    ctx->pc = 0x1a7bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x1a7bb8: 0x3c028020  lui         $v0, 0x8020
    ctx->pc = 0x1a7bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32800 << 16));
    // 0x1a7bbc: 0x2232823  subu        $a1, $s1, $v1
    ctx->pc = 0x1a7bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1a7bc0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1a7bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1a7bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a7bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bc8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1a7bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1a7bcc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a7bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bd0: 0x27a20058  addiu       $v0, $sp, 0x58
    ctx->pc = 0x1a7bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1a7bd4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1a7bd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bd8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1a7bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1a7bdc: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1a7bdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a7be0: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1a7be0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a7be4: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1A7BE4u;
    SET_GPR_U32(ctx, 31, 0x1A7BECu);
    ctx->pc = 0x1A7BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7BE4u;
    // 0x1a7be8: 0x240b000f  addiu       $t3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1A7BE4u, 0x1A7BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BECu;
label_1a7bec:
    // 0x1a7bec: 0x0  nop
    ctx->pc = 0x1a7becu;
    // NOP
    // 0x1a7bf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a7bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bf4: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x1a7bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1a7bf8: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A7BF8u;
    SET_GPR_U32(ctx, 31, 0x1A7C00u);
    ctx->pc = 0x1A7BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7BF8u;
    // 0x1a7bfc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A7BF8u, 0x1A7C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C00u;
label_1a7c00:
    // 0x1a7c00: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1a7c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a7c04: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1A7C04u;
    {
        const bool branch_taken_0x1a7c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7c04) {
            ctx->pc = 0x1A7B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7b44;
        }
    }
    ctx->pc = 0x1A7C0Cu;
label_1a7c0c:
    // 0x1a7c0c: 0x0  nop
    ctx->pc = 0x1a7c0cu;
    // NOP
    // 0x1a7c10: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a7c10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a7c14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a7c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c18: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A7C18u;
    SET_GPR_U32(ctx, 31, 0x1A7C20u);
    ctx->pc = 0x1A7C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C18u;
    // 0x1a7c1c: 0x24846470  addiu       $a0, $a0, 0x6470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A7C18u, 0x1A7C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C20u;
label_1a7c20:
    // 0x1a7c20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a7c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1a7c24:
    // 0x1a7c24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a7c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7c28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a7c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7c2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a7c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7c30: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7C30u;
        // 0x1a7c34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7C38u;
    // 0x1a7c38: 0x0  nop
    ctx->pc = 0x1a7c38u;
    // NOP
    // 0x1a7c3c: 0x0  nop
    ctx->pc = 0x1a7c3cu;
    // NOP
    ctx->pc = 0x1a7c40u;
}
