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

// Function: sub_0015A6D0
// Address: 0x15a6d0 - 0x15a890
void sub_0015A6D0_0x15a6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A6D0_0x15a6d0");
#endif

    switch (ctx->pc) {
        case 0x15a710u: goto label_15a710;
        case 0x15a718u: goto label_15a718;
        case 0x15a720u: goto label_15a720;
        case 0x15a740u: goto label_15a740;
        case 0x15a764u: goto label_15a764;
        case 0x15a778u: goto label_15a778;
        case 0x15a788u: goto label_15a788;
        case 0x15a7b4u: goto label_15a7b4;
        case 0x15a7bcu: goto label_15a7bc;
        case 0x15a834u: goto label_15a834;
        case 0x15a840u: goto label_15a840;
        case 0x15a848u: goto label_15a848;
        case 0x15a850u: goto label_15a850;
        case 0x15a858u: goto label_15a858;
        case 0x15a868u: goto label_15a868;
        default: break;
    }

    ctx->pc = 0x15a6d0u;

    // 0x15a6d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15a6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15a6d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15a6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15a6d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15a6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x15a6dc: 0x24a59fd0  addiu       $a1, $a1, -0x6030
    ctx->pc = 0x15a6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942672));
    // 0x15a6e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15a6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15a6e4: 0x240619a8  addiu       $a2, $zero, 0x19A8
    ctx->pc = 0x15a6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6568));
    // 0x15a6e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15a6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15a6ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15a6ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a6f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15a6f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a6f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15a6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15a6f8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15a6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15a6fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15a6fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a700: 0x2484a6a0  addiu       $a0, $a0, -0x5960
    ctx->pc = 0x15a700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944416));
    // 0x15a704: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x15a704u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a708: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x15A708u;
    SET_GPR_U32(ctx, 31, 0x15A710u);
    ctx->pc = 0x15A70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A708u;
    // 0x15a70c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x15A708u, 0x15A710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A710u;
label_15a710:
    // 0x15a710: 0xc046658  jal         func_119960
    ctx->pc = 0x15A710u;
    SET_GPR_U32(ctx, 31, 0x15A718u);
    ctx->pc = 0x15A714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A710u;
    // 0x15a714: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x15A710u, 0x15A718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A718u;
label_15a718:
    // 0x15a718: 0xc04665c  jal         func_119970
    ctx->pc = 0x15A718u;
    SET_GPR_U32(ctx, 31, 0x15A720u);
    ctx->pc = 0x15A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A718u;
    // 0x15a71c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x15A718u, 0x15A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A720u;
label_15a720:
    // 0x15a720: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15a720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15a724: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x15a724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a728: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x15a728u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15a72c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x15a72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x15a730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15a730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a734: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15a734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a738: 0xc046790  jal         func_119E40
    ctx->pc = 0x15A738u;
    SET_GPR_U32(ctx, 31, 0x15A740u);
    ctx->pc = 0x15A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A738u;
    // 0x15a73c: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x15A738u, 0x15A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A740u;
label_15a740:
    // 0x15a740: 0x12200049  beqz        $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x15A740u;
    {
        const bool branch_taken_0x15a740 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a740) {
            ctx->pc = 0x15A868u;
            goto label_15a868;
        }
    }
    ctx->pc = 0x15A748u;
    // 0x15a748: 0xae20196c  sw          $zero, 0x196C($s1)
    ctx->pc = 0x15a748u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6508), GPR_U32(ctx, 0));
    // 0x15a74c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a750: 0xae221970  sw          $v0, 0x1970($s1)
    ctx->pc = 0x15a750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6512), GPR_U32(ctx, 2));
    // 0x15a754: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15a754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a758: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15a75c: 0xae221974  sw          $v0, 0x1974($s1)
    ctx->pc = 0x15a75cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6516), GPR_U32(ctx, 2));
    // 0x15a760: 0xae20197c  sw          $zero, 0x197C($s1)
    ctx->pc = 0x15a760u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6524), GPR_U32(ctx, 0));
label_15a764:
    // 0x15a764: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15a764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15a768: 0x2442d400  addiu       $v0, $v0, -0x2C00
    ctx->pc = 0x15a768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956032));
    // 0x15a76c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15a76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15a770: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x15A770u;
    SET_GPR_U32(ctx, 31, 0x15A778u);
    ctx->pc = 0x15A774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A770u;
    // 0x15a774: 0x90530000  lbu         $s3, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x15A770u, 0x15A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A778u;
label_15a778:
    // 0x15a778: 0x16620010  bne         $s3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x15A778u;
    {
        const bool branch_taken_0x15a778 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x15a778) {
            ctx->pc = 0x15A7BCu;
            goto label_15a7bc;
        }
    }
    ctx->pc = 0x15A780u;
    // 0x15a780: 0xc05208c  jal         func_148230
    ctx->pc = 0x15A780u;
    SET_GPR_U32(ctx, 31, 0x15A788u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x15A780u, 0x15A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A788u;
label_15a788:
    // 0x15a788: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15a788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15a78c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15a78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a790: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x15a790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x15a794: 0xae22196c  sw          $v0, 0x196C($s1)
    ctx->pc = 0x15a794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6508), GPR_U32(ctx, 2));
    // 0x15a798: 0x8e22196c  lw          $v0, 0x196C($s1)
    ctx->pc = 0x15a798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6508)));
    // 0x15a79c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15a7a0: 0xae221970  sw          $v0, 0x1970($s1)
    ctx->pc = 0x15a7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6512), GPR_U32(ctx, 2));
    // 0x15a7a4: 0x8e22196c  lw          $v0, 0x196C($s1)
    ctx->pc = 0x15a7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6508)));
    // 0x15a7a8: 0xae221974  sw          $v0, 0x1974($s1)
    ctx->pc = 0x15a7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6516), GPR_U32(ctx, 2));
    // 0x15a7ac: 0xc056678  jal         func_1599E0
    ctx->pc = 0x15A7ACu;
    SET_GPR_U32(ctx, 31, 0x15A7B4u);
    ctx->pc = 0x15A7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A7ACu;
    // 0x15a7b0: 0xae201978  sw          $zero, 0x1978($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6520), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1599E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1599E0u, 0x15A7ACu, 0x15A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A7B4u;
label_15a7b4:
    // 0x15a7b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15A7B4u;
    {
        const bool branch_taken_0x15a7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a7b4) {
            ctx->pc = 0x15A7CCu;
            goto label_15a7cc;
        }
    }
    ctx->pc = 0x15A7BCu;
label_15a7bc:
    // 0x15a7bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15a7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15a7c0: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x15a7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x15a7c4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x15A7C4u;
    {
        const bool branch_taken_0x15a7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a7c4) {
            ctx->pc = 0x15A764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a764;
        }
    }
    ctx->pc = 0x15A7CCu;
label_15a7cc:
    // 0x15a7cc: 0x0  nop
    ctx->pc = 0x15a7ccu;
    // NOP
    // 0x15a7d0: 0xae201984  sw          $zero, 0x1984($s1)
    ctx->pc = 0x15a7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6532), GPR_U32(ctx, 0));
    // 0x15a7d4: 0xae201998  sw          $zero, 0x1998($s1)
    ctx->pc = 0x15a7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6552), GPR_U32(ctx, 0));
    // 0x15a7d8: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x15a7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x15a7dc: 0xae321988  sw          $s2, 0x1988($s1)
    ctx->pc = 0x15a7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6536), GPR_U32(ctx, 18));
    // 0x15a7e0: 0x3c021087  lui         $v0, 0x1087
    ctx->pc = 0x15a7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4231 << 16));
    // 0x15a7e4: 0x8e26196c  lw          $a2, 0x196C($s1)
    ctx->pc = 0x15a7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6508)));
    // 0x15a7e8: 0x24a5d400  addiu       $a1, $a1, -0x2C00
    ctx->pc = 0x15a7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956032));
    // 0x15a7ec: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15a7f0: 0x3c03108a  lui         $v1, 0x108A
    ctx->pc = 0x15a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4234 << 16));
    // 0x15a7f4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x15a7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x15a7f8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x15a7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15a7fc: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x15a7fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15a800: 0xae25198c  sw          $a1, 0x198C($s1)
    ctx->pc = 0x15a800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6540), GPR_U32(ctx, 5));
    // 0x15a804: 0xae201994  sw          $zero, 0x1994($s1)
    ctx->pc = 0x15a804u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6548), GPR_U32(ctx, 0));
    // 0x15a808: 0xa62419a4  sh          $a0, 0x19A4($s1)
    ctx->pc = 0x15a808u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6564), (uint16_t)GPR_U32(ctx, 4));
    // 0x15a80c: 0xae2019a0  sw          $zero, 0x19A0($s1)
    ctx->pc = 0x15a80cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6560), GPR_U32(ctx, 0));
    // 0x15a810: 0xae201980  sw          $zero, 0x1980($s1)
    ctx->pc = 0x15a810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6528), GPR_U32(ctx, 0));
    // 0x15a814: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x15a814u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x15a818: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x15a818u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x15a81c: 0x8e221988  lw          $v0, 0x1988($s1)
    ctx->pc = 0x15a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6536)));
    // 0x15a820: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15A820u;
    {
        const bool branch_taken_0x15a820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A820u;
        // 0x15a824: 0x3c02108c  lui         $v0, 0x108C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4236 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a820) {
            ctx->pc = 0x15A834u;
            goto label_15a834;
        }
    }
    ctx->pc = 0x15A828u;
    // 0x15a828: 0x3c02108b  lui         $v0, 0x108B
    ctx->pc = 0x15a828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4235 << 16));
    // 0x15a82c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15A82Cu;
    {
        const bool branch_taken_0x15a82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A82Cu;
        // 0x15a830: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a82c) {
            ctx->pc = 0x15A838u;
            goto label_15a838;
        }
    }
    ctx->pc = 0x15A834u;
label_15a834:
    // 0x15a834: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x15a834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_15a838:
    // 0x15a838: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x15A838u;
    SET_GPR_U32(ctx, 31, 0x15A840u);
    ctx->pc = 0x15A83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A838u;
    // 0x15a83c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x15A838u, 0x15A840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A840u;
label_15a840:
    // 0x15a840: 0xc059914  jal         func_166450
    ctx->pc = 0x15A840u;
    SET_GPR_U32(ctx, 31, 0x15A848u);
    ctx->pc = 0x15A844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A840u;
    // 0x15a844: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x15A840u, 0x15A848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A848u;
label_15a848:
    // 0x15a848: 0xc059914  jal         func_166450
    ctx->pc = 0x15A848u;
    SET_GPR_U32(ctx, 31, 0x15A850u);
    ctx->pc = 0x15A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A848u;
    // 0x15a84c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x15A848u, 0x15A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A850u;
label_15a850:
    // 0x15a850: 0xc059914  jal         func_166450
    ctx->pc = 0x15A850u;
    SET_GPR_U32(ctx, 31, 0x15A858u);
    ctx->pc = 0x15A854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A850u;
    // 0x15a854: 0x3c041088  lui         $a0, 0x1088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4232 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x15A850u, 0x15A858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A858u;
label_15a858:
    // 0x15a858: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A858u;
    {
        const bool branch_taken_0x15a858 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x15a858) {
            ctx->pc = 0x15A868u;
            goto label_15a868;
        }
    }
    ctx->pc = 0x15A860u;
    // 0x15a860: 0xc05d85c  jal         func_176170
    ctx->pc = 0x15A860u;
    SET_GPR_U32(ctx, 31, 0x15A868u);
    ctx->pc = 0x176170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176170u, 0x15A860u, 0x15A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A868u;
label_15a868:
    // 0x15a868: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15a868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15a86c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15a86cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a870: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15a870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15a874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a878: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15a878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a87c: 0x3e00008  jr          $ra
    ctx->pc = 0x15A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A87Cu;
        // 0x15a880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A884u;
    // 0x15a884: 0x0  nop
    ctx->pc = 0x15a884u;
    // NOP
    // 0x15a888: 0x0  nop
    ctx->pc = 0x15a888u;
    // NOP
    // 0x15a88c: 0x0  nop
    ctx->pc = 0x15a88cu;
    // NOP
    ctx->pc = 0x15a890u;
}
