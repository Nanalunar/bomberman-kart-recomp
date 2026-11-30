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

// Function: sub_00123810
// Address: 0x123810 - 0x1239f0
void sub_00123810_0x123810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123810_0x123810");
#endif

    switch (ctx->pc) {
        case 0x123810u: goto label_123810;
        case 0x123814u: goto label_123814;
        case 0x123818u: goto label_123818;
        case 0x12381cu: goto label_12381c;
        case 0x123820u: goto label_123820;
        case 0x123824u: goto label_123824;
        case 0x123828u: goto label_123828;
        case 0x12382cu: goto label_12382c;
        case 0x123830u: goto label_123830;
        case 0x123834u: goto label_123834;
        case 0x123838u: goto label_123838;
        case 0x12383cu: goto label_12383c;
        case 0x123840u: goto label_123840;
        case 0x123844u: goto label_123844;
        case 0x123848u: goto label_123848;
        case 0x12384cu: goto label_12384c;
        case 0x123850u: goto label_123850;
        case 0x123854u: goto label_123854;
        case 0x123858u: goto label_123858;
        case 0x12385cu: goto label_12385c;
        case 0x123860u: goto label_123860;
        case 0x123864u: goto label_123864;
        case 0x123868u: goto label_123868;
        case 0x12386cu: goto label_12386c;
        case 0x123870u: goto label_123870;
        case 0x123874u: goto label_123874;
        case 0x123878u: goto label_123878;
        case 0x12387cu: goto label_12387c;
        case 0x123880u: goto label_123880;
        case 0x123884u: goto label_123884;
        case 0x123888u: goto label_123888;
        case 0x12388cu: goto label_12388c;
        case 0x123890u: goto label_123890;
        case 0x123894u: goto label_123894;
        case 0x123898u: goto label_123898;
        case 0x12389cu: goto label_12389c;
        case 0x1238a0u: goto label_1238a0;
        case 0x1238a4u: goto label_1238a4;
        case 0x1238a8u: goto label_1238a8;
        case 0x1238acu: goto label_1238ac;
        case 0x1238b0u: goto label_1238b0;
        case 0x1238b4u: goto label_1238b4;
        case 0x1238b8u: goto label_1238b8;
        case 0x1238bcu: goto label_1238bc;
        case 0x1238c0u: goto label_1238c0;
        case 0x1238c4u: goto label_1238c4;
        case 0x1238c8u: goto label_1238c8;
        case 0x1238ccu: goto label_1238cc;
        case 0x1238d0u: goto label_1238d0;
        case 0x1238d4u: goto label_1238d4;
        case 0x1238d8u: goto label_1238d8;
        case 0x1238dcu: goto label_1238dc;
        case 0x1238e0u: goto label_1238e0;
        case 0x1238e4u: goto label_1238e4;
        case 0x1238e8u: goto label_1238e8;
        case 0x1238ecu: goto label_1238ec;
        case 0x1238f0u: goto label_1238f0;
        case 0x1238f4u: goto label_1238f4;
        case 0x1238f8u: goto label_1238f8;
        case 0x1238fcu: goto label_1238fc;
        case 0x123900u: goto label_123900;
        case 0x123904u: goto label_123904;
        case 0x123908u: goto label_123908;
        case 0x12390cu: goto label_12390c;
        case 0x123910u: goto label_123910;
        case 0x123914u: goto label_123914;
        case 0x123918u: goto label_123918;
        case 0x12391cu: goto label_12391c;
        case 0x123920u: goto label_123920;
        case 0x123924u: goto label_123924;
        case 0x123928u: goto label_123928;
        case 0x12392cu: goto label_12392c;
        case 0x123930u: goto label_123930;
        case 0x123934u: goto label_123934;
        case 0x123938u: goto label_123938;
        case 0x12393cu: goto label_12393c;
        case 0x123940u: goto label_123940;
        case 0x123944u: goto label_123944;
        case 0x123948u: goto label_123948;
        case 0x12394cu: goto label_12394c;
        case 0x123950u: goto label_123950;
        case 0x123954u: goto label_123954;
        case 0x123958u: goto label_123958;
        case 0x12395cu: goto label_12395c;
        case 0x123960u: goto label_123960;
        case 0x123964u: goto label_123964;
        case 0x123968u: goto label_123968;
        case 0x12396cu: goto label_12396c;
        case 0x123970u: goto label_123970;
        case 0x123974u: goto label_123974;
        case 0x123978u: goto label_123978;
        case 0x12397cu: goto label_12397c;
        case 0x123980u: goto label_123980;
        case 0x123984u: goto label_123984;
        case 0x123988u: goto label_123988;
        case 0x12398cu: goto label_12398c;
        case 0x123990u: goto label_123990;
        case 0x123994u: goto label_123994;
        case 0x123998u: goto label_123998;
        case 0x12399cu: goto label_12399c;
        case 0x1239a0u: goto label_1239a0;
        case 0x1239a4u: goto label_1239a4;
        case 0x1239a8u: goto label_1239a8;
        case 0x1239acu: goto label_1239ac;
        case 0x1239b0u: goto label_1239b0;
        case 0x1239b4u: goto label_1239b4;
        case 0x1239b8u: goto label_1239b8;
        case 0x1239bcu: goto label_1239bc;
        case 0x1239c0u: goto label_1239c0;
        case 0x1239c4u: goto label_1239c4;
        case 0x1239c8u: goto label_1239c8;
        case 0x1239ccu: goto label_1239cc;
        case 0x1239d0u: goto label_1239d0;
        case 0x1239d4u: goto label_1239d4;
        case 0x1239d8u: goto label_1239d8;
        case 0x1239dcu: goto label_1239dc;
        case 0x1239e0u: goto label_1239e0;
        case 0x1239e4u: goto label_1239e4;
        case 0x1239e8u: goto label_1239e8;
        case 0x1239ecu: goto label_1239ec;
        default: break;
    }

    ctx->pc = 0x123810u;

label_123810:
    // 0x123810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_123814:
    // 0x123814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x123814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_123818:
    // 0x123818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_12381c:
    // 0x12381c: 0xc04fe0c  jal         func_13F830
label_123820:
    if (ctx->pc == 0x123820u) {
        ctx->pc = 0x123820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12381Cu;
        // 0x123820: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123824u;
        goto label_123824;
    }
    ctx->pc = 0x12381Cu;
    SET_GPR_U32(ctx, 31, 0x123824u);
    ctx->pc = 0x123820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12381Cu;
    // 0x123820: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x12381Cu, 0x123824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123824u;
label_123824:
    // 0x123824: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_123828:
    if (ctx->pc == 0x123828u) {
        ctx->pc = 0x12382Cu;
        goto label_12382c;
    }
    ctx->pc = 0x123824u;
    {
        const bool branch_taken_0x123824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123824) {
            ctx->pc = 0x123834u;
            goto label_123834;
        }
    }
    ctx->pc = 0x12382Cu;
label_12382c:
    // 0x12382c: 0x1000006a  b           . + 4 + (0x6A << 2)
label_123830:
    if (ctx->pc == 0x123830u) {
        ctx->pc = 0x123830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12382Cu;
        // 0x123830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123834u;
        goto label_123834;
    }
    ctx->pc = 0x12382Cu;
    {
        const bool branch_taken_0x12382c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12382Cu;
        // 0x123830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12382c) {
            ctx->pc = 0x1239D8u;
            goto label_1239d8;
        }
    }
    ctx->pc = 0x123834u;
label_123834:
    // 0x123834: 0xc04e440  jal         func_139100
label_123838:
    if (ctx->pc == 0x123838u) {
        ctx->pc = 0x12383Cu;
        goto label_12383c;
    }
    ctx->pc = 0x123834u;
    SET_GPR_U32(ctx, 31, 0x12383Cu);
    ctx->pc = 0x139100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139100u, 0x123834u, 0x12383Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12383Cu;
label_12383c:
    // 0x12383c: 0xc04ea08  jal         func_13A820
label_123840:
    if (ctx->pc == 0x123840u) {
        ctx->pc = 0x123844u;
        goto label_123844;
    }
    ctx->pc = 0x12383Cu;
    SET_GPR_U32(ctx, 31, 0x123844u);
    ctx->pc = 0x13A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A820u, 0x12383Cu, 0x123844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123844u;
label_123844:
    // 0x123844: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_123848:
    // 0x123848: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123848u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_12384c:
    // 0x12384c: 0xc0500e0  jal         func_140380
label_123850:
    if (ctx->pc == 0x123850u) {
        ctx->pc = 0x123850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12384Cu;
        // 0x123850: 0x8c24f9e0  lw          $a0, -0x620($at) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123854u;
        goto label_123854;
    }
    ctx->pc = 0x12384Cu;
    SET_GPR_U32(ctx, 31, 0x123854u);
    ctx->pc = 0x123850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12384Cu;
    // 0x123850: 0x8c24f9e0  lw          $a0, -0x620($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x12384Cu, 0x123854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123854u;
label_123854:
    // 0x123854: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_123858:
    // 0x123858: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x123858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_12385c:
    // 0x12385c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12385cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_123860:
    // 0x123860: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x123860u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_123864:
    // 0x123864: 0xc051008  jal         func_144020
label_123868:
    if (ctx->pc == 0x123868u) {
        ctx->pc = 0x123868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123864u;
        // 0x123868: 0xac22f9e0  sw          $v0, -0x620($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965728), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12386Cu;
        goto label_12386c;
    }
    ctx->pc = 0x123864u;
    SET_GPR_U32(ctx, 31, 0x12386Cu);
    ctx->pc = 0x123868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123864u;
    // 0x123868: 0xac22f9e0  sw          $v0, -0x620($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965728), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x123864u, 0x12386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12386Cu;
label_12386c:
    // 0x12386c: 0xc051a90  jal         func_146A40
label_123870:
    if (ctx->pc == 0x123870u) {
        ctx->pc = 0x123874u;
        goto label_123874;
    }
    ctx->pc = 0x12386Cu;
    SET_GPR_U32(ctx, 31, 0x123874u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x12386Cu, 0x123874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123874u;
label_123874:
    // 0x123874: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x123874u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_123878:
    // 0x123878: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x123878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_12387c:
    // 0x12387c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_123880:
    // 0x123880: 0x2463aa90  addiu       $v1, $v1, -0x5570
    ctx->pc = 0x123880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945424));
label_123884:
    // 0x123884: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x123884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_123888:
    // 0x123888: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x123888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12388c:
    // 0x12388c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12388cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_123890:
    // 0x123890: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_123894:
    if (ctx->pc == 0x123894u) {
        ctx->pc = 0x123898u;
        goto label_123898;
    }
    ctx->pc = 0x123890u;
    {
        const bool branch_taken_0x123890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123890) {
            ctx->pc = 0x1238C4u;
            goto label_1238c4;
        }
    }
    ctx->pc = 0x123898u;
label_123898:
    // 0x123898: 0xc051a90  jal         func_146A40
label_12389c:
    if (ctx->pc == 0x12389Cu) {
        ctx->pc = 0x1238A0u;
        goto label_1238a0;
    }
    ctx->pc = 0x123898u;
    SET_GPR_U32(ctx, 31, 0x1238A0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x123898u, 0x1238A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1238A0u;
label_1238a0:
    // 0x1238a0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1238a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1238a4:
    // 0x1238a4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1238a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1238a8:
    // 0x1238a8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1238a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1238ac:
    // 0x1238ac: 0x2463aa90  addiu       $v1, $v1, -0x5570
    ctx->pc = 0x1238acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945424));
label_1238b0:
    // 0x1238b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1238b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1238b4:
    // 0x1238b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1238b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1238b8:
    // 0x1238b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1238b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1238bc:
    // 0x1238bc: 0x40f809  jalr        $v0
label_1238c0:
    if (ctx->pc == 0x1238C0u) {
        ctx->pc = 0x1238C4u;
        goto label_1238c4;
    }
    ctx->pc = 0x1238BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1238C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1238BCu, 0x1238C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1238C4u;
label_1238c4:
    // 0x1238c4: 0xc051a90  jal         func_146A40
label_1238c8:
    if (ctx->pc == 0x1238C8u) {
        ctx->pc = 0x1238CCu;
        goto label_1238cc;
    }
    ctx->pc = 0x1238C4u;
    SET_GPR_U32(ctx, 31, 0x1238CCu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1238C4u, 0x1238CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1238CCu;
label_1238cc:
    // 0x1238cc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1238ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1238d0:
    // 0x1238d0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1238d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1238d4:
    // 0x1238d4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1238d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1238d8:
    // 0x1238d8: 0x2463aa94  addiu       $v1, $v1, -0x556C
    ctx->pc = 0x1238d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945428));
label_1238dc:
    // 0x1238dc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1238dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1238e0:
    // 0x1238e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1238e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1238e4:
    // 0x1238e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1238e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1238e8:
    // 0x1238e8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1238ec:
    if (ctx->pc == 0x1238ECu) {
        ctx->pc = 0x1238F0u;
        goto label_1238f0;
    }
    ctx->pc = 0x1238E8u;
    {
        const bool branch_taken_0x1238e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1238e8) {
            ctx->pc = 0x12391Cu;
            goto label_12391c;
        }
    }
    ctx->pc = 0x1238F0u;
label_1238f0:
    // 0x1238f0: 0xc051a90  jal         func_146A40
label_1238f4:
    if (ctx->pc == 0x1238F4u) {
        ctx->pc = 0x1238F8u;
        goto label_1238f8;
    }
    ctx->pc = 0x1238F0u;
    SET_GPR_U32(ctx, 31, 0x1238F8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1238F0u, 0x1238F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1238F8u;
label_1238f8:
    // 0x1238f8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1238f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1238fc:
    // 0x1238fc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1238fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_123900:
    // 0x123900: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x123900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_123904:
    // 0x123904: 0x2463aa94  addiu       $v1, $v1, -0x556C
    ctx->pc = 0x123904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945428));
label_123908:
    // 0x123908: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x123908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_12390c:
    // 0x12390c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12390cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_123910:
    // 0x123910: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x123910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_123914:
    // 0x123914: 0x40f809  jalr        $v0
label_123918:
    if (ctx->pc == 0x123918u) {
        ctx->pc = 0x12391Cu;
        goto label_12391c;
    }
    ctx->pc = 0x123914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12391Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123914u, 0x12391Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12391Cu;
label_12391c:
    // 0x12391c: 0xc052e38  jal         func_14B8E0
label_123920:
    if (ctx->pc == 0x123920u) {
        ctx->pc = 0x123924u;
        goto label_123924;
    }
    ctx->pc = 0x12391Cu;
    SET_GPR_U32(ctx, 31, 0x123924u);
    ctx->pc = 0x14B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8E0u, 0x12391Cu, 0x123924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123924u;
label_123924:
    // 0x123924: 0xc04f74c  jal         func_13DD30
label_123928:
    if (ctx->pc == 0x123928u) {
        ctx->pc = 0x12392Cu;
        goto label_12392c;
    }
    ctx->pc = 0x123924u;
    SET_GPR_U32(ctx, 31, 0x12392Cu);
    ctx->pc = 0x13DD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DD30u, 0x123924u, 0x12392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12392Cu;
label_12392c:
    // 0x12392c: 0xc0524fc  jal         func_1493F0
label_123930:
    if (ctx->pc == 0x123930u) {
        ctx->pc = 0x123934u;
        goto label_123934;
    }
    ctx->pc = 0x12392Cu;
    SET_GPR_U32(ctx, 31, 0x123934u);
    ctx->pc = 0x1493F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1493F0u, 0x12392Cu, 0x123934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123934u;
label_123934:
    // 0x123934: 0xc05d7b8  jal         func_175EE0
label_123938:
    if (ctx->pc == 0x123938u) {
        ctx->pc = 0x12393Cu;
        goto label_12393c;
    }
    ctx->pc = 0x123934u;
    SET_GPR_U32(ctx, 31, 0x12393Cu);
    ctx->pc = 0x175EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175EE0u, 0x123934u, 0x12393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12393Cu;
label_12393c:
    // 0x12393c: 0xc0536a8  jal         func_14DAA0
label_123940:
    if (ctx->pc == 0x123940u) {
        ctx->pc = 0x123944u;
        goto label_123944;
    }
    ctx->pc = 0x12393Cu;
    SET_GPR_U32(ctx, 31, 0x123944u);
    ctx->pc = 0x14DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DAA0u, 0x12393Cu, 0x123944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123944u;
label_123944:
    // 0x123944: 0xc05456c  jal         func_1515B0
label_123948:
    if (ctx->pc == 0x123948u) {
        ctx->pc = 0x12394Cu;
        goto label_12394c;
    }
    ctx->pc = 0x123944u;
    SET_GPR_U32(ctx, 31, 0x12394Cu);
    ctx->pc = 0x1515B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1515B0u, 0x123944u, 0x12394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12394Cu;
label_12394c:
    // 0x12394c: 0xc051a98  jal         func_146A60
label_123950:
    if (ctx->pc == 0x123950u) {
        ctx->pc = 0x123954u;
        goto label_123954;
    }
    ctx->pc = 0x12394Cu;
    SET_GPR_U32(ctx, 31, 0x123954u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x12394Cu, 0x123954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123954u;
label_123954:
    // 0x123954: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x123954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_123958:
    // 0x123958: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
label_12395c:
    if (ctx->pc == 0x12395Cu) {
        ctx->pc = 0x123960u;
        goto label_123960;
    }
    ctx->pc = 0x123958u;
    {
        const bool branch_taken_0x123958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123958) {
            ctx->pc = 0x123994u;
            goto label_123994;
        }
    }
    ctx->pc = 0x123960u;
label_123960:
    // 0x123960: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x123960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_123964:
    // 0x123964: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_123968:
    if (ctx->pc == 0x123968u) {
        ctx->pc = 0x12396Cu;
        goto label_12396c;
    }
    ctx->pc = 0x123964u;
    {
        const bool branch_taken_0x123964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123964) {
            ctx->pc = 0x123994u;
            goto label_123994;
        }
    }
    ctx->pc = 0x12396Cu;
label_12396c:
    // 0x12396c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x12396cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_123970:
    // 0x123970: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_123974:
    if (ctx->pc == 0x123974u) {
        ctx->pc = 0x123978u;
        goto label_123978;
    }
    ctx->pc = 0x123970u;
    {
        const bool branch_taken_0x123970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123970) {
            ctx->pc = 0x123994u;
            goto label_123994;
        }
    }
    ctx->pc = 0x123978u;
label_123978:
    // 0x123978: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x123978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_12397c:
    // 0x12397c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_123980:
    if (ctx->pc == 0x123980u) {
        ctx->pc = 0x123984u;
        goto label_123984;
    }
    ctx->pc = 0x12397Cu;
    {
        const bool branch_taken_0x12397c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12397c) {
            ctx->pc = 0x123994u;
            goto label_123994;
        }
    }
    ctx->pc = 0x123984u;
label_123984:
    // 0x123984: 0xc0536ec  jal         func_14DBB0
label_123988:
    if (ctx->pc == 0x123988u) {
        ctx->pc = 0x12398Cu;
        goto label_12398c;
    }
    ctx->pc = 0x123984u;
    SET_GPR_U32(ctx, 31, 0x12398Cu);
    ctx->pc = 0x14DBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DBB0u, 0x123984u, 0x12398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12398Cu;
label_12398c:
    // 0x12398c: 0xc0545b0  jal         func_1516C0
label_123990:
    if (ctx->pc == 0x123990u) {
        ctx->pc = 0x123994u;
        goto label_123994;
    }
    ctx->pc = 0x12398Cu;
    SET_GPR_U32(ctx, 31, 0x123994u);
    ctx->pc = 0x1516C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1516C0u, 0x12398Cu, 0x123994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123994u;
label_123994:
    // 0x123994: 0xc06cfec  jal         func_1B3FB0
label_123998:
    if (ctx->pc == 0x123998u) {
        ctx->pc = 0x12399Cu;
        goto label_12399c;
    }
    ctx->pc = 0x123994u;
    SET_GPR_U32(ctx, 31, 0x12399Cu);
    ctx->pc = 0x1B3FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FB0u, 0x123994u, 0x12399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12399Cu;
label_12399c:
    // 0x12399c: 0xc06d028  jal         func_1B40A0
label_1239a0:
    if (ctx->pc == 0x1239A0u) {
        ctx->pc = 0x1239A4u;
        goto label_1239a4;
    }
    ctx->pc = 0x12399Cu;
    SET_GPR_U32(ctx, 31, 0x1239A4u);
    ctx->pc = 0x1B40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B40A0u, 0x12399Cu, 0x1239A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1239A4u;
label_1239a4:
    // 0x1239a4: 0xc0520a4  jal         func_148290
label_1239a8:
    if (ctx->pc == 0x1239A8u) {
        ctx->pc = 0x1239ACu;
        goto label_1239ac;
    }
    ctx->pc = 0x1239A4u;
    SET_GPR_U32(ctx, 31, 0x1239ACu);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x1239A4u, 0x1239ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1239ACu;
label_1239ac:
    // 0x1239ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1239b0:
    if (ctx->pc == 0x1239B0u) {
        ctx->pc = 0x1239B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1239ACu;
        // 0x1239b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1239B4u;
        goto label_1239b4;
    }
    ctx->pc = 0x1239ACu;
    {
        const bool branch_taken_0x1239ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1239B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1239ACu;
        // 0x1239b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1239ac) {
            ctx->pc = 0x1239C0u;
            goto label_1239c0;
        }
    }
    ctx->pc = 0x1239B4u;
label_1239b4:
    // 0x1239b4: 0xc07e464  jal         func_1F9190
label_1239b8:
    if (ctx->pc == 0x1239B8u) {
        ctx->pc = 0x1239BCu;
        goto label_1239bc;
    }
    ctx->pc = 0x1239B4u;
    SET_GPR_U32(ctx, 31, 0x1239BCu);
    ctx->pc = 0x1F9190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9190u, 0x1239B4u, 0x1239BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1239BCu;
label_1239bc:
    // 0x1239bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1239bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1239c0:
    // 0x1239c0: 0xc0469f8  jal         func_11A7E0
label_1239c4:
    if (ctx->pc == 0x1239C4u) {
        ctx->pc = 0x1239C8u;
        goto label_1239c8;
    }
    ctx->pc = 0x1239C0u;
    SET_GPR_U32(ctx, 31, 0x1239C8u);
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x1239C0u, 0x1239C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1239C8u;
label_1239c8:
    // 0x1239c8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1239c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
label_1239cc:
    // 0x1239cc: 0xc0500b4  jal         func_1402D0
label_1239d0:
    if (ctx->pc == 0x1239D0u) {
        ctx->pc = 0x1239D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1239CCu;
        // 0x1239d0: 0x248439f0  addiu       $a0, $a0, 0x39F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1239D4u;
        goto label_1239d4;
    }
    ctx->pc = 0x1239CCu;
    SET_GPR_U32(ctx, 31, 0x1239D4u);
    ctx->pc = 0x1239D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1239CCu;
    // 0x1239d0: 0x248439f0  addiu       $a0, $a0, 0x39F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402D0u, 0x1239CCu, 0x1239D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1239D4u;
label_1239d4:
    // 0x1239d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1239d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1239d8:
    // 0x1239d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1239d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1239dc:
    // 0x1239dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1239dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1239e0:
    // 0x1239e0: 0x3e00008  jr          $ra
label_1239e4:
    if (ctx->pc == 0x1239E4u) {
        ctx->pc = 0x1239E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1239E0u;
        // 0x1239e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1239E8u;
        goto label_1239e8;
    }
    ctx->pc = 0x1239E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1239E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1239E0u;
        // 0x1239e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1239E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1239E8u;
label_1239e8:
    // 0x1239e8: 0x0  nop
    ctx->pc = 0x1239e8u;
    // NOP
label_1239ec:
    // 0x1239ec: 0x0  nop
    ctx->pc = 0x1239ecu;
    // NOP
    ctx->pc = 0x1239f0u;
}
