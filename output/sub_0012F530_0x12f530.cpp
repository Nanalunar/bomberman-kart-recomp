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

// Function: sub_0012F530
// Address: 0x12f530 - 0x12f9f0
void sub_0012F530_0x12f530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F530_0x12f530");
#endif

    switch (ctx->pc) {
        case 0x12f55cu: goto label_12f55c;
        case 0x12f574u: goto label_12f574;
        case 0x12f57cu: goto label_12f57c;
        case 0x12f588u: goto label_12f588;
        case 0x12f5a0u: goto label_12f5a0;
        case 0x12f5a8u: goto label_12f5a8;
        case 0x12f5d0u: goto label_12f5d0;
        case 0x12f5d8u: goto label_12f5d8;
        case 0x12f5e8u: goto label_12f5e8;
        case 0x12f5f0u: goto label_12f5f0;
        case 0x12f5fcu: goto label_12f5fc;
        case 0x12f60cu: goto label_12f60c;
        case 0x12f614u: goto label_12f614;
        case 0x12f620u: goto label_12f620;
        case 0x12f630u: goto label_12f630;
        case 0x12f638u: goto label_12f638;
        case 0x12f644u: goto label_12f644;
        case 0x12f654u: goto label_12f654;
        case 0x12f660u: goto label_12f660;
        case 0x12f668u: goto label_12f668;
        case 0x12f670u: goto label_12f670;
        case 0x12f67cu: goto label_12f67c;
        case 0x12f68cu: goto label_12f68c;
        case 0x12f694u: goto label_12f694;
        case 0x12f6a0u: goto label_12f6a0;
        case 0x12f6acu: goto label_12f6ac;
        case 0x12f6bcu: goto label_12f6bc;
        case 0x12f6c8u: goto label_12f6c8;
        case 0x12f6d4u: goto label_12f6d4;
        case 0x12f6f0u: goto label_12f6f0;
        case 0x12f6f8u: goto label_12f6f8;
        case 0x12f704u: goto label_12f704;
        case 0x12f70cu: goto label_12f70c;
        case 0x12f718u: goto label_12f718;
        case 0x12f724u: goto label_12f724;
        case 0x12f730u: goto label_12f730;
        case 0x12f73cu: goto label_12f73c;
        case 0x12f754u: goto label_12f754;
        case 0x12f75cu: goto label_12f75c;
        case 0x12f768u: goto label_12f768;
        case 0x12f778u: goto label_12f778;
        case 0x12f784u: goto label_12f784;
        case 0x12f78cu: goto label_12f78c;
        case 0x12f798u: goto label_12f798;
        case 0x12f7a4u: goto label_12f7a4;
        case 0x12f7b0u: goto label_12f7b0;
        case 0x12f7bcu: goto label_12f7bc;
        case 0x12f7d4u: goto label_12f7d4;
        case 0x12f7e0u: goto label_12f7e0;
        case 0x12f7ecu: goto label_12f7ec;
        case 0x12f7fcu: goto label_12f7fc;
        case 0x12f808u: goto label_12f808;
        case 0x12f810u: goto label_12f810;
        case 0x12f81cu: goto label_12f81c;
        case 0x12f828u: goto label_12f828;
        case 0x12f834u: goto label_12f834;
        case 0x12f840u: goto label_12f840;
        case 0x12f858u: goto label_12f858;
        case 0x12f870u: goto label_12f870;
        case 0x12f87cu: goto label_12f87c;
        case 0x12f888u: goto label_12f888;
        case 0x12f898u: goto label_12f898;
        case 0x12f8a4u: goto label_12f8a4;
        case 0x12f8b0u: goto label_12f8b0;
        case 0x12f8c0u: goto label_12f8c0;
        case 0x12f8c8u: goto label_12f8c8;
        case 0x12f8d8u: goto label_12f8d8;
        case 0x12f8e4u: goto label_12f8e4;
        case 0x12f8ecu: goto label_12f8ec;
        case 0x12f90cu: goto label_12f90c;
        case 0x12f920u: goto label_12f920;
        case 0x12f92cu: goto label_12f92c;
        case 0x12f93cu: goto label_12f93c;
        case 0x12f95cu: goto label_12f95c;
        case 0x12f964u: goto label_12f964;
        case 0x12f970u: goto label_12f970;
        case 0x12f980u: goto label_12f980;
        case 0x12f994u: goto label_12f994;
        case 0x12f9acu: goto label_12f9ac;
        case 0x12f9b4u: goto label_12f9b4;
        case 0x12f9bcu: goto label_12f9bc;
        default: break;
    }

    ctx->pc = 0x12f530u;

    // 0x12f530: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x12f530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x12f534: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x12f534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x12f538: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12f538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12f53c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12f53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12f540: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12f540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12f544: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12f544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12f548: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12f548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12f54c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12f54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12f550: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f554: 0xc051a98  jal         func_146A60
    ctx->pc = 0x12F554u;
    SET_GPR_U32(ctx, 31, 0x12F55Cu);
    ctx->pc = 0x12F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F554u;
    // 0x12f558: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x12F554u, 0x12F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F55Cu;
label_12f55c:
    // 0x12f55c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x12f55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x12f560: 0x14430040  bne         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x12F560u;
    {
        const bool branch_taken_0x12f560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x12F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F560u;
        // 0x12f564: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f560) {
            ctx->pc = 0x12F664u;
            goto label_12f664;
        }
    }
    ctx->pc = 0x12F568u;
    // 0x12f568: 0x3c021074  lui         $v0, 0x1074
    ctx->pc = 0x12f568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4212 << 16));
    // 0x12f56c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x12F56Cu;
    SET_GPR_U32(ctx, 31, 0x12F574u);
    ctx->pc = 0x12F570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F56Cu;
    // 0x12f570: 0x34440004  ori         $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x12F56Cu, 0x12F574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F574u;
label_12f574:
    // 0x12f574: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x12F574u;
    SET_GPR_U32(ctx, 31, 0x12F57Cu);
    ctx->pc = 0x12F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F574u;
    // 0x12f578: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x12F574u, 0x12F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F57Cu;
label_12f57c:
    // 0x12f57c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12f57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f580: 0xc0599dc  jal         func_166770
    ctx->pc = 0x12F580u;
    SET_GPR_U32(ctx, 31, 0x12F588u);
    ctx->pc = 0x12F584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F580u;
    // 0x12f584: 0x3c041075  lui         $a0, 0x1075 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4213 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x12F580u, 0x12F588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F588u;
label_12f588:
    // 0x12f588: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12f588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f58c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x12f58cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f590: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x12f590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f594: 0x26041804  addiu       $a0, $s0, 0x1804
    ctx->pc = 0x12f594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6148));
    // 0x12f598: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x12F598u;
    SET_GPR_U32(ctx, 31, 0x12F5A0u);
    ctx->pc = 0x12F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F598u;
    // 0x12f59c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x12F598u, 0x12F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F5A0u;
label_12f5a0:
    // 0x12f5a0: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x12F5A0u;
    SET_GPR_U32(ctx, 31, 0x12F5A8u);
    ctx->pc = 0x12F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F5A0u;
    // 0x12f5a4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x12F5A0u, 0x12F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F5A8u;
label_12f5a8:
    // 0x12f5a8: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x12f5a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x12f5ac: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x12F5ACu;
    {
        const bool branch_taken_0x12f5ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F5ACu;
        // 0x12f5b0: 0x26041904  addiu       $a0, $s0, 0x1904 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f5ac) {
            ctx->pc = 0x12F658u;
            goto label_12f658;
        }
    }
    ctx->pc = 0x12F5B4u;
    // 0x12f5b4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f5b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12f5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12f5bc: 0x24632530  addiu       $v1, $v1, 0x2530
    ctx->pc = 0x12f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9520));
    // 0x12f5c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f5c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12f5c8: 0x400008  jr          $v0
    ctx->pc = 0x12F5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12F5D0u: goto label_12f5d0;
            case 0x12F5F0u: goto label_12f5f0;
            case 0x12F614u: goto label_12f614;
            case 0x12F638u: goto label_12f638;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F5C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12F5D0u;
label_12f5d0:
    // 0x12f5d0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x12F5D0u;
    SET_GPR_U32(ctx, 31, 0x12F5D8u);
    ctx->pc = 0x12F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F5D0u;
    // 0x12f5d4: 0x3c041074  lui         $a0, 0x1074 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4212 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x12F5D0u, 0x12F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F5D8u;
label_12f5d8:
    // 0x12f5d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f5dc: 0x26051904  addiu       $a1, $s0, 0x1904
    ctx->pc = 0x12f5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6404));
    // 0x12f5e0: 0xc051870  jal         func_1461C0
    ctx->pc = 0x12F5E0u;
    SET_GPR_U32(ctx, 31, 0x12F5E8u);
    ctx->pc = 0x12F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F5E0u;
    // 0x12f5e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x12F5E0u, 0x12F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F5E8u;
label_12f5e8:
    // 0x12f5e8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x12F5E8u;
    {
        const bool branch_taken_0x12f5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f5e8) {
            ctx->pc = 0x12F654u;
            goto label_12f654;
        }
    }
    ctx->pc = 0x12F5F0u;
label_12f5f0:
    // 0x12f5f0: 0x3c021074  lui         $v0, 0x1074
    ctx->pc = 0x12f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4212 << 16));
    // 0x12f5f4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x12F5F4u;
    SET_GPR_U32(ctx, 31, 0x12F5FCu);
    ctx->pc = 0x12F5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F5F4u;
    // 0x12f5f8: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x12F5F4u, 0x12F5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F5FCu;
label_12f5fc:
    // 0x12f5fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f600: 0x26051904  addiu       $a1, $s0, 0x1904
    ctx->pc = 0x12f600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6404));
    // 0x12f604: 0xc051870  jal         func_1461C0
    ctx->pc = 0x12F604u;
    SET_GPR_U32(ctx, 31, 0x12F60Cu);
    ctx->pc = 0x12F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F604u;
    // 0x12f608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x12F604u, 0x12F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F60Cu;
label_12f60c:
    // 0x12f60c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12F60Cu;
    {
        const bool branch_taken_0x12f60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f60c) {
            ctx->pc = 0x12F654u;
            goto label_12f654;
        }
    }
    ctx->pc = 0x12F614u;
label_12f614:
    // 0x12f614: 0x3c021074  lui         $v0, 0x1074
    ctx->pc = 0x12f614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4212 << 16));
    // 0x12f618: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x12F618u;
    SET_GPR_U32(ctx, 31, 0x12F620u);
    ctx->pc = 0x12F61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F618u;
    // 0x12f61c: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x12F618u, 0x12F620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F620u;
label_12f620:
    // 0x12f620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f624: 0x26051904  addiu       $a1, $s0, 0x1904
    ctx->pc = 0x12f624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6404));
    // 0x12f628: 0xc051870  jal         func_1461C0
    ctx->pc = 0x12F628u;
    SET_GPR_U32(ctx, 31, 0x12F630u);
    ctx->pc = 0x12F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F628u;
    // 0x12f62c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x12F628u, 0x12F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F630u;
label_12f630:
    // 0x12f630: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F630u;
    {
        const bool branch_taken_0x12f630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f630) {
            ctx->pc = 0x12F654u;
            goto label_12f654;
        }
    }
    ctx->pc = 0x12F638u;
label_12f638:
    // 0x12f638: 0x3c021074  lui         $v0, 0x1074
    ctx->pc = 0x12f638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4212 << 16));
    // 0x12f63c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x12F63Cu;
    SET_GPR_U32(ctx, 31, 0x12F644u);
    ctx->pc = 0x12F640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F63Cu;
    // 0x12f640: 0x34440003  ori         $a0, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x12F63Cu, 0x12F644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F644u;
label_12f644:
    // 0x12f644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f648: 0x26051904  addiu       $a1, $s0, 0x1904
    ctx->pc = 0x12f648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6404));
    // 0x12f64c: 0xc051870  jal         func_1461C0
    ctx->pc = 0x12F64Cu;
    SET_GPR_U32(ctx, 31, 0x12F654u);
    ctx->pc = 0x12F650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F64Cu;
    // 0x12f650: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x12F64Cu, 0x12F654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F654u;
label_12f654:
    // 0x12f654: 0x26041904  addiu       $a0, $s0, 0x1904
    ctx->pc = 0x12f654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6404));
label_12f658:
    // 0x12f658: 0xc0518a8  jal         func_1462A0
    ctx->pc = 0x12F658u;
    SET_GPR_U32(ctx, 31, 0x12F660u);
    ctx->pc = 0x12F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F658u;
    // 0x12f65c: 0x26051804  addiu       $a1, $s0, 0x1804 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462A0u, 0x12F658u, 0x12F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F660u;
label_12f660:
    // 0x12f660: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12f660u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12f664:
    // 0x12f664: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x12f664u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12f668:
    // 0x12f668: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F668u;
    SET_GPR_U32(ctx, 31, 0x12F670u);
    ctx->pc = 0x12F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F668u;
    // 0x12f66c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F668u, 0x12F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F670u;
label_12f670:
    // 0x12f670: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f674: 0xc051b60  jal         func_146D80
    ctx->pc = 0x12F674u;
    SET_GPR_U32(ctx, 31, 0x12F67Cu);
    ctx->pc = 0x12F678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F674u;
    // 0x12f678: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D80u, 0x12F674u, 0x12F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F67Cu;
label_12f67c:
    // 0x12f67c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12f67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f680: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12f680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f684: 0xc053780  jal         func_14DE00
    ctx->pc = 0x12F684u;
    SET_GPR_U32(ctx, 31, 0x12F68Cu);
    ctx->pc = 0x12F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F684u;
    // 0x12f688: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DE00u, 0x12F684u, 0x12F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F68Cu;
label_12f68c:
    // 0x12f68c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x12F68Cu;
    SET_GPR_U32(ctx, 31, 0x12F694u);
    ctx->pc = 0x12F690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F68Cu;
    // 0x12f690: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x12F68Cu, 0x12F694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F694u;
label_12f694:
    // 0x12f694: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f698: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F698u;
    SET_GPR_U32(ctx, 31, 0x12F6A0u);
    ctx->pc = 0x12F69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F698u;
    // 0x12f69c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F698u, 0x12F6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6A0u;
label_12f6a0:
    // 0x12f6a0: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f6a4: 0xc051b60  jal         func_146D80
    ctx->pc = 0x12F6A4u;
    SET_GPR_U32(ctx, 31, 0x12F6ACu);
    ctx->pc = 0x12F6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F6A4u;
    // 0x12f6a8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D80u, 0x12F6A4u, 0x12F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6ACu;
label_12f6ac:
    // 0x12f6ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x12f6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f6b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12f6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f6b4: 0xc0537b0  jal         func_14DEC0
    ctx->pc = 0x12F6B4u;
    SET_GPR_U32(ctx, 31, 0x12F6BCu);
    ctx->pc = 0x12F6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F6B4u;
    // 0x12f6b8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DEC0u, 0x12F6B4u, 0x12F6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6BCu;
label_12f6bc:
    // 0x12f6bc: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f6c0: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F6C0u;
    SET_GPR_U32(ctx, 31, 0x12F6C8u);
    ctx->pc = 0x12F6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F6C0u;
    // 0x12f6c4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F6C0u, 0x12F6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6C8u;
label_12f6c8:
    // 0x12f6c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f6cc: 0xc0537e4  jal         func_14DF90
    ctx->pc = 0x12F6CCu;
    SET_GPR_U32(ctx, 31, 0x12F6D4u);
    ctx->pc = 0x12F6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F6CCu;
    // 0x12f6d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DF90u, 0x12F6CCu, 0x12F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6D4u;
label_12f6d4:
    // 0x12f6d4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x12f6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f6d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12f6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f6dc: 0x214a821  addu        $s5, $s0, $s4
    ctx->pc = 0x12f6dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x12f6e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x12f6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f6e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x12f6e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f6e8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x12F6E8u;
    SET_GPR_U32(ctx, 31, 0x12F6F0u);
    ctx->pc = 0x12F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F6E8u;
    // 0x12f6ec: 0x26a40b68  addiu       $a0, $s5, 0xB68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x12F6E8u, 0x12F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6F0u;
label_12f6f0:
    // 0x12f6f0: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x12F6F0u;
    SET_GPR_U32(ctx, 31, 0x12F6F8u);
    ctx->pc = 0x12F6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F6F0u;
    // 0x12f6f4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x12F6F0u, 0x12F6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6F8u;
label_12f6f8:
    // 0x12f6f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f6fc: 0xc053838  jal         func_14E0E0
    ctx->pc = 0x12F6FCu;
    SET_GPR_U32(ctx, 31, 0x12F704u);
    ctx->pc = 0x12F700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F6FCu;
    // 0x12f700: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E0E0u, 0x12F6FCu, 0x12F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F704u;
label_12f704:
    // 0x12f704: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x12F704u;
    SET_GPR_U32(ctx, 31, 0x12F70Cu);
    ctx->pc = 0x12F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F704u;
    // 0x12f708: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x12F704u, 0x12F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F70Cu;
label_12f70c:
    // 0x12f70c: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f70cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f710: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x12F710u;
    SET_GPR_U32(ctx, 31, 0x12F718u);
    ctx->pc = 0x12F714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F710u;
    // 0x12f714: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x12F710u, 0x12F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F718u;
label_12f718:
    // 0x12f718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f71c: 0xc053858  jal         func_14E160
    ctx->pc = 0x12F71Cu;
    SET_GPR_U32(ctx, 31, 0x12F724u);
    ctx->pc = 0x12F720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F71Cu;
    // 0x12f720: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E160u, 0x12F71Cu, 0x12F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F724u;
label_12f724:
    // 0x12f724: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f728: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x12F728u;
    SET_GPR_U32(ctx, 31, 0x12F730u);
    ctx->pc = 0x12F72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F728u;
    // 0x12f72c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x12F728u, 0x12F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F730u;
label_12f730:
    // 0x12f730: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f734: 0xc053874  jal         func_14E1D0
    ctx->pc = 0x12F734u;
    SET_GPR_U32(ctx, 31, 0x12F73Cu);
    ctx->pc = 0x12F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F734u;
    // 0x12f738: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E1D0u, 0x12F734u, 0x12F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F73Cu;
label_12f73c:
    // 0x12f73c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12f73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f740: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x12f740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f744: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x12f744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f748: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x12f748u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f74c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x12F74Cu;
    SET_GPR_U32(ctx, 31, 0x12F754u);
    ctx->pc = 0x12F750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F74Cu;
    // 0x12f750: 0x26a41468  addiu       $a0, $s5, 0x1468 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 5224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x12F74Cu, 0x12F754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F754u;
label_12f754:
    // 0x12f754: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F754u;
    SET_GPR_U32(ctx, 31, 0x12F75Cu);
    ctx->pc = 0x12F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F754u;
    // 0x12f758: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F754u, 0x12F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F75Cu;
label_12f75c:
    // 0x12f75c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f760: 0xc053814  jal         func_14E050
    ctx->pc = 0x12F760u;
    SET_GPR_U32(ctx, 31, 0x12F768u);
    ctx->pc = 0x12F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F760u;
    // 0x12f764: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E050u, 0x12F760u, 0x12F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F768u;
label_12f768:
    // 0x12f768: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12F768u;
    {
        const bool branch_taken_0x12f768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f768) {
            ctx->pc = 0x12F7D4u;
            goto label_12f7d4;
        }
    }
    ctx->pc = 0x12F770u;
    // 0x12f770: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F770u;
    SET_GPR_U32(ctx, 31, 0x12F778u);
    ctx->pc = 0x12F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F770u;
    // 0x12f774: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F770u, 0x12F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F778u;
label_12f778:
    // 0x12f778: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f77c: 0xc053814  jal         func_14E050
    ctx->pc = 0x12F77Cu;
    SET_GPR_U32(ctx, 31, 0x12F784u);
    ctx->pc = 0x12F780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F77Cu;
    // 0x12f780: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E050u, 0x12F77Cu, 0x12F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F784u;
label_12f784:
    // 0x12f784: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x12F784u;
    SET_GPR_U32(ctx, 31, 0x12F78Cu);
    ctx->pc = 0x12F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F784u;
    // 0x12f788: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x12F784u, 0x12F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F78Cu;
label_12f78c:
    // 0x12f78c: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f790: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F790u;
    SET_GPR_U32(ctx, 31, 0x12F798u);
    ctx->pc = 0x12F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F790u;
    // 0x12f794: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F790u, 0x12F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F798u;
label_12f798:
    // 0x12f798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f79c: 0xc053820  jal         func_14E080
    ctx->pc = 0x12F79Cu;
    SET_GPR_U32(ctx, 31, 0x12F7A4u);
    ctx->pc = 0x12F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F79Cu;
    // 0x12f7a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E080u, 0x12F79Cu, 0x12F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7A4u;
label_12f7a4:
    // 0x12f7a4: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f7a8: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F7A8u;
    SET_GPR_U32(ctx, 31, 0x12F7B0u);
    ctx->pc = 0x12F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7A8u;
    // 0x12f7ac: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F7A8u, 0x12F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7B0u;
label_12f7b0:
    // 0x12f7b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7b4: 0xc05382c  jal         func_14E0B0
    ctx->pc = 0x12F7B4u;
    SET_GPR_U32(ctx, 31, 0x12F7BCu);
    ctx->pc = 0x12F7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7B4u;
    // 0x12f7b8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E0B0u, 0x12F7B4u, 0x12F7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7BCu;
label_12f7bc:
    // 0x12f7bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12f7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x12f7c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7c4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x12f7c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7c8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x12f7c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7cc: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x12F7CCu;
    SET_GPR_U32(ctx, 31, 0x12F7D4u);
    ctx->pc = 0x12F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7CCu;
    // 0x12f7d0: 0x26a40e68  addiu       $a0, $s5, 0xE68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x12F7CCu, 0x12F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7D4u;
label_12f7d4:
    // 0x12f7d4: 0x0  nop
    ctx->pc = 0x12f7d4u;
    // NOP
    // 0x12f7d8: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F7D8u;
    SET_GPR_U32(ctx, 31, 0x12F7E0u);
    ctx->pc = 0x12F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7D8u;
    // 0x12f7dc: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F7D8u, 0x12F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7E0u;
label_12f7e0:
    // 0x12f7e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7e4: 0xc0537f0  jal         func_14DFC0
    ctx->pc = 0x12F7E4u;
    SET_GPR_U32(ctx, 31, 0x12F7ECu);
    ctx->pc = 0x12F7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7E4u;
    // 0x12f7e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFC0u, 0x12F7E4u, 0x12F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7ECu;
label_12f7ec:
    // 0x12f7ec: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12F7ECu;
    {
        const bool branch_taken_0x12f7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f7ec) {
            ctx->pc = 0x12F858u;
            goto label_12f858;
        }
    }
    ctx->pc = 0x12F7F4u;
    // 0x12f7f4: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F7F4u;
    SET_GPR_U32(ctx, 31, 0x12F7FCu);
    ctx->pc = 0x12F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7F4u;
    // 0x12f7f8: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F7F4u, 0x12F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7FCu;
label_12f7fc:
    // 0x12f7fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f800: 0xc0537f0  jal         func_14DFC0
    ctx->pc = 0x12F800u;
    SET_GPR_U32(ctx, 31, 0x12F808u);
    ctx->pc = 0x12F804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F800u;
    // 0x12f804: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFC0u, 0x12F800u, 0x12F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F808u;
label_12f808:
    // 0x12f808: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x12F808u;
    SET_GPR_U32(ctx, 31, 0x12F810u);
    ctx->pc = 0x12F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F808u;
    // 0x12f80c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x12F808u, 0x12F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F810u;
label_12f810:
    // 0x12f810: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f814: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F814u;
    SET_GPR_U32(ctx, 31, 0x12F81Cu);
    ctx->pc = 0x12F818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F814u;
    // 0x12f818: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F814u, 0x12F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F81Cu;
label_12f81c:
    // 0x12f81c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f820: 0xc0537fc  jal         func_14DFF0
    ctx->pc = 0x12F820u;
    SET_GPR_U32(ctx, 31, 0x12F828u);
    ctx->pc = 0x12F824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F820u;
    // 0x12f824: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFF0u, 0x12F820u, 0x12F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F828u;
label_12f828:
    // 0x12f828: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f82c: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F82Cu;
    SET_GPR_U32(ctx, 31, 0x12F834u);
    ctx->pc = 0x12F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F82Cu;
    // 0x12f830: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F82Cu, 0x12F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F834u;
label_12f834:
    // 0x12f834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f838: 0xc053808  jal         func_14E020
    ctx->pc = 0x12F838u;
    SET_GPR_U32(ctx, 31, 0x12F840u);
    ctx->pc = 0x12F83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F838u;
    // 0x12f83c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E020u, 0x12F838u, 0x12F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F840u;
label_12f840:
    // 0x12f840: 0x26a41168  addiu       $a0, $s5, 0x1168
    ctx->pc = 0x12f840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4456));
    // 0x12f844: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12f844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f848: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x12f848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f84c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x12f84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f850: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x12F850u;
    SET_GPR_U32(ctx, 31, 0x12F858u);
    ctx->pc = 0x12F854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F850u;
    // 0x12f854: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x12F850u, 0x12F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F858u;
label_12f858:
    // 0x12f858: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x12f858u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x12f85c: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x12f85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12f860: 0x1440ff81  bnez        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x12F860u;
    {
        const bool branch_taken_0x12f860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F860u;
        // 0x12f864: 0x26940100  addiu       $s4, $s4, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f860) {
            ctx->pc = 0x12F668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f668;
        }
    }
    ctx->pc = 0x12F868u;
    // 0x12f868: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F868u;
    SET_GPR_U32(ctx, 31, 0x12F870u);
    ctx->pc = 0x12F86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F868u;
    // 0x12f86c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F868u, 0x12F870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F870u;
label_12f870:
    // 0x12f870: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f874: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x12F874u;
    SET_GPR_U32(ctx, 31, 0x12F87Cu);
    ctx->pc = 0x12F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F874u;
    // 0x12f878: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x12F874u, 0x12F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F87Cu;
label_12f87c:
    // 0x12f87c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12f87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f880: 0xc053760  jal         func_14DD80
    ctx->pc = 0x12F880u;
    SET_GPR_U32(ctx, 31, 0x12F888u);
    ctx->pc = 0x12F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F880u;
    // 0x12f884: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DD80u, 0x12F880u, 0x12F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F888u;
label_12f888:
    // 0x12f888: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x12f888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x12f88c: 0xae0217d0  sw          $v0, 0x17D0($s0)
    ctx->pc = 0x12f88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6096), GPR_U32(ctx, 2));
    // 0x12f890: 0xc051b50  jal         func_146D40
    ctx->pc = 0x12F890u;
    SET_GPR_U32(ctx, 31, 0x12F898u);
    ctx->pc = 0x12F894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F890u;
    // 0x12f894: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x12F890u, 0x12F898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F898u;
label_12f898:
    // 0x12f898: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x12f898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x12f89c: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x12F89Cu;
    SET_GPR_U32(ctx, 31, 0x12F8A4u);
    ctx->pc = 0x12F8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F89Cu;
    // 0x12f8a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x12F89Cu, 0x12F8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F8A4u;
label_12f8a4:
    // 0x12f8a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12f8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f8a8: 0xc053770  jal         func_14DDC0
    ctx->pc = 0x12F8A8u;
    SET_GPR_U32(ctx, 31, 0x12F8B0u);
    ctx->pc = 0x12F8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F8A8u;
    // 0x12f8ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DDC0u, 0x12F8A8u, 0x12F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F8B0u;
label_12f8b0:
    // 0x12f8b0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x12f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x12f8b4: 0xae0217cc  sw          $v0, 0x17CC($s0)
    ctx->pc = 0x12f8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6092), GPR_U32(ctx, 2));
    // 0x12f8b8: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x12F8B8u;
    SET_GPR_U32(ctx, 31, 0x12F8C0u);
    ctx->pc = 0x12F8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F8B8u;
    // 0x12f8bc: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x12F8B8u, 0x12F8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F8C0u;
label_12f8c0:
    // 0x12f8c0: 0xc0538ac  jal         func_14E2B0
    ctx->pc = 0x12F8C0u;
    SET_GPR_U32(ctx, 31, 0x12F8C8u);
    ctx->pc = 0x12F8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F8C0u;
    // 0x12f8c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2B0u, 0x12F8C0u, 0x12F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F8C8u;
label_12f8c8:
    // 0x12f8c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f8cc: 0x26051768  addiu       $a1, $s0, 0x1768
    ctx->pc = 0x12f8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    // 0x12f8d0: 0xc051870  jal         func_1461C0
    ctx->pc = 0x12F8D0u;
    SET_GPR_U32(ctx, 31, 0x12F8D8u);
    ctx->pc = 0x12F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F8D0u;
    // 0x12f8d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x12F8D0u, 0x12F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F8D8u;
label_12f8d8:
    // 0x12f8d8: 0x26041768  addiu       $a0, $s0, 0x1768
    ctx->pc = 0x12f8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    // 0x12f8dc: 0xc0518a8  jal         func_1462A0
    ctx->pc = 0x12F8DCu;
    SET_GPR_U32(ctx, 31, 0x12F8E4u);
    ctx->pc = 0x12F8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F8DCu;
    // 0x12f8e0: 0x26051468  addiu       $a1, $s0, 0x1468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462A0u, 0x12F8DCu, 0x12F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F8E4u;
label_12f8e4:
    // 0x12f8e4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x12F8E4u;
    SET_GPR_U32(ctx, 31, 0x12F8ECu);
    ctx->pc = 0x12F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F8E4u;
    // 0x12f8e8: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x12F8E4u, 0x12F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F8ECu;
label_12f8ec:
    // 0x12f8ec: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x12f8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x12f8f0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x12F8F0u;
    {
        const bool branch_taken_0x12f8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F8F0u;
        // 0x12f8f4: 0x26041768  addiu       $a0, $s0, 0x1768 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f8f0) {
            ctx->pc = 0x12F9B4u;
            goto label_12f9b4;
        }
    }
    ctx->pc = 0x12F8F8u;
    // 0x12f8f8: 0x8e0417e0  lw          $a0, 0x17E0($s0)
    ctx->pc = 0x12f8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6112)));
    // 0x12f8fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12F8FCu;
    {
        const bool branch_taken_0x12f8fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f8fc) {
            ctx->pc = 0x12F90Cu;
            goto label_12f90c;
        }
    }
    ctx->pc = 0x12F904u;
    // 0x12f904: 0xc0500e0  jal         func_140380
    ctx->pc = 0x12F904u;
    SET_GPR_U32(ctx, 31, 0x12F90Cu);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x12F904u, 0x12F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F90Cu;
label_12f90c:
    // 0x12f90c: 0x8e0417e4  lw          $a0, 0x17E4($s0)
    ctx->pc = 0x12f90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6116)));
    // 0x12f910: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12F910u;
    {
        const bool branch_taken_0x12f910 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f910) {
            ctx->pc = 0x12F920u;
            goto label_12f920;
        }
    }
    ctx->pc = 0x12F918u;
    // 0x12f918: 0xc0500e0  jal         func_140380
    ctx->pc = 0x12F918u;
    SET_GPR_U32(ctx, 31, 0x12F920u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x12F918u, 0x12F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F920u;
label_12f920:
    // 0x12f920: 0x8e021498  lw          $v0, 0x1498($s0)
    ctx->pc = 0x12f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5272)));
    // 0x12f924: 0xc0500c4  jal         func_140310
    ctx->pc = 0x12F924u;
    SET_GPR_U32(ctx, 31, 0x12F92Cu);
    ctx->pc = 0x12F928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F924u;
    // 0x12f928: 0x22180  sll         $a0, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x12F924u, 0x12F92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F92Cu;
label_12f92c:
    // 0x12f92c: 0xae0217e0  sw          $v0, 0x17E0($s0)
    ctx->pc = 0x12f92cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6112), GPR_U32(ctx, 2));
    // 0x12f930: 0x8e021498  lw          $v0, 0x1498($s0)
    ctx->pc = 0x12f930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5272)));
    // 0x12f934: 0xc0500c4  jal         func_140310
    ctx->pc = 0x12F934u;
    SET_GPR_U32(ctx, 31, 0x12F93Cu);
    ctx->pc = 0x12F938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F934u;
    // 0x12f938: 0x22180  sll         $a0, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x12F934u, 0x12F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F93Cu;
label_12f93c:
    // 0x12f93c: 0xae0217e4  sw          $v0, 0x17E4($s0)
    ctx->pc = 0x12f93cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6116), GPR_U32(ctx, 2));
    // 0x12f940: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12f940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12f944: 0x8e021498  lw          $v0, 0x1498($s0)
    ctx->pc = 0x12f944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5272)));
    // 0x12f948: 0x8e0417e4  lw          $a0, 0x17E4($s0)
    ctx->pc = 0x12f948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6116)));
    // 0x12f94c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x12f94cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x12f950: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f954: 0xc040966  jal         func_102598
    ctx->pc = 0x12F954u;
    SET_GPR_U32(ctx, 31, 0x12F95Cu);
    ctx->pc = 0x12F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F954u;
    // 0x12f958: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x12F954u, 0x12F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F95Cu;
label_12f95c:
    // 0x12f95c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x12F95Cu;
    SET_GPR_U32(ctx, 31, 0x12F964u);
    ctx->pc = 0x12F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F95Cu;
    // 0x12f960: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x12F95Cu, 0x12F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F964u;
label_12f964:
    // 0x12f964: 0x8e0517e4  lw          $a1, 0x17E4($s0)
    ctx->pc = 0x12f964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6116)));
    // 0x12f968: 0xc051a1c  jal         func_146870
    ctx->pc = 0x12F968u;
    SET_GPR_U32(ctx, 31, 0x12F970u);
    ctx->pc = 0x12F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F968u;
    // 0x12f96c: 0x26041768  addiu       $a0, $s0, 0x1768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146870u, 0x12F968u, 0x12F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F970u;
label_12f970:
    // 0x12f970: 0x8e0517e0  lw          $a1, 0x17E0($s0)
    ctx->pc = 0x12f970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6112)));
    // 0x12f974: 0x26041768  addiu       $a0, $s0, 0x1768
    ctx->pc = 0x12f974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    // 0x12f978: 0xc051a20  jal         func_146880
    ctx->pc = 0x12F978u;
    SET_GPR_U32(ctx, 31, 0x12F980u);
    ctx->pc = 0x12F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F978u;
    // 0x12f97c: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x12F978u, 0x12F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F980u;
label_12f980:
    // 0x12f980: 0x8e021498  lw          $v0, 0x1498($s0)
    ctx->pc = 0x12f980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5272)));
    // 0x12f984: 0x8e0417e0  lw          $a0, 0x17E0($s0)
    ctx->pc = 0x12f984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6112)));
    // 0x12f988: 0x8e0517e4  lw          $a1, 0x17E4($s0)
    ctx->pc = 0x12f988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6116)));
    // 0x12f98c: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x12F98Cu;
    SET_GPR_U32(ctx, 31, 0x12F994u);
    ctx->pc = 0x12F990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F98Cu;
    // 0x12f990: 0x23180  sll         $a2, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x12F98Cu, 0x12F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F994u;
label_12f994:
    // 0x12f994: 0x8e021498  lw          $v0, 0x1498($s0)
    ctx->pc = 0x12f994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5272)));
    // 0x12f998: 0x8e0417e0  lw          $a0, 0x17E0($s0)
    ctx->pc = 0x12f998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6112)));
    // 0x12f99c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x12f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x12f9a0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f9a4: 0xc040966  jal         func_102598
    ctx->pc = 0x12F9A4u;
    SET_GPR_U32(ctx, 31, 0x12F9ACu);
    ctx->pc = 0x12F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F9A4u;
    // 0x12f9a8: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x12F9A4u, 0x12F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F9ACu;
label_12f9ac:
    // 0x12f9ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12F9ACu;
    {
        const bool branch_taken_0x12f9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F9ACu;
        // 0x12f9b0: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f9ac) {
            ctx->pc = 0x12F9C0u;
            goto label_12f9c0;
        }
    }
    ctx->pc = 0x12F9B4u;
label_12f9b4:
    // 0x12f9b4: 0xc051a1c  jal         func_146870
    ctx->pc = 0x12F9B4u;
    SET_GPR_U32(ctx, 31, 0x12F9BCu);
    ctx->pc = 0x12F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F9B4u;
    // 0x12f9b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146870u, 0x12F9B4u, 0x12F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F9BCu;
label_12f9bc:
    // 0x12f9bc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x12f9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_12f9c0:
    // 0x12f9c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12f9c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12f9c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12f9c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12f9c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12f9c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12f9cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12f9ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12f9d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12f9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f9d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12f9d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f9d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x12F9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F9DCu;
        // 0x12f9e0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F9E4u;
    // 0x12f9e4: 0x0  nop
    ctx->pc = 0x12f9e4u;
    // NOP
    // 0x12f9e8: 0x0  nop
    ctx->pc = 0x12f9e8u;
    // NOP
    // 0x12f9ec: 0x0  nop
    ctx->pc = 0x12f9ecu;
    // NOP
    ctx->pc = 0x12f9f0u;
}
