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

// Function: sub_00118810
// Address: 0x118810 - 0x118b40
void sub_00118810_0x118810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118810_0x118810");
#endif

    switch (ctx->pc) {
        case 0x118884u: goto label_118884;
        case 0x1188e8u: goto label_1188e8;
        case 0x118934u: goto label_118934;
        case 0x118944u: goto label_118944;
        case 0x118978u: goto label_118978;
        case 0x1189d4u: goto label_1189d4;
        case 0x118a08u: goto label_118a08;
        case 0x118a64u: goto label_118a64;
        case 0x118a9cu: goto label_118a9c;
        case 0x118ab0u: goto label_118ab0;
        case 0x118abcu: goto label_118abc;
        case 0x118ac4u: goto label_118ac4;
        case 0x118ad0u: goto label_118ad0;
        case 0x118adcu: goto label_118adc;
        case 0x118ae4u: goto label_118ae4;
        default: break;
    }

    ctx->pc = 0x118810u;

    // 0x118810: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x118810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x118814: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x118814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x118818: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x118818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11881c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11881cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x118820: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x118820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x118824: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x118824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118828: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11882c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x11882cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x118830: 0xc441671c  lwc1        $f1, 0x671C($v0)
    ctx->pc = 0x118830u;
    { uint32_t bits = FAST_READ32(0x27671Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118834: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x118834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x118838: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x118838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11883c: 0xc6240028  lwc1        $f4, 0x28($s1)
    ctx->pc = 0x11883cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x118840: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x118840u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x118844: 0x46040300  add.s       $f12, $f0, $f4
    ctx->pc = 0x118844u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x118848: 0x460c0836  c.le.s      $f1, $f12
    ctx->pc = 0x118848u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11884c: 0x0  nop
    ctx->pc = 0x11884cu;
    // NOP
    // 0x118850: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x118850u;
    {
        const bool branch_taken_0x118850 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x118854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118850u;
        // 0x118854: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118850) {
            ctx->pc = 0x1188E8u;
            goto label_1188e8;
        }
    }
    ctx->pc = 0x118858u;
    // 0x118858: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11885c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11885cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118860: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x118860u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x118864: 0x0  nop
    ctx->pc = 0x118864u;
    // NOP
    // 0x118868: 0x0  nop
    ctx->pc = 0x118868u;
    // NOP
    // 0x11886c: 0x46000304  c1          0x304
    ctx->pc = 0x11886cu;
    ctx->f[12] = FPU_SQRT_S(ctx->f[0]);
    // 0x118870: 0x460c6032  c.eq.s      $f12, $f12
    ctx->pc = 0x118870u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x118874: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x118874u;
    {
        const bool branch_taken_0x118874 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x118874) {
            ctx->pc = 0x118888u;
            goto label_118888;
        }
    }
    ctx->pc = 0x11887Cu;
    // 0x11887c: 0xc0805fe  jal         func_2017F8
    ctx->pc = 0x11887Cu;
    SET_GPR_U32(ctx, 31, 0x118884u);
    ctx->pc = 0x118880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11887Cu;
    // 0x118880: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2017F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017F8u, 0x11887Cu, 0x118884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118884u;
label_118884:
    // 0x118884: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x118884u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_118888:
    // 0x118888: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x11888c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11888cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118890: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x118890u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x118894: 0x4600a042  mul.s       $f1, $f20, $f0
    ctx->pc = 0x118894u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x118898: 0x0  nop
    ctx->pc = 0x118898u;
    // NOP
    // 0x11889c: 0x0  nop
    ctx->pc = 0x11889cu;
    // NOP
    // 0x1188a0: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x1188a0u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1188a4: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x1188a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x1188a8: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x1188a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1188ac: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x1188acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1188b0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1188b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1188b4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1188b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1188b8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1188b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1188bc: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x1188bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1188c0: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x1188c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1188c4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1188c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1188c8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1188c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1188cc: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x1188ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1188d0: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x1188d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1188d4: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x1188d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1188d8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1188d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1188dc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1188dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1188e0: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x1188E0u;
    {
        const bool branch_taken_0x1188e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1188E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188E0u;
        // 0x1188e4: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188e0) {
            ctx->pc = 0x118B24u;
            goto label_118b24;
        }
    }
    ctx->pc = 0x1188E8u;
label_1188e8:
    // 0x1188e8: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x1188e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1188ec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1188ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1188f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1188F0u;
    {
        const bool branch_taken_0x1188f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1188F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188F0u;
        // 0x1188f4: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188f0) {
            ctx->pc = 0x118900u;
            goto label_118900;
        }
    }
    ctx->pc = 0x1188F8u;
    // 0x1188f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1188f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1188fc: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x1188fcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_118900:
    // 0x118900: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x118900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x118904: 0x0  nop
    ctx->pc = 0x118904u;
    // NOP
    // 0x118908: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x118908u;
    {
        const bool branch_taken_0x118908 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x118908) {
            ctx->pc = 0x11890Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118908u;
            // 0x11890c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118910u;
            goto label_118910;
        }
    }
    ctx->pc = 0x118910u;
label_118910:
    // 0x118910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x118910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x118914: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x118914u;
    {
        const bool branch_taken_0x118914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x118918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118914u;
        // 0x118918: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118914) {
            ctx->pc = 0x1189D4u;
            goto label_1189d4;
        }
    }
    ctx->pc = 0x11891Cu;
    // 0x11891c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11891Cu;
    {
        const bool branch_taken_0x11891c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11891c) {
            ctx->pc = 0x118920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11891Cu;
            // 0x118920: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118934u;
            goto label_118934;
        }
    }
    ctx->pc = 0x118924u;
    // 0x118924: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x118924u;
    {
        const bool branch_taken_0x118924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x118928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118924u;
        // 0x118928: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118924) {
            ctx->pc = 0x118944u;
            goto label_118944;
        }
    }
    ctx->pc = 0x11892Cu;
    // 0x11892c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x11892Cu;
    {
        const bool branch_taken_0x11892c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11892Cu;
        // 0x118930: 0xdfb20020  ld          $s2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11892c) {
            ctx->pc = 0x118B2Cu;
            goto label_118b2c;
        }
    }
    ctx->pc = 0x118934u;
label_118934:
    // 0x118934: 0x1062004b  beq         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x118934u;
    {
        const bool branch_taken_0x118934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x118938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118934u;
        // 0x118938: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118934) {
            ctx->pc = 0x118A64u;
            goto label_118a64;
        }
    }
    ctx->pc = 0x11893Cu;
    // 0x11893c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x11893Cu;
    {
        const bool branch_taken_0x11893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11893Cu;
        // 0x118940: 0xdfb20020  ld          $s2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11893c) {
            ctx->pc = 0x118B2Cu;
            goto label_118b2c;
        }
    }
    ctx->pc = 0x118944u;
label_118944:
    // 0x118944: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x118944u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x118948: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11894c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11894cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118950: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x118950u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x118954: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x118954u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x118958: 0x0  nop
    ctx->pc = 0x118958u;
    // NOP
    // 0x11895c: 0x0  nop
    ctx->pc = 0x11895cu;
    // NOP
    // 0x118960: 0x46000304  c1          0x304
    ctx->pc = 0x118960u;
    ctx->f[12] = FPU_SQRT_S(ctx->f[0]);
    // 0x118964: 0x460c6032  c.eq.s      $f12, $f12
    ctx->pc = 0x118964u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x118968: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x118968u;
    {
        const bool branch_taken_0x118968 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x118968) {
            ctx->pc = 0x11897Cu;
            goto label_11897c;
        }
    }
    ctx->pc = 0x118970u;
    // 0x118970: 0xc0805fe  jal         func_2017F8
    ctx->pc = 0x118970u;
    SET_GPR_U32(ctx, 31, 0x118978u);
    ctx->pc = 0x118974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118970u;
    // 0x118974: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2017F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017F8u, 0x118970u, 0x118978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118978u;
label_118978:
    // 0x118978: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x118978u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_11897c:
    // 0x11897c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x11897cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x118980: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118984: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x118984u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x118988: 0x4600a042  mul.s       $f1, $f20, $f0
    ctx->pc = 0x118988u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x11898c: 0x0  nop
    ctx->pc = 0x11898cu;
    // NOP
    // 0x118990: 0x0  nop
    ctx->pc = 0x118990u;
    // NOP
    // 0x118994: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x118994u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x118998: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x118998u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x11899c: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x11899cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1189a0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1189a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1189a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1189a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1189a8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1189a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1189ac: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1189acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1189b0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1189b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1189b4: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x1189b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1189b8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1189b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1189bc: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1189bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1189c0: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x1189c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x1189c4: 0xc6220018  lwc1        $f2, 0x18($s1)
    ctx->pc = 0x1189c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1189c8: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x1189c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1189cc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1189CCu;
    {
        const bool branch_taken_0x1189cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189CCu;
        // 0x1189d0: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189cc) {
            ctx->pc = 0x118B1Cu;
            goto label_118b1c;
        }
    }
    ctx->pc = 0x1189D4u;
label_1189d4:
    // 0x1189d4: 0x46041001  sub.s       $f0, $f2, $f4
    ctx->pc = 0x1189d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1189d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1189d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1189dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1189dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1189e0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1189e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1189e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1189e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1189e8: 0x0  nop
    ctx->pc = 0x1189e8u;
    // NOP
    // 0x1189ec: 0x0  nop
    ctx->pc = 0x1189ecu;
    // NOP
    // 0x1189f0: 0x46000304  c1          0x304
    ctx->pc = 0x1189f0u;
    ctx->f[12] = FPU_SQRT_S(ctx->f[0]);
    // 0x1189f4: 0x460c6032  c.eq.s      $f12, $f12
    ctx->pc = 0x1189f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1189f8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1189F8u;
    {
        const bool branch_taken_0x1189f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1189f8) {
            ctx->pc = 0x118A0Cu;
            goto label_118a0c;
        }
    }
    ctx->pc = 0x118A00u;
    // 0x118a00: 0xc0805fe  jal         func_2017F8
    ctx->pc = 0x118A00u;
    SET_GPR_U32(ctx, 31, 0x118A08u);
    ctx->pc = 0x118A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118A00u;
    // 0x118a04: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2017F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017F8u, 0x118A00u, 0x118A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118A08u;
label_118a08:
    // 0x118a08: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x118a08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_118a0c:
    // 0x118a0c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x118a10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118a14: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x118a14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x118a18: 0x4600a042  mul.s       $f1, $f20, $f0
    ctx->pc = 0x118a18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x118a1c: 0x0  nop
    ctx->pc = 0x118a1cu;
    // NOP
    // 0x118a20: 0x0  nop
    ctx->pc = 0x118a20u;
    // NOP
    // 0x118a24: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x118a24u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x118a28: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x118a28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x118a2c: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x118a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118a30: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x118a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118a34: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x118a34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x118a38: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x118a38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x118a3c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x118a3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x118a40: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x118a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118a44: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x118a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118a48: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x118a48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x118a4c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x118a4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x118a50: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x118a50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x118a54: 0xc6220020  lwc1        $f2, 0x20($s1)
    ctx->pc = 0x118a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x118a58: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x118a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118a5c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x118A5Cu;
    {
        const bool branch_taken_0x118a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A5Cu;
        // 0x118a60: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a5c) {
            ctx->pc = 0x118B1Cu;
            goto label_118b1c;
        }
    }
    ctx->pc = 0x118A64u;
label_118a64:
    // 0x118a64: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x118a64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x118a68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x118a6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x118a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118a70: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x118a70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x118a74: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x118a74u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x118a78: 0x0  nop
    ctx->pc = 0x118a78u;
    // NOP
    // 0x118a7c: 0x0  nop
    ctx->pc = 0x118a7cu;
    // NOP
    // 0x118a80: 0x460c0004  c1          0xC0004
    ctx->pc = 0x118a80u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[12]);
    // 0x118a84: 0x46000032  c.eq.s      $f0, $f0
    ctx->pc = 0x118a84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x118a88: 0x0  nop
    ctx->pc = 0x118a88u;
    // NOP
    // 0x118a8c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x118A8Cu;
    {
        const bool branch_taken_0x118a8c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x118A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A8Cu;
        // 0x118a90: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a8c) {
            ctx->pc = 0x118AA0u;
            goto label_118aa0;
        }
    }
    ctx->pc = 0x118A94u;
    // 0x118a94: 0xc0805fe  jal         func_2017F8
    ctx->pc = 0x118A94u;
    SET_GPR_U32(ctx, 31, 0x118A9Cu);
    ctx->pc = 0x2017F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017F8u, 0x118A94u, 0x118A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118A9Cu;
label_118a9c:
    // 0x118a9c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x118a9cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_118aa0:
    // 0x118aa0: 0x3410ff80  ori         $s0, $zero, 0xFF80
    ctx->pc = 0x118aa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x118aa4: 0x1083bc  dsll32      $s0, $s0, 14
    ctx->pc = 0x118aa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 14));
    // 0x118aa8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x118AA8u;
    SET_GPR_U32(ctx, 31, 0x118AB0u);
    ctx->pc = 0x118AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118AA8u;
    // 0x118aac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x118AA8u, 0x118AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118AB0u;
label_118ab0:
    // 0x118ab0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x118ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118ab4: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x118AB4u;
    SET_GPR_U32(ctx, 31, 0x118ABCu);
    ctx->pc = 0x118AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118AB4u;
    // 0x118ab8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x118AB4u, 0x118ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118ABCu;
label_118abc:
    // 0x118abc: 0xc044498  jal         func_111260
    ctx->pc = 0x118ABCu;
    SET_GPR_U32(ctx, 31, 0x118AC4u);
    ctx->pc = 0x118AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118ABCu;
    // 0x118ac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x118ABCu, 0x118AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118AC4u;
label_118ac4:
    // 0x118ac4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x118ac4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x118ac8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x118AC8u;
    SET_GPR_U32(ctx, 31, 0x118AD0u);
    ctx->pc = 0x118ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118AC8u;
    // 0x118acc: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x118AC8u, 0x118AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118AD0u;
label_118ad0:
    // 0x118ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118ad4: 0xc04438a  jal         func_110E28
    ctx->pc = 0x118AD4u;
    SET_GPR_U32(ctx, 31, 0x118ADCu);
    ctx->pc = 0x118AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118AD4u;
    // 0x118ad8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x118AD4u, 0x118ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118ADCu;
label_118adc:
    // 0x118adc: 0xc044498  jal         func_111260
    ctx->pc = 0x118ADCu;
    SET_GPR_U32(ctx, 31, 0x118AE4u);
    ctx->pc = 0x118AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118ADCu;
    // 0x118ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x118ADCu, 0x118AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118AE4u;
label_118ae4:
    // 0x118ae4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x118ae4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x118ae8: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x118ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118aec: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x118aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118af0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x118af0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x118af4: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x118af4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x118af8: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x118af8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x118afc: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x118afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118b00: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x118b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118b04: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x118b04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x118b08: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x118b08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x118b0c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x118b0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x118b10: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x118b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118b14: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x118b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118b18: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x118b18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_118b1c:
    // 0x118b1c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x118b1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x118b20: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x118b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_118b24:
    // 0x118b24: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x118b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x118b28: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x118b28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_118b2c:
    // 0x118b2c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x118b2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118b30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118b30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118b34: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x118b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x118b38: 0x3e00008  jr          $ra
    ctx->pc = 0x118B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B38u;
        // 0x118b3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118B40u;
}
