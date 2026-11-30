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

// Function: sub_0013D640
// Address: 0x13d640 - 0x13d900
void sub_0013D640_0x13d640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D640_0x13d640");
#endif

    switch (ctx->pc) {
        case 0x13d670u: goto label_13d670;
        case 0x13d678u: goto label_13d678;
        case 0x13d684u: goto label_13d684;
        case 0x13d690u: goto label_13d690;
        case 0x13d69cu: goto label_13d69c;
        case 0x13d6a8u: goto label_13d6a8;
        case 0x13d6b0u: goto label_13d6b0;
        case 0x13d6c4u: goto label_13d6c4;
        case 0x13d6d8u: goto label_13d6d8;
        case 0x13d6e8u: goto label_13d6e8;
        case 0x13d6f0u: goto label_13d6f0;
        case 0x13d6f8u: goto label_13d6f8;
        case 0x13d700u: goto label_13d700;
        case 0x13d708u: goto label_13d708;
        case 0x13d714u: goto label_13d714;
        case 0x13d71cu: goto label_13d71c;
        case 0x13d724u: goto label_13d724;
        case 0x13d730u: goto label_13d730;
        case 0x13d748u: goto label_13d748;
        case 0x13d750u: goto label_13d750;
        case 0x13d780u: goto label_13d780;
        case 0x13d78cu: goto label_13d78c;
        case 0x13d794u: goto label_13d794;
        case 0x13d79cu: goto label_13d79c;
        case 0x13d7a8u: goto label_13d7a8;
        case 0x13d7c0u: goto label_13d7c0;
        case 0x13d7c8u: goto label_13d7c8;
        case 0x13d7f8u: goto label_13d7f8;
        case 0x13d810u: goto label_13d810;
        case 0x13d81cu: goto label_13d81c;
        case 0x13d894u: goto label_13d894;
        case 0x13d8a4u: goto label_13d8a4;
        case 0x13d8b8u: goto label_13d8b8;
        case 0x13d8c0u: goto label_13d8c0;
        case 0x13d8ccu: goto label_13d8cc;
        default: break;
    }

    ctx->pc = 0x13d640u;

    // 0x13d640: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13d640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13d644: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x13d644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13d648: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13d64c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13d64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13d650: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13d650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13d654: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13d654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13d658: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13d658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13d65c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13d65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13d660: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d664: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x13d664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d668: 0xc046658  jal         func_119960
    ctx->pc = 0x13D668u;
    SET_GPR_U32(ctx, 31, 0x13D670u);
    ctx->pc = 0x13D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D668u;
    // 0x13d66c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x13D668u, 0x13D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D670u;
label_13d670:
    // 0x13d670: 0xc04665c  jal         func_119970
    ctx->pc = 0x13D670u;
    SET_GPR_U32(ctx, 31, 0x13D678u);
    ctx->pc = 0x13D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D670u;
    // 0x13d674: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x13D670u, 0x13D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D678u;
label_13d678:
    // 0x13d678: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x13d678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13d67c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x13D67Cu;
    SET_GPR_U32(ctx, 31, 0x13D684u);
    ctx->pc = 0x13D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D67Cu;
    // 0x13d680: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x13D67Cu, 0x13D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D684u;
label_13d684:
    // 0x13d684: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x13d684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13d688: 0xc0599a4  jal         func_166690
    ctx->pc = 0x13D688u;
    SET_GPR_U32(ctx, 31, 0x13D690u);
    ctx->pc = 0x13D68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D688u;
    // 0x13d68c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x13D688u, 0x13D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D690u;
label_13d690:
    // 0x13d690: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x13d690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13d694: 0xc0599a4  jal         func_166690
    ctx->pc = 0x13D694u;
    SET_GPR_U32(ctx, 31, 0x13D69Cu);
    ctx->pc = 0x13D698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D694u;
    // 0x13d698: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x13D694u, 0x13D69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D69Cu;
label_13d69c:
    // 0x13d69c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x13d69cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x13d6a0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x13D6A0u;
    SET_GPR_U32(ctx, 31, 0x13D6A8u);
    ctx->pc = 0x13D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D6A0u;
    // 0x13d6a4: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x13D6A0u, 0x13D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D6A8u;
label_13d6a8:
    // 0x13d6a8: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x13D6A8u;
    SET_GPR_U32(ctx, 31, 0x13D6B0u);
    ctx->pc = 0x13D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D6A8u;
    // 0x13d6ac: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x13D6A8u, 0x13D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D6B0u;
label_13d6b0:
    // 0x13d6b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13d6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13d6b4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x13d6b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13d6b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13d6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13d6bc: 0xc050f84  jal         func_143E10
    ctx->pc = 0x13D6BCu;
    SET_GPR_U32(ctx, 31, 0x13D6C4u);
    ctx->pc = 0x13D6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D6BCu;
    // 0x13d6c0: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x13D6BCu, 0x13D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D6C4u;
label_13d6c4:
    // 0x13d6c4: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x13d6c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x13d6c8: 0x12200080  beqz        $s1, . + 4 + (0x80 << 2)
    ctx->pc = 0x13D6C8u;
    {
        const bool branch_taken_0x13d6c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d6c8) {
            ctx->pc = 0x13D8CCu;
            goto label_13d8cc;
        }
    }
    ctx->pc = 0x13D6D0u;
    // 0x13d6d0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x13D6D0u;
    SET_GPR_U32(ctx, 31, 0x13D6D8u);
    ctx->pc = 0x13D6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D6D0u;
    // 0x13d6d4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x13D6D0u, 0x13D6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D6D8u;
label_13d6d8:
    // 0x13d6d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D6D8u;
    {
        const bool branch_taken_0x13d6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d6d8) {
            ctx->pc = 0x13D6F0u;
            goto label_13d6f0;
        }
    }
    ctx->pc = 0x13D6E0u;
    // 0x13d6e0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x13D6E0u;
    SET_GPR_U32(ctx, 31, 0x13D6E8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x13D6E0u, 0x13D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D6E8u;
label_13d6e8:
    // 0x13d6e8: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x13D6E8u;
    {
        const bool branch_taken_0x13d6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D6E8u;
        // 0x13d6ec: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d6e8) {
            ctx->pc = 0x13D8D0u;
            goto label_13d8d0;
        }
    }
    ctx->pc = 0x13D6F0u;
label_13d6f0:
    // 0x13d6f0: 0xc057154  jal         func_15C550
    ctx->pc = 0x13D6F0u;
    SET_GPR_U32(ctx, 31, 0x13D6F8u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x13D6F0u, 0x13D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D6F8u;
label_13d6f8:
    // 0x13d6f8: 0xc057178  jal         func_15C5E0
    ctx->pc = 0x13D6F8u;
    SET_GPR_U32(ctx, 31, 0x13D700u);
    ctx->pc = 0x13D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D6F8u;
    // 0x13d6fc: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C5E0u, 0x13D6F8u, 0x13D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D700u;
label_13d700:
    // 0x13d700: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x13D700u;
    SET_GPR_U32(ctx, 31, 0x13D708u);
    ctx->pc = 0x13D704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D700u;
    // 0x13d704: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x13D700u, 0x13D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D708u;
label_13d708:
    // 0x13d708: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13d708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d70c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x13D70Cu;
    SET_GPR_U32(ctx, 31, 0x13D714u);
    ctx->pc = 0x13D710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D70Cu;
    // 0x13d710: 0x26040728  addiu       $a0, $s0, 0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x13D70Cu, 0x13D714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D714u;
label_13d714:
    // 0x13d714: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x13D714u;
    SET_GPR_U32(ctx, 31, 0x13D71Cu);
    ctx->pc = 0x13D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D714u;
    // 0x13d718: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x13D714u, 0x13D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D71Cu;
label_13d71c:
    // 0x13d71c: 0xc044706  jal         func_111C18
    ctx->pc = 0x13D71Cu;
    SET_GPR_U32(ctx, 31, 0x13D724u);
    ctx->pc = 0x13D720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D71Cu;
    // 0x13d720: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x13D71Cu, 0x13D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D724u;
label_13d724:
    // 0x13d724: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13d724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d728: 0xc0500c4  jal         func_140310
    ctx->pc = 0x13D728u;
    SET_GPR_U32(ctx, 31, 0x13D730u);
    ctx->pc = 0x13D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D728u;
    // 0x13d72c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x13D728u, 0x13D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D730u;
label_13d730:
    // 0x13d730: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x13d730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x13d734: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x13d734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x13d738: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x13D738u;
    {
        const bool branch_taken_0x13d738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D738u;
        // 0x13d73c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d738) {
            ctx->pc = 0x13D774u;
            goto label_13d774;
        }
    }
    ctx->pc = 0x13D740u;
    // 0x13d740: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x13d740u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d744: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x13d744u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13d748:
    // 0x13d748: 0xc0599dc  jal         func_166770
    ctx->pc = 0x13D748u;
    SET_GPR_U32(ctx, 31, 0x13D750u);
    ctx->pc = 0x13D74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D748u;
    // 0x13d74c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x13D748u, 0x13D750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D750u;
label_13d750:
    // 0x13d750: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x13d750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13d754: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x13d754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x13d758: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13d758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13d75c: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x13d75cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x13d760: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x13d760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x13d764: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x13d764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x13d768: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x13d768u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x13d76c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x13D76Cu;
    {
        const bool branch_taken_0x13d76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D76Cu;
        // 0x13d770: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d76c) {
            ctx->pc = 0x13D748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d748;
        }
    }
    ctx->pc = 0x13D774u;
label_13d774:
    // 0x13d774: 0x0  nop
    ctx->pc = 0x13d774u;
    // NOP
    // 0x13d778: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x13D778u;
    SET_GPR_U32(ctx, 31, 0x13D780u);
    ctx->pc = 0x13D77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D778u;
    // 0x13d77c: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x13D778u, 0x13D780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D780u;
label_13d780:
    // 0x13d780: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13d780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d784: 0xc050a90  jal         func_142A40
    ctx->pc = 0x13D784u;
    SET_GPR_U32(ctx, 31, 0x13D78Cu);
    ctx->pc = 0x13D788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D784u;
    // 0x13d788: 0x2604074c  addiu       $a0, $s0, 0x74C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1868));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x13D784u, 0x13D78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D78Cu;
label_13d78c:
    // 0x13d78c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x13D78Cu;
    SET_GPR_U32(ctx, 31, 0x13D794u);
    ctx->pc = 0x13D790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D78Cu;
    // 0x13d790: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x13D78Cu, 0x13D794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D794u;
label_13d794:
    // 0x13d794: 0xc044706  jal         func_111C18
    ctx->pc = 0x13D794u;
    SET_GPR_U32(ctx, 31, 0x13D79Cu);
    ctx->pc = 0x13D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D794u;
    // 0x13d798: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x13D794u, 0x13D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D79Cu;
label_13d79c:
    // 0x13d79c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x13d79cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d7a0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x13D7A0u;
    SET_GPR_U32(ctx, 31, 0x13D7A8u);
    ctx->pc = 0x13D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D7A0u;
    // 0x13d7a4: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x13D7A0u, 0x13D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D7A8u;
label_13d7a8:
    // 0x13d7a8: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x13d7a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x13d7ac: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x13d7acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x13d7b0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x13D7B0u;
    {
        const bool branch_taken_0x13d7b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D7B0u;
        // 0x13d7b4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d7b0) {
            ctx->pc = 0x13D7ECu;
            goto label_13d7ec;
        }
    }
    ctx->pc = 0x13D7B8u;
    // 0x13d7b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13d7b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d7bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13d7bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13d7c0:
    // 0x13d7c0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x13D7C0u;
    SET_GPR_U32(ctx, 31, 0x13D7C8u);
    ctx->pc = 0x13D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D7C0u;
    // 0x13d7c4: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x13D7C0u, 0x13D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D7C8u;
label_13d7c8:
    // 0x13d7c8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x13d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x13d7cc: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x13d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13d7d0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x13d7d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x13d7d4: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x13d7d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x13d7d8: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x13d7d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x13d7dc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x13d7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x13d7e0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x13d7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x13d7e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x13D7E4u;
    {
        const bool branch_taken_0x13d7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D7E4u;
        // 0x13d7e8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d7e4) {
            ctx->pc = 0x13D7C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d7c0;
        }
    }
    ctx->pc = 0x13D7ECu;
label_13d7ec:
    // 0x13d7ec: 0x0  nop
    ctx->pc = 0x13d7ecu;
    // NOP
    // 0x13d7f0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x13D7F0u;
    SET_GPR_U32(ctx, 31, 0x13D7F8u);
    ctx->pc = 0x13D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D7F0u;
    // 0x13d7f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x13D7F0u, 0x13D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D7F8u;
label_13d7f8:
    // 0x13d7f8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x13d7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x13d7fc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x13d7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13d800: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x13D800u;
    {
        const bool branch_taken_0x13d800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d800) {
            ctx->pc = 0x13D88Cu;
            goto label_13d88c;
        }
    }
    ctx->pc = 0x13D808u;
    // 0x13d808: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x13D808u;
    SET_GPR_U32(ctx, 31, 0x13D810u);
    ctx->pc = 0x13D80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D808u;
    // 0x13d80c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x13D808u, 0x13D810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D810u;
label_13d810:
    // 0x13d810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13d810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d814: 0xc044710  jal         func_111C40
    ctx->pc = 0x13D814u;
    SET_GPR_U32(ctx, 31, 0x13D81Cu);
    ctx->pc = 0x13D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D814u;
    // 0x13d818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x13D814u, 0x13D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D81Cu;
label_13d81c:
    // 0x13d81c: 0xa6000710  sh          $zero, 0x710($s0)
    ctx->pc = 0x13d81cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1808), (uint16_t)GPR_U32(ctx, 0));
    // 0x13d820: 0x132023  negu        $a0, $s3
    ctx->pc = 0x13d820u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x13d824: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x13d824u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x13d828: 0x141823  negu        $v1, $s4
    ctx->pc = 0x13d828u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x13d82c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x13d82cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13d830: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x13d830u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13d834: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x13d834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x13d838: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x13d838u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x13d83c: 0xa606071a  sh          $a2, 0x71A($s0)
    ctx->pc = 0x13d83cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1818), (uint16_t)GPR_U32(ctx, 6));
    // 0x13d840: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x13d840u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x13d844: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x13d844u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x13d848: 0xa606071c  sh          $a2, 0x71C($s0)
    ctx->pc = 0x13d848u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1820), (uint16_t)GPR_U32(ctx, 6));
    // 0x13d84c: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x13d84cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x13d850: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x13d850u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x13d854: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x13d854u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x13d858: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x13d858u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x13d85c: 0xa606071e  sh          $a2, 0x71E($s0)
    ctx->pc = 0x13d85cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1822), (uint16_t)GPR_U32(ctx, 6));
    // 0x13d860: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x13d860u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x13d864: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x13d864u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x13d868: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x13d868u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x13d86c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13d870: 0xa6020720  sh          $v0, 0x720($s0)
    ctx->pc = 0x13d870u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1824), (uint16_t)GPR_U32(ctx, 2));
    // 0x13d874: 0xa6050712  sh          $a1, 0x712($s0)
    ctx->pc = 0x13d874u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1810), (uint16_t)GPR_U32(ctx, 5));
    // 0x13d878: 0xa6040714  sh          $a0, 0x714($s0)
    ctx->pc = 0x13d878u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1812), (uint16_t)GPR_U32(ctx, 4));
    // 0x13d87c: 0xa6000722  sh          $zero, 0x722($s0)
    ctx->pc = 0x13d87cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1826), (uint16_t)GPR_U32(ctx, 0));
    // 0x13d880: 0xa2000724  sb          $zero, 0x724($s0)
    ctx->pc = 0x13d880u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1828), (uint8_t)GPR_U32(ctx, 0));
    // 0x13d884: 0xa2000725  sb          $zero, 0x725($s0)
    ctx->pc = 0x13d884u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1829), (uint8_t)GPR_U32(ctx, 0));
    // 0x13d888: 0xa6030726  sh          $v1, 0x726($s0)
    ctx->pc = 0x13d888u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1830), (uint16_t)GPR_U32(ctx, 3));
label_13d88c:
    // 0x13d88c: 0xc04932c  jal         func_124CB0
    ctx->pc = 0x13D88Cu;
    SET_GPR_U32(ctx, 31, 0x13D894u);
    ctx->pc = 0x124CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124CB0u, 0x13D88Cu, 0x13D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D894u;
label_13d894:
    // 0x13d894: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13D894u;
    {
        const bool branch_taken_0x13d894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d894) {
            ctx->pc = 0x13D8C0u;
            goto label_13d8c0;
        }
    }
    ctx->pc = 0x13D89Cu;
    // 0x13d89c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13D89Cu;
    SET_GPR_U32(ctx, 31, 0x13D8A4u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13D89Cu, 0x13D8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8A4u;
label_13d8a4:
    // 0x13d8a4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x13d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x13d8a8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D8A8u;
    {
        const bool branch_taken_0x13d8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13d8a8) {
            ctx->pc = 0x13D8C0u;
            goto label_13d8c0;
        }
    }
    ctx->pc = 0x13D8B0u;
    // 0x13d8b0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x13D8B0u;
    SET_GPR_U32(ctx, 31, 0x13D8B8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x13D8B0u, 0x13D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8B8u;
label_13d8b8:
    // 0x13d8b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13D8B8u;
    {
        const bool branch_taken_0x13d8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d8b8) {
            ctx->pc = 0x13D8CCu;
            goto label_13d8cc;
        }
    }
    ctx->pc = 0x13D8C0u;
label_13d8c0:
    // 0x13d8c0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13d8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13d8c4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x13D8C4u;
    SET_GPR_U32(ctx, 31, 0x13D8CCu);
    ctx->pc = 0x13D8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D8C4u;
    // 0x13d8c8: 0x2484d150  addiu       $a0, $a0, -0x2EB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x13D8C4u, 0x13D8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8CCu;
label_13d8cc:
    // 0x13d8cc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x13d8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_13d8d0:
    // 0x13d8d0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13d8d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13d8d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13d8d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13d8d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13d8d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13d8dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13d8dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d8e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13d8e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d8e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13d8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d8e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x13D8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D8ECu;
        // 0x13d8f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D8F4u;
    // 0x13d8f4: 0x0  nop
    ctx->pc = 0x13d8f4u;
    // NOP
    // 0x13d8f8: 0x0  nop
    ctx->pc = 0x13d8f8u;
    // NOP
    // 0x13d8fc: 0x0  nop
    ctx->pc = 0x13d8fcu;
    // NOP
    ctx->pc = 0x13d900u;
}
