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

// Function: sub_00119348
// Address: 0x119348 - 0x119540
void sub_00119348_0x119348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119348_0x119348");
#endif

    switch (ctx->pc) {
        case 0x119360u: goto label_119360;
        case 0x1193a4u: goto label_1193a4;
        case 0x1193b0u: goto label_1193b0;
        case 0x1193e0u: goto label_1193e0;
        case 0x119470u: goto label_119470;
        case 0x1194bcu: goto label_1194bc;
        default: break;
    }

    ctx->pc = 0x119348u;

label_119348:
    // 0x119348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x119348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11934c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x11934cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x119350: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x119350u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x119354: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x119354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x119358: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x119358u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11935c: 0x3a0102d  daddu       $v0, $sp, $zero
    ctx->pc = 0x11935cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_119360:
    // 0x119360: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x119360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x119364: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x119364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x119368: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x119368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11936c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x11936cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x119370: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x119370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119374: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x119374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x119378: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x119378u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x11937c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x11937cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x119380: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x119380u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x119384: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x119384u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x119388: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x119388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x11938c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11938cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x119390: 0x461fff3  bgez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x119390u;
    {
        const bool branch_taken_0x119390 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x119394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119390u;
        // 0x119394: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119390) {
            ctx->pc = 0x119360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119360;
        }
    }
    ctx->pc = 0x119398u;
    // 0x119398: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x119398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11939c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x11939Cu;
    SET_GPR_U32(ctx, 31, 0x1193A4u);
    ctx->pc = 0x1193A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11939Cu;
    // 0x1193a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x11939Cu, 0x1193A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1193A4u;
label_1193a4:
    // 0x1193a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1193a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1193a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1193A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1193ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193A8u;
        // 0x1193ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1193A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1193B0u;
label_1193b0:
    // 0x1193b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1193b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1193b4: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x1193b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x1193b8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1193b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1193bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1193bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1193c0: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1193c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x1193c4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1193c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1193c8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1193c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1193cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1193ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1193d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1193d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1193d4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1193d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1193d8: 0xc0464d2  jal         func_119348
    ctx->pc = 0x1193D8u;
    SET_GPR_U32(ctx, 31, 0x1193E0u);
    ctx->pc = 0x1193DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1193D8u;
    // 0x1193dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119348u;
    goto label_119348;
    ctx->pc = 0x1193E0u;
label_1193e0:
    // 0x1193e0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1193e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1193e4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1193e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1193e8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1193e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1193ec: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1193ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1193f0: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x1193f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1193f4: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1193f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1193f8: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x1193f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1193fc: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1193fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x119400: 0xc7a70008  lwc1        $f7, 0x8($sp)
    ctx->pc = 0x119400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x119404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x119404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119408: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x119408u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x11940c: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x11940cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x119410: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x119410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x119414: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x119414u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119418: 0xc6660004  lwc1        $f6, 0x4($s3)
    ctx->pc = 0x119418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11941c: 0x460338c2  mul.s       $f3, $f7, $f3
    ctx->pc = 0x11941cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
    // 0x119420: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x119420u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x119424: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x119424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119428: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x119428u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x11942c: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x11942cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119430: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x119430u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x119434: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x119434u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119438: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x119438u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x11943c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x11943cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119440: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x119440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119444: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x119444u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x119448: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x119448u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x11944c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x11944cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x119450: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x119450u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x119454: 0x0  nop
    ctx->pc = 0x119454u;
    // NOP
    // 0x119458: 0x0  nop
    ctx->pc = 0x119458u;
    // NOP
    // 0x11945c: 0x46070003  div.s       $f0, $f0, $f7
    ctx->pc = 0x11945cu;
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[7]); }
    // 0x119460: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x119460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x119464: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x119464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x119468: 0xc623000c  lwc1        $f3, 0xC($s1)
    ctx->pc = 0x119468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11946c: 0xc644000c  lwc1        $f4, 0xC($s2)
    ctx->pc = 0x11946cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_119470:
    // 0x119470: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x119470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119474: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x119474u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x119478: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x119478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11947c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x119480: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x119480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x119484: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x119484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x119488: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x119488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11948c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x11948cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x119490: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x119490u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x119494: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x119494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x119498: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x119498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x11949c: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x11949cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1194a0: 0x501fff3  bgez        $t0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1194A0u;
    {
        const bool branch_taken_0x1194a0 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x1194A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194A0u;
        // 0x1194a4: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1194a0) {
            ctx->pc = 0x119470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119470;
        }
    }
    ctx->pc = 0x1194A8u;
    // 0x1194a8: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x1194a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1194ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1194acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1194b0: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x1194b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1194b4: 0xc0464d2  jal         func_119348
    ctx->pc = 0x1194B4u;
    SET_GPR_U32(ctx, 31, 0x1194BCu);
    ctx->pc = 0x1194B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1194B4u;
    // 0x1194b8: 0xe7a40038  swc1        $f4, 0x38($sp) (Delay Slot)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x119348u;
    goto label_119348;
    ctx->pc = 0x1194BCu;
label_1194bc:
    // 0x1194bc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x1194bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1194c0: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x1194c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1194c4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x1194c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1194c8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1194c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1194cc: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1194ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1194d0: 0xc7a70008  lwc1        $f7, 0x8($sp)
    ctx->pc = 0x1194d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1194d4: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1194d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1194d8: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x1194d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1194dc: 0xc6660004  lwc1        $f6, 0x4($s3)
    ctx->pc = 0x1194dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1194e0: 0xc7a30018  lwc1        $f3, 0x18($sp)
    ctx->pc = 0x1194e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1194e4: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x1194e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x1194e8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x1194e8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1194ec: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1194ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1194f0: 0x460338c2  mul.s       $f3, $f7, $f3
    ctx->pc = 0x1194f0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
    // 0x1194f4: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x1194f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1194f8: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x1194f8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x1194fc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1194fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x119500: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x119500u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x119504: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x119504u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x119508: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x119508u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11950c: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x11950cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x119510: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x119510u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x119514: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x119514u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x119518: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x119518u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x11951c: 0x0  nop
    ctx->pc = 0x11951cu;
    // NOP
    // 0x119520: 0x0  nop
    ctx->pc = 0x119520u;
    // NOP
    // 0x119524: 0x46070843  div.s       $f1, $f1, $f7
    ctx->pc = 0x119524u;
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[7]); }
    // 0x119528: 0xe661000c  swc1        $f1, 0xC($s3)
    ctx->pc = 0x119528u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x11952c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x11952cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x119530: 0x3e00008  jr          $ra
    ctx->pc = 0x119530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119530u;
        // 0x119534: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119538u;
    // 0x119538: 0x0  nop
    ctx->pc = 0x119538u;
    // NOP
    // 0x11953c: 0x0  nop
    ctx->pc = 0x11953cu;
    // NOP
    ctx->pc = 0x119540u;
}
