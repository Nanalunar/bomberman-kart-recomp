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

// Function: sub_00179350
// Address: 0x179350 - 0x1796f0
void sub_00179350_0x179350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179350_0x179350");
#endif

    switch (ctx->pc) {
        case 0x1793a8u: goto label_1793a8;
        case 0x1793b0u: goto label_1793b0;
        case 0x1793b8u: goto label_1793b8;
        case 0x1793c8u: goto label_1793c8;
        case 0x1793dcu: goto label_1793dc;
        case 0x179400u: goto label_179400;
        case 0x17940cu: goto label_17940c;
        case 0x179420u: goto label_179420;
        case 0x179430u: goto label_179430;
        case 0x17944cu: goto label_17944c;
        case 0x179460u: goto label_179460;
        case 0x17946cu: goto label_17946c;
        case 0x179484u: goto label_179484;
        case 0x1794bcu: goto label_1794bc;
        case 0x1794c4u: goto label_1794c4;
        case 0x1794d4u: goto label_1794d4;
        case 0x1794dcu: goto label_1794dc;
        case 0x179518u: goto label_179518;
        case 0x179520u: goto label_179520;
        case 0x179528u: goto label_179528;
        case 0x179530u: goto label_179530;
        case 0x179540u: goto label_179540;
        case 0x179558u: goto label_179558;
        case 0x179560u: goto label_179560;
        case 0x179578u: goto label_179578;
        case 0x179584u: goto label_179584;
        case 0x179598u: goto label_179598;
        case 0x1795a8u: goto label_1795a8;
        case 0x1795c4u: goto label_1795c4;
        case 0x1795dcu: goto label_1795dc;
        case 0x1795e8u: goto label_1795e8;
        case 0x1795f0u: goto label_1795f0;
        case 0x1795fcu: goto label_1795fc;
        case 0x179634u: goto label_179634;
        case 0x17963cu: goto label_17963c;
        case 0x17964cu: goto label_17964c;
        case 0x179660u: goto label_179660;
        case 0x179668u: goto label_179668;
        case 0x179670u: goto label_179670;
        case 0x179680u: goto label_179680;
        case 0x17968cu: goto label_17968c;
        case 0x1796c8u: goto label_1796c8;
        default: break;
    }

    ctx->pc = 0x179350u;

    // 0x179350: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x179350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x179354: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x179354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x179358: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x179358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17935c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17935cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x179360: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x179360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x179364: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x179364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x179368: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17936c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179370: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179374: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x179374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179378: 0x84a30010  lh          $v1, 0x10($a1)
    ctx->pc = 0x179378u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x17937c: 0x106200ad  beq         $v1, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x17937Cu;
    {
        const bool branch_taken_0x17937c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x179380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17937Cu;
        // 0x179380: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17937c) {
            ctx->pc = 0x179634u;
            goto label_179634;
        }
    }
    ctx->pc = 0x179384u;
    // 0x179384: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x179384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179388: 0x10620065  beq         $v1, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x179388u;
    {
        const bool branch_taken_0x179388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x17938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179388u;
        // 0x17938c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179388) {
            ctx->pc = 0x179520u;
            goto label_179520;
        }
    }
    ctx->pc = 0x179390u;
    // 0x179390: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x179390u;
    {
        const bool branch_taken_0x179390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x179390) {
            ctx->pc = 0x1794BCu;
            goto label_1794bc;
        }
    }
    ctx->pc = 0x179398u;
    // 0x179398: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x179398u;
    {
        const bool branch_taken_0x179398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x179398) {
            ctx->pc = 0x1793A8u;
            goto label_1793a8;
        }
    }
    ctx->pc = 0x1793A0u;
    // 0x1793a0: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x1793A0u;
    {
        const bool branch_taken_0x1793a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1793a0) {
            ctx->pc = 0x1796BCu;
            goto label_1796bc;
        }
    }
    ctx->pc = 0x1793A8u;
label_1793a8:
    // 0x1793a8: 0xc049200  jal         func_124800
    ctx->pc = 0x1793A8u;
    SET_GPR_U32(ctx, 31, 0x1793B0u);
    ctx->pc = 0x1793ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1793A8u;
    // 0x1793ac: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1793A8u, 0x1793B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1793B0u;
label_1793b0:
    // 0x1793b0: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1793B0u;
    SET_GPR_U32(ctx, 31, 0x1793B8u);
    ctx->pc = 0x1793B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1793B0u;
    // 0x1793b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1793B0u, 0x1793B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1793B8u;
label_1793b8:
    // 0x1793b8: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x1793b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1793bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1793bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1793c0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1793C0u;
    {
        const bool branch_taken_0x1793c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1793C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793C0u;
        // 0x1793c4: 0x14a43f  dsra32      $s4, $s4, 16 (Delay Slot)
        SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1793c0) {
            ctx->pc = 0x179494u;
            goto label_179494;
        }
    }
    ctx->pc = 0x1793C8u;
label_1793c8:
    // 0x1793c8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1793c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1793cc: 0x16a20005  bne         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1793CCu;
    {
        const bool branch_taken_0x1793cc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1793D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793CCu;
        // 0x1793d0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1793cc) {
            ctx->pc = 0x1793E4u;
            goto label_1793e4;
        }
    }
    ctx->pc = 0x1793D4u;
    // 0x1793d4: 0xc05e608  jal         func_179820
    ctx->pc = 0x1793D4u;
    SET_GPR_U32(ctx, 31, 0x1793DCu);
    ctx->pc = 0x1793D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1793D4u;
    // 0x1793d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x1793D4u, 0x1793DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1793DCu;
label_1793dc:
    // 0x1793dc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1793DCu;
    {
        const bool branch_taken_0x1793dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1793dc) {
            ctx->pc = 0x179484u;
            goto label_179484;
        }
    }
    ctx->pc = 0x1793E4u;
label_1793e4:
    // 0x1793e4: 0x0  nop
    ctx->pc = 0x1793e4u;
    // NOP
    // 0x1793e8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1793e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1793ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1793ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1793f0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1793F0u;
    {
        const bool branch_taken_0x1793f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1793F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793F0u;
        // 0x1793f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1793f0) {
            ctx->pc = 0x179414u;
            goto label_179414;
        }
    }
    ctx->pc = 0x1793F8u;
    // 0x1793f8: 0xc05fc20  jal         func_17F080
    ctx->pc = 0x1793F8u;
    SET_GPR_U32(ctx, 31, 0x179400u);
    ctx->pc = 0x17F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F080u, 0x1793F8u, 0x179400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179400u;
label_179400:
    // 0x179400: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x179400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179404: 0xc05e608  jal         func_179820
    ctx->pc = 0x179404u;
    SET_GPR_U32(ctx, 31, 0x17940Cu);
    ctx->pc = 0x179408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179404u;
    // 0x179408: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x179404u, 0x17940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17940Cu;
label_17940c:
    // 0x17940c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17940Cu;
    {
        const bool branch_taken_0x17940c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17940c) {
            ctx->pc = 0x179484u;
            goto label_179484;
        }
    }
    ctx->pc = 0x179414u;
label_179414:
    // 0x179414: 0x0  nop
    ctx->pc = 0x179414u;
    // NOP
    // 0x179418: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x179418u;
    SET_GPR_U32(ctx, 31, 0x179420u);
    ctx->pc = 0x17941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179418u;
    // 0x17941c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x179418u, 0x179420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179420u;
label_179420:
    // 0x179420: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x179420u;
    {
        const bool branch_taken_0x179420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179420u;
        // 0x179424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179420) {
            ctx->pc = 0x179484u;
            goto label_179484;
        }
    }
    ctx->pc = 0x179428u;
    // 0x179428: 0xc049200  jal         func_124800
    ctx->pc = 0x179428u;
    SET_GPR_U32(ctx, 31, 0x179430u);
    ctx->pc = 0x17942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179428u;
    // 0x17942c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x179428u, 0x179430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179430u;
label_179430:
    // 0x179430: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x179430u;
    {
        const bool branch_taken_0x179430 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x179434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179430u;
        // 0x179434: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179430) {
            ctx->pc = 0x179440u;
            goto label_179440;
        }
    }
    ctx->pc = 0x179438u;
    // 0x179438: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x179438u;
    {
        const bool branch_taken_0x179438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x179438) {
            ctx->pc = 0x179458u;
            goto label_179458;
        }
    }
    ctx->pc = 0x179440u;
label_179440:
    // 0x179440: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x179440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179444: 0xc049200  jal         func_124800
    ctx->pc = 0x179444u;
    SET_GPR_U32(ctx, 31, 0x17944Cu);
    ctx->pc = 0x179448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179444u;
    // 0x179448: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x179444u, 0x17944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17944Cu;
label_17944c:
    // 0x17944c: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x17944cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x179450: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x179450u;
    {
        const bool branch_taken_0x179450 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x179450) {
            ctx->pc = 0x179474u;
            goto label_179474;
        }
    }
    ctx->pc = 0x179458u;
label_179458:
    // 0x179458: 0xc05fc20  jal         func_17F080
    ctx->pc = 0x179458u;
    SET_GPR_U32(ctx, 31, 0x179460u);
    ctx->pc = 0x17945Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179458u;
    // 0x17945c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F080u, 0x179458u, 0x179460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179460u;
label_179460:
    // 0x179460: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x179460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179464: 0xc05e608  jal         func_179820
    ctx->pc = 0x179464u;
    SET_GPR_U32(ctx, 31, 0x17946Cu);
    ctx->pc = 0x179468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179464u;
    // 0x179468: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x179464u, 0x17946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17946Cu;
label_17946c:
    // 0x17946c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17946Cu;
    {
        const bool branch_taken_0x17946c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17946c) {
            ctx->pc = 0x179484u;
            goto label_179484;
        }
    }
    ctx->pc = 0x179474u;
label_179474:
    // 0x179474: 0x0  nop
    ctx->pc = 0x179474u;
    // NOP
    // 0x179478: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x179478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17947c: 0xc05e608  jal         func_179820
    ctx->pc = 0x17947Cu;
    SET_GPR_U32(ctx, 31, 0x179484u);
    ctx->pc = 0x179480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17947Cu;
    // 0x179480: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x17947Cu, 0x179484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179484u;
label_179484:
    // 0x179484: 0x0  nop
    ctx->pc = 0x179484u;
    // NOP
    // 0x179488: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x179488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x17948c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x17948cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x179490: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x179490u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_179494:
    // 0x179494: 0x0  nop
    ctx->pc = 0x179494u;
    // NOP
    // 0x179498: 0x13ac3c  dsll32      $s5, $s3, 16
    ctx->pc = 0x179498u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) << (32 + 16));
    // 0x17949c: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x17949cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1794a0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x1794a0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x1794a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1794a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1794a8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1794a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1794ac: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1794ACu;
    {
        const bool branch_taken_0x1794ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1794ac) {
            ctx->pc = 0x1793C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1793c8;
        }
    }
    ctx->pc = 0x1794B4u;
    // 0x1794b4: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x1794B4u;
    {
        const bool branch_taken_0x1794b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1794b4) {
            ctx->pc = 0x1796BCu;
            goto label_1796bc;
        }
    }
    ctx->pc = 0x1794BCu;
label_1794bc:
    // 0x1794bc: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1794BCu;
    SET_GPR_U32(ctx, 31, 0x1794C4u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1794BCu, 0x1794C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1794C4u;
label_1794c4:
    // 0x1794c4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1794c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1794c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1794c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1794cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1794CCu;
    {
        const bool branch_taken_0x1794cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1794D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794CCu;
        // 0x1794d0: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1794cc) {
            ctx->pc = 0x1794E8u;
            goto label_1794e8;
        }
    }
    ctx->pc = 0x1794D4u;
label_1794d4:
    // 0x1794d4: 0xc05e608  jal         func_179820
    ctx->pc = 0x1794D4u;
    SET_GPR_U32(ctx, 31, 0x1794DCu);
    ctx->pc = 0x1794D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1794D4u;
    // 0x1794d8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x1794D4u, 0x1794DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1794DCu;
label_1794dc:
    // 0x1794dc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1794dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1794e0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1794e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1794e4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1794e4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1794e8:
    // 0x1794e8: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1794e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1794ec: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1794ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1794f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1794f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1794f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1794f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1794f8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1794f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1794fc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1794FCu;
    {
        const bool branch_taken_0x1794fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1794FCu;
        // 0x179500: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1794fc) {
            ctx->pc = 0x1794D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1794d4;
        }
    }
    ctx->pc = 0x179504u;
    // 0x179504: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x179504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x179508: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x179508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x17950c: 0x248496f0  addiu       $a0, $a0, -0x6910
    ctx->pc = 0x17950cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940400));
    // 0x179510: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x179510u;
    SET_GPR_U32(ctx, 31, 0x179518u);
    ctx->pc = 0x179514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179510u;
    // 0x179514: 0xa2000013  sb          $zero, 0x13($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x179510u, 0x179518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179518u;
label_179518:
    // 0x179518: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x179518u;
    {
        const bool branch_taken_0x179518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179518u;
        // 0x17951c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179518) {
            ctx->pc = 0x1796CCu;
            goto label_1796cc;
        }
    }
    ctx->pc = 0x179520u;
label_179520:
    // 0x179520: 0xc049200  jal         func_124800
    ctx->pc = 0x179520u;
    SET_GPR_U32(ctx, 31, 0x179528u);
    ctx->pc = 0x179524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179520u;
    // 0x179524: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x179520u, 0x179528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179528u;
label_179528:
    // 0x179528: 0xc051b90  jal         func_146E40
    ctx->pc = 0x179528u;
    SET_GPR_U32(ctx, 31, 0x179530u);
    ctx->pc = 0x17952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179528u;
    // 0x17952c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x179528u, 0x179530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179530u;
label_179530:
    // 0x179530: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x179530u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x179534: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x179534u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179538: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x179538u;
    {
        const bool branch_taken_0x179538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179538u;
        // 0x17953c: 0x14a43f  dsra32      $s4, $s4, 16 (Delay Slot)
        SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179538) {
            ctx->pc = 0x17960Cu;
            goto label_17960c;
        }
    }
    ctx->pc = 0x179540u;
label_179540:
    // 0x179540: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x179540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x179544: 0x16440006  bne         $s2, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x179544u;
    {
        const bool branch_taken_0x179544 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        if (branch_taken_0x179544) {
            ctx->pc = 0x179560u;
            goto label_179560;
        }
    }
    ctx->pc = 0x17954Cu;
    // 0x17954c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17954cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179550: 0xc05e608  jal         func_179820
    ctx->pc = 0x179550u;
    SET_GPR_U32(ctx, 31, 0x179558u);
    ctx->pc = 0x179554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179550u;
    // 0x179554: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x179550u, 0x179558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179558u;
label_179558:
    // 0x179558: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x179558u;
    {
        const bool branch_taken_0x179558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179558) {
            ctx->pc = 0x1795FCu;
            goto label_1795fc;
        }
    }
    ctx->pc = 0x179560u;
label_179560:
    // 0x179560: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x179560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x179564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x179564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179568: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x179568u;
    {
        const bool branch_taken_0x179568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179568u;
        // 0x17956c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179568) {
            ctx->pc = 0x17958Cu;
            goto label_17958c;
        }
    }
    ctx->pc = 0x179570u;
    // 0x179570: 0xc061224  jal         func_184890
    ctx->pc = 0x179570u;
    SET_GPR_U32(ctx, 31, 0x179578u);
    ctx->pc = 0x184890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184890u, 0x179570u, 0x179578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179578u;
label_179578:
    // 0x179578: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x179578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17957c: 0xc05e608  jal         func_179820
    ctx->pc = 0x17957Cu;
    SET_GPR_U32(ctx, 31, 0x179584u);
    ctx->pc = 0x179580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17957Cu;
    // 0x179580: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x17957Cu, 0x179584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179584u;
label_179584:
    // 0x179584: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x179584u;
    {
        const bool branch_taken_0x179584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179584) {
            ctx->pc = 0x1795FCu;
            goto label_1795fc;
        }
    }
    ctx->pc = 0x17958Cu;
label_17958c:
    // 0x17958c: 0x0  nop
    ctx->pc = 0x17958cu;
    // NOP
    // 0x179590: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x179590u;
    SET_GPR_U32(ctx, 31, 0x179598u);
    ctx->pc = 0x179594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179590u;
    // 0x179594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x179590u, 0x179598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179598u;
label_179598:
    // 0x179598: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x179598u;
    {
        const bool branch_taken_0x179598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179598u;
        // 0x17959c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179598) {
            ctx->pc = 0x1795FCu;
            goto label_1795fc;
        }
    }
    ctx->pc = 0x1795A0u;
    // 0x1795a0: 0xc049200  jal         func_124800
    ctx->pc = 0x1795A0u;
    SET_GPR_U32(ctx, 31, 0x1795A8u);
    ctx->pc = 0x1795A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795A0u;
    // 0x1795a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1795A0u, 0x1795A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795A8u;
label_1795a8:
    // 0x1795a8: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1795A8u;
    {
        const bool branch_taken_0x1795a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1795ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1795A8u;
        // 0x1795ac: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1795a8) {
            ctx->pc = 0x1795B8u;
            goto label_1795b8;
        }
    }
    ctx->pc = 0x1795B0u;
    // 0x1795b0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1795B0u;
    {
        const bool branch_taken_0x1795b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1795b0) {
            ctx->pc = 0x1795D0u;
            goto label_1795d0;
        }
    }
    ctx->pc = 0x1795B8u;
label_1795b8:
    // 0x1795b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1795b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1795bc: 0xc049200  jal         func_124800
    ctx->pc = 0x1795BCu;
    SET_GPR_U32(ctx, 31, 0x1795C4u);
    ctx->pc = 0x1795C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795BCu;
    // 0x1795c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1795BCu, 0x1795C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795C4u;
label_1795c4:
    // 0x1795c4: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x1795c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1795c8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1795C8u;
    {
        const bool branch_taken_0x1795c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1795c8) {
            ctx->pc = 0x1795F0u;
            goto label_1795f0;
        }
    }
    ctx->pc = 0x1795D0u;
label_1795d0:
    // 0x1795d0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1795d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1795d4: 0xc061224  jal         func_184890
    ctx->pc = 0x1795D4u;
    SET_GPR_U32(ctx, 31, 0x1795DCu);
    ctx->pc = 0x1795D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795D4u;
    // 0x1795d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184890u, 0x1795D4u, 0x1795DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795DCu;
label_1795dc:
    // 0x1795dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1795dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1795e0: 0xc05e608  jal         func_179820
    ctx->pc = 0x1795E0u;
    SET_GPR_U32(ctx, 31, 0x1795E8u);
    ctx->pc = 0x1795E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795E0u;
    // 0x1795e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x1795E0u, 0x1795E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795E8u;
label_1795e8:
    // 0x1795e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1795E8u;
    {
        const bool branch_taken_0x1795e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1795e8) {
            ctx->pc = 0x1795FCu;
            goto label_1795fc;
        }
    }
    ctx->pc = 0x1795F0u;
label_1795f0:
    // 0x1795f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1795f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1795f4: 0xc05e608  jal         func_179820
    ctx->pc = 0x1795F4u;
    SET_GPR_U32(ctx, 31, 0x1795FCu);
    ctx->pc = 0x1795F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795F4u;
    // 0x1795f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x1795F4u, 0x1795FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795FCu;
label_1795fc:
    // 0x1795fc: 0x0  nop
    ctx->pc = 0x1795fcu;
    // NOP
    // 0x179600: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x179600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x179604: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x179604u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x179608: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x179608u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_17960c:
    // 0x17960c: 0x0  nop
    ctx->pc = 0x17960cu;
    // NOP
    // 0x179610: 0x15943c  dsll32      $s2, $s5, 16
    ctx->pc = 0x179610u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) << (32 + 16));
    // 0x179614: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x179614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x179618: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x179618u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x17961c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17961cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x179620: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x179620u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x179624: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x179624u;
    {
        const bool branch_taken_0x179624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x179624) {
            ctx->pc = 0x179540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179540;
        }
    }
    ctx->pc = 0x17962Cu;
    // 0x17962c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x17962Cu;
    {
        const bool branch_taken_0x17962c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17962c) {
            ctx->pc = 0x1796BCu;
            goto label_1796bc;
        }
    }
    ctx->pc = 0x179634u;
label_179634:
    // 0x179634: 0xc051b90  jal         func_146E40
    ctx->pc = 0x179634u;
    SET_GPR_U32(ctx, 31, 0x17963Cu);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x179634u, 0x17963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17963Cu;
label_17963c:
    // 0x17963c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x17963cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x179640: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x179640u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179644: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x179644u;
    {
        const bool branch_taken_0x179644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179644u;
        // 0x179648: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179644) {
            ctx->pc = 0x17969Cu;
            goto label_17969c;
        }
    }
    ctx->pc = 0x17964Cu;
label_17964c:
    // 0x17964c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x17964cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x179650: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x179650u;
    {
        const bool branch_taken_0x179650 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x179654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179650u;
        // 0x179654: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179650) {
            ctx->pc = 0x179668u;
            goto label_179668;
        }
    }
    ctx->pc = 0x179658u;
    // 0x179658: 0xc05e608  jal         func_179820
    ctx->pc = 0x179658u;
    SET_GPR_U32(ctx, 31, 0x179660u);
    ctx->pc = 0x17965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179658u;
    // 0x17965c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x179658u, 0x179660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179660u;
label_179660:
    // 0x179660: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x179660u;
    {
        const bool branch_taken_0x179660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179660) {
            ctx->pc = 0x17968Cu;
            goto label_17968c;
        }
    }
    ctx->pc = 0x179668u;
label_179668:
    // 0x179668: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x179668u;
    SET_GPR_U32(ctx, 31, 0x179670u);
    ctx->pc = 0x17966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179668u;
    // 0x17966c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x179668u, 0x179670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179670u;
label_179670:
    // 0x179670: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x179670u;
    {
        const bool branch_taken_0x179670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179670u;
        // 0x179674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179670) {
            ctx->pc = 0x17968Cu;
            goto label_17968c;
        }
    }
    ctx->pc = 0x179678u;
    // 0x179678: 0xc06038c  jal         func_180E30
    ctx->pc = 0x179678u;
    SET_GPR_U32(ctx, 31, 0x179680u);
    ctx->pc = 0x180E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180E30u, 0x179678u, 0x179680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179680u;
label_179680:
    // 0x179680: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x179680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179684: 0xc05e608  jal         func_179820
    ctx->pc = 0x179684u;
    SET_GPR_U32(ctx, 31, 0x17968Cu);
    ctx->pc = 0x179688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179684u;
    // 0x179688: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x179684u, 0x17968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17968Cu;
label_17968c:
    // 0x17968c: 0x0  nop
    ctx->pc = 0x17968cu;
    // NOP
    // 0x179690: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x179690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x179694: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x179694u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x179698: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x179698u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_17969c:
    // 0x17969c: 0x0  nop
    ctx->pc = 0x17969cu;
    // NOP
    // 0x1796a0: 0x138c3c  dsll32      $s1, $s3, 16
    ctx->pc = 0x1796a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1796a4: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1796a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1796a8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1796a8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1796ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1796acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1796b0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1796b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1796b4: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1796B4u;
    {
        const bool branch_taken_0x1796b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1796b4) {
            ctx->pc = 0x17964Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17964c;
        }
    }
    ctx->pc = 0x1796BCu;
label_1796bc:
    // 0x1796bc: 0x0  nop
    ctx->pc = 0x1796bcu;
    // NOP
    // 0x1796c0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1796C0u;
    SET_GPR_U32(ctx, 31, 0x1796C8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1796C0u, 0x1796C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1796C8u;
label_1796c8:
    // 0x1796c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1796c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1796cc:
    // 0x1796cc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1796ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1796d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1796d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1796d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1796d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1796d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1796d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1796dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1796dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1796e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1796e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1796e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1796e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1796e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1796E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1796ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1796E8u;
        // 0x1796ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1796E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1796F0u;
}
