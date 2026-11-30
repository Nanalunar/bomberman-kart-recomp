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

// Function: sub_001EDA70
// Address: 0x1eda70 - 0x1ee090
void sub_001EDA70_0x1eda70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDA70_0x1eda70");
#endif

    switch (ctx->pc) {
        case 0x1edab8u: goto label_1edab8;
        case 0x1edac0u: goto label_1edac0;
        case 0x1edb0cu: goto label_1edb0c;
        case 0x1edb2cu: goto label_1edb2c;
        case 0x1edb4cu: goto label_1edb4c;
        case 0x1edb54u: goto label_1edb54;
        case 0x1edb94u: goto label_1edb94;
        case 0x1edbacu: goto label_1edbac;
        case 0x1edbb4u: goto label_1edbb4;
        case 0x1edc08u: goto label_1edc08;
        case 0x1edc10u: goto label_1edc10;
        case 0x1edc4cu: goto label_1edc4c;
        case 0x1edc54u: goto label_1edc54;
        case 0x1edc94u: goto label_1edc94;
        case 0x1edcacu: goto label_1edcac;
        case 0x1edcc4u: goto label_1edcc4;
        case 0x1edce4u: goto label_1edce4;
        case 0x1edcfcu: goto label_1edcfc;
        case 0x1edd04u: goto label_1edd04;
        case 0x1edd0cu: goto label_1edd0c;
        case 0x1edd28u: goto label_1edd28;
        case 0x1edd30u: goto label_1edd30;
        case 0x1edd4cu: goto label_1edd4c;
        case 0x1edd5cu: goto label_1edd5c;
        case 0x1edd68u: goto label_1edd68;
        case 0x1edd80u: goto label_1edd80;
        case 0x1edd98u: goto label_1edd98;
        case 0x1edda4u: goto label_1edda4;
        case 0x1eddb0u: goto label_1eddb0;
        case 0x1eddd8u: goto label_1eddd8;
        case 0x1edde0u: goto label_1edde0;
        case 0x1eddf0u: goto label_1eddf0;
        case 0x1eddfcu: goto label_1eddfc;
        case 0x1ede20u: goto label_1ede20;
        case 0x1ede28u: goto label_1ede28;
        case 0x1ede38u: goto label_1ede38;
        case 0x1ede48u: goto label_1ede48;
        case 0x1ede54u: goto label_1ede54;
        case 0x1ede64u: goto label_1ede64;
        case 0x1ede74u: goto label_1ede74;
        case 0x1ede84u: goto label_1ede84;
        case 0x1edea8u: goto label_1edea8;
        case 0x1edeb4u: goto label_1edeb4;
        case 0x1eded4u: goto label_1eded4;
        case 0x1edeecu: goto label_1edeec;
        case 0x1edef4u: goto label_1edef4;
        case 0x1edf04u: goto label_1edf04;
        case 0x1edf18u: goto label_1edf18;
        case 0x1edf28u: goto label_1edf28;
        case 0x1edf38u: goto label_1edf38;
        case 0x1edf44u: goto label_1edf44;
        case 0x1edf50u: goto label_1edf50;
        case 0x1edf70u: goto label_1edf70;
        case 0x1edf88u: goto label_1edf88;
        case 0x1edfa8u: goto label_1edfa8;
        case 0x1edfb0u: goto label_1edfb0;
        case 0x1edfc0u: goto label_1edfc0;
        case 0x1edfd0u: goto label_1edfd0;
        case 0x1edfdcu: goto label_1edfdc;
        case 0x1edff4u: goto label_1edff4;
        default: break;
    }

    ctx->pc = 0x1eda70u;

    // 0x1eda70: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1eda70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1eda74: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1eda74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1eda78: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1eda78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1eda7c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1eda7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1eda80: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1eda80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1eda84: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1eda84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1eda88: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1eda88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eda8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1eda8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1eda90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1eda90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1eda94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1eda94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1eda98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1eda98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1eda9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eda9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edaa0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1edaa0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1edaa4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1edaa4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1edaa8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1edaa8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1edaac: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1edaacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1edab0: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EDAB0u;
    SET_GPR_U32(ctx, 31, 0x1EDAB8u);
    ctx->pc = 0x1EDAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDAB0u;
    // 0x1edab4: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EDAB0u, 0x1EDAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDAB8u;
label_1edab8:
    // 0x1edab8: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EDAB8u;
    SET_GPR_U32(ctx, 31, 0x1EDAC0u);
    ctx->pc = 0x1EDABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDAB8u;
    // 0x1edabc: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EDAB8u, 0x1EDAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDAC0u;
label_1edac0:
    // 0x1edac0: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x1edac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1edac4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1edac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1edac8: 0x94430018  lhu         $v1, 0x18($v0)
    ctx->pc = 0x1edac8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1edacc: 0x14650021  bne         $v1, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EDACCu;
    {
        const bool branch_taken_0x1edacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1EDAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDACCu;
        // 0x1edad0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edacc) {
            ctx->pc = 0x1EDB54u;
            goto label_1edb54;
        }
    }
    ctx->pc = 0x1EDAD4u;
    // 0x1edad4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1edad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1edad8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edadc: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1edadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1edae0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1edae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edae4: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1edae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1edae8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edaec: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1edaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1edaf0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edaf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edaf4: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1edaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x1edaf8: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1edaf8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1edafc: 0xaea00274  sw          $zero, 0x274($s5)
    ctx->pc = 0x1edafcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    // 0x1edb00: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1edb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edb04: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDB04u;
    SET_GPR_U32(ctx, 31, 0x1EDB0Cu);
    ctx->pc = 0x1EDB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB04u;
    // 0x1edb08: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDB04u, 0x1EDB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB0Cu;
label_1edb0c:
    // 0x1edb0c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1edb0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edb10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1edb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edb14: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1edb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1edb18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edb18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb1c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edb1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edb20: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1edb20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1edb24: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDB24u;
    SET_GPR_U32(ctx, 31, 0x1EDB2Cu);
    ctx->pc = 0x1EDB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB24u;
    // 0x1edb28: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDB24u, 0x1EDB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB2Cu;
label_1edb2c:
    // 0x1edb2c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1edb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edb30: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1edb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1edb34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1edb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1edb38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edb38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb3c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edb3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edb40: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1edb40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1edb44: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDB44u;
    SET_GPR_U32(ctx, 31, 0x1EDB4Cu);
    ctx->pc = 0x1EDB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB44u;
    // 0x1edb48: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDB44u, 0x1EDB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB4Cu;
label_1edb4c:
    // 0x1edb4c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1EDB4Cu;
    {
        const bool branch_taken_0x1edb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB4Cu;
        // 0x1edb50: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edb4c) {
            ctx->pc = 0x1EDD00u;
            goto label_1edd00;
        }
    }
    ctx->pc = 0x1EDB54u;
label_1edb54:
    // 0x1edb54: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EDB54u;
    {
        const bool branch_taken_0x1edb54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1edb54) {
            ctx->pc = 0x1EDBB4u;
            goto label_1edbb4;
        }
    }
    ctx->pc = 0x1EDB5Cu;
    // 0x1edb5c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1edb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1edb60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb64: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1edb64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1edb68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1edb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1edb6c: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1edb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1edb70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb74: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1edb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1edb78: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edb78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edb7c: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1edb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x1edb80: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1edb80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1edb84: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1edb84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edb88: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1edb88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1edb8c: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDB8Cu;
    SET_GPR_U32(ctx, 31, 0x1EDB94u);
    ctx->pc = 0x1EDB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB8Cu;
    // 0x1edb90: 0xaea00270  sw          $zero, 0x270($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDB8Cu, 0x1EDB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB94u;
label_1edb94:
    // 0x1edb94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1edb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edb98: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1edb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1edb9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edb9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edba0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edba4: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDBA4u;
    SET_GPR_U32(ctx, 31, 0x1EDBACu);
    ctx->pc = 0x1EDBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDBA4u;
    // 0x1edba8: 0x27a80160  addiu       $t0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDBA4u, 0x1EDBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBACu;
label_1edbac:
    // 0x1edbac: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1EDBACu;
    {
        const bool branch_taken_0x1edbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edbac) {
            ctx->pc = 0x1EDCFCu;
            goto label_1edcfc;
        }
    }
    ctx->pc = 0x1EDBB4u;
label_1edbb4:
    // 0x1edbb4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1edbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1edbb8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EDBB8u;
    {
        const bool branch_taken_0x1edbb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EDBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBB8u;
        // 0x1edbbc: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edbb8) {
            ctx->pc = 0x1EDC10u;
            goto label_1edc10;
        }
    }
    ctx->pc = 0x1EDBC0u;
    // 0x1edbc0: 0xc6a00220  lwc1        $f0, 0x220($s5)
    ctx->pc = 0x1edbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edbc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edbc8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1edbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1edbcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edbd0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edbd4: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1edbd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1edbd8: 0xe7a00160  swc1        $f0, 0x160($sp)
    ctx->pc = 0x1edbd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x1edbdc: 0xc6a00224  lwc1        $f0, 0x224($s5)
    ctx->pc = 0x1edbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edbe0: 0xe7a00164  swc1        $f0, 0x164($sp)
    ctx->pc = 0x1edbe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x1edbe4: 0xc6a00228  lwc1        $f0, 0x228($s5)
    ctx->pc = 0x1edbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edbe8: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1edbe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1edbec: 0xc6a0022c  lwc1        $f0, 0x22C($s5)
    ctx->pc = 0x1edbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edbf0: 0xe7a0016c  swc1        $f0, 0x16C($sp)
    ctx->pc = 0x1edbf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1edbf4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1edbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edbf8: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1edbf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1edbfc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1edbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edc00: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1EDC00u;
    SET_GPR_U32(ctx, 31, 0x1EDC08u);
    ctx->pc = 0x1EDC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC00u;
    // 0x1edc04: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1EDC00u, 0x1EDC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC08u;
label_1edc08:
    // 0x1edc08: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1EDC08u;
    {
        const bool branch_taken_0x1edc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc08) {
            ctx->pc = 0x1EDCFCu;
            goto label_1edcfc;
        }
    }
    ctx->pc = 0x1EDC10u;
label_1edc10:
    // 0x1edc10: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EDC10u;
    {
        const bool branch_taken_0x1edc10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1edc10) {
            ctx->pc = 0x1EDC54u;
            goto label_1edc54;
        }
    }
    ctx->pc = 0x1EDC18u;
    // 0x1edc18: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1edc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1edc1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc20: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1edc20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1edc24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc28: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1edc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1edc2c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edc30: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1edc30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1edc34: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1edc34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1edc38: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1edc38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x1edc3c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1edc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edc40: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1edc40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1edc44: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDC44u;
    SET_GPR_U32(ctx, 31, 0x1EDC4Cu);
    ctx->pc = 0x1EDC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC44u;
    // 0x1edc48: 0xaea00270  sw          $zero, 0x270($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDC44u, 0x1EDC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC4Cu;
label_1edc4c:
    // 0x1edc4c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1EDC4Cu;
    {
        const bool branch_taken_0x1edc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc4c) {
            ctx->pc = 0x1EDCFCu;
            goto label_1edcfc;
        }
    }
    ctx->pc = 0x1EDC54u;
label_1edc54:
    // 0x1edc54: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1edc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1edc58: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1EDC58u;
    {
        const bool branch_taken_0x1edc58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EDC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC58u;
        // 0x1edc5c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc58) {
            ctx->pc = 0x1EDCFCu;
            goto label_1edcfc;
        }
    }
    ctx->pc = 0x1EDC60u;
    // 0x1edc60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edc60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc64: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1edc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1edc68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1edc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edc6c: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1edc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1edc70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edc70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc74: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1edc74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1edc78: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edc78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edc7c: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1edc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x1edc80: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1edc80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1edc84: 0xaea00274  sw          $zero, 0x274($s5)
    ctx->pc = 0x1edc84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    // 0x1edc88: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1edc88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edc8c: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDC8Cu;
    SET_GPR_U32(ctx, 31, 0x1EDC94u);
    ctx->pc = 0x1EDC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC8Cu;
    // 0x1edc90: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDC8Cu, 0x1EDC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC94u;
label_1edc94:
    // 0x1edc94: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1edc94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1edc98: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1edc98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1edc9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edc9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edca0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edca4: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDCA4u;
    SET_GPR_U32(ctx, 31, 0x1EDCACu);
    ctx->pc = 0x1EDCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCA4u;
    // 0x1edca8: 0x27a80160  addiu       $t0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDCA4u, 0x1EDCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCACu;
label_1edcac:
    // 0x1edcac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1edcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1edcb0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1edcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1edcb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edcb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edcb8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edcb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edcbc: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDCBCu;
    SET_GPR_U32(ctx, 31, 0x1EDCC4u);
    ctx->pc = 0x1EDCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCBCu;
    // 0x1edcc0: 0x27a80160  addiu       $t0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDCBCu, 0x1EDCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCC4u;
label_1edcc4:
    // 0x1edcc4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1edcc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1edcc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1edcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edccc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1edcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1edcd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edcd4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edcd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edcd8: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1edcd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1edcdc: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDCDCu;
    SET_GPR_U32(ctx, 31, 0x1EDCE4u);
    ctx->pc = 0x1EDCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCDCu;
    // 0x1edce0: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDCDCu, 0x1EDCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCE4u;
label_1edce4:
    // 0x1edce4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1edce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1edce8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1edce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1edcec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1edcecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edcf0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1edcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1edcf4: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EDCF4u;
    SET_GPR_U32(ctx, 31, 0x1EDCFCu);
    ctx->pc = 0x1EDCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCF4u;
    // 0x1edcf8: 0x27a80160  addiu       $t0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EDCF4u, 0x1EDCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCFCu;
label_1edcfc:
    // 0x1edcfc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1edcfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1edd00:
    // 0x1edd00: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1edd00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1edd04:
    // 0x1edd04: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EDD04u;
    SET_GPR_U32(ctx, 31, 0x1EDD0Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EDD04u, 0x1EDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD0Cu;
label_1edd0c:
    // 0x1edd0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1edd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edd10: 0x2c31804  sllv        $v1, $v1, $s6
    ctx->pc = 0x1edd10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 22) & 0x1F));
    // 0x1edd14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1edd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1edd18: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x1EDD18u;
    {
        const bool branch_taken_0x1edd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD18u;
        // 0x1edd1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edd18) {
            ctx->pc = 0x1EDFF4u;
            goto label_1edff4;
        }
    }
    ctx->pc = 0x1EDD20u;
    // 0x1edd20: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1EDD20u;
    SET_GPR_U32(ctx, 31, 0x1EDD28u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1EDD20u, 0x1EDD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD28u;
label_1edd28:
    // 0x1edd28: 0xc046650  jal         func_119940
    ctx->pc = 0x1EDD28u;
    SET_GPR_U32(ctx, 31, 0x1EDD30u);
    ctx->pc = 0x1EDD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD28u;
    // 0x1edd2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1EDD28u, 0x1EDD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD30u;
label_1edd30:
    // 0x1edd30: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1edd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1edd34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1edd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1edd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edd3c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1edd3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1edd40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1edd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1edd44: 0xc047618  jal         func_11D860
    ctx->pc = 0x1EDD44u;
    SET_GPR_U32(ctx, 31, 0x1EDD4Cu);
    ctx->pc = 0x1EDD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD44u;
    // 0x1edd48: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1EDD44u, 0x1EDD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD4Cu;
label_1edd4c:
    // 0x1edd4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1edd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd50: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1edd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1edd54: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1EDD54u;
    SET_GPR_U32(ctx, 31, 0x1EDD5Cu);
    ctx->pc = 0x1EDD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD54u;
    // 0x1edd58: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1EDD54u, 0x1EDD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD5Cu;
label_1edd5c:
    // 0x1edd5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1edd5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd60: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1EDD60u;
    SET_GPR_U32(ctx, 31, 0x1EDD68u);
    ctx->pc = 0x1EDD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD60u;
    // 0x1edd64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1EDD60u, 0x1EDD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD68u;
label_1edd68:
    // 0x1edd68: 0x26c30006  addiu       $v1, $s6, 0x6
    ctx->pc = 0x1edd68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x1edd6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1edd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd70: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1edd70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1edd74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1edd74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd78: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EDD78u;
    SET_GPR_U32(ctx, 31, 0x1EDD80u);
    ctx->pc = 0x1EDD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD78u;
    // 0x1edd7c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EDD78u, 0x1EDD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD80u;
label_1edd80:
    // 0x1edd80: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1edd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1edd84: 0x2442ca20  addiu       $v0, $v0, -0x35E0
    ctx->pc = 0x1edd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953504));
    // 0x1edd88: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x1edd88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1edd8c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1edd8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1edd90: 0xc04667c  jal         func_1199F0
    ctx->pc = 0x1EDD90u;
    SET_GPR_U32(ctx, 31, 0x1EDD98u);
    ctx->pc = 0x1EDD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD90u;
    // 0x1edd94: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199F0u, 0x1EDD90u, 0x1EDD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD98u;
label_1edd98:
    // 0x1edd98: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1edd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1edd9c: 0xc046690  jal         func_119A40
    ctx->pc = 0x1EDD9Cu;
    SET_GPR_U32(ctx, 31, 0x1EDDA4u);
    ctx->pc = 0x1EDDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD9Cu;
    // 0x1edda0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x1EDD9Cu, 0x1EDDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDA4u;
label_1edda4:
    // 0x1edda4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1edda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1edda8: 0xc0466b4  jal         func_119AD0
    ctx->pc = 0x1EDDA8u;
    SET_GPR_U32(ctx, 31, 0x1EDDB0u);
    ctx->pc = 0x1EDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDA8u;
    // 0x1eddac: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119AD0u, 0x1EDDA8u, 0x1EDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDB0u;
label_1eddb0:
    // 0x1eddb0: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x1eddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x1eddb4: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1eddb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1eddb8: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x1eddb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1eddbc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1eddbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eddc0: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1eddc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1eddc4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1eddc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1eddc8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1eddc8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1eddcc: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1eddccu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1eddd0: 0xc04699c  jal         func_11A670
    ctx->pc = 0x1EDDD0u;
    SET_GPR_U32(ctx, 31, 0x1EDDD8u);
    ctx->pc = 0x1EDDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDD0u;
    // 0x1eddd4: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A670u, 0x1EDDD0u, 0x1EDDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDD8u;
label_1eddd8:
    // 0x1eddd8: 0xc046704  jal         func_119C10
    ctx->pc = 0x1EDDD8u;
    SET_GPR_U32(ctx, 31, 0x1EDDE0u);
    ctx->pc = 0x1EDDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDD8u;
    // 0x1edddc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1EDDD8u, 0x1EDDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDE0u;
label_1edde0:
    // 0x1edde0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1edde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1edde4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1edde4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edde8: 0xc046094  jal         func_118250
    ctx->pc = 0x1EDDE8u;
    SET_GPR_U32(ctx, 31, 0x1EDDF0u);
    ctx->pc = 0x1EDDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDE8u;
    // 0x1eddec: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EDDE8u, 0x1EDDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDF0u;
label_1eddf0:
    // 0x1eddf0: 0x86a50280  lh          $a1, 0x280($s5)
    ctx->pc = 0x1eddf0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 640)));
    // 0x1eddf4: 0xc045d64  jal         func_117590
    ctx->pc = 0x1EDDF4u;
    SET_GPR_U32(ctx, 31, 0x1EDDFCu);
    ctx->pc = 0x1EDDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDF4u;
    // 0x1eddf8: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1EDDF4u, 0x1EDDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDFCu;
label_1eddfc:
    // 0x1eddfc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ede00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ede00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede04: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1ede04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1ede08: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1ede08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ede0c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1ede0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede10: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1ede10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1ede14: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x1ede14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x1ede18: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1EDE18u;
    SET_GPR_U32(ctx, 31, 0x1EDE20u);
    ctx->pc = 0x1EDE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE18u;
    // 0x1ede1c: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1EDE18u, 0x1EDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE20u;
label_1ede20:
    // 0x1ede20: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1EDE20u;
    SET_GPR_U32(ctx, 31, 0x1EDE28u);
    ctx->pc = 0x1EDE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE20u;
    // 0x1ede24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1EDE20u, 0x1EDE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE28u;
label_1ede28:
    // 0x1ede28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ede28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ede2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede30: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x1EDE30u;
    SET_GPR_U32(ctx, 31, 0x1EDE38u);
    ctx->pc = 0x1EDE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE30u;
    // 0x1ede34: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x1EDE30u, 0x1EDE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE38u;
label_1ede38:
    // 0x1ede38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ede38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ede3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede40: 0xc045148  jal         func_114520
    ctx->pc = 0x1EDE40u;
    SET_GPR_U32(ctx, 31, 0x1EDE48u);
    ctx->pc = 0x1EDE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE40u;
    // 0x1ede44: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1EDE40u, 0x1EDE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE48u;
label_1ede48:
    // 0x1ede48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ede48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede4c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1EDE4Cu;
    {
        const bool branch_taken_0x1ede4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE4Cu;
        // 0x1ede50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede4c) {
            ctx->pc = 0x1EDE8Cu;
            goto label_1ede8c;
        }
    }
    ctx->pc = 0x1EDE54u;
label_1ede54:
    // 0x1ede54: 0x0  nop
    ctx->pc = 0x1ede54u;
    // NOP
    // 0x1ede58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ede58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede5c: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1EDE5Cu;
    SET_GPR_U32(ctx, 31, 0x1EDE64u);
    ctx->pc = 0x1EDE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE5Cu;
    // 0x1ede60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1EDE5Cu, 0x1EDE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE64u;
label_1ede64:
    // 0x1ede64: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EDE64u;
    {
        const bool branch_taken_0x1ede64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE64u;
        // 0x1ede68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede64) {
            ctx->pc = 0x1EDE88u;
            goto label_1ede88;
        }
    }
    ctx->pc = 0x1EDE6Cu;
    // 0x1ede6c: 0xc07aca0  jal         func_1EB280
    ctx->pc = 0x1EDE6Cu;
    SET_GPR_U32(ctx, 31, 0x1EDE74u);
    ctx->pc = 0x1EDE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE6Cu;
    // 0x1ede70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB280u, 0x1EDE6Cu, 0x1EDE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE74u;
label_1ede74:
    // 0x1ede74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ede74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede78: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ede78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede7c: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1EDE7Cu;
    SET_GPR_U32(ctx, 31, 0x1EDE84u);
    ctx->pc = 0x1EDE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE7Cu;
    // 0x1ede80: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1EDE7Cu, 0x1EDE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE84u;
label_1ede84:
    // 0x1ede84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ede84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ede88:
    // 0x1ede88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ede88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ede8c:
    // 0x1ede8c: 0x0  nop
    ctx->pc = 0x1ede8cu;
    // NOP
    // 0x1ede90: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x1ede90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1ede94: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ede94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ede98: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1EDE98u;
    {
        const bool branch_taken_0x1ede98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ede98) {
            ctx->pc = 0x1EDE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ede54;
        }
    }
    ctx->pc = 0x1EDEA0u;
    // 0x1edea0: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1EDEA0u;
    SET_GPR_U32(ctx, 31, 0x1EDEA8u);
    ctx->pc = 0x1EDEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDEA0u;
    // 0x1edea4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1EDEA0u, 0x1EDEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDEA8u;
label_1edea8:
    // 0x1edea8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1edea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edeac: 0xc045148  jal         func_114520
    ctx->pc = 0x1EDEACu;
    SET_GPR_U32(ctx, 31, 0x1EDEB4u);
    ctx->pc = 0x1EDEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDEACu;
    // 0x1edeb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1EDEACu, 0x1EDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDEB4u;
label_1edeb4:
    // 0x1edeb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1edeb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edeb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1edeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1edebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edec0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1edec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1edec4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1edec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edec8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1edec8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edecc: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1EDECCu;
    SET_GPR_U32(ctx, 31, 0x1EDED4u);
    ctx->pc = 0x1EDED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDECCu;
    // 0x1eded0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1EDECCu, 0x1EDED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDED4u;
label_1eded4:
    // 0x1eded4: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x1eded4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1eded8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eded8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ededc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ededcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edee0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1edee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edee4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EDEE4u;
    SET_GPR_U32(ctx, 31, 0x1EDEECu);
    ctx->pc = 0x1EDEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDEE4u;
    // 0x1edee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EDEE4u, 0x1EDEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDEECu;
label_1edeec:
    // 0x1edeec: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1EDEECu;
    {
        const bool branch_taken_0x1edeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDEECu;
        // 0x1edef0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edeec) {
            ctx->pc = 0x1EDF8Cu;
            goto label_1edf8c;
        }
    }
    ctx->pc = 0x1EDEF4u;
label_1edef4:
    // 0x1edef4: 0x0  nop
    ctx->pc = 0x1edef4u;
    // NOP
    // 0x1edef8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1edef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edefc: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1EDEFCu;
    SET_GPR_U32(ctx, 31, 0x1EDF04u);
    ctx->pc = 0x1EDF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDEFCu;
    // 0x1edf00: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1EDEFCu, 0x1EDF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF04u;
label_1edf04:
    // 0x1edf04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1edf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1edf08: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EDF08u;
    {
        const bool branch_taken_0x1edf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1EDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF08u;
        // 0x1edf0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edf08) {
            ctx->pc = 0x1EDF88u;
            goto label_1edf88;
        }
    }
    ctx->pc = 0x1EDF10u;
    // 0x1edf10: 0xc07aca0  jal         func_1EB280
    ctx->pc = 0x1EDF10u;
    SET_GPR_U32(ctx, 31, 0x1EDF18u);
    ctx->pc = 0x1EDF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF10u;
    // 0x1edf14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB280u, 0x1EDF10u, 0x1EDF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF18u;
label_1edf18:
    // 0x1edf18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1edf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf1c: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1edf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1edf20: 0xc045148  jal         func_114520
    ctx->pc = 0x1EDF20u;
    SET_GPR_U32(ctx, 31, 0x1EDF28u);
    ctx->pc = 0x1EDF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF20u;
    // 0x1edf24: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1EDF20u, 0x1EDF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF28u;
label_1edf28:
    // 0x1edf28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1edf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1edf2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf30: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1EDF30u;
    SET_GPR_U32(ctx, 31, 0x1EDF38u);
    ctx->pc = 0x1EDF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF30u;
    // 0x1edf34: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1EDF30u, 0x1EDF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF38u;
label_1edf38:
    // 0x1edf38: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1edf38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1edf3c: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1EDF3Cu;
    SET_GPR_U32(ctx, 31, 0x1EDF44u);
    ctx->pc = 0x1EDF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF3Cu;
    // 0x1edf40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1EDF3Cu, 0x1EDF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF44u;
label_1edf44:
    // 0x1edf44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1edf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf48: 0xc045148  jal         func_114520
    ctx->pc = 0x1EDF48u;
    SET_GPR_U32(ctx, 31, 0x1EDF50u);
    ctx->pc = 0x1EDF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF48u;
    // 0x1edf4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1EDF48u, 0x1EDF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF50u;
label_1edf50:
    // 0x1edf50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1edf50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1edf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1edf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf5c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1edf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1edf60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1edf60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1edf64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf68: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1EDF68u;
    SET_GPR_U32(ctx, 31, 0x1EDF70u);
    ctx->pc = 0x1EDF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF68u;
    // 0x1edf6c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1EDF68u, 0x1EDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF70u;
label_1edf70:
    // 0x1edf70: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x1edf70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1edf74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1edf74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1edf78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf7c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1edf7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf80: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EDF80u;
    SET_GPR_U32(ctx, 31, 0x1EDF88u);
    ctx->pc = 0x1EDF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF80u;
    // 0x1edf84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EDF80u, 0x1EDF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF88u;
label_1edf88:
    // 0x1edf88: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1edf88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1edf8c:
    // 0x1edf8c: 0x0  nop
    ctx->pc = 0x1edf8cu;
    // NOP
    // 0x1edf90: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x1edf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1edf94: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1edf94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1edf98: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1EDF98u;
    {
        const bool branch_taken_0x1edf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF98u;
        // 0x1edf9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edf98) {
            ctx->pc = 0x1EDEF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edef4;
        }
    }
    ctx->pc = 0x1EDFA0u;
    // 0x1edfa0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1EDFA0u;
    SET_GPR_U32(ctx, 31, 0x1EDFA8u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1EDFA0u, 0x1EDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFA8u;
label_1edfa8:
    // 0x1edfa8: 0xc046650  jal         func_119940
    ctx->pc = 0x1EDFA8u;
    SET_GPR_U32(ctx, 31, 0x1EDFB0u);
    ctx->pc = 0x1EDFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDFA8u;
    // 0x1edfac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1EDFA8u, 0x1EDFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFB0u;
label_1edfb0:
    // 0x1edfb0: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x1edfb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1edfb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1edfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edfb8: 0xc047618  jal         func_11D860
    ctx->pc = 0x1EDFB8u;
    SET_GPR_U32(ctx, 31, 0x1EDFC0u);
    ctx->pc = 0x1EDFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDFB8u;
    // 0x1edfbc: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1EDFB8u, 0x1EDFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFC0u;
label_1edfc0:
    // 0x1edfc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1edfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edfc4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1edfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1edfc8: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1EDFC8u;
    SET_GPR_U32(ctx, 31, 0x1EDFD0u);
    ctx->pc = 0x1EDFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDFC8u;
    // 0x1edfcc: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1EDFC8u, 0x1EDFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFD0u;
label_1edfd0:
    // 0x1edfd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1edfd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edfd4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1EDFD4u;
    SET_GPR_U32(ctx, 31, 0x1EDFDCu);
    ctx->pc = 0x1EDFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDFD4u;
    // 0x1edfd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1EDFD4u, 0x1EDFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFDCu;
label_1edfdc:
    // 0x1edfdc: 0x26c30006  addiu       $v1, $s6, 0x6
    ctx->pc = 0x1edfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x1edfe0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1edfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edfe4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1edfe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1edfe8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1edfe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edfec: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EDFECu;
    SET_GPR_U32(ctx, 31, 0x1EDFF4u);
    ctx->pc = 0x1EDFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDFECu;
    // 0x1edff0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EDFECu, 0x1EDFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFF4u;
label_1edff4:
    // 0x1edff4: 0x0  nop
    ctx->pc = 0x1edff4u;
    // NOP
    // 0x1edff8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1edff8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1edffc: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x1edffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ee000: 0x1440ff40  bnez        $v0, . + 4 + (-0xC0 << 2)
    ctx->pc = 0x1EE000u;
    {
        const bool branch_taken_0x1ee000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE000u;
        // 0x1ee004: 0x26f70004  addiu       $s7, $s7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee000) {
            ctx->pc = 0x1EDD04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edd04;
        }
    }
    ctx->pc = 0x1EE008u;
    // 0x1ee008: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ee008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ee00c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee010: 0xac23c910  sw          $v1, -0x36F0($at)
    ctx->pc = 0x1ee010u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C910u, _value); } while (0);
    // 0x1ee014: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ee014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee018: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee01c: 0xac23c930  sw          $v1, -0x36D0($at)
    ctx->pc = 0x1ee01cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C930u, _value); } while (0);
    // 0x1ee020: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee024: 0xac23c950  sw          $v1, -0x36B0($at)
    ctx->pc = 0x1ee024u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C950u, _value); } while (0);
    // 0x1ee028: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee02c: 0xac23c970  sw          $v1, -0x3690($at)
    ctx->pc = 0x1ee02cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C970u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C970u, _value); } while (0);
    // 0x1ee030: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee034: 0xac23c990  sw          $v1, -0x3670($at)
    ctx->pc = 0x1ee034u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C990u, _value); } while (0);
    // 0x1ee038: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee03c: 0xac23c9b0  sw          $v1, -0x3650($at)
    ctx->pc = 0x1ee03cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9B0u, _value); } while (0);
    // 0x1ee040: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee044: 0xac23c9d0  sw          $v1, -0x3630($at)
    ctx->pc = 0x1ee044u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9D0u, _value); } while (0);
    // 0x1ee048: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ee048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ee04c: 0xac23c9f0  sw          $v1, -0x3610($at)
    ctx->pc = 0x1ee04cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9F0u, _value); } while (0);
    // 0x1ee050: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ee050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ee054: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1ee054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ee058: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ee058u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ee05c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ee05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ee060: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ee060u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ee064: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ee064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ee068: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ee068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ee06c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ee06cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee070: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ee070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee074: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ee074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee078: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ee078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee07c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ee07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee080: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE080u;
        // 0x1ee084: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE088u;
    // 0x1ee088: 0x0  nop
    ctx->pc = 0x1ee088u;
    // NOP
    // 0x1ee08c: 0x0  nop
    ctx->pc = 0x1ee08cu;
    // NOP
    ctx->pc = 0x1ee090u;
}
