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

// Function: sub_001F5440
// Address: 0x1f5440 - 0x1f57b0
void sub_001F5440_0x1f5440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F5440_0x1f5440");
#endif

    switch (ctx->pc) {
        case 0x1f54a4u: goto label_1f54a4;
        case 0x1f54f0u: goto label_1f54f0;
        case 0x1f5508u: goto label_1f5508;
        case 0x1f5520u: goto label_1f5520;
        case 0x1f552cu: goto label_1f552c;
        case 0x1f5548u: goto label_1f5548;
        case 0x1f5580u: goto label_1f5580;
        case 0x1f559cu: goto label_1f559c;
        case 0x1f55d0u: goto label_1f55d0;
        case 0x1f5618u: goto label_1f5618;
        case 0x1f565cu: goto label_1f565c;
        case 0x1f56ccu: goto label_1f56cc;
        case 0x1f5700u: goto label_1f5700;
        case 0x1f572cu: goto label_1f572c;
        case 0x1f5760u: goto label_1f5760;
        default: break;
    }

    ctx->pc = 0x1f5440u;

    // 0x1f5440: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1f5440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1f5444: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f5444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5448: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1f5448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1f544c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f544cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5450: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1f5450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1f5454: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1f5454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1f5458: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f5458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f545c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f545cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f5460: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1f5460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1f5464: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f5464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1f5468: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f5468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f546c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f546cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f5470: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f5470u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5474: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f5474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f5478: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f5478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f547c: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1f547cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1f5480: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1f5480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1f5484: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1f5484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1f5488: 0x8ca202f0  lw          $v0, 0x2F0($a1)
    ctx->pc = 0x1f5488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1f548c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1f548cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1f5490: 0x8cbe02f8  lw          $fp, 0x2F8($a1)
    ctx->pc = 0x1f5490u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1f5494: 0x8ca202fc  lw          $v0, 0x2FC($a1)
    ctx->pc = 0x1f5494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1f5498: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1f5498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1f549c: 0xc045e42  jal         func_117908
    ctx->pc = 0x1F549Cu;
    SET_GPR_U32(ctx, 31, 0x1F54A4u);
    ctx->pc = 0x1F54A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F549Cu;
    // 0x1f54a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1F549Cu, 0x1F54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F54A4u;
label_1f54a4:
    // 0x1f54a4: 0x27b40120  addiu       $s4, $sp, 0x120
    ctx->pc = 0x1f54a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1f54a8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f54a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f54ac: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1f54acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x1f54b0: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1f54b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1f54b4: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x1f54b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x1f54b8: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x1f54b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x1f54bc: 0x8e220278  lw          $v0, 0x278($s1)
    ctx->pc = 0x1f54bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 632)));
    // 0x1f54c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F54C0u;
    {
        const bool branch_taken_0x1f54c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F54C0u;
        // 0x1f54c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f54c0) {
            ctx->pc = 0x1F54ECu;
            goto label_1f54ec;
        }
    }
    ctx->pc = 0x1F54C8u;
    // 0x1f54c8: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x1f54c8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f54cc: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1f54ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1f54d0: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1f54d0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1f54d4: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x1f54d4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f54d8: 0x78420040  lq          $v0, 0x40($v0)
    ctx->pc = 0x1f54d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1f54dc: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1f54dcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1f54e0: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1f54e0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1f54e4: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1f54e4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1f54e8: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x1f54e8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
label_1f54ec:
    // 0x1f54ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f54ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f54f0:
    // 0x1f54f0: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1f54f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1f54f4: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x1f54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1f54f8: 0x24640130  addiu       $a0, $v1, 0x130
    ctx->pc = 0x1f54f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 304));
    // 0x1f54fc: 0x24450190  addiu       $a1, $v0, 0x190
    ctx->pc = 0x1f54fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1f5500: 0xc04604a  jal         func_118128
    ctx->pc = 0x1F5500u;
    SET_GPR_U32(ctx, 31, 0x1F5508u);
    ctx->pc = 0x1F5504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5500u;
    // 0x1f5504: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1F5500u, 0x1F5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5508u;
label_1f5508:
    // 0x1f5508: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f5508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f550c: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1f550cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f5510: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F5510u;
    {
        const bool branch_taken_0x1f5510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5510u;
        // 0x1f5514: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5510) {
            ctx->pc = 0x1F54F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f54f0;
        }
    }
    ctx->pc = 0x1F5518u;
    // 0x1f5518: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F5518u;
    SET_GPR_U32(ctx, 31, 0x1F5520u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F5518u, 0x1F5520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5520u;
label_1f5520:
    // 0x1f5520: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1f5520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f5524: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1F5524u;
    SET_GPR_U32(ctx, 31, 0x1F552Cu);
    ctx->pc = 0x1F5528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5524u;
    // 0x1f5528: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1F5524u, 0x1F552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F552Cu;
label_1f552c:
    // 0x1f552c: 0x8e300030  lw          $s0, 0x30($s1)
    ctx->pc = 0x1f552cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1f5530: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f5530u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5534: 0x26240124  addiu       $a0, $s1, 0x124
    ctx->pc = 0x1f5534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 292));
    // 0x1f5538: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x1f5538u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x1f553c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1f553cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f5540: 0xc051a20  jal         func_146880
    ctx->pc = 0x1F5540u;
    SET_GPR_U32(ctx, 31, 0x1F5548u);
    ctx->pc = 0x1F5544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5540u;
    // 0x1f5544: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1F5540u, 0x1F5548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5548u;
label_1f5548:
    // 0x1f5548: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1f5548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f554c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1f554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1f5550: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1f5550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1f5554: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1f5554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1f5558: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f5558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f555c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f555cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f5560: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1f5560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5564: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f5564u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5568: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1f5568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1f556c: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x1f556cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f5570: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1f5570u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f5574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f5574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5578: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1F5578u;
    SET_GPR_U32(ctx, 31, 0x1F5580u);
    ctx->pc = 0x1F557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5578u;
    // 0x1f557c: 0x7e2202a0  sq          $v0, 0x2A0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 672), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1F5578u, 0x1F5580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5580u;
label_1f5580:
    // 0x1f5580: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1f5580u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f5584: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f5584u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5588: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1f5588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1f558c: 0x1020004a  beqz        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x1F558Cu;
    {
        const bool branch_taken_0x1f558c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F558Cu;
        // 0x1f5590: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f558c) {
            ctx->pc = 0x1F56B8u;
            goto label_1f56b8;
        }
    }
    ctx->pc = 0x1F5594u;
    // 0x1f5594: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f5594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5598: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f5598u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f559c:
    // 0x1f559c: 0x2602fffd  addiu       $v0, $s0, -0x3
    ctx->pc = 0x1f559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x1f55a0: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F55A0u;
    {
        const bool branch_taken_0x1f55a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F55A0u;
        // 0x1f55a4: 0x2602fff6  addiu       $v0, $s0, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f55a0) {
            ctx->pc = 0x1F55C4u;
            goto label_1f55c4;
        }
    }
    ctx->pc = 0x1F55A8u;
    // 0x1f55a8: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F55A8u;
    {
        const bool branch_taken_0x1f55a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f55a8) {
            ctx->pc = 0x1F55C4u;
            goto label_1f55c4;
        }
    }
    ctx->pc = 0x1F55B0u;
    // 0x1f55b0: 0x2602fff0  addiu       $v0, $s0, -0x10
    ctx->pc = 0x1f55b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1f55b4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F55B4u;
    {
        const bool branch_taken_0x1f55b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F55B4u;
        // 0x1f55b8: 0x2602ffee  addiu       $v0, $s0, -0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967278));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f55b4) {
            ctx->pc = 0x1F55C4u;
            goto label_1f55c4;
        }
    }
    ctx->pc = 0x1F55BCu;
    // 0x1f55bc: 0x1642003a  bne         $s2, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1F55BCu;
    {
        const bool branch_taken_0x1f55bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f55bc) {
            ctx->pc = 0x1F56A8u;
            goto label_1f56a8;
        }
    }
    ctx->pc = 0x1F55C4u;
label_1f55c4:
    // 0x1f55c4: 0x0  nop
    ctx->pc = 0x1f55c4u;
    // NOP
    // 0x1f55c8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1F55C8u;
    SET_GPR_U32(ctx, 31, 0x1F55D0u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1F55C8u, 0x1F55D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F55D0u;
label_1f55d0:
    // 0x1f55d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f55d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f55d4: 0x3c044080  lui         $a0, 0x4080
    ctx->pc = 0x1f55d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16512 << 16));
    // 0x1f55d8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1f55d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f55dc: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1f55dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1f55e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1f55e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f55e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f55e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f55e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1f55e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f55ec: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1f55ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f55f0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f55f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f55f4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1f55f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f55f8: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1f55f8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1f55fc: 0x54a821  addu        $s5, $v0, $s4
    ctx->pc = 0x1f55fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1f5600: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x1f5600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1f5604: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1f5604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5608: 0x0  nop
    ctx->pc = 0x1f5608u;
    // NOP
    // 0x1f560c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f560cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f5610: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1F5610u;
    SET_GPR_U32(ctx, 31, 0x1F5618u);
    ctx->pc = 0x1F5614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5610u;
    // 0x1f5614: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1F5610u, 0x1F5618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5618u;
label_1f5618:
    // 0x1f5618: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f5618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f561c: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1f561cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1f5620: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1f5620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f5624: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1f5624u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f5628: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1f5628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1f562c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f562cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5630: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1f5630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f5634: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f5634u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5638: 0x0  nop
    ctx->pc = 0x1f5638u;
    // NOP
    // 0x1f563c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1f563cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f5640: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1f5640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f5644: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1f5644u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f5648: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x1f5648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f564c: 0x0  nop
    ctx->pc = 0x1f564cu;
    // NOP
    // 0x1f5650: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f5650u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f5654: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1F5654u;
    SET_GPR_U32(ctx, 31, 0x1F565Cu);
    ctx->pc = 0x1F5658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5654u;
    // 0x1f5658: 0xe6a00004  swc1        $f0, 0x4($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1F5654u, 0x1F565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F565Cu;
label_1f565c:
    // 0x1f565c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f565cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f5660: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1f5660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f5664: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x1f5664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1f5668: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1f5668u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1f566c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1f566cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f5670: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1f5670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1f5674: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f5674u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5678: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1f5678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f567c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f567cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5680: 0x0  nop
    ctx->pc = 0x1f5680u;
    // NOP
    // 0x1f5684: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1f5684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f5688: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1f5688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f568c: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1f568cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f5690: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f5690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f5694: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1f5694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1f5698: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x1f5698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1f569c: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x1f569cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f56a0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f56a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f56a4: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x1f56a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
label_1f56a8:
    // 0x1f56a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f56a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f56ac: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x1f56acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f56b0: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1F56B0u;
    {
        const bool branch_taken_0x1f56b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F56B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56B0u;
        // 0x1f56b4: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56b0) {
            ctx->pc = 0x1F559Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f559c;
        }
    }
    ctx->pc = 0x1F56B8u;
label_1f56b8:
    // 0x1f56b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f56b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f56bc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f56bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f56c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f56c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f56c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f56c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f56c8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f56c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f56cc:
    // 0x1f56cc: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1f56ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f56d0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f56d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f56d4: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1f56d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1f56d8: 0x3d24821  addu        $t1, $fp, $s2
    ctx->pc = 0x1f56d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1f56dc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f56dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f56e0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1f56e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f56e4: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1f56e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1f56e8: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1f56e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1f56ec: 0x543821  addu        $a3, $v0, $s4
    ctx->pc = 0x1f56ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1f56f0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1f56f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f56f4: 0x8e260214  lw          $a2, 0x214($s1)
    ctx->pc = 0x1f56f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x1f56f8: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1F56F8u;
    SET_GPR_U32(ctx, 31, 0x1F5700u);
    ctx->pc = 0x1F56FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F56F8u;
    // 0x1f56fc: 0x534021  addu        $t0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1F56F8u, 0x1F5700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5700u;
label_1f5700:
    // 0x1f5700: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1f5700u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f5704: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f5704u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5708: 0x26520058  addiu       $s2, $s2, 0x58
    ctx->pc = 0x1f5708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
    // 0x1f570c: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x1f570cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x1f5710: 0x269400b0  addiu       $s4, $s4, 0xB0
    ctx->pc = 0x1f5710u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 176));
    // 0x1f5714: 0x1aa0ffed  blez        $s5, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F5714u;
    {
        const bool branch_taken_0x1f5714 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x1F5718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5714u;
        // 0x1f5718: 0x2610000b  addiu       $s0, $s0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5714) {
            ctx->pc = 0x1F56CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f56cc;
        }
    }
    ctx->pc = 0x1F571Cu;
    // 0x1f571c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f571cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5720: 0x1090c0  sll         $s2, $s0, 3
    ctx->pc = 0x1f5720u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1f5724: 0x109880  sll         $s3, $s0, 2
    ctx->pc = 0x1f5724u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1f5728: 0x10a100  sll         $s4, $s0, 4
    ctx->pc = 0x1f5728u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1f572c:
    // 0x1f572c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1f572cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5730: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f5730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5734: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1f5734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1f5738: 0x3d24821  addu        $t1, $fp, $s2
    ctx->pc = 0x1f5738u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1f573c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f573cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f5740: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1f5740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5744: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1f5744u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1f5748: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1f5748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1f574c: 0x543821  addu        $a3, $v0, $s4
    ctx->pc = 0x1f574cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1f5750: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1f5750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f5754: 0x8e260214  lw          $a2, 0x214($s1)
    ctx->pc = 0x1f5754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x1f5758: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1F5758u;
    SET_GPR_U32(ctx, 31, 0x1F5760u);
    ctx->pc = 0x1F575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5758u;
    // 0x1f575c: 0x534021  addu        $t0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1F5758u, 0x1F5760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5760u;
label_1f5760:
    // 0x1f5760: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1f5760u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f5764: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f5764u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5768: 0x26520058  addiu       $s2, $s2, 0x58
    ctx->pc = 0x1f5768u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
    // 0x1f576c: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x1f576cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x1f5770: 0x269400b0  addiu       $s4, $s4, 0xB0
    ctx->pc = 0x1f5770u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 176));
    // 0x1f5774: 0x1aa0ffed  blez        $s5, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F5774u;
    {
        const bool branch_taken_0x1f5774 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x1F5778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5774u;
        // 0x1f5778: 0x2610000b  addiu       $s0, $s0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5774) {
            ctx->pc = 0x1F572Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f572c;
        }
    }
    ctx->pc = 0x1F577Cu;
    // 0x1f577c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1f577cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f5780: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1f5780u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f5784: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1f5784u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f5788: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f5788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f578c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f578cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f5790: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1f5790u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f5794: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f5794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f5798: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f5798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f579c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f579cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f57a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f57a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f57a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F57A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F57A4u;
        // 0x1f57a8: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F57A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F57ACu;
    // 0x1f57ac: 0x0  nop
    ctx->pc = 0x1f57acu;
    // NOP
    ctx->pc = 0x1f57b0u;
}
