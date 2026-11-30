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

// Function: sub_001147C0
// Address: 0x1147c0 - 0x114968
void sub_001147C0_0x1147c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001147C0_0x1147c0");
#endif

    switch (ctx->pc) {
        case 0x114820u: goto label_114820;
        case 0x114830u: goto label_114830;
        case 0x114850u: goto label_114850;
        case 0x114860u: goto label_114860;
        case 0x114884u: goto label_114884;
        default: break;
    }

    ctx->pc = 0x1147c0u;

    // 0x1147c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1147c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1147c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1147c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147c8: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x1147c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1147cc: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x1147ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1147d0: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x1147d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1147d4: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x1147d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x1147d8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1147d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1147dc: 0x24170010  addiu       $s7, $zero, 0x10
    ctx->pc = 0x1147dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1147e0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1147e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1147e4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1147e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1147e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1147ec: 0x24130080  addiu       $s3, $zero, 0x80
    ctx->pc = 0x1147ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1147f0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1147f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1147f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1147f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147f8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1147f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1147fc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1147fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x114800: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x114800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x114804: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114808: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x114808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x11480c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x11480cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x114810: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x114810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x114814: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x114814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x114818: 0xc795803c  lwc1        $f21, -0x7FC4($gp)
    ctx->pc = 0x114818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11481c: 0x2e31023  subu        $v0, $s7, $v1
    ctx->pc = 0x11481cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
label_114820:
    // 0x114820: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x114820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114824: 0x288c0  sll         $s1, $v0, 3
    ctx->pc = 0x114824u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x114828: 0x3a1c0  sll         $s4, $v1, 7
    ctx->pc = 0x114828u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x11482c: 0x24750001  addiu       $s5, $v1, 0x1
    ctx->pc = 0x11482cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_114830:
    // 0x114830: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x114830u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x114834: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x114834u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x114838: 0x0  nop
    ctx->pc = 0x114838u;
    // NOP
    // 0x11483c: 0x0  nop
    ctx->pc = 0x11483cu;
    // NOP
    // 0x114840: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x114840u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[20]); }
    // 0x114844: 0x46166301  sub.s       $f12, $f12, $f22
    ctx->pc = 0x114844u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[22]);
    // 0x114848: 0xc080548  jal         func_201520
    ctx->pc = 0x114848u;
    SET_GPR_U32(ctx, 31, 0x114850u);
    ctx->pc = 0x11484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114848u;
    // 0x11484c: 0x46156302  mul.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x201520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201520u, 0x114848u, 0x114850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114850u;
label_114850:
    // 0x114850: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x114850u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114854: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x114854u;
    {
        const bool branch_taken_0x114854 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x114858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114854u;
        // 0x114858: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114854) {
            ctx->pc = 0x114884u;
            goto label_114884;
        }
    }
    ctx->pc = 0x11485Cu;
    // 0x11485c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x11485cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_114860:
    // 0x114860: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x114860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x114864: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x114864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x114868: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x114868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x11486c: 0x0  nop
    ctx->pc = 0x11486cu;
    // NOP
    // 0x114870: 0x0  nop
    ctx->pc = 0x114870u;
    // NOP
    // 0x114874: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x114874u;
    {
        const bool branch_taken_0x114874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114874) {
            ctx->pc = 0x114860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114860;
        }
    }
    ctx->pc = 0x11487Cu;
    // 0x11487c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11487Cu;
    {
        const bool branch_taken_0x11487c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11487Cu;
        // 0x114880: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11487c) {
            ctx->pc = 0x11488Cu;
            goto label_11488c;
        }
    }
    ctx->pc = 0x114884u;
label_114884:
    // 0x114884: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x114884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x114888: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x114888u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_11488c:
    // 0x11488c: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x11488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x114890: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x114890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x114894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x114894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114898: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x114898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x11489c: 0x2a040080  slti        $a0, $s0, 0x80
    ctx->pc = 0x11489cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1148a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1148a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1148a4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1148a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1148a8: 0xa0530002  sb          $s3, 0x2($v0)
    ctx->pc = 0x1148a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 19));
    // 0x1148ac: 0xa0530001  sb          $s3, 0x1($v0)
    ctx->pc = 0x1148acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 19));
    // 0x1148b0: 0xa0530000  sb          $s3, 0x0($v0)
    ctx->pc = 0x1148b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x1148b4: 0x1480ffde  bnez        $a0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1148B4u;
    {
        const bool branch_taken_0x1148b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1148B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148B4u;
        // 0x1148b8: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148b4) {
            ctx->pc = 0x114830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114830;
        }
    }
    ctx->pc = 0x1148BCu;
    // 0x1148bc: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x1148bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1148c0: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x1148c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1148c4: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1148C4u;
    {
        const bool branch_taken_0x1148c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1148C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148C4u;
        // 0x1148c8: 0x2e31023  subu        $v0, $s7, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148c4) {
            ctx->pc = 0x114820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114820;
        }
    }
    ctx->pc = 0x1148CCu;
    // 0x1148cc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1148ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1148d0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1148d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1148d4: 0x34638004  ori         $v1, $v1, 0x8004
    ctx->pc = 0x1148d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32772);
    // 0x1148d8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1148d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1148dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1148dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1148e0: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x1148e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x1148e4: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x1148e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1148e8: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x1148e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1148ec: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x1148ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1148f0: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1148f0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1148f4: 0x35291c00  ori         $t1, $t1, 0x1C00
    ctx->pc = 0x1148f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)7168);
    // 0x1148f8: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1148f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1148fc: 0x35298000  ori         $t1, $t1, 0x8000
    ctx->pc = 0x1148fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
    // 0x114900: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x114900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x114904: 0xfe420048  sd          $v0, 0x48($s2)
    ctx->pc = 0x114904u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 72), GPR_U64(ctx, 2));
    // 0x114908: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x114908u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
    // 0x11490c: 0xfe440008  sd          $a0, 0x8($s2)
    ctx->pc = 0x11490cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 4));
    // 0x114910: 0xfe450018  sd          $a1, 0x18($s2)
    ctx->pc = 0x114910u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 5));
    // 0x114914: 0xfe460028  sd          $a2, 0x28($s2)
    ctx->pc = 0x114914u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 40), GPR_U64(ctx, 6));
    // 0x114918: 0xfe470030  sd          $a3, 0x30($s2)
    ctx->pc = 0x114918u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 7));
    // 0x11491c: 0xfe480038  sd          $t0, 0x38($s2)
    ctx->pc = 0x11491cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 8));
    // 0x114920: 0xfe490040  sd          $t1, 0x40($s2)
    ctx->pc = 0x114920u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 64), GPR_U64(ctx, 9));
    // 0x114924: 0xfe400010  sd          $zero, 0x10($s2)
    ctx->pc = 0x114924u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 0));
    // 0x114928: 0xfe400020  sd          $zero, 0x20($s2)
    ctx->pc = 0x114928u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 32), GPR_U64(ctx, 0));
    // 0x11492c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x11492cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x114930: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x114930u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x114934: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x114934u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x114938: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x114938u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11493c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x11493cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x114940: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x114940u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x114944: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x114944u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114948: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x114948u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11494c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11494cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114950: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x114950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x114954: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x114954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x114958: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x114958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11495c: 0x3e00008  jr          $ra
    ctx->pc = 0x11495Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11495Cu;
        // 0x114960: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11495Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114964u;
    // 0x114964: 0x0  nop
    ctx->pc = 0x114964u;
    // NOP
    ctx->pc = 0x114968u;
}
