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

// Function: sub_001B54C0
// Address: 0x1b54c0 - 0x1b5650
void sub_001B54C0_0x1b54c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B54C0_0x1b54c0");
#endif

    switch (ctx->pc) {
        case 0x1b54e0u: goto label_1b54e0;
        case 0x1b54f0u: goto label_1b54f0;
        case 0x1b5500u: goto label_1b5500;
        case 0x1b5510u: goto label_1b5510;
        case 0x1b5520u: goto label_1b5520;
        case 0x1b5548u: goto label_1b5548;
        case 0x1b5550u: goto label_1b5550;
        case 0x1b5570u: goto label_1b5570;
        case 0x1b5578u: goto label_1b5578;
        case 0x1b5598u: goto label_1b5598;
        case 0x1b55a0u: goto label_1b55a0;
        case 0x1b55c0u: goto label_1b55c0;
        case 0x1b55c8u: goto label_1b55c8;
        case 0x1b55e8u: goto label_1b55e8;
        case 0x1b55f0u: goto label_1b55f0;
        default: break;
    }

    ctx->pc = 0x1b54c0u;

    // 0x1b54c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b54c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b54c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b54c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b54c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b54c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b54cc: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x1b54ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1b54d0: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B54D0u;
    {
        const bool branch_taken_0x1b54d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B54D0u;
        // 0x1b54d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b54d0) {
            ctx->pc = 0x1B5534u;
            goto label_1b5534;
        }
    }
    ctx->pc = 0x1B54D8u;
    // 0x1b54d8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B54D8u;
    SET_GPR_U32(ctx, 31, 0x1B54E0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B54D8u, 0x1B54E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54E0u;
label_1b54e0:
    // 0x1b54e0: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1b54e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b54e4: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1b54e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1b54e8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B54E8u;
    SET_GPR_U32(ctx, 31, 0x1B54F0u);
    ctx->pc = 0x1B54ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54E8u;
    // 0x1b54ec: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B54E8u, 0x1B54F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54F0u;
label_1b54f0:
    // 0x1b54f0: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1b54f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b54f4: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1b54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1b54f8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B54F8u;
    SET_GPR_U32(ctx, 31, 0x1B5500u);
    ctx->pc = 0x1B54FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54F8u;
    // 0x1b54fc: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B54F8u, 0x1B5500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5500u;
label_1b5500:
    // 0x1b5500: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1b5500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5504: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1b5504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1b5508: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5508u;
    SET_GPR_U32(ctx, 31, 0x1B5510u);
    ctx->pc = 0x1B550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5508u;
    // 0x1b550c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5508u, 0x1B5510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5510u;
label_1b5510:
    // 0x1b5510: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1b5510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5514: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1b5514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1b5518: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5518u;
    SET_GPR_U32(ctx, 31, 0x1B5520u);
    ctx->pc = 0x1B551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5518u;
    // 0x1b551c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5518u, 0x1B5520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5520u;
label_1b5520:
    // 0x1b5520: 0x304401ff  andi        $a0, $v0, 0x1FF
    ctx->pc = 0x1b5520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5528: 0x24840100  addiu       $a0, $a0, 0x100
    ctx->pc = 0x1b5528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x1b552c: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x1b552cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x1b5530: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x1b5530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_1b5534:
    // 0x1b5534: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1b5534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5538: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5538u;
    {
        const bool branch_taken_0x1b5538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5538u;
        // 0x1b553c: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5538) {
            ctx->pc = 0x1B555Cu;
            goto label_1b555c;
        }
    }
    ctx->pc = 0x1B5540u;
    // 0x1b5540: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5540u;
    SET_GPR_U32(ctx, 31, 0x1B5548u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5540u, 0x1B5548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5548u;
label_1b5548:
    // 0x1b5548: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5548u;
    SET_GPR_U32(ctx, 31, 0x1B5550u);
    ctx->pc = 0x1B554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5548u;
    // 0x1b554c: 0xae020074  sw          $v0, 0x74($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5548u, 0x1B5550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5550u;
label_1b5550:
    // 0x1b5550: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b5550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5554: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b5554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b5558: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1b5558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_1b555c:
    // 0x1b555c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1b555cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b5560: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5560u;
    {
        const bool branch_taken_0x1b5560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5560u;
        // 0x1b5564: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5560) {
            ctx->pc = 0x1B5584u;
            goto label_1b5584;
        }
    }
    ctx->pc = 0x1B5568u;
    // 0x1b5568: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5568u;
    SET_GPR_U32(ctx, 31, 0x1B5570u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5568u, 0x1B5570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5570u;
label_1b5570:
    // 0x1b5570: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5570u;
    SET_GPR_U32(ctx, 31, 0x1B5578u);
    ctx->pc = 0x1B5574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5570u;
    // 0x1b5574: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5570u, 0x1B5578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5578u;
label_1b5578:
    // 0x1b5578: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b5578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b557c: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b557cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b5580: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1b5580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_1b5584:
    // 0x1b5584: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b5588: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5588u;
    {
        const bool branch_taken_0x1b5588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5588u;
        // 0x1b558c: 0x24040056  addiu       $a0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5588) {
            ctx->pc = 0x1B55ACu;
            goto label_1b55ac;
        }
    }
    ctx->pc = 0x1B5590u;
    // 0x1b5590: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5590u;
    SET_GPR_U32(ctx, 31, 0x1B5598u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5590u, 0x1B5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5598u;
label_1b5598:
    // 0x1b5598: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5598u;
    SET_GPR_U32(ctx, 31, 0x1B55A0u);
    ctx->pc = 0x1B559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5598u;
    // 0x1b559c: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5598u, 0x1B55A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B55A0u;
label_1b55a0:
    // 0x1b55a0: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b55a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b55a4: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b55a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b55a8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b55a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_1b55ac:
    // 0x1b55ac: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1b55acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b55b0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B55B0u;
    {
        const bool branch_taken_0x1b55b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B55B0u;
        // 0x1b55b4: 0x24040057  addiu       $a0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b55b0) {
            ctx->pc = 0x1B55D4u;
            goto label_1b55d4;
        }
    }
    ctx->pc = 0x1B55B8u;
    // 0x1b55b8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B55B8u;
    SET_GPR_U32(ctx, 31, 0x1B55C0u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B55B8u, 0x1B55C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B55C0u;
label_1b55c0:
    // 0x1b55c0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B55C0u;
    SET_GPR_U32(ctx, 31, 0x1B55C8u);
    ctx->pc = 0x1B55C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B55C0u;
    // 0x1b55c4: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B55C0u, 0x1B55C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B55C8u;
label_1b55c8:
    // 0x1b55c8: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b55c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b55cc: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b55ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b55d0: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x1b55d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_1b55d4:
    // 0x1b55d4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x1b55d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1b55d8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B55D8u;
    {
        const bool branch_taken_0x1b55d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B55DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B55D8u;
        // 0x1b55dc: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b55d8) {
            ctx->pc = 0x1B55FCu;
            goto label_1b55fc;
        }
    }
    ctx->pc = 0x1B55E0u;
    // 0x1b55e0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B55E0u;
    SET_GPR_U32(ctx, 31, 0x1B55E8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B55E0u, 0x1B55E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B55E8u;
label_1b55e8:
    // 0x1b55e8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B55E8u;
    SET_GPR_U32(ctx, 31, 0x1B55F0u);
    ctx->pc = 0x1B55ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B55E8u;
    // 0x1b55ec: 0xae020084  sw          $v0, 0x84($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B55E8u, 0x1B55F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B55F0u;
label_1b55f0:
    // 0x1b55f0: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b55f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b55f4: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b55f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b55f8: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x1b55f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_1b55fc:
    // 0x1b55fc: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1b55fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5600: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5604: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1b5604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x1b5608: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1b5608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b560c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b560cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5610: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1b5610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1b5614: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b5618: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b561c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b561cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x1b5620: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1b5620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b5624: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5628: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x1b5628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x1b562c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x1b562cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1b5630: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5634: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x1b5634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x1b5638: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b563c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b563cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5640: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5640u;
        // 0x1b5644: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5648u;
    // 0x1b5648: 0x0  nop
    ctx->pc = 0x1b5648u;
    // NOP
    // 0x1b564c: 0x0  nop
    ctx->pc = 0x1b564cu;
    // NOP
    ctx->pc = 0x1b5650u;
}
