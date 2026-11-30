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

// Function: sub_001702D0
// Address: 0x1702d0 - 0x170710
void sub_001702D0_0x1702d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001702D0_0x1702d0");
#endif

    switch (ctx->pc) {
        case 0x170318u: goto label_170318;
        case 0x170320u: goto label_170320;
        case 0x170328u: goto label_170328;
        case 0x170338u: goto label_170338;
        case 0x170348u: goto label_170348;
        case 0x170354u: goto label_170354;
        case 0x17039cu: goto label_17039c;
        case 0x1703b8u: goto label_1703b8;
        case 0x1703c4u: goto label_1703c4;
        case 0x1703e8u: goto label_1703e8;
        case 0x1703f8u: goto label_1703f8;
        case 0x170400u: goto label_170400;
        case 0x17045cu: goto label_17045c;
        case 0x170484u: goto label_170484;
        case 0x1704d8u: goto label_1704d8;
        case 0x17050cu: goto label_17050c;
        case 0x170518u: goto label_170518;
        case 0x170528u: goto label_170528;
        case 0x170550u: goto label_170550;
        case 0x170578u: goto label_170578;
        case 0x170584u: goto label_170584;
        case 0x170594u: goto label_170594;
        case 0x1705bcu: goto label_1705bc;
        case 0x1705ecu: goto label_1705ec;
        case 0x170608u: goto label_170608;
        case 0x17062cu: goto label_17062c;
        case 0x170640u: goto label_170640;
        case 0x170674u: goto label_170674;
        case 0x1706c4u: goto label_1706c4;
        default: break;
    }

    ctx->pc = 0x1702d0u;

    // 0x1702d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1702d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1702d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1702d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1702d8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1702d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1702dc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1702dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1702e0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1702e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1702e4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1702e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1702e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1702e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1702ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1702ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1702f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1702f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1702f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1702f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1702f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1702f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1702fc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1702fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170300: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x170300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x170304: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x170304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x170308: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x170308u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17030c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17030cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x170310: 0xc049240  jal         func_124900
    ctx->pc = 0x170310u;
    SET_GPR_U32(ctx, 31, 0x170318u);
    ctx->pc = 0x170314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170310u;
    // 0x170314: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x170310u, 0x170318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170318u;
label_170318:
    // 0x170318: 0xc051b90  jal         func_146E40
    ctx->pc = 0x170318u;
    SET_GPR_U32(ctx, 31, 0x170320u);
    ctx->pc = 0x17031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170318u;
    // 0x17031c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x170318u, 0x170320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170320u;
label_170320:
    // 0x170320: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x170320u;
    SET_GPR_U32(ctx, 31, 0x170328u);
    ctx->pc = 0x170324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170320u;
    // 0x170324: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x170320u, 0x170328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170328u;
label_170328:
    // 0x170328: 0x86a50070  lh          $a1, 0x70($s5)
    ctx->pc = 0x170328u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x17032c: 0x2029023  subu        $s2, $s0, $v0
    ctx->pc = 0x17032cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x170330: 0xc04921c  jal         func_124870
    ctx->pc = 0x170330u;
    SET_GPR_U32(ctx, 31, 0x170338u);
    ctx->pc = 0x170334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170330u;
    // 0x170334: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x170330u, 0x170338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170338u;
label_170338:
    // 0x170338: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x170338u;
    {
        const bool branch_taken_0x170338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170338u;
        // 0x17033c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170338) {
            ctx->pc = 0x170348u;
            goto label_170348;
        }
    }
    ctx->pc = 0x170340u;
    // 0x170340: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x170340u;
    {
        const bool branch_taken_0x170340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170340u;
        // 0x170344: 0xc6800020  lwc1        $f0, 0x20($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x170340) {
            ctx->pc = 0x170360u;
            goto label_170360;
        }
    }
    ctx->pc = 0x170348u;
label_170348:
    // 0x170348: 0x86a50070  lh          $a1, 0x70($s5)
    ctx->pc = 0x170348u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x17034c: 0xc05c010  jal         func_170040
    ctx->pc = 0x17034Cu;
    SET_GPR_U32(ctx, 31, 0x170354u);
    ctx->pc = 0x170350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17034Cu;
    // 0x170350: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170040u, 0x17034Cu, 0x170354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170354u;
label_170354:
    // 0x170354: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x170354u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x170358: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x170358u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x17035c: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x17035cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_170360:
    // 0x170360: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x170360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x170364: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x170364u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x170368: 0x0  nop
    ctx->pc = 0x170368u;
    // NOP
    // 0x17036c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17036cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170370: 0x0  nop
    ctx->pc = 0x170370u;
    // NOP
    // 0x170374: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x170374u;
    {
        const bool branch_taken_0x170374 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x170374) {
            ctx->pc = 0x170384u;
            goto label_170384;
        }
    }
    ctx->pc = 0x17037Cu;
    // 0x17037c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x17037cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170380: 0xe6800020  swc1        $f0, 0x20($s4)
    ctx->pc = 0x170380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
label_170384:
    // 0x170384: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x170384u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x170388: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x170388u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17038c: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x17038Cu;
    {
        const bool branch_taken_0x17038c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x170390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17038Cu;
        // 0x170390: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17038c) {
            ctx->pc = 0x170404u;
            goto label_170404;
        }
    }
    ctx->pc = 0x170394u;
    // 0x170394: 0xc05c048  jal         func_170120
    ctx->pc = 0x170394u;
    SET_GPR_U32(ctx, 31, 0x17039Cu);
    ctx->pc = 0x170398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170394u;
    // 0x170398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170120u, 0x170394u, 0x17039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17039Cu;
label_17039c:
    // 0x17039c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x17039cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1703a0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1703a0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1703a4: 0x6200017  bltz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1703A4u;
    {
        const bool branch_taken_0x1703a4 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x1703a4) {
            ctx->pc = 0x170404u;
            goto label_170404;
        }
    }
    ctx->pc = 0x1703ACu;
    // 0x1703ac: 0x86a50070  lh          $a1, 0x70($s5)
    ctx->pc = 0x1703acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1703b0: 0xc049200  jal         func_124800
    ctx->pc = 0x1703B0u;
    SET_GPR_U32(ctx, 31, 0x1703B8u);
    ctx->pc = 0x1703B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1703B0u;
    // 0x1703b4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1703B0u, 0x1703B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1703B8u;
label_1703b8:
    // 0x1703b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1703b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1703bc: 0xc049200  jal         func_124800
    ctx->pc = 0x1703BCu;
    SET_GPR_U32(ctx, 31, 0x1703C4u);
    ctx->pc = 0x1703C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1703BCu;
    // 0x1703c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1703BCu, 0x1703C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1703C4u;
label_1703c4:
    // 0x1703c4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1703C4u;
    {
        const bool branch_taken_0x1703c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1703c4) {
            ctx->pc = 0x170400u;
            goto label_170400;
        }
    }
    ctx->pc = 0x1703CCu;
    // 0x1703cc: 0x96a2007e  lhu         $v0, 0x7E($s5)
    ctx->pc = 0x1703ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 126)));
    // 0x1703d0: 0x28410078  slti        $at, $v0, 0x78
    ctx->pc = 0x1703d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1703d4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1703D4u;
    {
        const bool branch_taken_0x1703d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1703d4) {
            ctx->pc = 0x1703E8u;
            goto label_1703e8;
        }
    }
    ctx->pc = 0x1703DCu;
    // 0x1703dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1703dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1703e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1703E0u;
    {
        const bool branch_taken_0x1703e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1703E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703E0u;
        // 0x1703e4: 0xa6a2007e  sh          $v0, 0x7E($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 126), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1703e0) {
            ctx->pc = 0x170404u;
            goto label_170404;
        }
    }
    ctx->pc = 0x1703E8u;
label_1703e8:
    // 0x1703e8: 0xc68c0018  lwc1        $f12, 0x18($s4)
    ctx->pc = 0x1703e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1703ec: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1703ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1703f0: 0xc05c088  jal         func_170220
    ctx->pc = 0x1703F0u;
    SET_GPR_U32(ctx, 31, 0x1703F8u);
    ctx->pc = 0x1703F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1703F0u;
    // 0x1703f4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170220u, 0x1703F0u, 0x1703F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1703F8u;
label_1703f8:
    // 0x1703f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1703F8u;
    {
        const bool branch_taken_0x1703f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1703FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703F8u;
        // 0x1703fc: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1703f8) {
            ctx->pc = 0x170404u;
            goto label_170404;
        }
    }
    ctx->pc = 0x170400u;
label_170400:
    // 0x170400: 0xa6a0007e  sh          $zero, 0x7E($s5)
    ctx->pc = 0x170400u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 126), (uint16_t)GPR_U32(ctx, 0));
label_170404:
    // 0x170404: 0xc6820020  lwc1        $f2, 0x20($s4)
    ctx->pc = 0x170404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x170408: 0x2501023  subu        $v0, $s2, $s0
    ctx->pc = 0x170408u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x17040c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17040cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x170410: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x170410u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170414: 0xc683000c  lwc1        $f3, 0xC($s4)
    ctx->pc = 0x170414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x170418: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x170418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17041c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17041cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x170420: 0x46151080  add.s       $f2, $f2, $f21
    ctx->pc = 0x170420u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[21]);
    // 0x170424: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x170424u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x170428: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x170428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17042c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x17042cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x170430: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x170430u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x170434: 0x46001840  add.s       $f1, $f3, $f0
    ctx->pc = 0x170434u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x170438: 0xc6a4005c  lwc1        $f4, 0x5C($s5)
    ctx->pc = 0x170438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x17043c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17043cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170440: 0x0  nop
    ctx->pc = 0x170440u;
    // NOP
    // 0x170444: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x170444u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170448: 0x0  nop
    ctx->pc = 0x170448u;
    // NOP
    // 0x17044c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x17044Cu;
    {
        const bool branch_taken_0x17044c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x170450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17044Cu;
        // 0x170450: 0x46140842  mul.s       $f1, $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17044c) {
            ctx->pc = 0x17045Cu;
            goto label_17045c;
        }
    }
    ctx->pc = 0x170454u;
    // 0x170454: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x170454u;
    {
        const bool branch_taken_0x170454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170454u;
        // 0x170458: 0xe6a1005c  swc1        $f1, 0x5C($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x170454) {
            ctx->pc = 0x1704A4u;
            goto label_1704a4;
        }
    }
    ctx->pc = 0x17045Cu;
label_17045c:
    // 0x17045c: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x17045cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170460: 0x0  nop
    ctx->pc = 0x170460u;
    // NOP
    // 0x170464: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x170464u;
    {
        const bool branch_taken_0x170464 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x170468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170464u;
        // 0x170468: 0x3c023d4c  lui         $v0, 0x3D4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170464) {
            ctx->pc = 0x170484u;
            goto label_170484;
        }
    }
    ctx->pc = 0x17046Cu;
    // 0x17046c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17046cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x170470: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170474: 0x0  nop
    ctx->pc = 0x170474u;
    // NOP
    // 0x170478: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x170478u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x17047c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17047Cu;
    {
        const bool branch_taken_0x17047c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17047Cu;
        // 0x170480: 0xe6a0005c  swc1        $f0, 0x5C($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17047c) {
            ctx->pc = 0x1704A4u;
            goto label_1704a4;
        }
    }
    ctx->pc = 0x170484u;
label_170484:
    // 0x170484: 0x46012034  c.lt.s      $f4, $f1
    ctx->pc = 0x170484u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170488: 0x0  nop
    ctx->pc = 0x170488u;
    // NOP
    // 0x17048c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x17048Cu;
    {
        const bool branch_taken_0x17048c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x170490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17048Cu;
        // 0x170490: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17048c) {
            ctx->pc = 0x1704A4u;
            goto label_1704a4;
        }
    }
    ctx->pc = 0x170494u;
    // 0x170494: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170498: 0x0  nop
    ctx->pc = 0x170498u;
    // NOP
    // 0x17049c: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x17049cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x1704a0: 0xe6a0005c  swc1        $f0, 0x5C($s5)
    ctx->pc = 0x1704a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 92), bits); }
label_1704a4:
    // 0x1704a4: 0xc6a10058  lwc1        $f1, 0x58($s5)
    ctx->pc = 0x1704a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1704a8: 0xc6a0005c  lwc1        $f0, 0x5C($s5)
    ctx->pc = 0x1704a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1704ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1704acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1704b0: 0x0  nop
    ctx->pc = 0x1704b0u;
    // NOP
    // 0x1704b4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1704B4u;
    {
        const bool branch_taken_0x1704b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1704B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704B4u;
        // 0x1704b8: 0x13163c  dsll32      $v0, $s3, 24 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1704b4) {
            ctx->pc = 0x1704D8u;
            goto label_1704d8;
        }
    }
    ctx->pc = 0x1704BCu;
    // 0x1704bc: 0x13163c  dsll32      $v0, $s3, 24
    ctx->pc = 0x1704bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 24));
    // 0x1704c0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1704c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1704c4: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1704C4u;
    {
        const bool branch_taken_0x1704c4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1704C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704C4u;
        // 0x1704c8: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1704c4) {
            ctx->pc = 0x1704F4u;
            goto label_1704f4;
        }
    }
    ctx->pc = 0x1704CCu;
    // 0x1704cc: 0x29e3c  dsll32      $s3, $v0, 24
    ctx->pc = 0x1704ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1704d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1704D0u;
    {
        const bool branch_taken_0x1704d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1704D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704D0u;
        // 0x1704d4: 0x139e3f  dsra32      $s3, $s3, 24 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1704d0) {
            ctx->pc = 0x1704F4u;
            goto label_1704f4;
        }
    }
    ctx->pc = 0x1704D8u;
label_1704d8:
    // 0x1704d8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1704d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1704dc: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1704dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1704e0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1704E0u;
    {
        const bool branch_taken_0x1704e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1704e0) {
            ctx->pc = 0x1704F4u;
            goto label_1704f4;
        }
    }
    ctx->pc = 0x1704E8u;
    // 0x1704e8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1704e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1704ec: 0x29e3c  dsll32      $s3, $v0, 24
    ctx->pc = 0x1704ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1704f0: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x1704f0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
label_1704f4:
    // 0x1704f4: 0x16000067  bnez        $s0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1704F4u;
    {
        const bool branch_taken_0x1704f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1704f4) {
            ctx->pc = 0x170694u;
            goto label_170694;
        }
    }
    ctx->pc = 0x1704FCu;
    // 0x1704fc: 0x6200065  bltz        $s1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1704FCu;
    {
        const bool branch_taken_0x1704fc = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x1704fc) {
            ctx->pc = 0x170694u;
            goto label_170694;
        }
    }
    ctx->pc = 0x170504u;
    // 0x170504: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x170504u;
    SET_GPR_U32(ctx, 31, 0x17050Cu);
    ctx->pc = 0x170508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170504u;
    // 0x170508: 0x86a40070  lh          $a0, 0x70($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x170504u, 0x17050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17050Cu;
label_17050c:
    // 0x17050c: 0x86a40070  lh          $a0, 0x70($s5)
    ctx->pc = 0x17050cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x170510: 0xc04df10  jal         func_137C40
    ctx->pc = 0x170510u;
    SET_GPR_U32(ctx, 31, 0x170518u);
    ctx->pc = 0x170514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170510u;
    // 0x170514: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x170510u, 0x170518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170518u;
label_170518:
    // 0x170518: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x170518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17051c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17051cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170520: 0xc04a59c  jal         func_129670
    ctx->pc = 0x170520u;
    SET_GPR_U32(ctx, 31, 0x170528u);
    ctx->pc = 0x170524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170520u;
    // 0x170524: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x170520u, 0x170528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170528u;
label_170528:
    // 0x170528: 0x92a200b8  lbu         $v0, 0xB8($s5)
    ctx->pc = 0x170528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 184)));
    // 0x17052c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17052Cu;
    {
        const bool branch_taken_0x17052c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x170530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17052Cu;
        // 0x170530: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17052c) {
            ctx->pc = 0x170544u;
            goto label_170544;
        }
    }
    ctx->pc = 0x170534u;
    // 0x170534: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x170534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x170538: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17053c: 0x0  nop
    ctx->pc = 0x17053cu;
    // NOP
    // 0x170540: 0x46140501  sub.s       $f20, $f0, $f20
    ctx->pc = 0x170540u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_170544:
    // 0x170544: 0x86a50070  lh          $a1, 0x70($s5)
    ctx->pc = 0x170544u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x170548: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x170548u;
    SET_GPR_U32(ctx, 31, 0x170550u);
    ctx->pc = 0x17054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170548u;
    // 0x17054c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x170548u, 0x170550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170550u;
label_170550:
    // 0x170550: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x170550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x170554: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x170554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170558: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x170558u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17055c: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x17055cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x170560: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x170560u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170564: 0x0  nop
    ctx->pc = 0x170564u;
    // NOP
    // 0x170568: 0x4501004a  bc1t        . + 4 + (0x4A << 2)
    ctx->pc = 0x170568u;
    {
        const bool branch_taken_0x170568 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170568u;
        // 0x17056c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170568) {
            ctx->pc = 0x170694u;
            goto label_170694;
        }
    }
    ctx->pc = 0x170570u;
    // 0x170570: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x170570u;
    SET_GPR_U32(ctx, 31, 0x170578u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x170570u, 0x170578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170578u;
label_170578:
    // 0x170578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x170578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17057c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17057Cu;
    SET_GPR_U32(ctx, 31, 0x170584u);
    ctx->pc = 0x170580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17057Cu;
    // 0x170580: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17057Cu, 0x170584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170584u;
label_170584:
    // 0x170584: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x170584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170588: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x170588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17058c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x17058Cu;
    SET_GPR_U32(ctx, 31, 0x170594u);
    ctx->pc = 0x170590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17058Cu;
    // 0x170590: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x17058Cu, 0x170594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170594u;
label_170594:
    // 0x170594: 0x92a200b8  lbu         $v0, 0xB8($s5)
    ctx->pc = 0x170594u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 184)));
    // 0x170598: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x170598u;
    {
        const bool branch_taken_0x170598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170598u;
        // 0x17059c: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170598) {
            ctx->pc = 0x1705B0u;
            goto label_1705b0;
        }
    }
    ctx->pc = 0x1705A0u;
    // 0x1705a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1705a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1705a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1705a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1705a8: 0x0  nop
    ctx->pc = 0x1705a8u;
    // NOP
    // 0x1705ac: 0x46150541  sub.s       $f21, $f0, $f21
    ctx->pc = 0x1705acu;
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
label_1705b0:
    // 0x1705b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1705b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1705b4: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1705B4u;
    SET_GPR_U32(ctx, 31, 0x1705BCu);
    ctx->pc = 0x1705B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1705B4u;
    // 0x1705b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1705B4u, 0x1705BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705BCu;
label_1705bc:
    // 0x1705bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1705bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1705c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1705c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1705c4: 0x0  nop
    ctx->pc = 0x1705c4u;
    // NOP
    // 0x1705c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1705c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1705cc: 0x4601ad40  add.s       $f21, $f21, $f1
    ctx->pc = 0x1705ccu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
    // 0x1705d0: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1705d0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1705d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1705d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1705d8: 0x0  nop
    ctx->pc = 0x1705d8u;
    // NOP
    // 0x1705dc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1705DCu;
    {
        const bool branch_taken_0x1705dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1705dc) {
            ctx->pc = 0x1705ECu;
            goto label_1705ec;
        }
    }
    ctx->pc = 0x1705E4u;
    // 0x1705e4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1705E4u;
    {
        const bool branch_taken_0x1705e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1705E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705E4u;
        // 0x1705e8: 0xc68c0018  lwc1        $f12, 0x18($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1705e4) {
            ctx->pc = 0x170624u;
            goto label_170624;
        }
    }
    ctx->pc = 0x1705ECu;
label_1705ec:
    // 0x1705ec: 0xc6820014  lwc1        $f2, 0x14($s4)
    ctx->pc = 0x1705ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1705f0: 0x4602a036  c.le.s      $f20, $f2
    ctx->pc = 0x1705f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1705f4: 0x0  nop
    ctx->pc = 0x1705f4u;
    // NOP
    // 0x1705f8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1705F8u;
    {
        const bool branch_taken_0x1705f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1705f8) {
            ctx->pc = 0x170608u;
            goto label_170608;
        }
    }
    ctx->pc = 0x170600u;
    // 0x170600: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x170600u;
    {
        const bool branch_taken_0x170600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170600u;
        // 0x170604: 0xc68c001c  lwc1        $f12, 0x1C($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x170600) {
            ctx->pc = 0x170624u;
            goto label_170624;
        }
    }
    ctx->pc = 0x170608u;
label_170608:
    // 0x170608: 0xc683001c  lwc1        $f3, 0x1C($s4)
    ctx->pc = 0x170608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17060c: 0xc6810018  lwc1        $f1, 0x18($s4)
    ctx->pc = 0x17060cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170610: 0x46141001  sub.s       $f0, $f2, $f20
    ctx->pc = 0x170610u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x170614: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x170614u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x170618: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x170618u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17061c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x17061cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x170620: 0x46001b00  add.s       $f12, $f3, $f0
    ctx->pc = 0x170620u;
    ctx->f[12] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_170624:
    // 0x170624: 0xc05c0a4  jal         func_170290
    ctx->pc = 0x170624u;
    SET_GPR_U32(ctx, 31, 0x17062Cu);
    ctx->pc = 0x170290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170290u, 0x170624u, 0x17062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17062Cu;
label_17062c:
    // 0x17062c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x17062cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x170630: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x170630u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x170634: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x170634u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x170638: 0xc05c08c  jal         func_170230
    ctx->pc = 0x170638u;
    SET_GPR_U32(ctx, 31, 0x170640u);
    ctx->pc = 0x17063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170638u;
    // 0x17063c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x170230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170230u, 0x170638u, 0x170640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170640u;
label_170640:
    // 0x170640: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x170640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x170644: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x170644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x170648: 0xc6820020  lwc1        $f2, 0x20($s4)
    ctx->pc = 0x170648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17064c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x17064cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x170650: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x170650u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170654: 0x0  nop
    ctx->pc = 0x170654u;
    // NOP
    // 0x170658: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x170658u;
    {
        const bool branch_taken_0x170658 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170658u;
        // 0x17065c: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170658) {
            ctx->pc = 0x170674u;
            goto label_170674;
        }
    }
    ctx->pc = 0x170660u;
    // 0x170660: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170664: 0x0  nop
    ctx->pc = 0x170664u;
    // NOP
    // 0x170668: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x170668u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x17066c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17066Cu;
    {
        const bool branch_taken_0x17066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17066Cu;
        // 0x170670: 0xe6800020  swc1        $f0, 0x20($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17066c) {
            ctx->pc = 0x170694u;
            goto label_170694;
        }
    }
    ctx->pc = 0x170674u;
label_170674:
    // 0x170674: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x170674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170678: 0x0  nop
    ctx->pc = 0x170678u;
    // NOP
    // 0x17067c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x17067Cu;
    {
        const bool branch_taken_0x17067c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x170680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17067Cu;
        // 0x170680: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17067c) {
            ctx->pc = 0x170694u;
            goto label_170694;
        }
    }
    ctx->pc = 0x170684u;
    // 0x170684: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170684u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170688: 0x0  nop
    ctx->pc = 0x170688u;
    // NOP
    // 0x17068c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x17068cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x170690: 0xe6800020  swc1        $f0, 0x20($s4)
    ctx->pc = 0x170690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
label_170694:
    // 0x170694: 0xc6a000e0  lwc1        $f0, 0xE0($s5)
    ctx->pc = 0x170694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170698: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x170698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x17069c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17069cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1706a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1706a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1706a4: 0x0  nop
    ctx->pc = 0x1706a4u;
    // NOP
    // 0x1706a8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1706a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1706ac: 0x0  nop
    ctx->pc = 0x1706acu;
    // NOP
    // 0x1706b0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1706B0u;
    {
        const bool branch_taken_0x1706b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1706b0) {
            ctx->pc = 0x1706C4u;
            goto label_1706c4;
        }
    }
    ctx->pc = 0x1706B8u;
    // 0x1706b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1706b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1706bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1706BCu;
    {
        const bool branch_taken_0x1706bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1706C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1706BCu;
        // 0x1706c0: 0xe6a000e0  swc1        $f0, 0xE0($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1706bc) {
            ctx->pc = 0x1706C8u;
            goto label_1706c8;
        }
    }
    ctx->pc = 0x1706C4u;
label_1706c4:
    // 0x1706c4: 0xaea000e0  sw          $zero, 0xE0($s5)
    ctx->pc = 0x1706c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 224), GPR_U32(ctx, 0));
label_1706c8:
    // 0x1706c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1706c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1706cc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1706ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1706d0: 0xa2a300ad  sb          $v1, 0xAD($s5)
    ctx->pc = 0x1706d0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 173), (uint8_t)GPR_U32(ctx, 3));
    // 0x1706d4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1706d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1706d8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1706d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1706dc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1706dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1706e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1706e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1706e4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1706e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1706e8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1706e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1706ec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1706ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1706f0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1706f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1706f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1706f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1706f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1706f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1706fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1706fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170700: 0x3e00008  jr          $ra
    ctx->pc = 0x170700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170700u;
        // 0x170704: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170708u;
    // 0x170708: 0x0  nop
    ctx->pc = 0x170708u;
    // NOP
    // 0x17070c: 0x0  nop
    ctx->pc = 0x17070cu;
    // NOP
    ctx->pc = 0x170710u;
}
