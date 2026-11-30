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

// Function: sub_001F4830
// Address: 0x1f4830 - 0x1f49d0
void sub_001F4830_0x1f4830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4830_0x1f4830");
#endif

    switch (ctx->pc) {
        case 0x1f4850u: goto label_1f4850;
        case 0x1f486cu: goto label_1f486c;
        case 0x1f487cu: goto label_1f487c;
        case 0x1f4888u: goto label_1f4888;
        case 0x1f4890u: goto label_1f4890;
        case 0x1f48a4u: goto label_1f48a4;
        case 0x1f48d8u: goto label_1f48d8;
        case 0x1f48f0u: goto label_1f48f0;
        case 0x1f490cu: goto label_1f490c;
        case 0x1f491cu: goto label_1f491c;
        case 0x1f4928u: goto label_1f4928;
        case 0x1f4938u: goto label_1f4938;
        case 0x1f49a0u: goto label_1f49a0;
        case 0x1f49b0u: goto label_1f49b0;
        default: break;
    }

    ctx->pc = 0x1f4830u;

    // 0x1f4830: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f4830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f4834: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1f4834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f4838: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f4838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f483c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f4840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f4840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f4844: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f4844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f4848: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1F4848u;
    SET_GPR_U32(ctx, 31, 0x1F4850u);
    ctx->pc = 0x1F484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4848u;
    // 0x1f484c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1F4848u, 0x1F4850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4850u;
label_1f4850:
    // 0x1f4850: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F4850u;
    {
        const bool branch_taken_0x1f4850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4850u;
        // 0x1f4854: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4850) {
            ctx->pc = 0x1F488Cu;
            goto label_1f488c;
        }
    }
    ctx->pc = 0x1F4858u;
    // 0x1f4858: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f4858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f485c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f485cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4860: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1f4860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f4864: 0xc054060  jal         func_150180
    ctx->pc = 0x1F4864u;
    SET_GPR_U32(ctx, 31, 0x1F486Cu);
    ctx->pc = 0x1F4868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4864u;
    // 0x1f4868: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1F4864u, 0x1F486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F486Cu;
label_1f486c:
    // 0x1f486c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F486Cu;
    {
        const bool branch_taken_0x1f486c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F486Cu;
        // 0x1f4870: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f486c) {
            ctx->pc = 0x1F4888u;
            goto label_1f4888;
        }
    }
    ctx->pc = 0x1F4874u;
    // 0x1f4874: 0xc051008  jal         func_144020
    ctx->pc = 0x1F4874u;
    SET_GPR_U32(ctx, 31, 0x1F487Cu);
    ctx->pc = 0x1F4878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4874u;
    // 0x1f4878: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1F4874u, 0x1F487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F487Cu;
label_1f487c:
    // 0x1f487c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f487cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f4880: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F4880u;
    SET_GPR_U32(ctx, 31, 0x1F4888u);
    ctx->pc = 0x1F4884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4880u;
    // 0x1f4884: 0x248449d0  addiu       $a0, $a0, 0x49D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F4880u, 0x1F4888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4888u;
label_1f4888:
    // 0x1f4888: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f4888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f488c:
    // 0x1f488c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f488cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f4890:
    // 0x1f4890: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1f4890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1f4894: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1f4894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f4898: 0x24440f50  addiu       $a0, $v0, 0xF50
    ctx->pc = 0x1f4898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3920));
    // 0x1f489c: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1F489Cu;
    SET_GPR_U32(ctx, 31, 0x1F48A4u);
    ctx->pc = 0x1F48A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F489Cu;
    // 0x1f48a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1F489Cu, 0x1F48A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F48A4u;
label_1f48a4:
    // 0x1f48a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f48a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f48a8: 0x1a20fff9  blez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F48A8u;
    {
        const bool branch_taken_0x1f48a8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1F48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F48A8u;
        // 0x1f48ac: 0x2652005c  addiu       $s2, $s2, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f48a8) {
            ctx->pc = 0x1F4890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4890;
        }
    }
    ctx->pc = 0x1F48B0u;
    // 0x1f48b0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1f48b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f48b4: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1f48b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1f48b8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1f48b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f48bc: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x1f48bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x1f48c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f48c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f48c4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1f48c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f48c8: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1f48c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f48cc: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1f48ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f48d0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F48D0u;
    SET_GPR_U32(ctx, 31, 0x1F48D8u);
    ctx->pc = 0x1F48D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F48D0u;
    // 0x1f48d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F48D0u, 0x1F48D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F48D8u;
label_1f48d8:
    // 0x1f48d8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f48d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f48dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f48e0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f48e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f48e4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1f48e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f48e8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F48E8u;
    SET_GPR_U32(ctx, 31, 0x1F48F0u);
    ctx->pc = 0x1F48ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F48E8u;
    // 0x1f48ec: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F48E8u, 0x1F48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F48F0u;
label_1f48f0:
    // 0x1f48f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1f48f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f48f4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1f48f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f48f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f48f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f48fc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1f48fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1f4900: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1f4900u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f4904: 0xc045d64  jal         func_117590
    ctx->pc = 0x1F4904u;
    SET_GPR_U32(ctx, 31, 0x1F490Cu);
    ctx->pc = 0x1F4908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4904u;
    // 0x1f4908: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1F4904u, 0x1F490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F490Cu;
label_1f490c:
    // 0x1f490c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1f490cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f4910: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1f4910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f4914: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1F4914u;
    SET_GPR_U32(ctx, 31, 0x1F491Cu);
    ctx->pc = 0x1F4918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4914u;
    // 0x1f4918: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1F4914u, 0x1F491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F491Cu;
label_1f491c:
    // 0x1f491c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1f491cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f4920: 0xc046102  jal         func_118408
    ctx->pc = 0x1F4920u;
    SET_GPR_U32(ctx, 31, 0x1F4928u);
    ctx->pc = 0x1F4924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4920u;
    // 0x1f4924: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1F4920u, 0x1F4928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4928u;
label_1f4928:
    // 0x1f4928: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1f4928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f492c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1f492cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f4930: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1F4930u;
    SET_GPR_U32(ctx, 31, 0x1F4938u);
    ctx->pc = 0x1F4934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4930u;
    // 0x1f4934: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1F4930u, 0x1F4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4938u;
label_1f4938:
    // 0x1f4938: 0xc7a40080  lwc1        $f4, 0x80($sp)
    ctx->pc = 0x1f4938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f493c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f493cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4940: 0xc6030040  lwc1        $f3, 0x40($s0)
    ctx->pc = 0x1f4940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4944: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1f4944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f4948: 0xc6020030  lwc1        $f2, 0x30($s0)
    ctx->pc = 0x1f4948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f494c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1f494cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f4950: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x1f4950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4954: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x1f4954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4958: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x1f4958u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x1f495c: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1f495cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1f4960: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1f4960u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1f4964: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x1f4964u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1f4968: 0x460008c7  neg.s       $f3, $f1
    ctx->pc = 0x1f4968u;
    ctx->f[3] = FPU_NEG_S(ctx->f[1]);
    // 0x1f496c: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x1f496cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4970: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x1f4970u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
    // 0x1f4974: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x1f4974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4978: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1f4978u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x1f497c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f497cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4980: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1f4980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1f4984: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x1f4984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f4988: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x1f4988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f498c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1f498cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1f4990: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x1f4990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x1f4994: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1f4994u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f4998: 0xc046950  jal         func_11A540
    ctx->pc = 0x1F4998u;
    SET_GPR_U32(ctx, 31, 0x1F49A0u);
    ctx->pc = 0x1F499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4998u;
    // 0x1f499c: 0xe7a00078  swc1        $f0, 0x78($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1F4998u, 0x1F49A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49A0u;
label_1f49a0:
    // 0x1f49a0: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f49a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f49a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f49a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f49a8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F49A8u;
    SET_GPR_U32(ctx, 31, 0x1F49B0u);
    ctx->pc = 0x1F49ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F49A8u;
    // 0x1f49ac: 0x24843fe0  addiu       $a0, $a0, 0x3FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F49A8u, 0x1F49B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49B0u;
label_1f49b0:
    // 0x1f49b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f49b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f49b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f49b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f49b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f49b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f49bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f49bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f49c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F49C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F49C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F49C0u;
        // 0x1f49c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F49C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F49C8u;
    // 0x1f49c8: 0x0  nop
    ctx->pc = 0x1f49c8u;
    // NOP
    // 0x1f49cc: 0x0  nop
    ctx->pc = 0x1f49ccu;
    // NOP
    ctx->pc = 0x1f49d0u;
}
