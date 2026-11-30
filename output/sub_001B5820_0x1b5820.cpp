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

// Function: sub_001B5820
// Address: 0x1b5820 - 0x1b59b0
void sub_001B5820_0x1b5820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5820_0x1b5820");
#endif

    switch (ctx->pc) {
        case 0x1b5840u: goto label_1b5840;
        case 0x1b5850u: goto label_1b5850;
        case 0x1b5860u: goto label_1b5860;
        case 0x1b5870u: goto label_1b5870;
        case 0x1b5880u: goto label_1b5880;
        case 0x1b58a8u: goto label_1b58a8;
        case 0x1b58b0u: goto label_1b58b0;
        case 0x1b58d0u: goto label_1b58d0;
        case 0x1b58d8u: goto label_1b58d8;
        case 0x1b58f8u: goto label_1b58f8;
        case 0x1b5900u: goto label_1b5900;
        case 0x1b5920u: goto label_1b5920;
        case 0x1b5928u: goto label_1b5928;
        case 0x1b5948u: goto label_1b5948;
        case 0x1b5950u: goto label_1b5950;
        default: break;
    }

    ctx->pc = 0x1b5820u;

    // 0x1b5820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5828: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b582c: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x1b582cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1b5830: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B5830u;
    {
        const bool branch_taken_0x1b5830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5830u;
        // 0x1b5834: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5830) {
            ctx->pc = 0x1B5894u;
            goto label_1b5894;
        }
    }
    ctx->pc = 0x1B5838u;
    // 0x1b5838: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5838u;
    SET_GPR_U32(ctx, 31, 0x1B5840u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5838u, 0x1B5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5840u;
label_1b5840:
    // 0x1b5840: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1b5840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b5844: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1b5844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1b5848: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5848u;
    SET_GPR_U32(ctx, 31, 0x1B5850u);
    ctx->pc = 0x1B584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5848u;
    // 0x1b584c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5848u, 0x1B5850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5850u;
label_1b5850:
    // 0x1b5850: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1b5850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b5854: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1b5854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1b5858: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5858u;
    SET_GPR_U32(ctx, 31, 0x1B5860u);
    ctx->pc = 0x1B585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5858u;
    // 0x1b585c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5858u, 0x1B5860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5860u;
label_1b5860:
    // 0x1b5860: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1b5860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b5864: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1b5864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1b5868: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5868u;
    SET_GPR_U32(ctx, 31, 0x1B5870u);
    ctx->pc = 0x1B586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5868u;
    // 0x1b586c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5868u, 0x1B5870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5870u;
label_1b5870:
    // 0x1b5870: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1b5870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b5874: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1b5874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1b5878: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5878u;
    SET_GPR_U32(ctx, 31, 0x1B5880u);
    ctx->pc = 0x1B587Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5878u;
    // 0x1b587c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5878u, 0x1B5880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5880u;
label_1b5880:
    // 0x1b5880: 0x304403ff  andi        $a0, $v0, 0x3FF
    ctx->pc = 0x1b5880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b5884: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5888: 0x24840100  addiu       $a0, $a0, 0x100
    ctx->pc = 0x1b5888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x1b588c: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x1b588cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x1b5890: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x1b5890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_1b5894:
    // 0x1b5894: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1b5894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5898: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5898u;
    {
        const bool branch_taken_0x1b5898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5898u;
        // 0x1b589c: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5898) {
            ctx->pc = 0x1B58BCu;
            goto label_1b58bc;
        }
    }
    ctx->pc = 0x1B58A0u;
    // 0x1b58a0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B58A0u;
    SET_GPR_U32(ctx, 31, 0x1B58A8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B58A0u, 0x1B58A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B58A8u;
label_1b58a8:
    // 0x1b58a8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B58A8u;
    SET_GPR_U32(ctx, 31, 0x1B58B0u);
    ctx->pc = 0x1B58ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B58A8u;
    // 0x1b58ac: 0xae020074  sw          $v0, 0x74($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B58A8u, 0x1B58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B58B0u;
label_1b58b0:
    // 0x1b58b0: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x1b58b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b58b4: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b58b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b58b8: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1b58b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_1b58bc:
    // 0x1b58bc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1b58bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b58c0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B58C0u;
    {
        const bool branch_taken_0x1b58c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58C0u;
        // 0x1b58c4: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58c0) {
            ctx->pc = 0x1B58E4u;
            goto label_1b58e4;
        }
    }
    ctx->pc = 0x1B58C8u;
    // 0x1b58c8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B58C8u;
    SET_GPR_U32(ctx, 31, 0x1B58D0u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B58C8u, 0x1B58D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B58D0u;
label_1b58d0:
    // 0x1b58d0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B58D0u;
    SET_GPR_U32(ctx, 31, 0x1B58D8u);
    ctx->pc = 0x1B58D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B58D0u;
    // 0x1b58d4: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B58D0u, 0x1B58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B58D8u;
label_1b58d8:
    // 0x1b58d8: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x1b58d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b58dc: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b58dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b58e0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1b58e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_1b58e4:
    // 0x1b58e4: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1b58e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b58e8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B58E8u;
    {
        const bool branch_taken_0x1b58e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58E8u;
        // 0x1b58ec: 0x24040056  addiu       $a0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58e8) {
            ctx->pc = 0x1B590Cu;
            goto label_1b590c;
        }
    }
    ctx->pc = 0x1B58F0u;
    // 0x1b58f0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B58F0u;
    SET_GPR_U32(ctx, 31, 0x1B58F8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B58F0u, 0x1B58F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B58F8u;
label_1b58f8:
    // 0x1b58f8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B58F8u;
    SET_GPR_U32(ctx, 31, 0x1B5900u);
    ctx->pc = 0x1B58FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B58F8u;
    // 0x1b58fc: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B58F8u, 0x1B5900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5900u;
label_1b5900:
    // 0x1b5900: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x1b5900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b5904: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b5904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b5908: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_1b590c:
    // 0x1b590c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1b590cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b5910: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5910u;
    {
        const bool branch_taken_0x1b5910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5910u;
        // 0x1b5914: 0x24040057  addiu       $a0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5910) {
            ctx->pc = 0x1B5934u;
            goto label_1b5934;
        }
    }
    ctx->pc = 0x1B5918u;
    // 0x1b5918: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5918u;
    SET_GPR_U32(ctx, 31, 0x1B5920u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5918u, 0x1B5920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5920u;
label_1b5920:
    // 0x1b5920: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5920u;
    SET_GPR_U32(ctx, 31, 0x1B5928u);
    ctx->pc = 0x1B5924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5920u;
    // 0x1b5924: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5920u, 0x1B5928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5928u;
label_1b5928:
    // 0x1b5928: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x1b5928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b592c: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b592cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b5930: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x1b5930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_1b5934:
    // 0x1b5934: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x1b5934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1b5938: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5938u;
    {
        const bool branch_taken_0x1b5938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5938u;
        // 0x1b593c: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5938) {
            ctx->pc = 0x1B595Cu;
            goto label_1b595c;
        }
    }
    ctx->pc = 0x1B5940u;
    // 0x1b5940: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5940u;
    SET_GPR_U32(ctx, 31, 0x1B5948u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5940u, 0x1B5948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5948u;
label_1b5948:
    // 0x1b5948: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5948u;
    SET_GPR_U32(ctx, 31, 0x1B5950u);
    ctx->pc = 0x1B594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5948u;
    // 0x1b594c: 0xae020084  sw          $v0, 0x84($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5948u, 0x1B5950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5950u;
label_1b5950:
    // 0x1b5950: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x1b5950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1b5954: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x1b5954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x1b5958: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x1b5958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_1b595c:
    // 0x1b595c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1b595cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5960: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5964: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1b5964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x1b5968: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1b5968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b596c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b596cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5970: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1b5970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1b5974: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b5978: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b597c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b597cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x1b5980: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1b5980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b5984: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5988: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x1b5988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x1b598c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x1b598cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1b5990: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5994: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x1b5994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x1b5998: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b599c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b599cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b59a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B59A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B59A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59A0u;
        // 0x1b59a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B59A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B59A8u;
    // 0x1b59a8: 0x0  nop
    ctx->pc = 0x1b59a8u;
    // NOP
    // 0x1b59ac: 0x0  nop
    ctx->pc = 0x1b59acu;
    // NOP
    ctx->pc = 0x1b59b0u;
}
