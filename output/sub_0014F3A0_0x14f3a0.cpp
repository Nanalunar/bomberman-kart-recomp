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

// Function: sub_0014F3A0
// Address: 0x14f3a0 - 0x14f4f0
void sub_0014F3A0_0x14f3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F3A0_0x14f3a0");
#endif

    switch (ctx->pc) {
        case 0x14f3b8u: goto label_14f3b8;
        case 0x14f3bcu: goto label_14f3bc;
        case 0x14f3c4u: goto label_14f3c4;
        case 0x14f3dcu: goto label_14f3dc;
        case 0x14f3e8u: goto label_14f3e8;
        case 0x14f3f0u: goto label_14f3f0;
        case 0x14f3fcu: goto label_14f3fc;
        case 0x14f408u: goto label_14f408;
        case 0x14f420u: goto label_14f420;
        case 0x14f448u: goto label_14f448;
        case 0x14f45cu: goto label_14f45c;
        case 0x14f464u: goto label_14f464;
        case 0x14f46cu: goto label_14f46c;
        case 0x14f474u: goto label_14f474;
        case 0x14f490u: goto label_14f490;
        case 0x14f498u: goto label_14f498;
        case 0x14f4d8u: goto label_14f4d8;
        default: break;
    }

    ctx->pc = 0x14f3a0u;

    // 0x14f3a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14f3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14f3a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14f3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f3a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14f3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14f3ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14f3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14f3b0: 0xc0473a0  jal         func_11CE80
    ctx->pc = 0x14F3B0u;
    SET_GPR_U32(ctx, 31, 0x14F3B8u);
    ctx->pc = 0x14F3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3B0u;
    // 0x14f3b4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE80u, 0x14F3B0u, 0x14F3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3B8u;
label_14f3b8:
    // 0x14f3b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14f3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14f3bc:
    // 0x14f3bc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x14F3BCu;
    SET_GPR_U32(ctx, 31, 0x14F3C4u);
    ctx->pc = 0x14F3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3BCu;
    // 0x14f3c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x14F3BCu, 0x14F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3C4u;
label_14f3c4:
    // 0x14f3c4: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x14f3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x14f3c8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x14f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14f3cc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14F3CCu;
    {
        const bool branch_taken_0x14f3cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x14F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3CCu;
        // 0x14f3d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f3cc) {
            ctx->pc = 0x14F3F0u;
            goto label_14f3f0;
        }
    }
    ctx->pc = 0x14F3D4u;
    // 0x14f3d4: 0xc051b40  jal         func_146D00
    ctx->pc = 0x14F3D4u;
    SET_GPR_U32(ctx, 31, 0x14F3DCu);
    ctx->pc = 0x14F3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3D4u;
    // 0x14f3d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x14F3D4u, 0x14F3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3DCu;
label_14f3dc:
    // 0x14f3dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f3e0: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x14F3E0u;
    SET_GPR_U32(ctx, 31, 0x14F3E8u);
    ctx->pc = 0x14F3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3E0u;
    // 0x14f3e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x14F3E0u, 0x14F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3E8u;
label_14f3e8:
    // 0x14f3e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14F3E8u;
    {
        const bool branch_taken_0x14f3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f3e8) {
            ctx->pc = 0x14F408u;
            goto label_14f408;
        }
    }
    ctx->pc = 0x14F3F0u;
label_14f3f0:
    // 0x14f3f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f3f4: 0xc051b40  jal         func_146D00
    ctx->pc = 0x14F3F4u;
    SET_GPR_U32(ctx, 31, 0x14F3FCu);
    ctx->pc = 0x14F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3F4u;
    // 0x14f3f8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x14F3F4u, 0x14F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3FCu;
label_14f3fc:
    // 0x14f3fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f400: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x14F400u;
    SET_GPR_U32(ctx, 31, 0x14F408u);
    ctx->pc = 0x14F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F400u;
    // 0x14f404: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x14F400u, 0x14F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F408u;
label_14f408:
    // 0x14f408: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14f408u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14f40c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x14f40cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x14f410: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x14F410u;
    {
        const bool branch_taken_0x14f410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14f410) {
            ctx->pc = 0x14F3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f3bc;
        }
    }
    ctx->pc = 0x14F418u;
    // 0x14f418: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14F418u;
    SET_GPR_U32(ctx, 31, 0x14F420u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14F418u, 0x14F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F420u;
label_14f420:
    // 0x14f420: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14f420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x14f424: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x14f424u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x14f428: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x14f428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x14f42c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14F42Cu;
    {
        const bool branch_taken_0x14f42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f42c) {
            ctx->pc = 0x14F448u;
            goto label_14f448;
        }
    }
    ctx->pc = 0x14F434u;
    // 0x14f434: 0x3c023faa  lui         $v0, 0x3FAA
    ctx->pc = 0x14f434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16298 << 16));
    // 0x14f438: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x14f438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x14f43c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x14f43cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14f440: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14F440u;
    {
        const bool branch_taken_0x14f440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F440u;
        // 0x14f444: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f440) {
            ctx->pc = 0x14F454u;
            goto label_14f454;
        }
    }
    ctx->pc = 0x14F448u;
label_14f448:
    // 0x14f448: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14f448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14f44c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x14f44cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14f450: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14f450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14f454:
    // 0x14f454: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14F454u;
    SET_GPR_U32(ctx, 31, 0x14F45Cu);
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14F454u, 0x14F45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F45Cu;
label_14f45c:
    // 0x14f45c: 0xc050900  jal         func_142400
    ctx->pc = 0x14F45Cu;
    SET_GPR_U32(ctx, 31, 0x14F464u);
    ctx->pc = 0x14F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F45Cu;
    // 0x14f460: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142400u, 0x14F45Cu, 0x14F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F464u;
label_14f464:
    // 0x14f464: 0xc046658  jal         func_119960
    ctx->pc = 0x14F464u;
    SET_GPR_U32(ctx, 31, 0x14F46Cu);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14F464u, 0x14F46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F46Cu;
label_14f46c:
    // 0x14f46c: 0xc04665c  jal         func_119970
    ctx->pc = 0x14F46Cu;
    SET_GPR_U32(ctx, 31, 0x14F474u);
    ctx->pc = 0x14F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F46Cu;
    // 0x14f470: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14F46Cu, 0x14F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F474u;
label_14f474:
    // 0x14f474: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14f474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f478: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14f478u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f47c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x14f47cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x14f480: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14f480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14f484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14f484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f488: 0xc046790  jal         func_119E40
    ctx->pc = 0x14F488u;
    SET_GPR_U32(ctx, 31, 0x14F490u);
    ctx->pc = 0x14F48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F488u;
    // 0x14f48c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14F488u, 0x14F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F490u;
label_14f490:
    // 0x14f490: 0xc046690  jal         func_119A40
    ctx->pc = 0x14F490u;
    SET_GPR_U32(ctx, 31, 0x14F498u);
    ctx->pc = 0x14F494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F490u;
    // 0x14f494: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14F490u, 0x14F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F498u;
label_14f498:
    // 0x14f498: 0x3c02451c  lui         $v0, 0x451C
    ctx->pc = 0x14f498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17692 << 16));
    // 0x14f49c: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x14f49cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x14f4a0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x14f4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x14f4a4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14f4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14f4a8: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14f4a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14f4ac: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14f4acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14f4b0: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14f4b4: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14f4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14f4b8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14f4b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14f4bc: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14f4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14f4c0: 0x3443fbf0  ori         $v1, $v0, 0xFBF0
    ctx->pc = 0x14f4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14f4c4: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14f4c8: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x14f4c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14f4cc: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14f4ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14f4d0: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14F4D0u;
    SET_GPR_U32(ctx, 31, 0x14F4D8u);
    ctx->pc = 0x14F4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F4D0u;
    // 0x14f4d4: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14F4D0u, 0x14F4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F4D8u;
label_14f4d8:
    // 0x14f4d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14f4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14f4dc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x14f4dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14f4e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14f4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x14F4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4E4u;
        // 0x14f4e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F4ECu;
    // 0x14f4ec: 0x0  nop
    ctx->pc = 0x14f4ecu;
    // NOP
    ctx->pc = 0x14f4f0u;
}
