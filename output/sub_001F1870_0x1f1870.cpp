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

// Function: sub_001F1870
// Address: 0x1f1870 - 0x1f1ab0
void sub_001F1870_0x1f1870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1870_0x1f1870");
#endif

    switch (ctx->pc) {
        case 0x1f18a0u: goto label_1f18a0;
        case 0x1f18a8u: goto label_1f18a8;
        case 0x1f18b0u: goto label_1f18b0;
        case 0x1f18b8u: goto label_1f18b8;
        case 0x1f18c4u: goto label_1f18c4;
        case 0x1f18d0u: goto label_1f18d0;
        case 0x1f18dcu: goto label_1f18dc;
        case 0x1f18f0u: goto label_1f18f0;
        case 0x1f18fcu: goto label_1f18fc;
        case 0x1f1904u: goto label_1f1904;
        case 0x1f190cu: goto label_1f190c;
        case 0x1f1918u: goto label_1f1918;
        case 0x1f1930u: goto label_1f1930;
        case 0x1f1938u: goto label_1f1938;
        case 0x1f1968u: goto label_1f1968;
        case 0x1f1974u: goto label_1f1974;
        case 0x1f197cu: goto label_1f197c;
        case 0x1f1984u: goto label_1f1984;
        case 0x1f1990u: goto label_1f1990;
        case 0x1f19a8u: goto label_1f19a8;
        case 0x1f19b0u: goto label_1f19b0;
        case 0x1f19e0u: goto label_1f19e0;
        case 0x1f19f8u: goto label_1f19f8;
        case 0x1f1a04u: goto label_1f1a04;
        case 0x1f1a88u: goto label_1f1a88;
        default: break;
    }

    ctx->pc = 0x1f1870u;

    // 0x1f1870: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f1870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f1874: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1f1874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1f1878: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f1878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f187c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f187cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f1880: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f1880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f1884: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f1884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f1888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f1888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f188c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f188cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f1890: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f1890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f1894: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1f1894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1898: 0xc046658  jal         func_119960
    ctx->pc = 0x1F1898u;
    SET_GPR_U32(ctx, 31, 0x1F18A0u);
    ctx->pc = 0x1F189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1898u;
    // 0x1f189c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1F1898u, 0x1F18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18A0u;
label_1f18a0:
    // 0x1f18a0: 0xc04665c  jal         func_119970
    ctx->pc = 0x1F18A0u;
    SET_GPR_U32(ctx, 31, 0x1F18A8u);
    ctx->pc = 0x1F18A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18A0u;
    // 0x1f18a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1F18A0u, 0x1F18A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18A8u;
label_1f18a8:
    // 0x1f18a8: 0xc05d884  jal         func_176210
    ctx->pc = 0x1F18A8u;
    SET_GPR_U32(ctx, 31, 0x1F18B0u);
    ctx->pc = 0x1F18ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18A8u;
    // 0x1f18ac: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176210u, 0x1F18A8u, 0x1F18B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18B0u;
label_1f18b0:
    // 0x1f18b0: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1F18B0u;
    SET_GPR_U32(ctx, 31, 0x1F18B8u);
    ctx->pc = 0x1F18B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18B0u;
    // 0x1f18b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1F18B0u, 0x1F18B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18B8u;
label_1f18b8:
    // 0x1f18b8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1f18b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1f18bc: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F18BCu;
    SET_GPR_U32(ctx, 31, 0x1F18C4u);
    ctx->pc = 0x1F18C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18BCu;
    // 0x1f18c0: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F18BCu, 0x1F18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18C4u;
label_1f18c4:
    // 0x1f18c4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1f18c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f18c8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F18C8u;
    SET_GPR_U32(ctx, 31, 0x1F18D0u);
    ctx->pc = 0x1F18CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18C8u;
    // 0x1f18cc: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F18C8u, 0x1F18D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18D0u;
label_1f18d0:
    // 0x1f18d0: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1f18d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1f18d4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F18D4u;
    SET_GPR_U32(ctx, 31, 0x1F18DCu);
    ctx->pc = 0x1F18D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18D4u;
    // 0x1f18d8: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F18D4u, 0x1F18DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18DCu;
label_1f18dc:
    // 0x1f18dc: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1f18dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1f18e0: 0x12200069  beqz        $s1, . + 4 + (0x69 << 2)
    ctx->pc = 0x1F18E0u;
    {
        const bool branch_taken_0x1f18e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F18E0u;
        // 0x1f18e4: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f18e0) {
            ctx->pc = 0x1F1A88u;
            goto label_1f1a88;
        }
    }
    ctx->pc = 0x1F18E8u;
    // 0x1f18e8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F18E8u;
    SET_GPR_U32(ctx, 31, 0x1F18F0u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F18E8u, 0x1F18F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18F0u;
label_1f18f0:
    // 0x1f18f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f18f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f18f4: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1F18F4u;
    SET_GPR_U32(ctx, 31, 0x1F18FCu);
    ctx->pc = 0x1F18F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18F4u;
    // 0x1f18f8: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1F18F4u, 0x1F18FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18FCu;
label_1f18fc:
    // 0x1f18fc: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F18FCu;
    SET_GPR_U32(ctx, 31, 0x1F1904u);
    ctx->pc = 0x1F1900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18FCu;
    // 0x1f1900: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F18FCu, 0x1F1904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1904u;
label_1f1904:
    // 0x1f1904: 0xc044706  jal         func_111C18
    ctx->pc = 0x1F1904u;
    SET_GPR_U32(ctx, 31, 0x1F190Cu);
    ctx->pc = 0x1F1908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1904u;
    // 0x1f1908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1F1904u, 0x1F190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F190Cu;
label_1f190c:
    // 0x1f190c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f190cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1910: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F1910u;
    SET_GPR_U32(ctx, 31, 0x1F1918u);
    ctx->pc = 0x1F1914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1910u;
    // 0x1f1914: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F1910u, 0x1F1918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1918u;
label_1f1918:
    // 0x1f1918: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1f1918u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1f191c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1f191cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1f1920: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1920u;
    {
        const bool branch_taken_0x1f1920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1920u;
        // 0x1f1924: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1920) {
            ctx->pc = 0x1F195Cu;
            goto label_1f195c;
        }
    }
    ctx->pc = 0x1F1928u;
    // 0x1f1928: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f1928u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f192c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f192cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f1930:
    // 0x1f1930: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F1930u;
    SET_GPR_U32(ctx, 31, 0x1F1938u);
    ctx->pc = 0x1F1934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1930u;
    // 0x1f1934: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F1930u, 0x1F1938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1938u;
label_1f1938:
    // 0x1f1938: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1f1938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1f193c: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x1f193cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f1940: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f1940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f1944: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x1f1944u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x1f1948: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1f1948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1f194c: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x1f194cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x1f1950: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1f1950u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1f1954: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F1954u;
    {
        const bool branch_taken_0x1f1954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1954u;
        // 0x1f1958: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1954) {
            ctx->pc = 0x1F1930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1930;
        }
    }
    ctx->pc = 0x1F195Cu;
label_1f195c:
    // 0x1f195c: 0x0  nop
    ctx->pc = 0x1f195cu;
    // NOP
    // 0x1f1960: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F1960u;
    SET_GPR_U32(ctx, 31, 0x1F1968u);
    ctx->pc = 0x1F1964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1960u;
    // 0x1f1964: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F1960u, 0x1F1968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1968u;
label_1f1968:
    // 0x1f1968: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f1968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f196c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1F196Cu;
    SET_GPR_U32(ctx, 31, 0x1F1974u);
    ctx->pc = 0x1F1970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F196Cu;
    // 0x1f1970: 0x26040978  addiu       $a0, $s0, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1F196Cu, 0x1F1974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1974u;
label_1f1974:
    // 0x1f1974: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F1974u;
    SET_GPR_U32(ctx, 31, 0x1F197Cu);
    ctx->pc = 0x1F1978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1974u;
    // 0x1f1978: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F1974u, 0x1F197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F197Cu;
label_1f197c:
    // 0x1f197c: 0xc044706  jal         func_111C18
    ctx->pc = 0x1F197Cu;
    SET_GPR_U32(ctx, 31, 0x1F1984u);
    ctx->pc = 0x1F1980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F197Cu;
    // 0x1f1980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1F197Cu, 0x1F1984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1984u;
label_1f1984:
    // 0x1f1984: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1f1984u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1988: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1F1988u;
    SET_GPR_U32(ctx, 31, 0x1F1990u);
    ctx->pc = 0x1F198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1988u;
    // 0x1f198c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1F1988u, 0x1F1990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1990u;
label_1f1990:
    // 0x1f1990: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1f1990u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1f1994: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1f1994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x1f1998: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1998u;
    {
        const bool branch_taken_0x1f1998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1998u;
        // 0x1f199c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1998) {
            ctx->pc = 0x1F19D4u;
            goto label_1f19d4;
        }
    }
    ctx->pc = 0x1F19A0u;
    // 0x1f19a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f19a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f19a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f19a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f19a8:
    // 0x1f19a8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F19A8u;
    SET_GPR_U32(ctx, 31, 0x1F19B0u);
    ctx->pc = 0x1F19ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19A8u;
    // 0x1f19ac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F19A8u, 0x1F19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19B0u;
label_1f19b0:
    // 0x1f19b0: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1f19b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1f19b4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1f19b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f19b8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1f19b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1f19bc: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1f19bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1f19c0: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x1f19c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1f19c4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f19c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f19c8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1f19c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1f19cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F19CCu;
    {
        const bool branch_taken_0x1f19cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F19D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F19CCu;
        // 0x1f19d0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f19cc) {
            ctx->pc = 0x1F19A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f19a8;
        }
    }
    ctx->pc = 0x1F19D4u;
label_1f19d4:
    // 0x1f19d4: 0x0  nop
    ctx->pc = 0x1f19d4u;
    // NOP
    // 0x1f19d8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F19D8u;
    SET_GPR_U32(ctx, 31, 0x1F19E0u);
    ctx->pc = 0x1F19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19D8u;
    // 0x1f19dc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F19D8u, 0x1F19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19E0u;
label_1f19e0:
    // 0x1f19e0: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x1f19e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x1f19e4: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x1f19e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1f19e8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F19E8u;
    {
        const bool branch_taken_0x1f19e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f19e8) {
            ctx->pc = 0x1F1A74u;
            goto label_1f1a74;
        }
    }
    ctx->pc = 0x1F19F0u;
    // 0x1f19f0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F19F0u;
    SET_GPR_U32(ctx, 31, 0x1F19F8u);
    ctx->pc = 0x1F19F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19F0u;
    // 0x1f19f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F19F0u, 0x1F19F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19F8u;
label_1f19f8:
    // 0x1f19f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f19f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f19fc: 0xc044710  jal         func_111C40
    ctx->pc = 0x1F19FCu;
    SET_GPR_U32(ctx, 31, 0x1F1A04u);
    ctx->pc = 0x1F1A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19FCu;
    // 0x1f1a00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1F19FCu, 0x1F1A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1A04u;
label_1f1a04:
    // 0x1f1a04: 0xa6000960  sh          $zero, 0x960($s0)
    ctx->pc = 0x1f1a04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2400), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f1a08: 0x132023  negu        $a0, $s3
    ctx->pc = 0x1f1a08u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x1f1a0c: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1f1a0cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f1a10: 0x141823  negu        $v1, $s4
    ctx->pc = 0x1f1a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x1f1a14: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1f1a14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1a18: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1f1a18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f1a1c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1f1a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f1a20: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f1a20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f1a24: 0xa606096a  sh          $a2, 0x96A($s0)
    ctx->pc = 0x1f1a24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2410), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f1a28: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x1f1a28u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f1a2c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f1a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f1a30: 0xa606096c  sh          $a2, 0x96C($s0)
    ctx->pc = 0x1f1a30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2412), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f1a34: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x1f1a34u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f1a38: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1f1a38u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f1a3c: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x1f1a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f1a40: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1f1a40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f1a44: 0xa606096e  sh          $a2, 0x96E($s0)
    ctx->pc = 0x1f1a44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2414), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f1a48: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x1f1a48u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1f1a4c: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x1f1a4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f1a50: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1f1a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f1a54: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f1a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1a58: 0xa6020970  sh          $v0, 0x970($s0)
    ctx->pc = 0x1f1a58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2416), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1a5c: 0xa6050962  sh          $a1, 0x962($s0)
    ctx->pc = 0x1f1a5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2402), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f1a60: 0xa6040964  sh          $a0, 0x964($s0)
    ctx->pc = 0x1f1a60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2404), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f1a64: 0xa6000972  sh          $zero, 0x972($s0)
    ctx->pc = 0x1f1a64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2418), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f1a68: 0xa2000974  sb          $zero, 0x974($s0)
    ctx->pc = 0x1f1a68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2420), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1a6c: 0xa2000975  sb          $zero, 0x975($s0)
    ctx->pc = 0x1f1a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2421), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1a70: 0xa6030976  sh          $v1, 0x976($s0)
    ctx->pc = 0x1f1a70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2422), (uint16_t)GPR_U32(ctx, 3));
label_1f1a74:
    // 0x1f1a74: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f1a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f1a78: 0xae001068  sw          $zero, 0x1068($s0)
    ctx->pc = 0x1f1a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4200), GPR_U32(ctx, 0));
    // 0x1f1a7c: 0x24840bb0  addiu       $a0, $a0, 0xBB0
    ctx->pc = 0x1f1a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2992));
    // 0x1f1a80: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F1A80u;
    SET_GPR_U32(ctx, 31, 0x1F1A88u);
    ctx->pc = 0x1F1A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1A80u;
    // 0x1f1a84: 0xae00106c  sw          $zero, 0x106C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F1A80u, 0x1F1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1A88u;
label_1f1a88:
    // 0x1f1a88: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1f1a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f1a8c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f1a8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f1a90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f1a90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f1a94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f1a94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f1a98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f1a98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f1a9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f1a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1aa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f1aa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1aa4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f1aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1AA8u;
        // 0x1f1aac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1AB0u;
}
