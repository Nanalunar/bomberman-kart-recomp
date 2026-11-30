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

// Function: sub_001EC5D0
// Address: 0x1ec5d0 - 0x1ec850
void sub_001EC5D0_0x1ec5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC5D0_0x1ec5d0");
#endif

    switch (ctx->pc) {
        case 0x1ec5ecu: goto label_1ec5ec;
        case 0x1ec5f8u: goto label_1ec5f8;
        case 0x1ec604u: goto label_1ec604;
        case 0x1ec610u: goto label_1ec610;
        case 0x1ec61cu: goto label_1ec61c;
        case 0x1ec624u: goto label_1ec624;
        case 0x1ec630u: goto label_1ec630;
        case 0x1ec638u: goto label_1ec638;
        case 0x1ec654u: goto label_1ec654;
        case 0x1ec65cu: goto label_1ec65c;
        case 0x1ec68cu: goto label_1ec68c;
        case 0x1ec6c4u: goto label_1ec6c4;
        case 0x1ec6dcu: goto label_1ec6dc;
        case 0x1ec6ecu: goto label_1ec6ec;
        case 0x1ec6f8u: goto label_1ec6f8;
        case 0x1ec708u: goto label_1ec708;
        case 0x1ec738u: goto label_1ec738;
        case 0x1ec740u: goto label_1ec740;
        case 0x1ec768u: goto label_1ec768;
        case 0x1ec79cu: goto label_1ec79c;
        case 0x1ec7b4u: goto label_1ec7b4;
        case 0x1ec7c4u: goto label_1ec7c4;
        case 0x1ec7d0u: goto label_1ec7d0;
        case 0x1ec7e0u: goto label_1ec7e0;
        case 0x1ec7e8u: goto label_1ec7e8;
        case 0x1ec7f8u: goto label_1ec7f8;
        case 0x1ec828u: goto label_1ec828;
        default: break;
    }

    ctx->pc = 0x1ec5d0u;

    // 0x1ec5d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ec5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ec5d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ec5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ec5d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ec5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ec5dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ec5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ec5e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ec5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ec5e4: 0xc049240  jal         func_124900
    ctx->pc = 0x1EC5E4u;
    SET_GPR_U32(ctx, 31, 0x1EC5ECu);
    ctx->pc = 0x1EC5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC5E4u;
    // 0x1ec5e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1EC5E4u, 0x1EC5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC5ECu;
label_1ec5ec:
    // 0x1ec5ec: 0xae0202e0  sw          $v0, 0x2E0($s0)
    ctx->pc = 0x1ec5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 736), GPR_U32(ctx, 2));
    // 0x1ec5f0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EC5F0u;
    SET_GPR_U32(ctx, 31, 0x1EC5F8u);
    ctx->pc = 0x1EC5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC5F0u;
    // 0x1ec5f4: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EC5F0u, 0x1EC5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC5F8u;
label_1ec5f8:
    // 0x1ec5f8: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1ec5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1ec5fc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EC5FCu;
    SET_GPR_U32(ctx, 31, 0x1EC604u);
    ctx->pc = 0x1EC600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC5FCu;
    // 0x1ec600: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EC5FCu, 0x1EC604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC604u;
label_1ec604:
    // 0x1ec604: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1ec604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1ec608: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EC608u;
    SET_GPR_U32(ctx, 31, 0x1EC610u);
    ctx->pc = 0x1EC60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC608u;
    // 0x1ec60c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EC608u, 0x1EC610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC610u;
label_1ec610:
    // 0x1ec610: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1ec610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1ec614: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1EC614u;
    SET_GPR_U32(ctx, 31, 0x1EC61Cu);
    ctx->pc = 0x1EC618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC614u;
    // 0x1ec618: 0x8e1202f4  lw          $s2, 0x2F4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1EC614u, 0x1EC61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC61Cu;
label_1ec61c:
    // 0x1ec61c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EC61Cu;
    SET_GPR_U32(ctx, 31, 0x1EC624u);
    ctx->pc = 0x1EC620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC61Cu;
    // 0x1ec620: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EC61Cu, 0x1EC624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC624u;
label_1ec624:
    // 0x1ec624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ec624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec628: 0xc061718  jal         func_185C60
    ctx->pc = 0x1EC628u;
    SET_GPR_U32(ctx, 31, 0x1EC630u);
    ctx->pc = 0x1EC62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC628u;
    // 0x1ec62c: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x185C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185C60u, 0x1EC628u, 0x1EC630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC630u;
label_1ec630:
    // 0x1ec630: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1EC630u;
    SET_GPR_U32(ctx, 31, 0x1EC638u);
    ctx->pc = 0x1EC634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC630u;
    // 0x1ec634: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1EC630u, 0x1EC638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC638u;
label_1ec638:
    // 0x1ec638: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1ec638u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1ec63c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ec63cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec640: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1ec640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1ec644: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1ec644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1ec648: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ec648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ec64c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EC64Cu;
    SET_GPR_U32(ctx, 31, 0x1EC654u);
    ctx->pc = 0x1EC650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC64Cu;
    // 0x1ec650: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EC64Cu, 0x1EC654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC654u;
label_1ec654:
    // 0x1ec654: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1EC654u;
    SET_GPR_U32(ctx, 31, 0x1EC65Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1EC654u, 0x1EC65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC65Cu;
label_1ec65c:
    // 0x1ec65c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ec65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ec660: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1EC660u;
    {
        const bool branch_taken_0x1ec660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1EC664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC660u;
        // 0x1ec664: 0x3c034565  lui         $v1, 0x4565 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17765 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec660) {
            ctx->pc = 0x1EC740u;
            goto label_1ec740;
        }
    }
    ctx->pc = 0x1EC668u;
    // 0x1ec668: 0x3c024516  lui         $v0, 0x4516
    ctx->pc = 0x1ec668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17686 << 16));
    // 0x1ec66c: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x1ec66cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1ec670: 0x3443e000  ori         $v1, $v0, 0xE000
    ctx->pc = 0x1ec670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x1ec674: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1ec674u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ec678: 0x3c02c150  lui         $v0, 0xC150
    ctx->pc = 0x1ec678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49488 << 16));
    // 0x1ec67c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ec67cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec680: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ec680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec684: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EC684u;
    SET_GPR_U32(ctx, 31, 0x1EC68Cu);
    ctx->pc = 0x1EC688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC684u;
    // 0x1ec688: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EC684u, 0x1EC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC68Cu;
label_1ec68c:
    // 0x1ec68c: 0x8e0502ec  lw          $a1, 0x2EC($s0)
    ctx->pc = 0x1ec68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1ec690: 0x3c02451d  lui         $v0, 0x451D
    ctx->pc = 0x1ec690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17693 << 16));
    // 0x1ec694: 0x34427000  ori         $v0, $v0, 0x7000
    ctx->pc = 0x1ec694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1ec698: 0x3c03c0a0  lui         $v1, 0xC0A0
    ctx->pc = 0x1ec698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49312 << 16));
    // 0x1ec69c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ec69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec6a0: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1ec6a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec6a4: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x1ec6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x1ec6a8: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x1ec6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1ec6ac: 0xaca00030  sw          $zero, 0x30($a1)
    ctx->pc = 0x1ec6acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
    // 0x1ec6b0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ec6b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ec6b4: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x1ec6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
    // 0x1ec6b8: 0x8e1102f0  lw          $s1, 0x2F0($s0)
    ctx->pc = 0x1ec6b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1ec6bc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EC6BCu;
    SET_GPR_U32(ctx, 31, 0x1EC6C4u);
    ctx->pc = 0x1EC6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC6BCu;
    // 0x1ec6c0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EC6BCu, 0x1EC6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC6C4u;
label_1ec6c4:
    // 0x1ec6c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ec6c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec6c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ec6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ec6cc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ec6ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec6d0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1ec6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ec6d4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EC6D4u;
    SET_GPR_U32(ctx, 31, 0x1EC6DCu);
    ctx->pc = 0x1EC6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC6D4u;
    // 0x1ec6d8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EC6D4u, 0x1EC6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC6DCu;
label_1ec6dc:
    // 0x1ec6dc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ec6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ec6e0: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1ec6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ec6e4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1EC6E4u;
    SET_GPR_U32(ctx, 31, 0x1EC6ECu);
    ctx->pc = 0x1EC6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC6E4u;
    // 0x1ec6e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1EC6E4u, 0x1EC6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC6ECu;
label_1ec6ec:
    // 0x1ec6ec: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ec6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ec6f0: 0xc046102  jal         func_118408
    ctx->pc = 0x1EC6F0u;
    SET_GPR_U32(ctx, 31, 0x1EC6F8u);
    ctx->pc = 0x1EC6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC6F0u;
    // 0x1ec6f4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1EC6F0u, 0x1EC6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC6F8u;
label_1ec6f8:
    // 0x1ec6f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ec6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec6fc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1ec6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ec700: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1EC700u;
    SET_GPR_U32(ctx, 31, 0x1EC708u);
    ctx->pc = 0x1EC704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC700u;
    // 0x1ec704: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1EC700u, 0x1EC708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC708u;
label_1ec708:
    // 0x1ec708: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1ec708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ec70c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ec70cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ec710: 0xa60302e6  sh          $v1, 0x2E6($s0)
    ctx->pc = 0x1ec710u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ec714: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1ec714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1ec718: 0xae02028c  sw          $v0, 0x28C($s0)
    ctx->pc = 0x1ec718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
    // 0x1ec71c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1ec71cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1ec720: 0xae0302b8  sw          $v1, 0x2B8($s0)
    ctx->pc = 0x1ec720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 696), GPR_U32(ctx, 3));
    // 0x1ec724: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1ec724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1ec728: 0xae0002b4  sw          $zero, 0x2B4($s0)
    ctx->pc = 0x1ec728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 692), GPR_U32(ctx, 0));
    // 0x1ec72c: 0x2484cca0  addiu       $a0, $a0, -0x3360
    ctx->pc = 0x1ec72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954144));
    // 0x1ec730: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EC730u;
    SET_GPR_U32(ctx, 31, 0x1EC738u);
    ctx->pc = 0x1EC734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC730u;
    // 0x1ec734: 0xae020288  sw          $v0, 0x288($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EC730u, 0x1EC738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC738u;
label_1ec738:
    // 0x1ec738: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1EC738u;
    {
        const bool branch_taken_0x1ec738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC738u;
        // 0x1ec73c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec738) {
            ctx->pc = 0x1EC82Cu;
            goto label_1ec82c;
        }
    }
    ctx->pc = 0x1EC740u;
label_1ec740:
    // 0x1ec740: 0x3c024402  lui         $v0, 0x4402
    ctx->pc = 0x1ec740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17410 << 16));
    // 0x1ec744: 0x3c034321  lui         $v1, 0x4321
    ctx->pc = 0x1ec744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17185 << 16));
    // 0x1ec748: 0x34444000  ori         $a0, $v0, 0x4000
    ctx->pc = 0x1ec748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ec74c: 0x3c02458f  lui         $v0, 0x458F
    ctx->pc = 0x1ec74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17807 << 16));
    // 0x1ec750: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1ec750u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec754: 0x34429800  ori         $v0, $v0, 0x9800
    ctx->pc = 0x1ec754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38912);
    // 0x1ec758: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1ec758u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec75c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ec75cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ec760: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EC760u;
    SET_GPR_U32(ctx, 31, 0x1EC768u);
    ctx->pc = 0x1EC764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC760u;
    // 0x1ec764: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EC760u, 0x1EC768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC768u;
label_1ec768:
    // 0x1ec768: 0x8e0302ec  lw          $v1, 0x2EC($s0)
    ctx->pc = 0x1ec768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1ec76c: 0x3c0242cc  lui         $v0, 0x42CC
    ctx->pc = 0x1ec76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17100 << 16));
    // 0x1ec770: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ec770u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec774: 0x3c0242da  lui         $v0, 0x42DA
    ctx->pc = 0x1ec774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17114 << 16));
    // 0x1ec778: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ec778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec77c: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x1ec77cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x1ec780: 0x3c02454d  lui         $v0, 0x454D
    ctx->pc = 0x1ec780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17741 << 16));
    // 0x1ec784: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x1ec784u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x1ec788: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1ec788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ec78c: 0x8e1102f0  lw          $s1, 0x2F0($s0)
    ctx->pc = 0x1ec78cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1ec790: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ec790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ec794: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EC794u;
    SET_GPR_U32(ctx, 31, 0x1EC79Cu);
    ctx->pc = 0x1EC798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC794u;
    // 0x1ec798: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EC794u, 0x1EC79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC79Cu;
label_1ec79c:
    // 0x1ec79c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ec79cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec7a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ec7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ec7a4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ec7a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec7a8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1ec7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ec7ac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EC7ACu;
    SET_GPR_U32(ctx, 31, 0x1EC7B4u);
    ctx->pc = 0x1EC7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC7ACu;
    // 0x1ec7b0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EC7ACu, 0x1EC7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7B4u;
label_1ec7b4:
    // 0x1ec7b4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ec7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ec7b8: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1ec7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ec7bc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1EC7BCu;
    SET_GPR_U32(ctx, 31, 0x1EC7C4u);
    ctx->pc = 0x1EC7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC7BCu;
    // 0x1ec7c0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1EC7BCu, 0x1EC7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7C4u;
label_1ec7c4:
    // 0x1ec7c4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ec7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ec7c8: 0xc046102  jal         func_118408
    ctx->pc = 0x1EC7C8u;
    SET_GPR_U32(ctx, 31, 0x1EC7D0u);
    ctx->pc = 0x1EC7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC7C8u;
    // 0x1ec7cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1EC7C8u, 0x1EC7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7D0u;
label_1ec7d0:
    // 0x1ec7d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ec7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec7d4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1ec7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ec7d8: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1EC7D8u;
    SET_GPR_U32(ctx, 31, 0x1EC7E0u);
    ctx->pc = 0x1EC7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC7D8u;
    // 0x1ec7dc: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1EC7D8u, 0x1EC7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7E0u;
label_1ec7e0:
    // 0x1ec7e0: 0xc05208c  jal         func_148230
    ctx->pc = 0x1EC7E0u;
    SET_GPR_U32(ctx, 31, 0x1EC7E8u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1EC7E0u, 0x1EC7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7E8u;
label_1ec7e8:
    // 0x1ec7e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC7E8u;
    {
        const bool branch_taken_0x1ec7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec7e8) {
            ctx->pc = 0x1EC7F8u;
            goto label_1ec7f8;
        }
    }
    ctx->pc = 0x1EC7F0u;
    // 0x1ec7f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC7F0u;
    {
        const bool branch_taken_0x1ec7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7F0u;
        // 0x1ec7f4: 0xa60002e6  sh          $zero, 0x2E6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7f0) {
            ctx->pc = 0x1EC800u;
            goto label_1ec800;
        }
    }
    ctx->pc = 0x1EC7F8u;
label_1ec7f8:
    // 0x1ec7f8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1ec7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ec7fc: 0xa60202e6  sh          $v0, 0x2E6($s0)
    ctx->pc = 0x1ec7fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
label_1ec800:
    // 0x1ec800: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x1ec800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x1ec804: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ec804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ec808: 0xae02028c  sw          $v0, 0x28C($s0)
    ctx->pc = 0x1ec808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
    // 0x1ec80c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1ec80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1ec810: 0xae0302b8  sw          $v1, 0x2B8($s0)
    ctx->pc = 0x1ec810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 696), GPR_U32(ctx, 3));
    // 0x1ec814: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1ec814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1ec818: 0xae0002b4  sw          $zero, 0x2B4($s0)
    ctx->pc = 0x1ec818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 692), GPR_U32(ctx, 0));
    // 0x1ec81c: 0x2484c850  addiu       $a0, $a0, -0x37B0
    ctx->pc = 0x1ec81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953040));
    // 0x1ec820: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EC820u;
    SET_GPR_U32(ctx, 31, 0x1EC828u);
    ctx->pc = 0x1EC824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC820u;
    // 0x1ec824: 0xae020288  sw          $v0, 0x288($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EC820u, 0x1EC828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC828u;
label_1ec828:
    // 0x1ec828: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ec828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ec82c:
    // 0x1ec82c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ec82cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec830: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ec830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ec834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec838: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ec838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec83c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC83Cu;
        // 0x1ec840: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC844u;
    // 0x1ec844: 0x0  nop
    ctx->pc = 0x1ec844u;
    // NOP
    // 0x1ec848: 0x0  nop
    ctx->pc = 0x1ec848u;
    // NOP
    // 0x1ec84c: 0x0  nop
    ctx->pc = 0x1ec84cu;
    // NOP
    ctx->pc = 0x1ec850u;
}
