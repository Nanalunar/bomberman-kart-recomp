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

// Function: sub_001318F0
// Address: 0x1318f0 - 0x131c60
void sub_001318F0_0x1318f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001318F0_0x1318f0");
#endif

    switch (ctx->pc) {
        case 0x131914u: goto label_131914;
        case 0x131920u: goto label_131920;
        case 0x131928u: goto label_131928;
        case 0x131934u: goto label_131934;
        case 0x13193cu: goto label_13193c;
        case 0x13194cu: goto label_13194c;
        case 0x131960u: goto label_131960;
        case 0x13196cu: goto label_13196c;
        case 0x131974u: goto label_131974;
        case 0x131984u: goto label_131984;
        case 0x13198cu: goto label_13198c;
        case 0x1319b4u: goto label_1319b4;
        case 0x1319bcu: goto label_1319bc;
        case 0x1319c8u: goto label_1319c8;
        case 0x1319d0u: goto label_1319d0;
        case 0x1319f0u: goto label_1319f0;
        case 0x1319f8u: goto label_1319f8;
        case 0x131a04u: goto label_131a04;
        case 0x131a10u: goto label_131a10;
        case 0x131a1cu: goto label_131a1c;
        case 0x131a70u: goto label_131a70;
        case 0x131a88u: goto label_131a88;
        case 0x131a90u: goto label_131a90;
        case 0x131af8u: goto label_131af8;
        case 0x131b0cu: goto label_131b0c;
        case 0x131b20u: goto label_131b20;
        case 0x131b50u: goto label_131b50;
        case 0x131b5cu: goto label_131b5c;
        case 0x131b64u: goto label_131b64;
        case 0x131b70u: goto label_131b70;
        case 0x131b88u: goto label_131b88;
        case 0x131b90u: goto label_131b90;
        case 0x131b98u: goto label_131b98;
        case 0x131bacu: goto label_131bac;
        case 0x131bdcu: goto label_131bdc;
        case 0x131be8u: goto label_131be8;
        case 0x131bf4u: goto label_131bf4;
        case 0x131c28u: goto label_131c28;
        case 0x131c30u: goto label_131c30;
        case 0x131c38u: goto label_131c38;
        default: break;
    }

    ctx->pc = 0x1318f0u;

    // 0x1318f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1318f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1318f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1318f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1318f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1318f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1318fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1318fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x131900: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x131900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131904: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x131904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131908: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x131908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13190c: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x13190Cu;
    SET_GPR_U32(ctx, 31, 0x131914u);
    ctx->pc = 0x131910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13190Cu;
    // 0x131910: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x13190Cu, 0x131914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131914u;
label_131914:
    // 0x131914: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131918: 0xc049954  jal         func_126550
    ctx->pc = 0x131918u;
    SET_GPR_U32(ctx, 31, 0x131920u);
    ctx->pc = 0x13191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131918u;
    // 0x13191c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126550u, 0x131918u, 0x131920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131920u;
label_131920:
    // 0x131920: 0xc04c524  jal         func_131490
    ctx->pc = 0x131920u;
    SET_GPR_U32(ctx, 31, 0x131928u);
    ctx->pc = 0x131924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131920u;
    // 0x131924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131490u, 0x131920u, 0x131928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131928u;
label_131928:
    // 0x131928: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13192c: 0xc04c168  jal         func_1305A0
    ctx->pc = 0x13192Cu;
    SET_GPR_U32(ctx, 31, 0x131934u);
    ctx->pc = 0x131930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13192Cu;
    // 0x131930: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1305A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1305A0u, 0x13192Cu, 0x131934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131934u;
label_131934:
    // 0x131934: 0xc049c1c  jal         func_127070
    ctx->pc = 0x131934u;
    SET_GPR_U32(ctx, 31, 0x13193Cu);
    ctx->pc = 0x131938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131934u;
    // 0x131938: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127070u, 0x131934u, 0x13193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13193Cu;
label_13193c:
    // 0x13193c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13193cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x131940: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131944: 0xc049fa4  jal         func_127E90
    ctx->pc = 0x131944u;
    SET_GPR_U32(ctx, 31, 0x13194Cu);
    ctx->pc = 0x131948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131944u;
    // 0x131948: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127E90u, 0x131944u, 0x13194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13194Cu;
label_13194c:
    // 0x13194c: 0x92020b5d  lbu         $v0, 0xB5D($s0)
    ctx->pc = 0x13194cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2909)));
    // 0x131950: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x131950u;
    {
        const bool branch_taken_0x131950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131950u;
        // 0x131954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131950) {
            ctx->pc = 0x131964u;
            goto label_131964;
        }
    }
    ctx->pc = 0x131958u;
    // 0x131958: 0xc046112  jal         func_118448
    ctx->pc = 0x131958u;
    SET_GPR_U32(ctx, 31, 0x131960u);
    ctx->pc = 0x13195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131958u;
    // 0x13195c: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x131958u, 0x131960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131960u;
label_131960:
    // 0x131960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131964:
    // 0x131964: 0xc049968  jal         func_1265A0
    ctx->pc = 0x131964u;
    SET_GPR_U32(ctx, 31, 0x13196Cu);
    ctx->pc = 0x1265A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265A0u, 0x131964u, 0x13196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13196Cu;
label_13196c:
    // 0x13196c: 0xc04c2fc  jal         func_130BF0
    ctx->pc = 0x13196Cu;
    SET_GPR_U32(ctx, 31, 0x131974u);
    ctx->pc = 0x131970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13196Cu;
    // 0x131970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130BF0u, 0x13196Cu, 0x131974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131974u;
label_131974:
    // 0x131974: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x131974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x131978: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13197c: 0xc04c478  jal         func_1311E0
    ctx->pc = 0x13197Cu;
    SET_GPR_U32(ctx, 31, 0x131984u);
    ctx->pc = 0x131980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13197Cu;
    // 0x131980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1311E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1311E0u, 0x13197Cu, 0x131984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131984u;
label_131984:
    // 0x131984: 0xc051a90  jal         func_146A40
    ctx->pc = 0x131984u;
    SET_GPR_U32(ctx, 31, 0x13198Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x131984u, 0x13198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13198Cu;
label_13198c:
    // 0x13198c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x13198cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x131990: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x131990u;
    {
        const bool branch_taken_0x131990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x131990) {
            ctx->pc = 0x1319D0u;
            goto label_1319d0;
        }
    }
    ctx->pc = 0x131998u;
    // 0x131998: 0x8e020ab8  lw          $v0, 0xAB8($s0)
    ctx->pc = 0x131998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2744)));
    // 0x13199c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13199Cu;
    {
        const bool branch_taken_0x13199c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1319A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13199Cu;
        // 0x1319a0: 0x3c024110  lui         $v0, 0x4110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13199c) {
            ctx->pc = 0x1319BCu;
            goto label_1319bc;
        }
    }
    ctx->pc = 0x1319A4u;
    // 0x1319a4: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x1319a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x1319a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1319a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1319ac: 0xc04993c  jal         func_1264F0
    ctx->pc = 0x1319ACu;
    SET_GPR_U32(ctx, 31, 0x1319B4u);
    ctx->pc = 0x1319B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1319ACu;
    // 0x1319b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264F0u, 0x1319ACu, 0x1319B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1319B4u;
label_1319b4:
    // 0x1319b4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1319B4u;
    {
        const bool branch_taken_0x1319b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1319B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1319B4u;
        // 0x1319b8: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1319b4) {
            ctx->pc = 0x131A08u;
            goto label_131a08;
        }
    }
    ctx->pc = 0x1319BCu;
label_1319bc:
    // 0x1319bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1319bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1319c0: 0xc04993c  jal         func_1264F0
    ctx->pc = 0x1319C0u;
    SET_GPR_U32(ctx, 31, 0x1319C8u);
    ctx->pc = 0x1319C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1319C0u;
    // 0x1319c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264F0u, 0x1319C0u, 0x1319C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1319C8u;
label_1319c8:
    // 0x1319c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1319C8u;
    {
        const bool branch_taken_0x1319c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1319c8) {
            ctx->pc = 0x131A04u;
            goto label_131a04;
        }
    }
    ctx->pc = 0x1319D0u;
label_1319d0:
    // 0x1319d0: 0x8e020ab8  lw          $v0, 0xAB8($s0)
    ctx->pc = 0x1319d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2744)));
    // 0x1319d4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1319D4u;
    {
        const bool branch_taken_0x1319d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1319D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1319D4u;
        // 0x1319d8: 0x3c023fc0  lui         $v0, 0x3FC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1319d4) {
            ctx->pc = 0x1319F8u;
            goto label_1319f8;
        }
    }
    ctx->pc = 0x1319DCu;
    // 0x1319dc: 0x3c024053  lui         $v0, 0x4053
    ctx->pc = 0x1319dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16467 << 16));
    // 0x1319e0: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1319e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1319e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1319e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1319e8: 0xc04993c  jal         func_1264F0
    ctx->pc = 0x1319E8u;
    SET_GPR_U32(ctx, 31, 0x1319F0u);
    ctx->pc = 0x1319ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1319E8u;
    // 0x1319ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264F0u, 0x1319E8u, 0x1319F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1319F0u;
label_1319f0:
    // 0x1319f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1319F0u;
    {
        const bool branch_taken_0x1319f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1319f0) {
            ctx->pc = 0x131A04u;
            goto label_131a04;
        }
    }
    ctx->pc = 0x1319F8u;
label_1319f8:
    // 0x1319f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1319f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1319fc: 0xc04993c  jal         func_1264F0
    ctx->pc = 0x1319FCu;
    SET_GPR_U32(ctx, 31, 0x131A04u);
    ctx->pc = 0x131A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1319FCu;
    // 0x131a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264F0u, 0x1319FCu, 0x131A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A04u;
label_131a04:
    // 0x131a04: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x131a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_131a08:
    // 0x131a08: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x131A08u;
    SET_GPR_U32(ctx, 31, 0x131A10u);
    ctx->pc = 0x131A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131A08u;
    // 0x131a0c: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x131A08u, 0x131A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A10u;
label_131a10:
    // 0x131a10: 0xe6000a78  swc1        $f0, 0xA78($s0)
    ctx->pc = 0x131a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2680), bits); }
    // 0x131a14: 0xc04e958  jal         func_13A560
    ctx->pc = 0x131A14u;
    SET_GPR_U32(ctx, 31, 0x131A1Cu);
    ctx->pc = 0x131A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131A14u;
    // 0x131a18: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A560u, 0x131A14u, 0x131A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A1Cu;
label_131a1c:
    // 0x131a1c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x131A1Cu;
    {
        const bool branch_taken_0x131a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131a1c) {
            ctx->pc = 0x131A90u;
            goto label_131a90;
        }
    }
    ctx->pc = 0x131A24u;
    // 0x131a24: 0xc6010720  lwc1        $f1, 0x720($s0)
    ctx->pc = 0x131a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x131a28: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x131a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x131a2c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x131a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x131a30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131a34: 0x0  nop
    ctx->pc = 0x131a34u;
    // NOP
    // 0x131a38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x131a38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131a3c: 0x0  nop
    ctx->pc = 0x131a3cu;
    // NOP
    // 0x131a40: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x131A40u;
    {
        const bool branch_taken_0x131a40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x131A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A40u;
        // 0x131a44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131a40) {
            ctx->pc = 0x131A68u;
            goto label_131a68;
        }
    }
    ctx->pc = 0x131A48u;
    // 0x131a48: 0xc6010a78  lwc1        $f1, 0xA78($s0)
    ctx->pc = 0x131a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x131a4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x131a4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131a50: 0x0  nop
    ctx->pc = 0x131a50u;
    // NOP
    // 0x131a54: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x131a54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131a58: 0x0  nop
    ctx->pc = 0x131a58u;
    // NOP
    // 0x131a5c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x131A5Cu;
    {
        const bool branch_taken_0x131a5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x131a5c) {
            ctx->pc = 0x131A70u;
            goto label_131a70;
        }
    }
    ctx->pc = 0x131A64u;
    // 0x131a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x131a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_131a68:
    // 0x131a68: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x131A68u;
    {
        const bool branch_taken_0x131a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A68u;
        // 0x131a6c: 0xae020748  sw          $v0, 0x748($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131a68) {
            ctx->pc = 0x131AA4u;
            goto label_131aa4;
        }
    }
    ctx->pc = 0x131A70u;
label_131a70:
    // 0x131a70: 0x8e020748  lw          $v0, 0x748($s0)
    ctx->pc = 0x131a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1864)));
    // 0x131a74: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x131A74u;
    {
        const bool branch_taken_0x131a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131a74) {
            ctx->pc = 0x131AA4u;
            goto label_131aa4;
        }
    }
    ctx->pc = 0x131A7Cu;
    // 0x131a7c: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x131a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x131a80: 0xc04e948  jal         func_13A520
    ctx->pc = 0x131A80u;
    SET_GPR_U32(ctx, 31, 0x131A88u);
    ctx->pc = 0x131A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131A80u;
    // 0x131a84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x131A80u, 0x131A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A88u;
label_131a88:
    // 0x131a88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x131A88u;
    {
        const bool branch_taken_0x131a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A88u;
        // 0x131a8c: 0xc6000a78  lwc1        $f0, 0xA78($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x131a88) {
            ctx->pc = 0x131AA8u;
            goto label_131aa8;
        }
    }
    ctx->pc = 0x131A90u;
label_131a90:
    // 0x131a90: 0x8e020748  lw          $v0, 0x748($s0)
    ctx->pc = 0x131a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1864)));
    // 0x131a94: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x131A94u;
    {
        const bool branch_taken_0x131a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131a94) {
            ctx->pc = 0x131AA0u;
            goto label_131aa0;
        }
    }
    ctx->pc = 0x131A9Cu;
    // 0x131a9c: 0xae00072c  sw          $zero, 0x72C($s0)
    ctx->pc = 0x131a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1836), GPR_U32(ctx, 0));
label_131aa0:
    // 0x131aa0: 0xae000748  sw          $zero, 0x748($s0)
    ctx->pc = 0x131aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 0));
label_131aa4:
    // 0x131aa4: 0xc6000a78  lwc1        $f0, 0xA78($s0)
    ctx->pc = 0x131aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_131aa8:
    // 0x131aa8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x131aa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131aac: 0x0  nop
    ctx->pc = 0x131aacu;
    // NOP
    // 0x131ab0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x131ab0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131ab4: 0x0  nop
    ctx->pc = 0x131ab4u;
    // NOP
    // 0x131ab8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x131AB8u;
    {
        const bool branch_taken_0x131ab8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x131ab8) {
            ctx->pc = 0x131AC8u;
            goto label_131ac8;
        }
    }
    ctx->pc = 0x131AC0u;
    // 0x131ac0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x131ac0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x131ac4: 0xe6000a78  swc1        $f0, 0xA78($s0)
    ctx->pc = 0x131ac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2680), bits); }
label_131ac8:
    // 0x131ac8: 0xc6010a78  lwc1        $f1, 0xA78($s0)
    ctx->pc = 0x131ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x131acc: 0x3c023727  lui         $v0, 0x3727
    ctx->pc = 0x131accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14119 << 16));
    // 0x131ad0: 0x3442c5ac  ori         $v0, $v0, 0xC5AC
    ctx->pc = 0x131ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x131ad4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131ad4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131ad8: 0x0  nop
    ctx->pc = 0x131ad8u;
    // NOP
    // 0x131adc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x131adcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131ae0: 0x0  nop
    ctx->pc = 0x131ae0u;
    // NOP
    // 0x131ae4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x131AE4u;
    {
        const bool branch_taken_0x131ae4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x131ae4) {
            ctx->pc = 0x131AF0u;
            goto label_131af0;
        }
    }
    ctx->pc = 0x131AECu;
    // 0x131aec: 0xae000a78  sw          $zero, 0xA78($s0)
    ctx->pc = 0x131aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2680), GPR_U32(ctx, 0));
label_131af0:
    // 0x131af0: 0xc04e92c  jal         func_13A4B0
    ctx->pc = 0x131AF0u;
    SET_GPR_U32(ctx, 31, 0x131AF8u);
    ctx->pc = 0x131AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131AF0u;
    // 0x131af4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4B0u, 0x131AF0u, 0x131AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131AF8u;
label_131af8:
    // 0x131af8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x131af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x131afc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x131AFCu;
    {
        const bool branch_taken_0x131afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131afc) {
            ctx->pc = 0x131B64u;
            goto label_131b64;
        }
    }
    ctx->pc = 0x131B04u;
    // 0x131b04: 0xc04e92c  jal         func_13A4B0
    ctx->pc = 0x131B04u;
    SET_GPR_U32(ctx, 31, 0x131B0Cu);
    ctx->pc = 0x131B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B04u;
    // 0x131b08: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4B0u, 0x131B04u, 0x131B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B0Cu;
label_131b0c:
    // 0x131b0c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x131B0Cu;
    {
        const bool branch_taken_0x131b0c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x131B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B0Cu;
        // 0x131b10: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131b0c) {
            ctx->pc = 0x131B20u;
            goto label_131b20;
        }
    }
    ctx->pc = 0x131B14u;
    // 0x131b14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131b14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131b18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x131B18u;
    {
        const bool branch_taken_0x131b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B18u;
        // 0x131b1c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x131b18) {
            ctx->pc = 0x131B38u;
            goto label_131b38;
        }
    }
    ctx->pc = 0x131B20u;
label_131b20:
    // 0x131b20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x131b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x131b24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x131b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x131b28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x131b28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131b2c: 0x0  nop
    ctx->pc = 0x131b2cu;
    // NOP
    // 0x131b30: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x131b30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x131b34: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x131b34u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_131b38:
    // 0x131b38: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x131b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x131b3c: 0x26040140  addiu       $a0, $s0, 0x140
    ctx->pc = 0x131b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x131b40: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x131b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x131b44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131b44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131b48: 0xc04a1f4  jal         func_1287D0
    ctx->pc = 0x131B48u;
    SET_GPR_U32(ctx, 31, 0x131B50u);
    ctx->pc = 0x131B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B48u;
    // 0x131b4c: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1287D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1287D0u, 0x131B48u, 0x131B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B50u;
label_131b50:
    // 0x131b50: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x131b50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131b54: 0xc049780  jal         func_125E00
    ctx->pc = 0x131B54u;
    SET_GPR_U32(ctx, 31, 0x131B5Cu);
    ctx->pc = 0x131B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B54u;
    // 0x131b58: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E00u, 0x131B54u, 0x131B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B5Cu;
label_131b5c:
    // 0x131b5c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x131B5Cu;
    {
        const bool branch_taken_0x131b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B5Cu;
        // 0x131b60: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131b5c) {
            ctx->pc = 0x131BE0u;
            goto label_131be0;
        }
    }
    ctx->pc = 0x131B64u;
label_131b64:
    // 0x131b64: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x131b64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131b68: 0xc04a1f4  jal         func_1287D0
    ctx->pc = 0x131B68u;
    SET_GPR_U32(ctx, 31, 0x131B70u);
    ctx->pc = 0x131B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B68u;
    // 0x131b6c: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1287D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1287D0u, 0x131B68u, 0x131B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B70u;
label_131b70:
    // 0x131b70: 0x8e020748  lw          $v0, 0x748($s0)
    ctx->pc = 0x131b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1864)));
    // 0x131b74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x131B74u;
    {
        const bool branch_taken_0x131b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B74u;
        // 0x131b78: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131b74) {
            ctx->pc = 0x131B90u;
            goto label_131b90;
        }
    }
    ctx->pc = 0x131B7Cu;
    // 0x131b7c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131b7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131b80: 0xc049780  jal         func_125E00
    ctx->pc = 0x131B80u;
    SET_GPR_U32(ctx, 31, 0x131B88u);
    ctx->pc = 0x131B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B80u;
    // 0x131b84: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E00u, 0x131B80u, 0x131B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B88u;
label_131b88:
    // 0x131b88: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x131B88u;
    {
        const bool branch_taken_0x131b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131b88) {
            ctx->pc = 0x131BDCu;
            goto label_131bdc;
        }
    }
    ctx->pc = 0x131B90u;
label_131b90:
    // 0x131b90: 0xc04e920  jal         func_13A480
    ctx->pc = 0x131B90u;
    SET_GPR_U32(ctx, 31, 0x131B98u);
    ctx->pc = 0x131B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B90u;
    // 0x131b94: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x131B90u, 0x131B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B98u;
label_131b98:
    // 0x131b98: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x131B98u;
    {
        const bool branch_taken_0x131b98 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x131B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B98u;
        // 0x131b9c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131b98) {
            ctx->pc = 0x131BACu;
            goto label_131bac;
        }
    }
    ctx->pc = 0x131BA0u;
    // 0x131ba0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131ba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131ba4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x131BA4u;
    {
        const bool branch_taken_0x131ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BA4u;
        // 0x131ba8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x131ba4) {
            ctx->pc = 0x131BC4u;
            goto label_131bc4;
        }
    }
    ctx->pc = 0x131BACu;
label_131bac:
    // 0x131bac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x131bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x131bb0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x131bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x131bb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x131bb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131bb8: 0x0  nop
    ctx->pc = 0x131bb8u;
    // NOP
    // 0x131bbc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x131bbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x131bc0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x131bc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_131bc4:
    // 0x131bc4: 0x3c023d88  lui         $v0, 0x3D88
    ctx->pc = 0x131bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15752 << 16));
    // 0x131bc8: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x131bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x131bcc: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x131bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x131bd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131bd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131bd4: 0xc049780  jal         func_125E00
    ctx->pc = 0x131BD4u;
    SET_GPR_U32(ctx, 31, 0x131BDCu);
    ctx->pc = 0x131BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131BD4u;
    // 0x131bd8: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125E00u, 0x131BD4u, 0x131BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131BDCu;
label_131bdc:
    // 0x131bdc: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x131bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
label_131be0:
    // 0x131be0: 0xc04985c  jal         func_126170
    ctx->pc = 0x131BE0u;
    SET_GPR_U32(ctx, 31, 0x131BE8u);
    ctx->pc = 0x126170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126170u, 0x131BE0u, 0x131BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131BE8u;
label_131be8:
    // 0x131be8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x131be8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x131bec: 0xc04a1d0  jal         func_128740
    ctx->pc = 0x131BECu;
    SET_GPR_U32(ctx, 31, 0x131BF4u);
    ctx->pc = 0x131BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131BECu;
    // 0x131bf0: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128740u, 0x131BECu, 0x131BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131BF4u;
label_131bf4:
    // 0x131bf4: 0xc60106f0  lwc1        $f1, 0x6F0($s0)
    ctx->pc = 0x131bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x131bf8: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x131bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x131bfc: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x131bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x131c00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131c04: 0x0  nop
    ctx->pc = 0x131c04u;
    // NOP
    // 0x131c08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x131c08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131c0c: 0x0  nop
    ctx->pc = 0x131c0cu;
    // NOP
    // 0x131c10: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x131C10u;
    {
        const bool branch_taken_0x131c10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x131C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C10u;
        // 0x131c14: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131c10) {
            ctx->pc = 0x131C30u;
            goto label_131c30;
        }
    }
    ctx->pc = 0x131C18u;
    // 0x131c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131c1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131c1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131c20: 0xc04bca8  jal         func_12F2A0
    ctx->pc = 0x131C20u;
    SET_GPR_U32(ctx, 31, 0x131C28u);
    ctx->pc = 0x131C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C20u;
    // 0x131c24: 0x46010301  sub.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F2A0u, 0x131C20u, 0x131C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C28u;
label_131c28:
    // 0x131c28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x131C28u;
    {
        const bool branch_taken_0x131c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C28u;
        // 0x131c2c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131c28) {
            ctx->pc = 0x131C40u;
            goto label_131c40;
        }
    }
    ctx->pc = 0x131C30u;
label_131c30:
    // 0x131c30: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x131C30u;
    SET_GPR_U32(ctx, 31, 0x131C38u);
    ctx->pc = 0x131C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C30u;
    // 0x131c34: 0x8e0417fc  lw          $a0, 0x17FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x131C30u, 0x131C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C38u;
label_131c38:
    // 0x131c38: 0xae0217fc  sw          $v0, 0x17FC($s0)
    ctx->pc = 0x131c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 2));
    // 0x131c3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x131c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_131c40:
    // 0x131c40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x131c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131c44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131c48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x131C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C4Cu;
        // 0x131c50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131C54u;
    // 0x131c54: 0x0  nop
    ctx->pc = 0x131c54u;
    // NOP
    // 0x131c58: 0x0  nop
    ctx->pc = 0x131c58u;
    // NOP
    // 0x131c5c: 0x0  nop
    ctx->pc = 0x131c5cu;
    // NOP
    ctx->pc = 0x131c60u;
}
