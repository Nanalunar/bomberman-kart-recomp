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

// Function: sub_001873F0
// Address: 0x1873f0 - 0x187830
void sub_001873F0_0x1873f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001873F0_0x1873f0");
#endif

    switch (ctx->pc) {
        case 0x187418u: goto label_187418;
        case 0x187438u: goto label_187438;
        case 0x187450u: goto label_187450;
        case 0x187458u: goto label_187458;
        case 0x18747cu: goto label_18747c;
        case 0x187498u: goto label_187498;
        case 0x1874b0u: goto label_1874b0;
        case 0x1874b8u: goto label_1874b8;
        case 0x1874d0u: goto label_1874d0;
        case 0x1874ecu: goto label_1874ec;
        case 0x187504u: goto label_187504;
        case 0x18752cu: goto label_18752c;
        case 0x187548u: goto label_187548;
        case 0x187558u: goto label_187558;
        case 0x187570u: goto label_187570;
        case 0x1875b0u: goto label_1875b0;
        case 0x1875b8u: goto label_1875b8;
        case 0x1875c4u: goto label_1875c4;
        case 0x1875e0u: goto label_1875e0;
        case 0x1875ecu: goto label_1875ec;
        case 0x187624u: goto label_187624;
        case 0x18767cu: goto label_18767c;
        case 0x1876d0u: goto label_1876d0;
        case 0x1876fcu: goto label_1876fc;
        case 0x187748u: goto label_187748;
        case 0x187774u: goto label_187774;
        case 0x187798u: goto label_187798;
        case 0x1877c0u: goto label_1877c0;
        case 0x187814u: goto label_187814;
        default: break;
    }

    ctx->pc = 0x1873f0u;

    // 0x1873f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1873f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1873f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1873f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1873f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1873f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1873fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1873fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x187400: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x187400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x187404: 0x90a300b6  lbu         $v1, 0xB6($a1)
    ctx->pc = 0x187404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 182)));
    // 0x187408: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x187408u;
    {
        const bool branch_taken_0x187408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187408u;
        // 0x18740c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187408) {
            ctx->pc = 0x187450u;
            goto label_187450;
        }
    }
    ctx->pc = 0x187410u;
    // 0x187410: 0xc061b10  jal         func_186C40
    ctx->pc = 0x187410u;
    SET_GPR_U32(ctx, 31, 0x187418u);
    ctx->pc = 0x187414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187410u;
    // 0x187414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186C40u, 0x187410u, 0x187418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187418u;
label_187418:
    // 0x187418: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x187418u;
    {
        const bool branch_taken_0x187418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187418) {
            ctx->pc = 0x187450u;
            goto label_187450;
        }
    }
    ctx->pc = 0x187420u;
    // 0x187420: 0x86020068  lh          $v0, 0x68($s0)
    ctx->pc = 0x187420u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x187424: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x187424u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x187428: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x187428u;
    {
        const bool branch_taken_0x187428 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187428u;
        // 0x18742c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187428) {
            ctx->pc = 0x18743Cu;
            goto label_18743c;
        }
    }
    ctx->pc = 0x187430u;
    // 0x187430: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x187430u;
    {
        const bool branch_taken_0x187430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187430u;
        // 0x187434: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187430) {
            ctx->pc = 0x187440u;
            goto label_187440;
        }
    }
    ctx->pc = 0x187438u;
label_187438:
    // 0x187438: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x187438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18743c:
    // 0x18743c: 0xa6020068  sh          $v0, 0x68($s0)
    ctx->pc = 0x18743cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 2));
label_187440:
    // 0x187440: 0x86050064  lh          $a1, 0x64($s0)
    ctx->pc = 0x187440u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x187444: 0x86060068  lh          $a2, 0x68($s0)
    ctx->pc = 0x187444u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x187448: 0xc061728  jal         func_185CA0
    ctx->pc = 0x187448u;
    SET_GPR_U32(ctx, 31, 0x187450u);
    ctx->pc = 0x18744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187448u;
    // 0x18744c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185CA0u, 0x187448u, 0x187450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187450u;
label_187450:
    // 0x187450: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x187450u;
    SET_GPR_U32(ctx, 31, 0x187458u);
    ctx->pc = 0x187454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187450u;
    // 0x187454: 0x86040070  lh          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x187450u, 0x187458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187458u;
label_187458:
    // 0x187458: 0x920300b8  lbu         $v1, 0xB8($s0)
    ctx->pc = 0x187458u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x18745c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x18745Cu;
    {
        const bool branch_taken_0x18745c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x187460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18745Cu;
        // 0x187460: 0x22c3c  dsll32      $a1, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18745c) {
            ctx->pc = 0x1874BCu;
            goto label_1874bc;
        }
    }
    ctx->pc = 0x187464u;
    // 0x187464: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x187464u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x187468: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18746c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x18746cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x187470: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x187470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x187474: 0xc0617a0  jal         func_185E80
    ctx->pc = 0x187474u;
    SET_GPR_U32(ctx, 31, 0x18747Cu);
    ctx->pc = 0x187478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187474u;
    // 0x187478: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185E80u, 0x187474u, 0x18747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18747Cu;
label_18747c:
    // 0x18747c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18747cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x187480: 0xa60200d2  sh          $v0, 0xD2($s0)
    ctx->pc = 0x187480u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 210), (uint16_t)GPR_U32(ctx, 2));
    // 0x187484: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x187484u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x187488: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18748c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18748cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187490: 0xc061844  jal         func_186110
    ctx->pc = 0x187490u;
    SET_GPR_U32(ctx, 31, 0x187498u);
    ctx->pc = 0x187494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187490u;
    // 0x187494: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x187490u, 0x187498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187498u;
label_187498:
    // 0x187498: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x187498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18749c: 0xa60200d4  sh          $v0, 0xD4($s0)
    ctx->pc = 0x18749cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x1874a0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1874a0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1874a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1874a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874a8: 0xc061844  jal         func_186110
    ctx->pc = 0x1874A8u;
    SET_GPR_U32(ctx, 31, 0x1874B0u);
    ctx->pc = 0x1874ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1874A8u;
    // 0x1874ac: 0x2406fffe  addiu       $a2, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x1874A8u, 0x1874B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1874B0u;
label_1874b0:
    // 0x1874b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1874B0u;
    {
        const bool branch_taken_0x1874b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1874B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1874B0u;
        // 0x1874b4: 0xa60200d6  sh          $v0, 0xD6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 214), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1874b0) {
            ctx->pc = 0x187508u;
            goto label_187508;
        }
    }
    ctx->pc = 0x1874B8u;
label_1874b8:
    // 0x1874b8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1874b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
label_1874bc:
    // 0x1874bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1874bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874c0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1874c0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1874c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1874c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1874c8: 0xc0617a0  jal         func_185E80
    ctx->pc = 0x1874C8u;
    SET_GPR_U32(ctx, 31, 0x1874D0u);
    ctx->pc = 0x1874CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1874C8u;
    // 0x1874cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185E80u, 0x1874C8u, 0x1874D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1874D0u;
label_1874d0:
    // 0x1874d0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1874d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1874d4: 0xa60200d2  sh          $v0, 0xD2($s0)
    ctx->pc = 0x1874d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 210), (uint16_t)GPR_U32(ctx, 2));
    // 0x1874d8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1874d8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1874dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1874dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1874e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874e4: 0xc061844  jal         func_186110
    ctx->pc = 0x1874E4u;
    SET_GPR_U32(ctx, 31, 0x1874ECu);
    ctx->pc = 0x1874E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1874E4u;
    // 0x1874e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x1874E4u, 0x1874ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1874ECu;
label_1874ec:
    // 0x1874ec: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x1874ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1874f0: 0xa60200d4  sh          $v0, 0xD4($s0)
    ctx->pc = 0x1874f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x1874f4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1874f4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1874f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1874f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874fc: 0xc061844  jal         func_186110
    ctx->pc = 0x1874FCu;
    SET_GPR_U32(ctx, 31, 0x187504u);
    ctx->pc = 0x187500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1874FCu;
    // 0x187500: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x1874FCu, 0x187504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187504u;
label_187504:
    // 0x187504: 0xa60200d6  sh          $v0, 0xD6($s0)
    ctx->pc = 0x187504u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 214), (uint16_t)GPR_U32(ctx, 2));
label_187508:
    // 0x187508: 0x920400b6  lbu         $a0, 0xB6($s0)
    ctx->pc = 0x187508u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 182)));
    // 0x18750c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x18750cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x187510: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x187510u;
    {
        const bool branch_taken_0x187510 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x187510) {
            ctx->pc = 0x18752Cu;
            goto label_18752c;
        }
    }
    ctx->pc = 0x187518u;
    // 0x187518: 0x860300d6  lh          $v1, 0xD6($s0)
    ctx->pc = 0x187518u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 214)));
    // 0x18751c: 0xa60300d8  sh          $v1, 0xD8($s0)
    ctx->pc = 0x18751cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 216), (uint16_t)GPR_U32(ctx, 3));
    // 0x187520: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x187520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x187524: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x187524u;
    {
        const bool branch_taken_0x187524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187524u;
        // 0x187528: 0xa600006e  sh          $zero, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187524) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x18752Cu;
label_18752c:
    // 0x18752c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x187530: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x187530u;
    {
        const bool branch_taken_0x187530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x187534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187530u;
        // 0x187534: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187530) {
            ctx->pc = 0x187574u;
            goto label_187574;
        }
    }
    ctx->pc = 0x187538u;
    // 0x187538: 0x860200d2  lh          $v0, 0xD2($s0)
    ctx->pc = 0x187538u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 210)));
    // 0x18753c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18753cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187540: 0xc061b00  jal         func_186C00
    ctx->pc = 0x187540u;
    SET_GPR_U32(ctx, 31, 0x187548u);
    ctx->pc = 0x187544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187540u;
    // 0x187544: 0xa60200d8  sh          $v0, 0xD8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 216), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186C00u, 0x187540u, 0x187548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187548u;
label_187548:
    // 0x187548: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x187548u;
    {
        const bool branch_taken_0x187548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x187548) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x187550u;
    // 0x187550: 0xc061b10  jal         func_186C40
    ctx->pc = 0x187550u;
    SET_GPR_U32(ctx, 31, 0x187558u);
    ctx->pc = 0x187554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187550u;
    // 0x187554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186C40u, 0x187550u, 0x187558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187558u;
label_187558:
    // 0x187558: 0x144000af  bnez        $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x187558u;
    {
        const bool branch_taken_0x187558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x187558) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x187560u;
    // 0x187560: 0xa20000b6  sb          $zero, 0xB6($s0)
    ctx->pc = 0x187560u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 0));
    // 0x187564: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x187564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x187568: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x187568u;
    {
        const bool branch_taken_0x187568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187568u;
        // 0x18756c: 0xa600006e  sh          $zero, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187568) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x187570u;
label_187570:
    // 0x187570: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x187570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_187574:
    // 0x187574: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x187574u;
    {
        const bool branch_taken_0x187574 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x187574) {
            ctx->pc = 0x187584u;
            goto label_187584;
        }
    }
    ctx->pc = 0x18757Cu;
    // 0x18757c: 0x860200d2  lh          $v0, 0xD2($s0)
    ctx->pc = 0x18757cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 210)));
    // 0x187580: 0xa60200d8  sh          $v0, 0xD8($s0)
    ctx->pc = 0x187580u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 216), (uint16_t)GPR_U32(ctx, 2));
label_187584:
    // 0x187584: 0x920200b6  lbu         $v0, 0xB6($s0)
    ctx->pc = 0x187584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 182)));
    // 0x187588: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x187588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18758c: 0x14460011  bne         $v0, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x18758Cu;
    {
        const bool branch_taken_0x18758c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x18758c) {
            ctx->pc = 0x1875D4u;
            goto label_1875d4;
        }
    }
    ctx->pc = 0x187594u;
    // 0x187594: 0x920200b8  lbu         $v0, 0xB8($s0)
    ctx->pc = 0x187594u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x187598: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x187598u;
    {
        const bool branch_taken_0x187598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187598) {
            ctx->pc = 0x1875B8u;
            goto label_1875b8;
        }
    }
    ctx->pc = 0x1875A0u;
    // 0x1875a0: 0x860500d6  lh          $a1, 0xD6($s0)
    ctx->pc = 0x1875a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 214)));
    // 0x1875a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1875a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875a8: 0xc061844  jal         func_186110
    ctx->pc = 0x1875A8u;
    SET_GPR_U32(ctx, 31, 0x1875B0u);
    ctx->pc = 0x1875ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875A8u;
    // 0x1875ac: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x1875A8u, 0x1875B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875B0u;
label_1875b0:
    // 0x1875b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1875B0u;
    {
        const bool branch_taken_0x1875b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1875B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1875B0u;
        // 0x1875b4: 0xa60200d8  sh          $v0, 0xD8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 216), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1875b0) {
            ctx->pc = 0x1875C8u;
            goto label_1875c8;
        }
    }
    ctx->pc = 0x1875B8u;
label_1875b8:
    // 0x1875b8: 0x860500d6  lh          $a1, 0xD6($s0)
    ctx->pc = 0x1875b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 214)));
    // 0x1875bc: 0xc061844  jal         func_186110
    ctx->pc = 0x1875BCu;
    SET_GPR_U32(ctx, 31, 0x1875C4u);
    ctx->pc = 0x1875C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875BCu;
    // 0x1875c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x1875BCu, 0x1875C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875C4u;
label_1875c4:
    // 0x1875c4: 0xa60200d8  sh          $v0, 0xD8($s0)
    ctx->pc = 0x1875c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 216), (uint16_t)GPR_U32(ctx, 2));
label_1875c8:
    // 0x1875c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1875c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1875cc: 0xa20200b6  sb          $v0, 0xB6($s0)
    ctx->pc = 0x1875ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 2));
    // 0x1875d0: 0xa20000b7  sb          $zero, 0xB7($s0)
    ctx->pc = 0x1875d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 183), (uint8_t)GPR_U32(ctx, 0));
label_1875d4:
    // 0x1875d4: 0x860500d8  lh          $a1, 0xD8($s0)
    ctx->pc = 0x1875d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x1875d8: 0xc061800  jal         func_186000
    ctx->pc = 0x1875D8u;
    SET_GPR_U32(ctx, 31, 0x1875E0u);
    ctx->pc = 0x1875DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875D8u;
    // 0x1875dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186000u, 0x1875D8u, 0x1875E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875E0u;
label_1875e0:
    // 0x1875e0: 0x86040070  lh          $a0, 0x70($s0)
    ctx->pc = 0x1875e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1875e4: 0xc05bfa0  jal         func_16FE80
    ctx->pc = 0x1875E4u;
    SET_GPR_U32(ctx, 31, 0x1875ECu);
    ctx->pc = 0x1875E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875E4u;
    // 0x1875e8: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FE80u, 0x1875E4u, 0x1875ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875ECu;
label_1875ec:
    // 0x1875ec: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1875ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1875f0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1875f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1875f4: 0x28a10081  slti        $at, $a1, 0x81
    ctx->pc = 0x1875f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x1875f8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1875F8u;
    {
        const bool branch_taken_0x1875f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1875f8) {
            ctx->pc = 0x18760Cu;
            goto label_18760c;
        }
    }
    ctx->pc = 0x187600u;
    // 0x187600: 0x28a30f80  slti        $v1, $a1, 0xF80
    ctx->pc = 0x187600u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3968) ? 1 : 0);
    // 0x187604: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x187604u;
    {
        const bool branch_taken_0x187604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x187604) {
            ctx->pc = 0x187624u;
            goto label_187624;
        }
    }
    ctx->pc = 0x18760Cu;
label_18760c:
    // 0x18760c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x18760cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x187610: 0xa600006e  sh          $zero, 0x6E($s0)
    ctx->pc = 0x187610u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
    // 0x187614: 0xa20000b6  sb          $zero, 0xB6($s0)
    ctx->pc = 0x187614u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 0));
    // 0x187618: 0xa6000050  sh          $zero, 0x50($s0)
    ctx->pc = 0x187618u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 0));
    // 0x18761c: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x18761Cu;
    {
        const bool branch_taken_0x18761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18761Cu;
        // 0x187620: 0xa60000b4  sh          $zero, 0xB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18761c) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x187624u;
label_187624:
    // 0x187624: 0x920400b6  lbu         $a0, 0xB6($s0)
    ctx->pc = 0x187624u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 182)));
    // 0x187628: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x187628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18762c: 0x1483003a  bne         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x18762Cu;
    {
        const bool branch_taken_0x18762c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18762c) {
            ctx->pc = 0x187718u;
            goto label_187718;
        }
    }
    ctx->pc = 0x187634u;
    // 0x187634: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x187634u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187638: 0x3c034480  lui         $v1, 0x4480
    ctx->pc = 0x187638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17536 << 16));
    // 0x18763c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18763cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x187640: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x187640u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x187644: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x187644u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187648: 0x0  nop
    ctx->pc = 0x187648u;
    // NOP
    // 0x18764c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x18764Cu;
    {
        const bool branch_taken_0x18764c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x187650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18764Cu;
        // 0x187650: 0x3c034540  lui         $v1, 0x4540 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17728 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18764c) {
            ctx->pc = 0x187680u;
            goto label_187680;
        }
    }
    ctx->pc = 0x187654u;
    // 0x187654: 0x3c0342cb  lui         $v1, 0x42CB
    ctx->pc = 0x187654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17099 << 16));
    // 0x187658: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x187658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x18765c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18765cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187660: 0x0  nop
    ctx->pc = 0x187660u;
    // NOP
    // 0x187664: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x187664u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x187668: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x187668u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x18766c: 0x0  nop
    ctx->pc = 0x18766cu;
    // NOP
    // 0x187670: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x187670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x187674: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x187674u;
    {
        const bool branch_taken_0x187674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187674u;
        // 0x187678: 0xa600006e  sh          $zero, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187674) {
            ctx->pc = 0x187718u;
            goto label_187718;
        }
    }
    ctx->pc = 0x18767Cu;
label_18767c:
    // 0x18767c: 0x3c034540  lui         $v1, 0x4540
    ctx->pc = 0x18767cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17728 << 16));
label_187680:
    // 0x187680: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187680u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187684: 0x0  nop
    ctx->pc = 0x187684u;
    // NOP
    // 0x187688: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x187688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18768c: 0x0  nop
    ctx->pc = 0x18768cu;
    // NOP
    // 0x187690: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x187690u;
    {
        const bool branch_taken_0x187690 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187690u;
        // 0x187694: 0x3c034500  lui         $v1, 0x4500 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187690) {
            ctx->pc = 0x1876D4u;
            goto label_1876d4;
        }
    }
    ctx->pc = 0x187698u;
    // 0x187698: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x187698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x18769c: 0x3c03c2cb  lui         $v1, 0xC2CB
    ctx->pc = 0x18769cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49867 << 16));
    // 0x1876a0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1876a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1876a4: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1876a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1876a8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1876a8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1876ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1876acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1876b0: 0x0  nop
    ctx->pc = 0x1876b0u;
    // NOP
    // 0x1876b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1876b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1876b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1876b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1876bc: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1876bcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1876c0: 0x0  nop
    ctx->pc = 0x1876c0u;
    // NOP
    // 0x1876c4: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x1876c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x1876c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1876C8u;
    {
        const bool branch_taken_0x1876c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1876CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876C8u;
        // 0x1876cc: 0xa600006e  sh          $zero, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1876c8) {
            ctx->pc = 0x187718u;
            goto label_187718;
        }
    }
    ctx->pc = 0x1876D0u;
label_1876d0:
    // 0x1876d0: 0x3c034500  lui         $v1, 0x4500
    ctx->pc = 0x1876d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
label_1876d4:
    // 0x1876d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1876d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1876d8: 0x0  nop
    ctx->pc = 0x1876d8u;
    // NOP
    // 0x1876dc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1876dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1876e0: 0x0  nop
    ctx->pc = 0x1876e0u;
    // NOP
    // 0x1876e4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1876E4u;
    {
        const bool branch_taken_0x1876e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1876e4) {
            ctx->pc = 0x1876FCu;
            goto label_1876fc;
        }
    }
    ctx->pc = 0x1876ECu;
    // 0x1876ec: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x1876ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x1876f0: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x1876f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x1876f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1876F4u;
    {
        const bool branch_taken_0x1876f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1876F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876F4u;
        // 0x1876f8: 0xa600006e  sh          $zero, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1876f4) {
            ctx->pc = 0x187718u;
            goto label_187718;
        }
    }
    ctx->pc = 0x1876FCu;
label_1876fc:
    // 0x1876fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1876fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187700: 0x0  nop
    ctx->pc = 0x187700u;
    // NOP
    // 0x187704: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x187704u;
    {
        const bool branch_taken_0x187704 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187704) {
            ctx->pc = 0x187718u;
            goto label_187718;
        }
    }
    ctx->pc = 0x18770Cu;
    // 0x18770c: 0x3c03c2fe  lui         $v1, 0xC2FE
    ctx->pc = 0x18770cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49918 << 16));
    // 0x187710: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x187710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x187714: 0xa600006e  sh          $zero, 0x6E($s0)
    ctx->pc = 0x187714u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
label_187718:
    // 0x187718: 0x920400b6  lbu         $a0, 0xB6($s0)
    ctx->pc = 0x187718u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 182)));
    // 0x18771c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18771cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x187720: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x187720u;
    {
        const bool branch_taken_0x187720 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x187724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187720u;
        // 0x187724: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187720) {
            ctx->pc = 0x18779Cu;
            goto label_18779c;
        }
    }
    ctx->pc = 0x187728u;
    // 0x187728: 0x28a10801  slti        $at, $a1, 0x801
    ctx->pc = 0x187728u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x18772c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x18772Cu;
    {
        const bool branch_taken_0x18772c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x187730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18772Cu;
        // 0x187730: 0x3c0442fe  lui         $a0, 0x42FE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18772c) {
            ctx->pc = 0x18774Cu;
            goto label_18774c;
        }
    }
    ctx->pc = 0x187734u;
    // 0x187734: 0x3c04c2fe  lui         $a0, 0xC2FE
    ctx->pc = 0x187734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49918 << 16));
    // 0x187738: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x187738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18773c: 0xae040054  sw          $a0, 0x54($s0)
    ctx->pc = 0x18773cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 4));
    // 0x187740: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x187740u;
    {
        const bool branch_taken_0x187740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187740u;
        // 0x187744: 0xa603006e  sh          $v1, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187740) {
            ctx->pc = 0x187758u;
            goto label_187758;
        }
    }
    ctx->pc = 0x187748u;
label_187748:
    // 0x187748: 0x3c0442fe  lui         $a0, 0x42FE
    ctx->pc = 0x187748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17150 << 16));
label_18774c:
    // 0x18774c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18774cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187750: 0xae040054  sw          $a0, 0x54($s0)
    ctx->pc = 0x187750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 4));
    // 0x187754: 0xa603006e  sh          $v1, 0x6E($s0)
    ctx->pc = 0x187754u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 3));
label_187758:
    // 0x187758: 0x96030050  lhu         $v1, 0x50($s0)
    ctx->pc = 0x187758u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x18775c: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18775Cu;
    {
        const bool branch_taken_0x18775c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x18775c) {
            ctx->pc = 0x187774u;
            goto label_187774;
        }
    }
    ctx->pc = 0x187764u;
    // 0x187764: 0x960300b4  lhu         $v1, 0xB4($s0)
    ctx->pc = 0x187764u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x187768: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x187768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18776c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18776Cu;
    {
        const bool branch_taken_0x18776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18776Cu;
        // 0x187770: 0xa60300b4  sh          $v1, 0xB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18776c) {
            ctx->pc = 0x187778u;
            goto label_187778;
        }
    }
    ctx->pc = 0x187774u;
label_187774:
    // 0x187774: 0xa60000b4  sh          $zero, 0xB4($s0)
    ctx->pc = 0x187774u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 0));
label_187778:
    // 0x187778: 0x960300b4  lhu         $v1, 0xB4($s0)
    ctx->pc = 0x187778u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x18777c: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x18777cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x187780: 0x14200025  bnez        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x187780u;
    {
        const bool branch_taken_0x187780 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x187780) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x187788u;
    // 0x187788: 0xa60000b4  sh          $zero, 0xB4($s0)
    ctx->pc = 0x187788u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 0));
    // 0x18778c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18778cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x187790: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x187790u;
    {
        const bool branch_taken_0x187790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187790u;
        // 0x187794: 0xa20300b6  sb          $v1, 0xB6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187790) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x187798u;
label_187798:
    // 0x187798: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x187798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18779c:
    // 0x18779c: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x18779Cu;
    {
        const bool branch_taken_0x18779c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18779c) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x1877A4u;
    // 0x1877a4: 0x28a10801  slti        $at, $a1, 0x801
    ctx->pc = 0x1877a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1877a8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1877A8u;
    {
        const bool branch_taken_0x1877a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1877ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877A8u;
        // 0x1877ac: 0x3c0342fe  lui         $v1, 0x42FE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1877a8) {
            ctx->pc = 0x1877C4u;
            goto label_1877c4;
        }
    }
    ctx->pc = 0x1877B0u;
    // 0x1877b0: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x1877b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x1877b4: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x1877b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x1877b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1877B8u;
    {
        const bool branch_taken_0x1877b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1877BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877B8u;
        // 0x1877bc: 0xa600006e  sh          $zero, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1877b8) {
            ctx->pc = 0x1877CCu;
            goto label_1877cc;
        }
    }
    ctx->pc = 0x1877C0u;
label_1877c0:
    // 0x1877c0: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x1877c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
label_1877c4:
    // 0x1877c4: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x1877c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x1877c8: 0xa600006e  sh          $zero, 0x6E($s0)
    ctx->pc = 0x1877c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
label_1877cc:
    // 0x1877cc: 0x960300b4  lhu         $v1, 0xB4($s0)
    ctx->pc = 0x1877ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x1877d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1877d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1877d4: 0xa60300b4  sh          $v1, 0xB4($s0)
    ctx->pc = 0x1877d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 3));
    // 0x1877d8: 0x960300b4  lhu         $v1, 0xB4($s0)
    ctx->pc = 0x1877d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x1877dc: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x1877dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1877e0: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1877E0u;
    {
        const bool branch_taken_0x1877e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1877e0) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x1877E8u;
    // 0x1877e8: 0x920300b7  lbu         $v1, 0xB7($s0)
    ctx->pc = 0x1877e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 183)));
    // 0x1877ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1877ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1877f0: 0xa20300b7  sb          $v1, 0xB7($s0)
    ctx->pc = 0x1877f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 183), (uint8_t)GPR_U32(ctx, 3));
    // 0x1877f4: 0xa60000b4  sh          $zero, 0xB4($s0)
    ctx->pc = 0x1877f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 0));
    // 0x1877f8: 0x920300b7  lbu         $v1, 0xB7($s0)
    ctx->pc = 0x1877f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 183)));
    // 0x1877fc: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x1877fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x187800: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x187800u;
    {
        const bool branch_taken_0x187800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x187800) {
            ctx->pc = 0x187814u;
            goto label_187814;
        }
    }
    ctx->pc = 0x187808u;
    // 0x187808: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x187808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18780c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18780Cu;
    {
        const bool branch_taken_0x18780c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18780Cu;
        // 0x187810: 0xa20300b6  sb          $v1, 0xB6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18780c) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x187814u;
label_187814:
    // 0x187814: 0xa20000b6  sb          $zero, 0xB6($s0)
    ctx->pc = 0x187814u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 0));
label_187818:
    // 0x187818: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x187818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18781c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18781cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187820: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x187820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187824: 0x3e00008  jr          $ra
    ctx->pc = 0x187824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187824u;
        // 0x187828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18782Cu;
    // 0x18782c: 0x0  nop
    ctx->pc = 0x18782cu;
    // NOP
    ctx->pc = 0x187830u;
}
