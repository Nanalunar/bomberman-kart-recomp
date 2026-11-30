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

// Function: sub_00174800
// Address: 0x174800 - 0x174e00
void sub_00174800_0x174800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174800_0x174800");
#endif

    switch (ctx->pc) {
        case 0x17484cu: goto label_17484c;
        case 0x174860u: goto label_174860;
        case 0x174868u: goto label_174868;
        case 0x174884u: goto label_174884;
        case 0x17489cu: goto label_17489c;
        case 0x1748c4u: goto label_1748c4;
        case 0x1748e0u: goto label_1748e0;
        case 0x1748ecu: goto label_1748ec;
        case 0x174908u: goto label_174908;
        case 0x174928u: goto label_174928;
        case 0x17493cu: goto label_17493c;
        case 0x174958u: goto label_174958;
        case 0x174970u: goto label_174970;
        case 0x1749bcu: goto label_1749bc;
        case 0x1749d0u: goto label_1749d0;
        case 0x1749f8u: goto label_1749f8;
        case 0x174a2cu: goto label_174a2c;
        case 0x174a48u: goto label_174a48;
        case 0x174a50u: goto label_174a50;
        case 0x174a58u: goto label_174a58;
        case 0x174a7cu: goto label_174a7c;
        case 0x174a94u: goto label_174a94;
        case 0x174aa8u: goto label_174aa8;
        case 0x174ab0u: goto label_174ab0;
        case 0x174b04u: goto label_174b04;
        case 0x174b64u: goto label_174b64;
        case 0x174b74u: goto label_174b74;
        case 0x174b88u: goto label_174b88;
        case 0x174b94u: goto label_174b94;
        case 0x174bc8u: goto label_174bc8;
        case 0x174c08u: goto label_174c08;
        case 0x174c10u: goto label_174c10;
        case 0x174c1cu: goto label_174c1c;
        case 0x174c24u: goto label_174c24;
        case 0x174c30u: goto label_174c30;
        case 0x174c60u: goto label_174c60;
        case 0x174c68u: goto label_174c68;
        case 0x174c7cu: goto label_174c7c;
        case 0x174c8cu: goto label_174c8c;
        case 0x174c94u: goto label_174c94;
        case 0x174ca8u: goto label_174ca8;
        case 0x174cb8u: goto label_174cb8;
        case 0x174cc0u: goto label_174cc0;
        case 0x174cd4u: goto label_174cd4;
        case 0x174ce4u: goto label_174ce4;
        case 0x174cecu: goto label_174cec;
        case 0x174d00u: goto label_174d00;
        case 0x174d10u: goto label_174d10;
        case 0x174d18u: goto label_174d18;
        case 0x174d20u: goto label_174d20;
        case 0x174d5cu: goto label_174d5c;
        case 0x174d78u: goto label_174d78;
        case 0x174d80u: goto label_174d80;
        case 0x174d90u: goto label_174d90;
        case 0x174d98u: goto label_174d98;
        case 0x174da0u: goto label_174da0;
        case 0x174db0u: goto label_174db0;
        default: break;
    }

    ctx->pc = 0x174800u;

    // 0x174800: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x174800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x174804: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x174804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x174808: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x174808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x17480c: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x17480cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x174810: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x174810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x174814: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x174814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x174818: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x174818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x17481c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x17481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x174820: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x174820u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174824: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x174824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x174828: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x174828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x17482c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x174830: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x174830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x174834: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x174834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x174838: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x174838u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17483c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17483cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174840: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x174840u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x174844: 0xc049250  jal         func_124940
    ctx->pc = 0x174844u;
    SET_GPR_U32(ctx, 31, 0x17484Cu);
    ctx->pc = 0x174848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174844u;
    // 0x174848: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x174844u, 0x17484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17484Cu;
label_17484c:
    // 0x17484c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x174850: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x174850u;
    {
        const bool branch_taken_0x174850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x174850) {
            ctx->pc = 0x174860u;
            goto label_174860;
        }
    }
    ctx->pc = 0x174858u;
    // 0x174858: 0x10000159  b           . + 4 + (0x159 << 2)
    ctx->pc = 0x174858u;
    {
        const bool branch_taken_0x174858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174858u;
        // 0x17485c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174858) {
            ctx->pc = 0x174DC0u;
            goto label_174dc0;
        }
    }
    ctx->pc = 0x174860u;
label_174860:
    // 0x174860: 0xc05b53c  jal         func_16D4F0
    ctx->pc = 0x174860u;
    SET_GPR_U32(ctx, 31, 0x174868u);
    ctx->pc = 0x16D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D4F0u, 0x174860u, 0x174868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174868u;
label_174868:
    // 0x174868: 0xa6020240  sh          $v0, 0x240($s0)
    ctx->pc = 0x174868u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 576), (uint16_t)GPR_U32(ctx, 2));
    // 0x17486c: 0x86020240  lh          $v0, 0x240($s0)
    ctx->pc = 0x17486cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 576)));
    // 0x174870: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x174870u;
    {
        const bool branch_taken_0x174870 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x174870) {
            ctx->pc = 0x17487Cu;
            goto label_17487c;
        }
    }
    ctx->pc = 0x174878u;
    // 0x174878: 0xa6000240  sh          $zero, 0x240($s0)
    ctx->pc = 0x174878u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 576), (uint16_t)GPR_U32(ctx, 0));
label_17487c:
    // 0x17487c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x17487Cu;
    SET_GPR_U32(ctx, 31, 0x174884u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x17487Cu, 0x174884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174884u;
label_174884:
    // 0x174884: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x174884u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x174888: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x174888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17488c: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x17488cu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x174890: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x174890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174894: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x174894u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174898: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x174898u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17489c:
    // 0x17489c: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x17489cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1748a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1748a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1748a4: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x1748a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1748a8: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1748A8u;
    {
        const bool branch_taken_0x1748a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1748a8) {
            ctx->pc = 0x17494Cu;
            goto label_17494c;
        }
    }
    ctx->pc = 0x1748B0u;
    // 0x1748b0: 0x86020240  lh          $v0, 0x240($s0)
    ctx->pc = 0x1748b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 576)));
    // 0x1748b4: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1748B4u;
    {
        const bool branch_taken_0x1748b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1748B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748B4u;
        // 0x1748b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1748b4) {
            ctx->pc = 0x1748F4u;
            goto label_1748f4;
        }
    }
    ctx->pc = 0x1748BCu;
    // 0x1748bc: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1748BCu;
    SET_GPR_U32(ctx, 31, 0x1748C4u);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1748BCu, 0x1748C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748C4u;
label_1748c4:
    // 0x1748c4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1748c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1748c8: 0x2129821  addu        $s3, $s0, $s2
    ctx->pc = 0x1748c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1748cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1748ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1748d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1748d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1748d4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1748d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1748d8: 0xc075068  jal         func_1D41A0
    ctx->pc = 0x1748D8u;
    SET_GPR_U32(ctx, 31, 0x1748E0u);
    ctx->pc = 0x1748DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748D8u;
    // 0x1748dc: 0xae6201f8  sw          $v0, 0x1F8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 504), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D41A0u, 0x1748D8u, 0x1748E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748E0u;
label_1748e0:
    // 0x1748e0: 0xe6600208  swc1        $f0, 0x208($s3)
    ctx->pc = 0x1748e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 520), bits); }
    // 0x1748e4: 0xc074fc8  jal         func_1D3F20
    ctx->pc = 0x1748E4u;
    SET_GPR_U32(ctx, 31, 0x1748ECu);
    ctx->pc = 0x1748E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748E4u;
    // 0x1748e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3F20u, 0x1748E4u, 0x1748ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748ECu;
label_1748ec:
    // 0x1748ec: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1748ECu;
    {
        const bool branch_taken_0x1748ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1748F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748ECu;
        // 0x1748f0: 0xe660021c  swc1        $f0, 0x21C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 540), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1748ec) {
            ctx->pc = 0x174940u;
            goto label_174940;
        }
    }
    ctx->pc = 0x1748F4u;
label_1748f4:
    // 0x1748f4: 0x0  nop
    ctx->pc = 0x1748f4u;
    // NOP
    // 0x1748f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1748f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1748fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1748fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174900: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x174900u;
    SET_GPR_U32(ctx, 31, 0x174908u);
    ctx->pc = 0x174904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174900u;
    // 0x174904: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x174900u, 0x174908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174908u;
label_174908:
    // 0x174908: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x174908u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x17490c: 0x2129821  addu        $s3, $s0, $s2
    ctx->pc = 0x17490cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x174910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x174910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x174918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17491c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x17491cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x174920: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x174920u;
    SET_GPR_U32(ctx, 31, 0x174928u);
    ctx->pc = 0x174924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174920u;
    // 0x174924: 0xae6201f8  sw          $v0, 0x1F8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 504), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x174920u, 0x174928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174928u;
label_174928:
    // 0x174928: 0xe6600208  swc1        $f0, 0x208($s3)
    ctx->pc = 0x174928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 520), bits); }
    // 0x17492c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17492cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174930: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174934: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x174934u;
    SET_GPR_U32(ctx, 31, 0x17493Cu);
    ctx->pc = 0x174938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174934u;
    // 0x174938: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x174934u, 0x17493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17493Cu;
label_17493c:
    // 0x17493c: 0xe660021c  swc1        $f0, 0x21C($s3)
    ctx->pc = 0x17493cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 540), bits); }
label_174940:
    // 0x174940: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x174940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x174944: 0x2171021  addu        $v0, $s0, $s7
    ctx->pc = 0x174944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x174948: 0xa4430242  sh          $v1, 0x242($v0)
    ctx->pc = 0x174948u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 578), (uint16_t)GPR_U32(ctx, 3));
label_17494c:
    // 0x17494c: 0x0  nop
    ctx->pc = 0x17494cu;
    // NOP
    // 0x174950: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x174950u;
    SET_GPR_U32(ctx, 31, 0x174958u);
    ctx->pc = 0x174954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174950u;
    // 0x174954: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x174950u, 0x174958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174958u;
label_174958:
    // 0x174958: 0x2129821  addu        $s3, $s0, $s2
    ctx->pc = 0x174958u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x17495c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x17495cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x174960: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x174960u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x174964: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x174964u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x174968: 0xc05b550  jal         func_16D540
    ctx->pc = 0x174968u;
    SET_GPR_U32(ctx, 31, 0x174970u);
    ctx->pc = 0x17496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174968u;
    // 0x17496c: 0x26740004  addiu       $s4, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D540u, 0x174968u, 0x174970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174970u;
label_174970:
    // 0x174970: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x174970u;
    {
        const bool branch_taken_0x174970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x174970) {
            ctx->pc = 0x174988u;
            goto label_174988;
        }
    }
    ctx->pc = 0x174978u;
    // 0x174978: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x174978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x17497c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x17497cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x174980: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x174980u;
    {
        const bool branch_taken_0x174980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x174980) {
            ctx->pc = 0x1749A0u;
            goto label_1749a0;
        }
    }
    ctx->pc = 0x174988u;
label_174988:
    // 0x174988: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x174988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x17498c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17498Cu;
    {
        const bool branch_taken_0x17498c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17498c) {
            ctx->pc = 0x1749A0u;
            goto label_1749a0;
        }
    }
    ctx->pc = 0x174994u;
    // 0x174994: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x174994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x174998: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x174998u;
    {
        const bool branch_taken_0x174998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x174998) {
            ctx->pc = 0x1749ACu;
            goto label_1749ac;
        }
    }
    ctx->pc = 0x1749A0u;
label_1749a0:
    // 0x1749a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1749a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1749a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1749A4u;
    {
        const bool branch_taken_0x1749a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1749A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1749A4u;
        // 0x1749a8: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1749a4) {
            ctx->pc = 0x1749D8u;
            goto label_1749d8;
        }
    }
    ctx->pc = 0x1749ACu;
label_1749ac:
    // 0x1749ac: 0x0  nop
    ctx->pc = 0x1749acu;
    // NOP
    // 0x1749b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1749b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1749b4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1749B4u;
    SET_GPR_U32(ctx, 31, 0x1749BCu);
    ctx->pc = 0x1749B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1749B4u;
    // 0x1749b8: 0xae600034  sw          $zero, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1749B4u, 0x1749BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1749BCu;
label_1749bc:
    // 0x1749bc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1749bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1749c0: 0x2151821  addu        $v1, $s0, $s5
    ctx->pc = 0x1749c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1749c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1749c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1749c8: 0xc04df88  jal         func_137E20
    ctx->pc = 0x1749C8u;
    SET_GPR_U32(ctx, 31, 0x1749D0u);
    ctx->pc = 0x1749CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1749C8u;
    // 0x1749cc: 0x7c620130  sq          $v0, 0x130($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 304), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x1749C8u, 0x1749D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1749D0u;
label_1749d0:
    // 0x1749d0: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x1749d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1749d4: 0xa062025d  sb          $v0, 0x25D($v1)
    ctx->pc = 0x1749d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 605), (uint8_t)GPR_U32(ctx, 2));
label_1749d8:
    // 0x1749d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1749d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1749dc: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x1749dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1749e0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1749e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1749e4: 0x26f70002  addiu       $s7, $s7, 0x2
    ctx->pc = 0x1749e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
    // 0x1749e8: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x1749E8u;
    {
        const bool branch_taken_0x1749e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1749ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1749E8u;
        // 0x1749ec: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1749e8) {
            ctx->pc = 0x17489Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17489c;
        }
    }
    ctx->pc = 0x1749F0u;
    // 0x1749f0: 0xc05e43c  jal         func_1790F0
    ctx->pc = 0x1749F0u;
    SET_GPR_U32(ctx, 31, 0x1749F8u);
    ctx->pc = 0x1790F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1790F0u, 0x1749F0u, 0x1749F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1749F8u;
label_1749f8:
    // 0x1749f8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1749f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1749fc: 0x8442030c  lh          $v0, 0x30C($v0)
    ctx->pc = 0x1749fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 780)));
    // 0x174a00: 0x2042fffd  addi        $v0, $v0, -0x3
    ctx->pc = 0x174a00u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967293, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x174a04: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x174a04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x174a08: 0x102000e5  beqz        $at, . + 4 + (0xE5 << 2)
    ctx->pc = 0x174A08u;
    {
        const bool branch_taken_0x174a08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x174a08) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174A10u;
    // 0x174a10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x174a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x174a14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x174a14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x174a18: 0x24633c60  addiu       $v1, $v1, 0x3C60
    ctx->pc = 0x174a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15456));
    // 0x174a1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x174a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x174a20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x174a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x174a24: 0x400008  jr          $v0
    ctx->pc = 0x174A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x174A2Cu: goto label_174a2c;
            case 0x174A50u: goto label_174a50;
            case 0x174C68u: goto label_174c68;
            case 0x174C94u: goto label_174c94;
            case 0x174CC0u: goto label_174cc0;
            case 0x174CECu: goto label_174cec;
            case 0x174D18u: goto label_174d18;
            case 0x174D80u: goto label_174d80;
            case 0x174D98u: goto label_174d98;
            case 0x174DA0u: goto label_174da0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174A24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x174A2Cu;
label_174a2c:
    // 0x174a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174a30: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174a30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174a34: 0xa2020269  sb          $v0, 0x269($s0)
    ctx->pc = 0x174a34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 617), (uint8_t)GPR_U32(ctx, 2));
    // 0x174a38: 0x24845250  addiu       $a0, $a0, 0x5250
    ctx->pc = 0x174a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21072));
    // 0x174a3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174a40: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174A40u;
    SET_GPR_U32(ctx, 31, 0x174A48u);
    ctx->pc = 0x174A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A40u;
    // 0x174a44: 0xa200026a  sb          $zero, 0x26A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 618), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174A40u, 0x174A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A48u;
label_174a48:
    // 0x174a48: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x174A48u;
    {
        const bool branch_taken_0x174a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174a48) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174A50u;
label_174a50:
    // 0x174a50: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x174a50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174a54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x174a54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174a58:
    // 0x174a58: 0x2138821  addu        $s1, $s0, $s3
    ctx->pc = 0x174a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x174a5c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x174a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x174a60: 0xae2200f8  sw          $v0, 0xF8($s1)
    ctx->pc = 0x174a60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 2));
    // 0x174a64: 0x263400f8  addiu       $s4, $s1, 0xF8
    ctx->pc = 0x174a64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x174a68: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x174a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x174a6c: 0x440004f  bltz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x174A6Cu;
    {
        const bool branch_taken_0x174a6c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x174A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174A6Cu;
        // 0x174a70: 0x26320034  addiu       $s2, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174a6c) {
            ctx->pc = 0x174BACu;
            goto label_174bac;
        }
    }
    ctx->pc = 0x174A74u;
    // 0x174a74: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x174A74u;
    SET_GPR_U32(ctx, 31, 0x174A7Cu);
    ctx->pc = 0x174A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A74u;
    // 0x174a78: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x174A74u, 0x174A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A7Cu;
label_174a7c:
    // 0x174a7c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x174a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x174a80: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x174a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174a84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x174a84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x174a88: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x174a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174a8c: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x174A8Cu;
    SET_GPR_U32(ctx, 31, 0x174A94u);
    ctx->pc = 0x174A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A8Cu;
    // 0x174a90: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x174A8Cu, 0x174A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A94u;
label_174a94:
    // 0x174a94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x174a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x174a98: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x174a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174a9c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x174a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174aa0: 0xc0491e8  jal         func_1247A0
    ctx->pc = 0x174AA0u;
    SET_GPR_U32(ctx, 31, 0x174AA8u);
    ctx->pc = 0x174AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174AA0u;
    // 0x174aa4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247A0u, 0x174AA0u, 0x174AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174AA8u;
label_174aa8:
    // 0x174aa8: 0xc05208c  jal         func_148230
    ctx->pc = 0x174AA8u;
    SET_GPR_U32(ctx, 31, 0x174AB0u);
    ctx->pc = 0x174AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174AA8u;
    // 0x174aac: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x174AA8u, 0x174AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174AB0u;
label_174ab0:
    // 0x174ab0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x174AB0u;
    {
        const bool branch_taken_0x174ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x174ab0) {
            ctx->pc = 0x174AF4u;
            goto label_174af4;
        }
    }
    ctx->pc = 0x174AB8u;
    // 0x174ab8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x174ab8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x174abc: 0x0  nop
    ctx->pc = 0x174abcu;
    // NOP
    // 0x174ac0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x174ac0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x174ac4: 0x0  nop
    ctx->pc = 0x174ac4u;
    // NOP
    // 0x174ac8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x174AC8u;
    {
        const bool branch_taken_0x174ac8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x174ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174AC8u;
        // 0x174acc: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ac8) {
            ctx->pc = 0x174ADCu;
            goto label_174adc;
        }
    }
    ctx->pc = 0x174AD0u;
    // 0x174ad0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x174ad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x174ad4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x174AD4u;
    {
        const bool branch_taken_0x174ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174AD4u;
        // 0x174ad8: 0x46150540  add.s       $f21, $f0, $f21 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ad4) {
            ctx->pc = 0x174AF4u;
            goto label_174af4;
        }
    }
    ctx->pc = 0x174ADCu;
label_174adc:
    // 0x174adc: 0x0  nop
    ctx->pc = 0x174adcu;
    // NOP
    // 0x174ae0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x174ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x174ae4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x174ae4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x174ae8: 0x0  nop
    ctx->pc = 0x174ae8u;
    // NOP
    // 0x174aec: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x174aecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x174af0: 0x46000547  neg.s       $f21, $f0
    ctx->pc = 0x174af0u;
    ctx->f[21] = FPU_NEG_S(ctx->f[0]);
label_174af4:
    // 0x174af4: 0x0  nop
    ctx->pc = 0x174af4u;
    // NOP
    // 0x174af8: 0x4615a500  add.s       $f20, $f20, $f21
    ctx->pc = 0x174af8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x174afc: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x174AFCu;
    SET_GPR_U32(ctx, 31, 0x174B04u);
    ctx->pc = 0x174B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174AFCu;
    // 0x174b00: 0xe63400c8  swc1        $f20, 0xC8($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 200), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x174AFCu, 0x174B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B04u;
label_174b04:
    // 0x174b04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x174b04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x174b08: 0xc60000c4  lwc1        $f0, 0xC4($s0)
    ctx->pc = 0x174b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174b0c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x174b0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x174b10: 0x4601a043  div.s       $f1, $f20, $f1
    ctx->pc = 0x174b10u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[1]); }
    // 0x174b14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x174b14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x174b18: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x174b18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x174b1c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x174b1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x174b20: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x174b20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x174b24: 0x0  nop
    ctx->pc = 0x174b24u;
    // NOP
    // 0x174b28: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x174b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x174b2c: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x174b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x174b30: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x174B30u;
    {
        const bool branch_taken_0x174b30 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x174B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B30u;
        // 0x174b34: 0x26230064  addiu       $v1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174b30) {
            ctx->pc = 0x174B3Cu;
            goto label_174b3c;
        }
    }
    ctx->pc = 0x174B38u;
    // 0x174b38: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x174b38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_174b3c:
    // 0x174b3c: 0x0  nop
    ctx->pc = 0x174b3cu;
    // NOP
    // 0x174b40: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x174b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x174b44: 0x8e0400c4  lw          $a0, 0xC4($s0)
    ctx->pc = 0x174b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x174b48: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x174b48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x174b4c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x174B4Cu;
    {
        const bool branch_taken_0x174b4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x174b4c) {
            ctx->pc = 0x174B58u;
            goto label_174b58;
        }
    }
    ctx->pc = 0x174B54u;
    // 0x174b54: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x174b54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_174b58:
    // 0x174b58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x174b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b5c: 0xc04921c  jal         func_124870
    ctx->pc = 0x174B5Cu;
    SET_GPR_U32(ctx, 31, 0x174B64u);
    ctx->pc = 0x174B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174B5Cu;
    // 0x174b60: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x174B5Cu, 0x174B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B64u;
label_174b64:
    // 0x174b64: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x174B64u;
    {
        const bool branch_taken_0x174b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x174b64) {
            ctx->pc = 0x174BACu;
            goto label_174bac;
        }
    }
    ctx->pc = 0x174B6Cu;
    // 0x174b6c: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x174B6Cu;
    SET_GPR_U32(ctx, 31, 0x174B74u);
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x174B6Cu, 0x174B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B74u;
label_174b74:
    // 0x174b74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x174b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b78: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x174b78u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x174b7c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x174b7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x174b80: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x174B80u;
    {
        const bool branch_taken_0x174b80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x174B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B80u;
        // 0x174b84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174b80) {
            ctx->pc = 0x174BACu;
            goto label_174bac;
        }
    }
    ctx->pc = 0x174B88u;
label_174b88:
    // 0x174b88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x174b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b8c: 0xc075068  jal         func_1D41A0
    ctx->pc = 0x174B8Cu;
    SET_GPR_U32(ctx, 31, 0x174B94u);
    ctx->pc = 0x174B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174B8Cu;
    // 0x174b90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D41A0u, 0x174B8Cu, 0x174B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B94u;
label_174b94:
    // 0x174b94: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x174b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x174b98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x174b98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x174b9c: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x174b9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x174ba0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x174ba0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x174ba4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x174BA4u;
    {
        const bool branch_taken_0x174ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BA4u;
        // 0x174ba8: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ba4) {
            ctx->pc = 0x174B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174b88;
        }
    }
    ctx->pc = 0x174BACu;
label_174bac:
    // 0x174bac: 0x0  nop
    ctx->pc = 0x174bacu;
    // NOP
    // 0x174bb0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x174bb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x174bb4: 0x2aa2000c  slti        $v0, $s5, 0xC
    ctx->pc = 0x174bb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x174bb8: 0x1440ffa7  bnez        $v0, . + 4 + (-0x59 << 2)
    ctx->pc = 0x174BB8u;
    {
        const bool branch_taken_0x174bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BB8u;
        // 0x174bbc: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174bb8) {
            ctx->pc = 0x174A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174a58;
        }
    }
    ctx->pc = 0x174BC0u;
    // 0x174bc0: 0xc05d3bc  jal         func_174EF0
    ctx->pc = 0x174BC0u;
    SET_GPR_U32(ctx, 31, 0x174BC8u);
    ctx->pc = 0x174BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174BC0u;
    // 0x174bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174EF0u, 0x174BC0u, 0x174BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174BC8u;
label_174bc8:
    // 0x174bc8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x174bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x174bcc: 0x8443030c  lh          $v1, 0x30C($v0)
    ctx->pc = 0x174bccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 780)));
    // 0x174bd0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x174bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x174bd4: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x174BD4u;
    {
        const bool branch_taken_0x174bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x174bd4) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174BDCu;
    // 0x174bdc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x174bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x174be0: 0x8442030e  lh          $v0, 0x30E($v0)
    ctx->pc = 0x174be0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 782)));
    // 0x174be4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x174BE4u;
    {
        const bool branch_taken_0x174be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BE4u;
        // 0x174be8: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174be4) {
            ctx->pc = 0x174C24u;
            goto label_174c24;
        }
    }
    ctx->pc = 0x174BECu;
    // 0x174bec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x174becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x174bf0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x174BF0u;
    {
        const bool branch_taken_0x174bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x174BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BF0u;
        // 0x174bf4: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174bf0) {
            ctx->pc = 0x174C10u;
            goto label_174c10;
        }
    }
    ctx->pc = 0x174BF8u;
    // 0x174bf8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174bfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c00: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174C00u;
    SET_GPR_U32(ctx, 31, 0x174C08u);
    ctx->pc = 0x174C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C00u;
    // 0x174c04: 0x248456d0  addiu       $a0, $a0, 0x56D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174C00u, 0x174C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C08u;
label_174c08:
    // 0x174c08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x174C08u;
    {
        const bool branch_taken_0x174c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C08u;
        // 0x174c0c: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c08) {
            ctx->pc = 0x174C34u;
            goto label_174c34;
        }
    }
    ctx->pc = 0x174C10u;
label_174c10:
    // 0x174c10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c14: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174C14u;
    SET_GPR_U32(ctx, 31, 0x174C1Cu);
    ctx->pc = 0x174C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C14u;
    // 0x174c18: 0x24845050  addiu       $a0, $a0, 0x5050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174C14u, 0x174C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C1Cu;
label_174c1c:
    // 0x174c1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x174C1Cu;
    {
        const bool branch_taken_0x174c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174c1c) {
            ctx->pc = 0x174C30u;
            goto label_174c30;
        }
    }
    ctx->pc = 0x174C24u;
label_174c24:
    // 0x174c24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c28: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174C28u;
    SET_GPR_U32(ctx, 31, 0x174C30u);
    ctx->pc = 0x174C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C28u;
    // 0x174c2c: 0x24845050  addiu       $a0, $a0, 0x5050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174C28u, 0x174C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C30u;
label_174c30:
    // 0x174c30: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x174c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_174c34:
    // 0x174c34: 0x8443030c  lh          $v1, 0x30C($v0)
    ctx->pc = 0x174c34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 780)));
    // 0x174c38: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x174c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x174c3c: 0x14620058  bne         $v1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x174C3Cu;
    {
        const bool branch_taken_0x174c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x174c3c) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174C44u;
    // 0x174c44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174c48: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174c4c: 0xa2020269  sb          $v0, 0x269($s0)
    ctx->pc = 0x174c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 617), (uint8_t)GPR_U32(ctx, 2));
    // 0x174c50: 0x24845250  addiu       $a0, $a0, 0x5250
    ctx->pc = 0x174c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21072));
    // 0x174c54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c58: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174C58u;
    SET_GPR_U32(ctx, 31, 0x174C60u);
    ctx->pc = 0x174C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C58u;
    // 0x174c5c: 0xa200026a  sb          $zero, 0x26A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 618), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174C58u, 0x174C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C60u;
label_174c60:
    // 0x174c60: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x174C60u;
    {
        const bool branch_taken_0x174c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174c60) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174C68u;
label_174c68:
    // 0x174c68: 0xa2000269  sb          $zero, 0x269($s0)
    ctx->pc = 0x174c68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 617), (uint8_t)GPR_U32(ctx, 0));
    // 0x174c6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174c70: 0xa202026a  sb          $v0, 0x26A($s0)
    ctx->pc = 0x174c70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 618), (uint8_t)GPR_U32(ctx, 2));
    // 0x174c74: 0xc05d380  jal         func_174E00
    ctx->pc = 0x174C74u;
    SET_GPR_U32(ctx, 31, 0x174C7Cu);
    ctx->pc = 0x174C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C74u;
    // 0x174c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174E00u, 0x174C74u, 0x174C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C7Cu;
label_174c7c:
    // 0x174c7c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174c80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c84: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174C84u;
    SET_GPR_U32(ctx, 31, 0x174C8Cu);
    ctx->pc = 0x174C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C84u;
    // 0x174c88: 0x24845250  addiu       $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174C84u, 0x174C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C8Cu;
label_174c8c:
    // 0x174c8c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x174C8Cu;
    {
        const bool branch_taken_0x174c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174c8c) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174C94u;
label_174c94:
    // 0x174c94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174c98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c9c: 0xa2020269  sb          $v0, 0x269($s0)
    ctx->pc = 0x174c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 617), (uint8_t)GPR_U32(ctx, 2));
    // 0x174ca0: 0xc05d380  jal         func_174E00
    ctx->pc = 0x174CA0u;
    SET_GPR_U32(ctx, 31, 0x174CA8u);
    ctx->pc = 0x174CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174CA0u;
    // 0x174ca4: 0xa202026a  sb          $v0, 0x26A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 618), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174E00u, 0x174CA0u, 0x174CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174CA8u;
label_174ca8:
    // 0x174ca8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174cac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174cb0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174CB0u;
    SET_GPR_U32(ctx, 31, 0x174CB8u);
    ctx->pc = 0x174CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174CB0u;
    // 0x174cb4: 0x24845250  addiu       $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174CB0u, 0x174CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174CB8u;
label_174cb8:
    // 0x174cb8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x174CB8u;
    {
        const bool branch_taken_0x174cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174cb8) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174CC0u;
label_174cc0:
    // 0x174cc0: 0xa2000269  sb          $zero, 0x269($s0)
    ctx->pc = 0x174cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 617), (uint8_t)GPR_U32(ctx, 0));
    // 0x174cc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174cc8: 0xa202026a  sb          $v0, 0x26A($s0)
    ctx->pc = 0x174cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 618), (uint8_t)GPR_U32(ctx, 2));
    // 0x174ccc: 0xc05d380  jal         func_174E00
    ctx->pc = 0x174CCCu;
    SET_GPR_U32(ctx, 31, 0x174CD4u);
    ctx->pc = 0x174CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174CCCu;
    // 0x174cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174E00u, 0x174CCCu, 0x174CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174CD4u;
label_174cd4:
    // 0x174cd4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174cd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174cdc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174CDCu;
    SET_GPR_U32(ctx, 31, 0x174CE4u);
    ctx->pc = 0x174CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174CDCu;
    // 0x174ce0: 0x24845250  addiu       $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174CDCu, 0x174CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174CE4u;
label_174ce4:
    // 0x174ce4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x174CE4u;
    {
        const bool branch_taken_0x174ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174ce4) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174CECu;
label_174cec:
    // 0x174cec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174cf4: 0xa2020269  sb          $v0, 0x269($s0)
    ctx->pc = 0x174cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 617), (uint8_t)GPR_U32(ctx, 2));
    // 0x174cf8: 0xc05d380  jal         func_174E00
    ctx->pc = 0x174CF8u;
    SET_GPR_U32(ctx, 31, 0x174D00u);
    ctx->pc = 0x174CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174CF8u;
    // 0x174cfc: 0xa202026a  sb          $v0, 0x26A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 618), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174E00u, 0x174CF8u, 0x174D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D00u;
label_174d00:
    // 0x174d00: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174d00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174d04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d08: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174D08u;
    SET_GPR_U32(ctx, 31, 0x174D10u);
    ctx->pc = 0x174D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D08u;
    // 0x174d0c: 0x24845250  addiu       $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174D08u, 0x174D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D10u;
label_174d10:
    // 0x174d10: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x174D10u;
    {
        const bool branch_taken_0x174d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174d10) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174D18u;
label_174d18:
    // 0x174d18: 0xc05d380  jal         func_174E00
    ctx->pc = 0x174D18u;
    SET_GPR_U32(ctx, 31, 0x174D20u);
    ctx->pc = 0x174D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D18u;
    // 0x174d1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174E00u, 0x174D18u, 0x174D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D20u;
label_174d20:
    // 0x174d20: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x174d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x174d24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x174d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174d28: 0x84430310  lh          $v1, 0x310($v0)
    ctx->pc = 0x174d28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 784)));
    // 0x174d2c: 0x1064001c  beq         $v1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x174D2Cu;
    {
        const bool branch_taken_0x174d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x174D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D2Cu;
        // 0x174d30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174d2c) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174D34u;
    // 0x174d34: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x174D34u;
    {
        const bool branch_taken_0x174d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x174d34) {
            ctx->pc = 0x174D5Cu;
            goto label_174d5c;
        }
    }
    ctx->pc = 0x174D3Cu;
    // 0x174d3c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x174d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x174d40: 0x8c430300  lw          $v1, 0x300($v0)
    ctx->pc = 0x174d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x174d44: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x174d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x174d48: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x174D48u;
    {
        const bool branch_taken_0x174d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x174d48) {
            ctx->pc = 0x174D5Cu;
            goto label_174d5c;
        }
    }
    ctx->pc = 0x174D50u;
    // 0x174d50: 0xa2040269  sb          $a0, 0x269($s0)
    ctx->pc = 0x174d50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 617), (uint8_t)GPR_U32(ctx, 4));
    // 0x174d54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x174D54u;
    {
        const bool branch_taken_0x174d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D54u;
        // 0x174d58: 0xa204026a  sb          $a0, 0x26A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 618), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174d54) {
            ctx->pc = 0x174D68u;
            goto label_174d68;
        }
    }
    ctx->pc = 0x174D5Cu;
label_174d5c:
    // 0x174d5c: 0xa2000269  sb          $zero, 0x269($s0)
    ctx->pc = 0x174d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 617), (uint8_t)GPR_U32(ctx, 0));
    // 0x174d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174d64: 0xa202026a  sb          $v0, 0x26A($s0)
    ctx->pc = 0x174d64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 618), (uint8_t)GPR_U32(ctx, 2));
label_174d68:
    // 0x174d68: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174d6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d70: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174D70u;
    SET_GPR_U32(ctx, 31, 0x174D78u);
    ctx->pc = 0x174D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D70u;
    // 0x174d74: 0x24845250  addiu       $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174D70u, 0x174D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D78u;
label_174d78:
    // 0x174d78: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x174D78u;
    {
        const bool branch_taken_0x174d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174d78) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174D80u;
label_174d80:
    // 0x174d80: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174d80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174d84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d88: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174D88u;
    SET_GPR_U32(ctx, 31, 0x174D90u);
    ctx->pc = 0x174D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D88u;
    // 0x174d8c: 0x24845480  addiu       $a0, $a0, 0x5480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174D88u, 0x174D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D90u;
label_174d90:
    // 0x174d90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x174D90u;
    {
        const bool branch_taken_0x174d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174d90) {
            ctx->pc = 0x174DA0u;
            goto label_174da0;
        }
    }
    ctx->pc = 0x174D98u;
label_174d98:
    // 0x174d98: 0xc05d380  jal         func_174E00
    ctx->pc = 0x174D98u;
    SET_GPR_U32(ctx, 31, 0x174DA0u);
    ctx->pc = 0x174D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D98u;
    // 0x174d9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174E00u, 0x174D98u, 0x174DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174DA0u;
label_174da0:
    // 0x174da0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x174da4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174da8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174DA8u;
    SET_GPR_U32(ctx, 31, 0x174DB0u);
    ctx->pc = 0x174DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174DA8u;
    // 0x174dac: 0x248458e0  addiu       $a0, $a0, 0x58E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174DA8u, 0x174DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174DB0u;
label_174db0:
    // 0x174db0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x174db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x174db4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x174db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174db8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x174db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x174dbc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x174dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_174dc0:
    // 0x174dc0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x174dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x174dc4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x174dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x174dc8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x174dc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x174dcc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x174dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x174dd0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x174dd0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x174dd4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x174dd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x174dd8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x174dd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x174ddc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x174ddcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x174de0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x174de0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x174de4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x174de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x174de8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x174de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174dec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x174decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174df0: 0x3e00008  jr          $ra
    ctx->pc = 0x174DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DF0u;
        // 0x174df4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174DF8u;
    // 0x174df8: 0x0  nop
    ctx->pc = 0x174df8u;
    // NOP
    // 0x174dfc: 0x0  nop
    ctx->pc = 0x174dfcu;
    // NOP
    ctx->pc = 0x174e00u;
}
