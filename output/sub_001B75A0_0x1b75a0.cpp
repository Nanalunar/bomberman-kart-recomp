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

// Function: sub_001B75A0
// Address: 0x1b75a0 - 0x1b77d0
void sub_001B75A0_0x1b75a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B75A0_0x1b75a0");
#endif

    switch (ctx->pc) {
        case 0x1b75f0u: goto label_1b75f0;
        case 0x1b7600u: goto label_1b7600;
        case 0x1b7628u: goto label_1b7628;
        case 0x1b7634u: goto label_1b7634;
        case 0x1b7658u: goto label_1b7658;
        case 0x1b7678u: goto label_1b7678;
        case 0x1b769cu: goto label_1b769c;
        case 0x1b76a4u: goto label_1b76a4;
        case 0x1b76bcu: goto label_1b76bc;
        case 0x1b76d4u: goto label_1b76d4;
        case 0x1b76e0u: goto label_1b76e0;
        case 0x1b76f4u: goto label_1b76f4;
        case 0x1b7708u: goto label_1b7708;
        case 0x1b771cu: goto label_1b771c;
        case 0x1b774cu: goto label_1b774c;
        case 0x1b7764u: goto label_1b7764;
        case 0x1b779cu: goto label_1b779c;
        default: break;
    }

    ctx->pc = 0x1b75a0u;

    // 0x1b75a0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1b75a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1b75a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1b75a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1b75a8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b75a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b75ac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b75acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b75b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b75b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b75b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b75b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b75b8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b75b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b75bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b75bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b75c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b75c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b75c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b75c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b75c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b75c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b75cc: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1b75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1b75d0: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B75D0u;
    {
        const bool branch_taken_0x1b75d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75D0u;
        // 0x1b75d4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75d0) {
            ctx->pc = 0x1B769Cu;
            goto label_1b769c;
        }
    }
    ctx->pc = 0x1B75D8u;
    // 0x1b75d8: 0x8c570000  lw          $s7, 0x0($v0)
    ctx->pc = 0x1b75d8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b75dc: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1b75dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b75e0: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x1b75e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1b75e4: 0x1020006e  beqz        $at, . + 4 + (0x6E << 2)
    ctx->pc = 0x1B75E4u;
    {
        const bool branch_taken_0x1b75e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75E4u;
        // 0x1b75e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75e4) {
            ctx->pc = 0x1B77A0u;
            goto label_1b77a0;
        }
    }
    ctx->pc = 0x1B75ECu;
    // 0x1b75ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b75ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b75f0:
    // 0x1b75f0: 0x8e820210  lw          $v0, 0x210($s4)
    ctx->pc = 0x1b75f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 528)));
    // 0x1b75f4: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1b75f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1b75f8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b75f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b75fc: 0x533021  addu        $a2, $v0, $s3
    ctx->pc = 0x1b75fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1b7600:
    // 0x1b7600: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1b7600u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b7604: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b7604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b7608: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1b7608u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b760c: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1b760cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1b7610: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1b7610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1b7614: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1b7614u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1b7618: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B7618u;
    {
        const bool branch_taken_0x1b7618 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7618u;
        // 0x1b761c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7618) {
            ctx->pc = 0x1B7600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7600;
        }
    }
    ctx->pc = 0x1B7620u;
    // 0x1b7620: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B7620u;
    SET_GPR_U32(ctx, 31, 0x1B7628u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B7620u, 0x1B7628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7628u;
label_1b7628:
    // 0x1b7628: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1b7628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1b762c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B762Cu;
    SET_GPR_U32(ctx, 31, 0x1B7634u);
    ctx->pc = 0x1B7630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B762Cu;
    // 0x1b7630: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B762Cu, 0x1B7634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7634u;
label_1b7634:
    // 0x1b7634: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b7634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7638: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B7638u;
    {
        const bool branch_taken_0x1b7638 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7638) {
            ctx->pc = 0x1B767Cu;
            goto label_1b767c;
        }
    }
    ctx->pc = 0x1B7640u;
    // 0x1b7640: 0x8e960030  lw          $s6, 0x30($s4)
    ctx->pc = 0x1b7640u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1b7644: 0x26840124  addiu       $a0, $s4, 0x124
    ctx->pc = 0x1b7644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    // 0x1b7648: 0xae950000  sw          $s5, 0x0($s4)
    ctx->pc = 0x1b7648u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
    // 0x1b764c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b764cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b7650: 0xc051a20  jal         func_146880
    ctx->pc = 0x1B7650u;
    SET_GPR_U32(ctx, 31, 0x1B7658u);
    ctx->pc = 0x1B7654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7650u;
    // 0x1b7654: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1B7650u, 0x1B7658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7658u;
label_1b7658:
    // 0x1b7658: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1b7658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b765c: 0x161980  sll         $v1, $s6, 6
    ctx->pc = 0x1b765cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x1b7660: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b7660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7664: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b7664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b7668: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1b7668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b766c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1b766cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7670: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1B7670u;
    SET_GPR_U32(ctx, 31, 0x1B7678u);
    ctx->pc = 0x1B7674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7670u;
    // 0x1b7674: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1B7670u, 0x1B7678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7678u;
label_1b7678:
    // 0x1b7678: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b7678u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b767c:
    // 0x1b767c: 0x0  nop
    ctx->pc = 0x1b767cu;
    // NOP
    // 0x1b7680: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b7680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b7684: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x1b7684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1b7688: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1b7688u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1b768c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1B768Cu;
    {
        const bool branch_taken_0x1b768c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B768Cu;
        // 0x1b7690: 0x26730080  addiu       $s3, $s3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b768c) {
            ctx->pc = 0x1B75F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b75f0;
        }
    }
    ctx->pc = 0x1B7694u;
    // 0x1b7694: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1B7694u;
    {
        const bool branch_taken_0x1b7694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7694u;
        // 0x1b7698: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7694) {
            ctx->pc = 0x1B77A4u;
            goto label_1b77a4;
        }
    }
    ctx->pc = 0x1B769Cu;
label_1b769c:
    // 0x1b769c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b769cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b76a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b76a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b76a4:
    // 0x1b76a4: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x1b76a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1b76a8: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1b76a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1b76ac: 0x24640110  addiu       $a0, $v1, 0x110
    ctx->pc = 0x1b76acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 272));
    // 0x1b76b0: 0x24450190  addiu       $a1, $v0, 0x190
    ctx->pc = 0x1b76b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1b76b4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B76B4u;
    SET_GPR_U32(ctx, 31, 0x1B76BCu);
    ctx->pc = 0x1B76B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B76B4u;
    // 0x1b76b8: 0x26860290  addiu       $a2, $s4, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B76B4u, 0x1B76BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B76BCu;
label_1b76bc:
    // 0x1b76bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b76bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b76c0: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1b76c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b76c4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B76C4u;
    {
        const bool branch_taken_0x1b76c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B76C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76C4u;
        // 0x1b76c8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b76c4) {
            ctx->pc = 0x1B76A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b76a4;
        }
    }
    ctx->pc = 0x1B76CCu;
    // 0x1b76cc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B76CCu;
    SET_GPR_U32(ctx, 31, 0x1B76D4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B76CCu, 0x1B76D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B76D4u;
label_1b76d4:
    // 0x1b76d4: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1b76d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1b76d8: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B76D8u;
    SET_GPR_U32(ctx, 31, 0x1B76E0u);
    ctx->pc = 0x1B76DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B76D8u;
    // 0x1b76dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B76D8u, 0x1B76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B76E0u;
label_1b76e0:
    // 0x1b76e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b76e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b76e4: 0x1200002e  beqz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B76E4u;
    {
        const bool branch_taken_0x1b76e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76E4u;
        // 0x1b76e8: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b76e4) {
            ctx->pc = 0x1B77A0u;
            goto label_1b77a0;
        }
    }
    ctx->pc = 0x1B76ECu;
    // 0x1b76ec: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1B76ECu;
    SET_GPR_U32(ctx, 31, 0x1B76F4u);
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1B76ECu, 0x1B76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B76F4u;
label_1b76f4:
    // 0x1b76f4: 0xc68c02d0  lwc1        $f12, 0x2D0($s4)
    ctx->pc = 0x1b76f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b76f8: 0xc68d02d4  lwc1        $f13, 0x2D4($s4)
    ctx->pc = 0x1b76f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b76fc: 0xc68e02d8  lwc1        $f14, 0x2D8($s4)
    ctx->pc = 0x1b76fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b7700: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1B7700u;
    SET_GPR_U32(ctx, 31, 0x1B7708u);
    ctx->pc = 0x1B7704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7700u;
    // 0x1b7704: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1B7700u, 0x1B7708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7708u;
label_1b7708:
    // 0x1b7708: 0x8685027c  lh          $a1, 0x27C($s4)
    ctx->pc = 0x1b7708u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 636)));
    // 0x1b770c: 0x86860280  lh          $a2, 0x280($s4)
    ctx->pc = 0x1b770cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 640)));
    // 0x1b7710: 0x86870284  lh          $a3, 0x284($s4)
    ctx->pc = 0x1b7710u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 644)));
    // 0x1b7714: 0xc045e42  jal         func_117908
    ctx->pc = 0x1B7714u;
    SET_GPR_U32(ctx, 31, 0x1B771Cu);
    ctx->pc = 0x1B7718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7714u;
    // 0x1b7718: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1B7714u, 0x1B771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B771Cu;
label_1b771c:
    // 0x1b771c: 0xc6800290  lwc1        $f0, 0x290($s4)
    ctx->pc = 0x1b771cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7720: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1b7720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b7724: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b7724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b7728: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1b7728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1b772c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1b772cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7730: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x1b7730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1b7734: 0xc6800294  lwc1        $f0, 0x294($s4)
    ctx->pc = 0x1b7734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7738: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x1b7738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1b773c: 0xc6800298  lwc1        $f0, 0x298($s4)
    ctx->pc = 0x1b773cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7740: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x1b7740u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1b7744: 0xc046094  jal         func_118250
    ctx->pc = 0x1B7744u;
    SET_GPR_U32(ctx, 31, 0x1B774Cu);
    ctx->pc = 0x1B7748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7744u;
    // 0x1b7748: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B7744u, 0x1B774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B774Cu;
label_1b774c:
    // 0x1b774c: 0x8e910030  lw          $s1, 0x30($s4)
    ctx->pc = 0x1b774cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1b7750: 0x26840124  addiu       $a0, $s4, 0x124
    ctx->pc = 0x1b7750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    // 0x1b7754: 0xae950000  sw          $s5, 0x0($s4)
    ctx->pc = 0x1b7754u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
    // 0x1b7758: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1b7758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b775c: 0xc051a20  jal         func_146880
    ctx->pc = 0x1B775Cu;
    SET_GPR_U32(ctx, 31, 0x1B7764u);
    ctx->pc = 0x1B7760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B775Cu;
    // 0x1b7760: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1B775Cu, 0x1B7764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7764u;
label_1b7764:
    // 0x1b7764: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1b7764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b7768: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1b7768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1b776c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1b776cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1b7770: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x1b7770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1b7774: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b7774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7778: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b7778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b777c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1b777cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7780: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1b7780u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7784: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1b7784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b7788: 0x83a821  addu        $s5, $a0, $v1
    ctx->pc = 0x1b7788u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b778c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b778cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b7790: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b7790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7794: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1B7794u;
    SET_GPR_U32(ctx, 31, 0x1B779Cu);
    ctx->pc = 0x1B7798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7794u;
    // 0x1b7798: 0x7e8202a0  sq          $v0, 0x2A0($s4) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 20), 672), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1B7794u, 0x1B779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B779Cu;
label_1b779c:
    // 0x1b779c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b779cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b77a0:
    // 0x1b77a0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1b77a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b77a4:
    // 0x1b77a4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1b77a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b77a8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b77a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b77ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b77acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b77b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b77b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b77b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b77b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b77b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b77b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b77bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b77bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b77c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b77c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b77c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b77c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b77c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B77C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77C8u;
        // 0x1b77cc: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B77C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B77D0u;
}
