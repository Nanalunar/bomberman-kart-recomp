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

// Function: sub_00140440
// Address: 0x140440 - 0x1405e0
void sub_00140440_0x140440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140440_0x140440");
#endif

    switch (ctx->pc) {
        case 0x14044cu: goto label_14044c;
        case 0x140464u: goto label_140464;
        case 0x14046cu: goto label_14046c;
        case 0x140478u: goto label_140478;
        case 0x14047cu: goto label_14047c;
        case 0x1404c4u: goto label_1404c4;
        case 0x140500u: goto label_140500;
        case 0x140510u: goto label_140510;
        case 0x14054cu: goto label_14054c;
        case 0x14055cu: goto label_14055c;
        case 0x140570u: goto label_140570;
        case 0x14057cu: goto label_14057c;
        case 0x1405acu: goto label_1405ac;
        case 0x1405b8u: goto label_1405b8;
        case 0x1405c8u: goto label_1405c8;
        default: break;
    }

    ctx->pc = 0x140440u;

    // 0x140440: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x140440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x140444: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x140444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x140448: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_14044c:
    // 0x14044c: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x14044cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x140450: 0x24849120  addiu       $a0, $a0, -0x6EE0
    ctx->pc = 0x140450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938912));
    // 0x140454: 0x24051010  addiu       $a1, $zero, 0x1010
    ctx->pc = 0x140454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4112));
    // 0x140458: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x140458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14045c: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x14045Cu;
    SET_GPR_U32(ctx, 31, 0x140464u);
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x14045Cu, 0x140464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140464u;
label_140464:
    // 0x140464: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x140464u;
    {
        const bool branch_taken_0x140464 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x140464) {
            ctx->pc = 0x140478u;
            goto label_140478;
        }
    }
    ctx->pc = 0x14046Cu;
label_14046c:
    // 0x14046c: 0x0  nop
    ctx->pc = 0x14046cu;
    // NOP
    // 0x140470: 0x1000fffe  b           . + 4 + (-0x2 << 2)
    ctx->pc = 0x140470u;
    {
        const bool branch_taken_0x140470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140470) {
            ctx->pc = 0x14046Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14046c;
        }
    }
    ctx->pc = 0x140478u;
label_140478:
    // 0x140478: 0x24102710  addiu       $s0, $zero, 0x2710
    ctx->pc = 0x140478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
label_14047c:
    // 0x14047c: 0x0  nop
    ctx->pc = 0x14047cu;
    // NOP
    // 0x140480: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x140480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140484: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x140484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x140488: 0x0  nop
    ctx->pc = 0x140488u;
    // NOP
    // 0x14048c: 0x0  nop
    ctx->pc = 0x14048cu;
    // NOP
    // 0x140490: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x140490u;
    {
        const bool branch_taken_0x140490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140490) {
            ctx->pc = 0x14047Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14047c;
        }
    }
    ctx->pc = 0x140498u;
    // 0x140498: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x140498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x14049c: 0x8c229144  lw          $v0, -0x6EBC($at)
    ctx->pc = 0x14049cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A9144u));
    // 0x1404a0: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1404A0u;
    {
        const bool branch_taken_0x1404a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1404a0) {
            ctx->pc = 0x14044Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14044c;
        }
    }
    ctx->pc = 0x1404A8u;
    // 0x1404a8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1404a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1404ac: 0x24847100  addiu       $a0, $a0, 0x7100
    ctx->pc = 0x1404acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28928));
    // 0x1404b0: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1404b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x1404b4: 0x24a57000  addiu       $a1, $a1, 0x7000
    ctx->pc = 0x1404b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28672));
    // 0x1404b8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1404b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1404bc: 0xc044abe  jal         func_112AF8
    ctx->pc = 0x1404BCu;
    SET_GPR_U32(ctx, 31, 0x1404C4u);
    ctx->pc = 0x112AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112AF8u, 0x1404BCu, 0x1404C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1404C4u;
label_1404c4:
    // 0x1404c4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1404c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1404c8: 0x244205e0  addiu       $v0, $v0, 0x5E0
    ctx->pc = 0x1404c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1504));
    // 0x1404cc: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x1404ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x1404d0: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1404d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1404d4: 0x24428120  addiu       $v0, $v0, -0x7EE0
    ctx->pc = 0x1404d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934816));
    // 0x1404d8: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x1404d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x1404dc: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1404dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1404e0: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x1404e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x1404e4: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x1404e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1404e8: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x1404e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x1404ec: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x1404ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x1404f0: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x1404f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x1404f4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1404f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1404f8: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x1404F8u;
    SET_GPR_U32(ctx, 31, 0x140500u);
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x1404F8u, 0x140500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140500u;
label_140500:
    // 0x140500: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x140500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140508: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x140508u;
    SET_GPR_U32(ctx, 31, 0x140510u);
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x140508u, 0x140510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140510u;
label_140510:
    // 0x140510: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x140510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x140514: 0x24422180  addiu       $v0, $v0, 0x2180
    ctx->pc = 0x140514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8576));
    // 0x140518: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x140518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x14051c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x14051cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x140520: 0x24427120  addiu       $v0, $v0, 0x7120
    ctx->pc = 0x140520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28960));
    // 0x140524: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x140524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x140528: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x140528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x14052c: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x14052cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x140530: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x140530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x140534: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x140534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x140538: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x140538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x14053c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x14053cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x140540: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x140540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x140544: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x140544u;
    SET_GPR_U32(ctx, 31, 0x14054Cu);
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x140544u, 0x14054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14054Cu;
label_14054c:
    // 0x14054c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14054cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140550: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140554: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x140554u;
    SET_GPR_U32(ctx, 31, 0x14055Cu);
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x140554u, 0x14055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14055Cu;
label_14055c:
    // 0x14055c: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x14055cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x140560: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x140560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x140564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140568: 0xc050224  jal         func_140890
    ctx->pc = 0x140568u;
    SET_GPR_U32(ctx, 31, 0x140570u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x140568u, 0x140570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140570u;
label_140570:
    // 0x140570: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x140570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140574: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x140574u;
    {
        const bool branch_taken_0x140574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140574) {
            ctx->pc = 0x140594u;
            goto label_140594;
        }
    }
    ctx->pc = 0x14057Cu;
label_14057c:
    // 0x14057c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x14057cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x140580: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x140580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x140584: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x140584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x140588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14058c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x14058cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x140590: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x140590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_140594:
    // 0x140594: 0x0  nop
    ctx->pc = 0x140594u;
    // NOP
    // 0x140598: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x140598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x14059c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14059Cu;
    {
        const bool branch_taken_0x14059c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14059c) {
            ctx->pc = 0x14057Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14057c;
        }
    }
    ctx->pc = 0x1405A4u;
    // 0x1405a4: 0xc050724  jal         func_141C90
    ctx->pc = 0x1405A4u;
    SET_GPR_U32(ctx, 31, 0x1405ACu);
    ctx->pc = 0x141C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C90u, 0x1405A4u, 0x1405ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1405ACu;
label_1405ac:
    // 0x1405ac: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x1405acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1405b0: 0xc0422de  jal         func_108B78
    ctx->pc = 0x1405B0u;
    SET_GPR_U32(ctx, 31, 0x1405B8u);
    ctx->pc = 0x108B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B78u, 0x1405B0u, 0x1405B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1405B8u;
label_1405b8:
    // 0x1405b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1405b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1405bc: 0x0  nop
    ctx->pc = 0x1405bcu;
    // NOP
    // 0x1405c0: 0xc0508e4  jal         func_142390
    ctx->pc = 0x1405C0u;
    SET_GPR_U32(ctx, 31, 0x1405C8u);
    ctx->pc = 0x142390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142390u, 0x1405C0u, 0x1405C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1405C8u;
label_1405c8:
    // 0x1405c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1405c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1405cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1405ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1405d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1405d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1405d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1405D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1405D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1405DCu;
    // 0x1405dc: 0x0  nop
    ctx->pc = 0x1405dcu;
    // NOP
    ctx->pc = 0x1405e0u;
}
