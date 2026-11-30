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

// Function: sub_001BA460
// Address: 0x1ba460 - 0x1ba780
void sub_001BA460_0x1ba460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA460_0x1ba460");
#endif

    switch (ctx->pc) {
        case 0x1ba480u: goto label_1ba480;
        case 0x1ba504u: goto label_1ba504;
        case 0x1ba50cu: goto label_1ba50c;
        case 0x1ba520u: goto label_1ba520;
        case 0x1ba52cu: goto label_1ba52c;
        case 0x1ba538u: goto label_1ba538;
        case 0x1ba550u: goto label_1ba550;
        case 0x1ba568u: goto label_1ba568;
        case 0x1ba590u: goto label_1ba590;
        case 0x1ba5a8u: goto label_1ba5a8;
        case 0x1ba5c4u: goto label_1ba5c4;
        case 0x1ba5e0u: goto label_1ba5e0;
        case 0x1ba5fcu: goto label_1ba5fc;
        case 0x1ba618u: goto label_1ba618;
        case 0x1ba634u: goto label_1ba634;
        case 0x1ba650u: goto label_1ba650;
        case 0x1ba66cu: goto label_1ba66c;
        case 0x1ba678u: goto label_1ba678;
        case 0x1ba6a8u: goto label_1ba6a8;
        case 0x1ba6c4u: goto label_1ba6c4;
        case 0x1ba6e0u: goto label_1ba6e0;
        case 0x1ba6f8u: goto label_1ba6f8;
        case 0x1ba708u: goto label_1ba708;
        case 0x1ba71cu: goto label_1ba71c;
        case 0x1ba734u: goto label_1ba734;
        case 0x1ba740u: goto label_1ba740;
        case 0x1ba748u: goto label_1ba748;
        case 0x1ba750u: goto label_1ba750;
        case 0x1ba758u: goto label_1ba758;
        default: break;
    }

    ctx->pc = 0x1ba460u;

    // 0x1ba460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ba460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ba464: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ba464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ba468: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba46c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba474: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba478: 0xc049240  jal         func_124900
    ctx->pc = 0x1BA478u;
    SET_GPR_U32(ctx, 31, 0x1BA480u);
    ctx->pc = 0x1BA47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA478u;
    // 0x1ba47c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BA478u, 0x1BA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA480u;
label_1ba480:
    // 0x1ba480: 0xae0202e0  sw          $v0, 0x2E0($s0)
    ctx->pc = 0x1ba480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 736), GPR_U32(ctx, 2));
    // 0x1ba484: 0x260402d0  addiu       $a0, $s0, 0x2D0
    ctx->pc = 0x1ba484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 720));
    // 0x1ba488: 0xae00027c  sw          $zero, 0x27C($s0)
    ctx->pc = 0x1ba488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 636), GPR_U32(ctx, 0));
    // 0x1ba48c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ba48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ba490: 0xae000280  sw          $zero, 0x280($s0)
    ctx->pc = 0x1ba490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 0));
    // 0x1ba494: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ba494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba498: 0xae000284  sw          $zero, 0x284($s0)
    ctx->pc = 0x1ba498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 0));
    // 0x1ba49c: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x1ba49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
    // 0x1ba4a0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ba4a0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ba4a4: 0xae0002ec  sw          $zero, 0x2EC($s0)
    ctx->pc = 0x1ba4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 0));
    // 0x1ba4a8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1ba4a8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1ba4ac: 0xae0002f0  sw          $zero, 0x2F0($s0)
    ctx->pc = 0x1ba4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 0));
    // 0x1ba4b0: 0xae0002f4  sw          $zero, 0x2F4($s0)
    ctx->pc = 0x1ba4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 0));
    // 0x1ba4b4: 0xae0002f8  sw          $zero, 0x2F8($s0)
    ctx->pc = 0x1ba4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 0));
    // 0x1ba4b8: 0xae0002fc  sw          $zero, 0x2FC($s0)
    ctx->pc = 0x1ba4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 0));
    // 0x1ba4bc: 0xae000300  sw          $zero, 0x300($s0)
    ctx->pc = 0x1ba4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 0));
    // 0x1ba4c0: 0xae000324  sw          $zero, 0x324($s0)
    ctx->pc = 0x1ba4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 0));
    // 0x1ba4c4: 0xae000304  sw          $zero, 0x304($s0)
    ctx->pc = 0x1ba4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 772), GPR_U32(ctx, 0));
    // 0x1ba4c8: 0xae000328  sw          $zero, 0x328($s0)
    ctx->pc = 0x1ba4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 0));
    // 0x1ba4cc: 0xae000308  sw          $zero, 0x308($s0)
    ctx->pc = 0x1ba4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 776), GPR_U32(ctx, 0));
    // 0x1ba4d0: 0xae00032c  sw          $zero, 0x32C($s0)
    ctx->pc = 0x1ba4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 0));
    // 0x1ba4d4: 0xae00030c  sw          $zero, 0x30C($s0)
    ctx->pc = 0x1ba4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 780), GPR_U32(ctx, 0));
    // 0x1ba4d8: 0xae000330  sw          $zero, 0x330($s0)
    ctx->pc = 0x1ba4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 0));
    // 0x1ba4dc: 0xae000310  sw          $zero, 0x310($s0)
    ctx->pc = 0x1ba4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 0));
    // 0x1ba4e0: 0xae000334  sw          $zero, 0x334($s0)
    ctx->pc = 0x1ba4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 820), GPR_U32(ctx, 0));
    // 0x1ba4e4: 0xae000314  sw          $zero, 0x314($s0)
    ctx->pc = 0x1ba4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 788), GPR_U32(ctx, 0));
    // 0x1ba4e8: 0xae000338  sw          $zero, 0x338($s0)
    ctx->pc = 0x1ba4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 824), GPR_U32(ctx, 0));
    // 0x1ba4ec: 0xae000318  sw          $zero, 0x318($s0)
    ctx->pc = 0x1ba4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 792), GPR_U32(ctx, 0));
    // 0x1ba4f0: 0xae00033c  sw          $zero, 0x33C($s0)
    ctx->pc = 0x1ba4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 828), GPR_U32(ctx, 0));
    // 0x1ba4f4: 0xae00031c  sw          $zero, 0x31C($s0)
    ctx->pc = 0x1ba4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 0));
    // 0x1ba4f8: 0xae000340  sw          $zero, 0x340($s0)
    ctx->pc = 0x1ba4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 832), GPR_U32(ctx, 0));
    // 0x1ba4fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA4FCu;
    SET_GPR_U32(ctx, 31, 0x1BA504u);
    ctx->pc = 0x1BA500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA4FCu;
    // 0x1ba500: 0xae000320  sw          $zero, 0x320($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 800), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA4FCu, 0x1BA504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA504u;
label_1ba504:
    // 0x1ba504: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BA504u;
    SET_GPR_U32(ctx, 31, 0x1BA50Cu);
    ctx->pc = 0x1BA508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA504u;
    // 0x1ba508: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BA504u, 0x1BA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA50Cu;
label_1ba50c:
    // 0x1ba50c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ba50cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba510: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x1BA510u;
    {
        const bool branch_taken_0x1ba510 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba510) {
            ctx->pc = 0x1BA550u;
            goto label_1ba550;
        }
    }
    ctx->pc = 0x1BA518u;
    // 0x1ba518: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1BA518u;
    SET_GPR_U32(ctx, 31, 0x1BA520u);
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1BA518u, 0x1BA520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA520u;
label_1ba520:
    // 0x1ba520: 0x8e04010c  lw          $a0, 0x10C($s0)
    ctx->pc = 0x1ba520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 268)));
    // 0x1ba524: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BA524u;
    SET_GPR_U32(ctx, 31, 0x1BA52Cu);
    ctx->pc = 0x1BA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA524u;
    // 0x1ba528: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BA524u, 0x1BA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA52Cu;
label_1ba52c:
    // 0x1ba52c: 0x8e040110  lw          $a0, 0x110($s0)
    ctx->pc = 0x1ba52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x1ba530: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BA530u;
    SET_GPR_U32(ctx, 31, 0x1BA538u);
    ctx->pc = 0x1BA534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA530u;
    // 0x1ba534: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BA530u, 0x1BA538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA538u;
label_1ba538:
    // 0x1ba538: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ba538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba53c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ba53cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba540: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ba540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba544: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ba544u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba548: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1BA548u;
    SET_GPR_U32(ctx, 31, 0x1BA550u);
    ctx->pc = 0x1BA54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA548u;
    // 0x1ba54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1BA548u, 0x1BA550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA550u;
label_1ba550:
    // 0x1ba550: 0xae000210  sw          $zero, 0x210($s0)
    ctx->pc = 0x1ba550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 0));
    // 0x1ba554: 0x8e060184  lw          $a2, 0x184($s0)
    ctx->pc = 0x1ba554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1ba558: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x1BA558u;
    {
        const bool branch_taken_0x1ba558 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA558u;
        // 0x1ba55c: 0x3c02c2c8  lui         $v0, 0xC2C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba558) {
            ctx->pc = 0x1BA590u;
            goto label_1ba590;
        }
    }
    ctx->pc = 0x1BA560u;
    // 0x1ba560: 0x26050190  addiu       $a1, $s0, 0x190
    ctx->pc = 0x1ba560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x1ba564: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ba564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1ba568:
    // 0x1ba568: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1ba568u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ba56c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1ba56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1ba570: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1ba570u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1ba574: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1ba574u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1ba578: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1ba578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1ba57c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1ba57cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1ba580: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BA580u;
    {
        const bool branch_taken_0x1ba580 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1BA584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA580u;
        // 0x1ba584: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba580) {
            ctx->pc = 0x1BA568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba568;
        }
    }
    ctx->pc = 0x1BA588u;
    // 0x1ba588: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1BA588u;
    {
        const bool branch_taken_0x1ba588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA588u;
        // 0x1ba58c: 0x8e040110  lw          $a0, 0x110($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba588) {
            ctx->pc = 0x1BA670u;
            goto label_1ba670;
        }
    }
    ctx->pc = 0x1BA590u;
label_1ba590:
    // 0x1ba590: 0x26040190  addiu       $a0, $s0, 0x190
    ctx->pc = 0x1ba590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x1ba594: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ba594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba598: 0x0  nop
    ctx->pc = 0x1ba598u;
    // NOP
    // 0x1ba59c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ba59cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ba5a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA5A0u;
    SET_GPR_U32(ctx, 31, 0x1BA5A8u);
    ctx->pc = 0x1BA5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA5A0u;
    // 0x1ba5a4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA5A0u, 0x1BA5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA5A8u;
label_1ba5a8:
    // 0x1ba5a8: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1ba5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1ba5ac: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1ba5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1ba5b0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ba5b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ba5b4: 0x260401a0  addiu       $a0, $s0, 0x1A0
    ctx->pc = 0x1ba5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x1ba5b8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ba5b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba5bc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA5BCu;
    SET_GPR_U32(ctx, 31, 0x1BA5C4u);
    ctx->pc = 0x1BA5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA5BCu;
    // 0x1ba5c0: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA5BCu, 0x1BA5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA5C4u;
label_1ba5c4:
    // 0x1ba5c4: 0x3c03c2c8  lui         $v1, 0xC2C8
    ctx->pc = 0x1ba5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49864 << 16));
    // 0x1ba5c8: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1ba5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1ba5cc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ba5ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba5d0: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x1ba5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x1ba5d4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ba5d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ba5d8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA5D8u;
    SET_GPR_U32(ctx, 31, 0x1BA5E0u);
    ctx->pc = 0x1BA5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA5D8u;
    // 0x1ba5dc: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA5D8u, 0x1BA5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA5E0u;
label_1ba5e0:
    // 0x1ba5e0: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1ba5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1ba5e4: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1ba5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1ba5e8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ba5e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba5ec: 0x260401c0  addiu       $a0, $s0, 0x1C0
    ctx->pc = 0x1ba5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x1ba5f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ba5f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ba5f4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA5F4u;
    SET_GPR_U32(ctx, 31, 0x1BA5FCu);
    ctx->pc = 0x1BA5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA5F4u;
    // 0x1ba5f8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA5F4u, 0x1BA5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA5FCu;
label_1ba5fc:
    // 0x1ba5fc: 0x3c03c2c8  lui         $v1, 0xC2C8
    ctx->pc = 0x1ba5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49864 << 16));
    // 0x1ba600: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1ba600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1ba604: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ba604u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba608: 0x260401d0  addiu       $a0, $s0, 0x1D0
    ctx->pc = 0x1ba608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    // 0x1ba60c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ba60cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ba610: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA610u;
    SET_GPR_U32(ctx, 31, 0x1BA618u);
    ctx->pc = 0x1BA614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA610u;
    // 0x1ba614: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA610u, 0x1BA618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA618u;
label_1ba618:
    // 0x1ba618: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1ba618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1ba61c: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1ba61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1ba620: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ba620u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba624: 0x260401e0  addiu       $a0, $s0, 0x1E0
    ctx->pc = 0x1ba624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    // 0x1ba628: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ba628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ba62c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA62Cu;
    SET_GPR_U32(ctx, 31, 0x1BA634u);
    ctx->pc = 0x1BA630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA62Cu;
    // 0x1ba630: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA62Cu, 0x1BA634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA634u;
label_1ba634:
    // 0x1ba634: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1ba634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1ba638: 0x3c03c2c8  lui         $v1, 0xC2C8
    ctx->pc = 0x1ba638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49864 << 16));
    // 0x1ba63c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ba63cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ba640: 0x260401f0  addiu       $a0, $s0, 0x1F0
    ctx->pc = 0x1ba640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    // 0x1ba644: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ba644u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba648: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA648u;
    SET_GPR_U32(ctx, 31, 0x1BA650u);
    ctx->pc = 0x1BA64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA648u;
    // 0x1ba64c: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA648u, 0x1BA650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA650u;
label_1ba650:
    // 0x1ba650: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1ba650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1ba654: 0x26040200  addiu       $a0, $s0, 0x200
    ctx->pc = 0x1ba654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1ba658: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ba658u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba65c: 0x0  nop
    ctx->pc = 0x1ba65cu;
    // NOP
    // 0x1ba660: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ba660u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ba664: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA664u;
    SET_GPR_U32(ctx, 31, 0x1BA66Cu);
    ctx->pc = 0x1BA668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA664u;
    // 0x1ba668: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA664u, 0x1BA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA66Cu;
label_1ba66c:
    // 0x1ba66c: 0x8e040110  lw          $a0, 0x110($s0)
    ctx->pc = 0x1ba66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
label_1ba670:
    // 0x1ba670: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BA670u;
    SET_GPR_U32(ctx, 31, 0x1BA678u);
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BA670u, 0x1BA678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA678u;
label_1ba678:
    // 0x1ba678: 0xae020214  sw          $v0, 0x214($s0)
    ctx->pc = 0x1ba678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 2));
    // 0x1ba67c: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1ba67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1ba680: 0xae030220  sw          $v1, 0x220($s0)
    ctx->pc = 0x1ba680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 3));
    // 0x1ba684: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1ba684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1ba688: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ba688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba68c: 0xae030224  sw          $v1, 0x224($s0)
    ctx->pc = 0x1ba68cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 3));
    // 0x1ba690: 0xae030228  sw          $v1, 0x228($s0)
    ctx->pc = 0x1ba690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 552), GPR_U32(ctx, 3));
    // 0x1ba694: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ba694u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ba698: 0xae03022c  sw          $v1, 0x22C($s0)
    ctx->pc = 0x1ba698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 3));
    // 0x1ba69c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ba69cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ba6a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA6A0u;
    SET_GPR_U32(ctx, 31, 0x1BA6A8u);
    ctx->pc = 0x1BA6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA6A0u;
    // 0x1ba6a4: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA6A0u, 0x1BA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6A8u;
label_1ba6a8:
    // 0x1ba6a8: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1ba6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1ba6ac: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1ba6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1ba6b0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ba6b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba6b4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ba6b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ba6b8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ba6b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ba6bc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA6BCu;
    SET_GPR_U32(ctx, 31, 0x1BA6C4u);
    ctx->pc = 0x1BA6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA6BCu;
    // 0x1ba6c0: 0x26040240  addiu       $a0, $s0, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA6BCu, 0x1BA6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6C4u;
label_1ba6c4:
    // 0x1ba6c4: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1ba6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1ba6c8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ba6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ba6cc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ba6ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba6d0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ba6d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ba6d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ba6d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ba6d8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA6D8u;
    SET_GPR_U32(ctx, 31, 0x1BA6E0u);
    ctx->pc = 0x1BA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA6D8u;
    // 0x1ba6dc: 0x26040250  addiu       $a0, $s0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA6D8u, 0x1BA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6E0u;
label_1ba6e0:
    // 0x1ba6e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ba6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ba6e4: 0x26040260  addiu       $a0, $s0, 0x260
    ctx->pc = 0x1ba6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    // 0x1ba6e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ba6e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba6ec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ba6ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ba6f0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BA6F0u;
    SET_GPR_U32(ctx, 31, 0x1BA6F8u);
    ctx->pc = 0x1BA6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA6F0u;
    // 0x1ba6f4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BA6F0u, 0x1BA6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6F8u;
label_1ba6f8:
    // 0x1ba6f8: 0xae000270  sw          $zero, 0x270($s0)
    ctx->pc = 0x1ba6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 0));
    // 0x1ba6fc: 0xae000274  sw          $zero, 0x274($s0)
    ctx->pc = 0x1ba6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 628), GPR_U32(ctx, 0));
    // 0x1ba700: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BA700u;
    SET_GPR_U32(ctx, 31, 0x1BA708u);
    ctx->pc = 0x1BA704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA700u;
    // 0x1ba704: 0x8e040118  lw          $a0, 0x118($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BA700u, 0x1BA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA708u;
label_1ba708:
    // 0x1ba708: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BA708u;
    {
        const bool branch_taken_0x1ba708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA708u;
        // 0x1ba70c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba708) {
            ctx->pc = 0x1BA750u;
            goto label_1ba750;
        }
    }
    ctx->pc = 0x1BA710u;
    // 0x1ba710: 0x26050124  addiu       $a1, $s0, 0x124
    ctx->pc = 0x1ba710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1ba714: 0xc051870  jal         func_1461C0
    ctx->pc = 0x1BA714u;
    SET_GPR_U32(ctx, 31, 0x1BA71Cu);
    ctx->pc = 0x1BA718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA714u;
    // 0x1ba718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x1BA714u, 0x1BA71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA71Cu;
label_1ba71c:
    // 0x1ba71c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1ba71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1ba720: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1ba720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1ba724: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x1ba724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ba728: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1ba728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1ba72c: 0xc0518a0  jal         func_146280
    ctx->pc = 0x1BA72Cu;
    SET_GPR_U32(ctx, 31, 0x1BA734u);
    ctx->pc = 0x1BA730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA72Cu;
    // 0x1ba730: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146280u, 0x1BA72Cu, 0x1BA734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA734u;
label_1ba734:
    // 0x1ba734: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ba734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba738: 0xc0518a4  jal         func_146290
    ctx->pc = 0x1BA738u;
    SET_GPR_U32(ctx, 31, 0x1BA740u);
    ctx->pc = 0x1BA73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA738u;
    // 0x1ba73c: 0x26040124  addiu       $a0, $s0, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146290u, 0x1BA738u, 0x1BA740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA740u;
label_1ba740:
    // 0x1ba740: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BA740u;
    SET_GPR_U32(ctx, 31, 0x1BA748u);
    ctx->pc = 0x1BA744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA740u;
    // 0x1ba744: 0x8e040120  lw          $a0, 0x120($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BA740u, 0x1BA748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA748u;
label_1ba748:
    // 0x1ba748: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA748u;
    {
        const bool branch_taken_0x1ba748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA748u;
        // 0x1ba74c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba748) {
            ctx->pc = 0x1BA75Cu;
            goto label_1ba75c;
        }
    }
    ctx->pc = 0x1BA750u;
label_1ba750:
    // 0x1ba750: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BA750u;
    SET_GPR_U32(ctx, 31, 0x1BA758u);
    ctx->pc = 0x1BA754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA750u;
    // 0x1ba754: 0x8e040120  lw          $a0, 0x120($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BA750u, 0x1BA758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA758u;
label_1ba758:
    // 0x1ba758: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba75c:
    // 0x1ba75c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ba75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba760: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ba760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ba764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ba768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba76c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba770: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA770u;
        // 0x1ba774: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA778u;
    // 0x1ba778: 0x0  nop
    ctx->pc = 0x1ba778u;
    // NOP
    // 0x1ba77c: 0x0  nop
    ctx->pc = 0x1ba77cu;
    // NOP
    ctx->pc = 0x1ba780u;
}
