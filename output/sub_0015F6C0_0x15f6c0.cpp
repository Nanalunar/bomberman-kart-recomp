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

// Function: sub_0015F6C0
// Address: 0x15f6c0 - 0x15f900
void sub_0015F6C0_0x15f6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F6C0_0x15f6c0");
#endif

    switch (ctx->pc) {
        case 0x15f710u: goto label_15f710;
        case 0x15f730u: goto label_15f730;
        case 0x15f740u: goto label_15f740;
        case 0x15f74cu: goto label_15f74c;
        case 0x15f7f8u: goto label_15f7f8;
        case 0x15f820u: goto label_15f820;
        case 0x15f860u: goto label_15f860;
        case 0x15f894u: goto label_15f894;
        case 0x15f8b0u: goto label_15f8b0;
        default: break;
    }

    ctx->pc = 0x15f6c0u;

    // 0x15f6c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x15f6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x15f6c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x15f6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x15f6c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x15f6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x15f6cc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x15f6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x15f6d0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x15f6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x15f6d4: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x15f6d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6d8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x15f6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x15f6dc: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x15f6dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6e0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x15f6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x15f6e4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x15f6e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x15f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x15f6ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x15f6ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x15f6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x15f6f4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x15f6f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x15f6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x15f6fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x15f6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x15f700: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x15f700u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x15f704: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15f704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f708: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x15f708u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x15f70c: 0xa0820b5e  sb          $v0, 0xB5E($a0)
    ctx->pc = 0x15f70cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2910), (uint8_t)GPR_U32(ctx, 2));
label_15f710:
    // 0x15f710: 0x8e820b18  lw          $v0, 0xB18($s4)
    ctx->pc = 0x15f710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2840)));
    // 0x15f714: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15f714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f718: 0x2039004  sllv        $s2, $v1, $s0
    ctx->pc = 0x15f718u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x15f71c: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x15f71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x15f720: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x15F720u;
    {
        const bool branch_taken_0x15f720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F720u;
        // 0x15f724: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f720) {
            ctx->pc = 0x15F8B4u;
            goto label_15f8b4;
        }
    }
    ctx->pc = 0x15F728u;
    // 0x15f728: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x15F728u;
    SET_GPR_U32(ctx, 31, 0x15F730u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x15F728u, 0x15F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F730u;
label_15f730:
    // 0x15f730: 0x24450030  addiu       $a1, $v0, 0x30
    ctx->pc = 0x15f730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x15f734: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x15f734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x15f738: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x15F738u;
    SET_GPR_U32(ctx, 31, 0x15F740u);
    ctx->pc = 0x15F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F738u;
    // 0x15f73c: 0x26860030  addiu       $a2, $s4, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x15F738u, 0x15F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F740u;
label_15f740:
    // 0x15f740: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x15f740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x15f744: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x15F744u;
    SET_GPR_U32(ctx, 31, 0x15F74Cu);
    ctx->pc = 0x15F748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F744u;
    // 0x15f748: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x15F744u, 0x15F74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F74Cu;
label_15f74c:
    // 0x15f74c: 0xc78181c8  lwc1        $f1, -0x7E38($gp)
    ctx->pc = 0x15f74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15f750: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x15f750u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15f754: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15f754u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15f758: 0x0  nop
    ctx->pc = 0x15f758u;
    // NOP
    // 0x15f75c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x15F75Cu;
    {
        const bool branch_taken_0x15f75c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x15F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F75Cu;
        // 0x15f760: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f75c) {
            ctx->pc = 0x15F784u;
            goto label_15f784;
        }
    }
    ctx->pc = 0x15F764u;
    // 0x15f764: 0xc78181cc  lwc1        $f1, -0x7E34($gp)
    ctx->pc = 0x15f764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15f768: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x15f768u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15f76c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15f76cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15f770: 0x0  nop
    ctx->pc = 0x15f770u;
    // NOP
    // 0x15f774: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x15F774u;
    {
        const bool branch_taken_0x15f774 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15f774) {
            ctx->pc = 0x15F784u;
            goto label_15f784;
        }
    }
    ctx->pc = 0x15F77Cu;
    // 0x15f77c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15F77Cu;
    {
        const bool branch_taken_0x15f77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F77Cu;
        // 0x15f780: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f77c) {
            ctx->pc = 0x15F7A4u;
            goto label_15f7a4;
        }
    }
    ctx->pc = 0x15F784u;
label_15f784:
    // 0x15f784: 0x0  nop
    ctx->pc = 0x15f784u;
    // NOP
    // 0x15f788: 0xc78181cc  lwc1        $f1, -0x7E34($gp)
    ctx->pc = 0x15f788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15f78c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x15f78cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15f790: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15f790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15f794: 0x0  nop
    ctx->pc = 0x15f794u;
    // NOP
    // 0x15f798: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x15F798u;
    {
        const bool branch_taken_0x15f798 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15f798) {
            ctx->pc = 0x15F7A4u;
            goto label_15f7a4;
        }
    }
    ctx->pc = 0x15F7A0u;
    // 0x15f7a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15f7a4:
    // 0x15f7a4: 0x0  nop
    ctx->pc = 0x15f7a4u;
    // NOP
    // 0x15f7a8: 0x92820b5e  lbu         $v0, 0xB5E($s4)
    ctx->pc = 0x15f7a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2910)));
    // 0x15f7ac: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x15f7acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15f7b0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x15F7B0u;
    {
        const bool branch_taken_0x15f7b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f7b0) {
            ctx->pc = 0x15F7BCu;
            goto label_15f7bc;
        }
    }
    ctx->pc = 0x15F7B8u;
    // 0x15f7b8: 0xa2830b5e  sb          $v1, 0xB5E($s4)
    ctx->pc = 0x15f7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2910), (uint8_t)GPR_U32(ctx, 3));
label_15f7bc:
    // 0x15f7bc: 0x0  nop
    ctx->pc = 0x15f7bcu;
    // NOP
    // 0x15f7c0: 0xc78181c8  lwc1        $f1, -0x7E38($gp)
    ctx->pc = 0x15f7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15f7c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x15f7c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15f7c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15f7c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15f7cc: 0x0  nop
    ctx->pc = 0x15f7ccu;
    // NOP
    // 0x15f7d0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x15F7D0u;
    {
        const bool branch_taken_0x15f7d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x15F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F7D0u;
        // 0x15f7d4: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f7d0) {
            ctx->pc = 0x15F7F8u;
            goto label_15f7f8;
        }
    }
    ctx->pc = 0x15F7D8u;
    // 0x15f7d8: 0xc78181cc  lwc1        $f1, -0x7E34($gp)
    ctx->pc = 0x15f7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15f7dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x15f7dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15f7e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15f7e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15f7e4: 0x0  nop
    ctx->pc = 0x15f7e4u;
    // NOP
    // 0x15f7e8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x15F7E8u;
    {
        const bool branch_taken_0x15f7e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15f7e8) {
            ctx->pc = 0x15F7F8u;
            goto label_15f7f8;
        }
    }
    ctx->pc = 0x15F7F0u;
    // 0x15f7f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15F7F0u;
    {
        const bool branch_taken_0x15f7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F7F0u;
        // 0x15f7f4: 0x26710100  addiu       $s1, $s3, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f7f0) {
            ctx->pc = 0x15F824u;
            goto label_15f824;
        }
    }
    ctx->pc = 0x15F7F8u;
label_15f7f8:
    // 0x15f7f8: 0xc78181cc  lwc1        $f1, -0x7E34($gp)
    ctx->pc = 0x15f7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15f7fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x15f7fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15f800: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15f800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15f804: 0x0  nop
    ctx->pc = 0x15f804u;
    // NOP
    // 0x15f808: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x15F808u;
    {
        const bool branch_taken_0x15f808 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15f808) {
            ctx->pc = 0x15F824u;
            goto label_15f824;
        }
    }
    ctx->pc = 0x15F810u;
    // 0x15f810: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F810u;
    {
        const bool branch_taken_0x15f810 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F810u;
        // 0x15f814: 0x26710200  addiu       $s1, $s3, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f810) {
            ctx->pc = 0x15F820u;
            goto label_15f820;
        }
    }
    ctx->pc = 0x15F818u;
    // 0x15f818: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15F818u;
    {
        const bool branch_taken_0x15f818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f818) {
            ctx->pc = 0x15F824u;
            goto label_15f824;
        }
    }
    ctx->pc = 0x15F820u;
label_15f820:
    // 0x15f820: 0x26710100  addiu       $s1, $s3, 0x100
    ctx->pc = 0x15f820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
label_15f824:
    // 0x15f824: 0x0  nop
    ctx->pc = 0x15f824u;
    // NOP
    // 0x15f828: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x15f828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x15f82c: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x15f82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x15f830: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x15f830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x15f834: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x15f834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x15f838: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15f838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15f83c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x15f83cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15f840: 0x0  nop
    ctx->pc = 0x15f840u;
    // NOP
    // 0x15f844: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x15f844u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x15f848: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x15f848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x15f84c: 0xe6200080  swc1        $f0, 0x80($s1)
    ctx->pc = 0x15f84cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 128), bits); }
    // 0x15f850: 0xe62000a0  swc1        $f0, 0xA0($s1)
    ctx->pc = 0x15f850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 160), bits); }
    // 0x15f854: 0xe62000c0  swc1        $f0, 0xC0($s1)
    ctx->pc = 0x15f854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 192), bits); }
    // 0x15f858: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x15F858u;
    SET_GPR_U32(ctx, 31, 0x15F860u);
    ctx->pc = 0x15F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F858u;
    // 0x15f85c: 0x8e840a6c  lw          $a0, 0xA6C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x15F858u, 0x15F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F860u;
label_15f860:
    // 0x15f860: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x15f860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x15f864: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F864u;
    {
        const bool branch_taken_0x15f864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f864) {
            ctx->pc = 0x15F874u;
            goto label_15f874;
        }
    }
    ctx->pc = 0x15F86Cu;
    // 0x15f86c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x15f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x15f870: 0xae8217c8  sw          $v0, 0x17C8($s4)
    ctx->pc = 0x15f870u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6088), GPR_U32(ctx, 2));
label_15f874:
    // 0x15f874: 0x0  nop
    ctx->pc = 0x15f874u;
    // NOP
    // 0x15f878: 0xc68017c8  lwc1        $f0, 0x17C8($s4)
    ctx->pc = 0x15f878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 6088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15f87c: 0xe62000e0  swc1        $f0, 0xE0($s1)
    ctx->pc = 0x15f87cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 224), bits); }
    // 0x15f880: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x15f880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x15f884: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x15F884u;
    {
        const bool branch_taken_0x15f884 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F884u;
        // 0x15f888: 0xae200060  sw          $zero, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f884) {
            ctx->pc = 0x15F8A0u;
            goto label_15f8a0;
        }
    }
    ctx->pc = 0x15F88Cu;
    // 0x15f88c: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x15F88Cu;
    SET_GPR_U32(ctx, 31, 0x15F894u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x15F88Cu, 0x15F894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F894u;
label_15f894:
    // 0x15f894: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x15f894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x15f898: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15F898u;
    {
        const bool branch_taken_0x15f898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f898) {
            ctx->pc = 0x15F8B4u;
            goto label_15f8b4;
        }
    }
    ctx->pc = 0x15F8A0u;
label_15f8a0:
    // 0x15f8a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15f8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f8a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15f8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f8a8: 0xc057d78  jal         func_15F5E0
    ctx->pc = 0x15F8A8u;
    SET_GPR_U32(ctx, 31, 0x15F8B0u);
    ctx->pc = 0x15F8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F8A8u;
    // 0x15f8ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F5E0u, 0x15F8A8u, 0x15F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F8B0u;
label_15f8b0:
    // 0x15f8b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x15f8b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15f8b4:
    // 0x15f8b4: 0x0  nop
    ctx->pc = 0x15f8b4u;
    // NOP
    // 0x15f8b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15f8b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15f8bc: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x15f8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x15f8c0: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
    ctx->pc = 0x15F8C0u;
    {
        const bool branch_taken_0x15f8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F8C0u;
        // 0x15f8c4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f8c0) {
            ctx->pc = 0x15F710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f710;
        }
    }
    ctx->pc = 0x15F8C8u;
    // 0x15f8c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x15f8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15f8cc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x15f8ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x15f8d0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x15f8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x15f8d4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x15f8d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15f8d8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x15f8d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15f8dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x15f8dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15f8e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x15f8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15f8e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x15f8e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15f8e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x15f8e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f8ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x15f8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x15F8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F8F0u;
        // 0x15f8f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F8F8u;
    // 0x15f8f8: 0x0  nop
    ctx->pc = 0x15f8f8u;
    // NOP
    // 0x15f8fc: 0x0  nop
    ctx->pc = 0x15f8fcu;
    // NOP
    ctx->pc = 0x15f900u;
}
