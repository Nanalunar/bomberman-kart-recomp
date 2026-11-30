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

// Function: sub_001C33D0
// Address: 0x1c33d0 - 0x1c37d0
void sub_001C33D0_0x1c33d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C33D0_0x1c33d0");
#endif

    switch (ctx->pc) {
        case 0x1c342cu: goto label_1c342c;
        case 0x1c3438u: goto label_1c3438;
        case 0x1c3440u: goto label_1c3440;
        case 0x1c3480u: goto label_1c3480;
        case 0x1c34b0u: goto label_1c34b0;
        case 0x1c34d0u: goto label_1c34d0;
        case 0x1c3534u: goto label_1c3534;
        case 0x1c3558u: goto label_1c3558;
        case 0x1c35a0u: goto label_1c35a0;
        case 0x1c35bcu: goto label_1c35bc;
        case 0x1c36a4u: goto label_1c36a4;
        case 0x1c36b4u: goto label_1c36b4;
        case 0x1c36c4u: goto label_1c36c4;
        case 0x1c36d4u: goto label_1c36d4;
        case 0x1c36e4u: goto label_1c36e4;
        case 0x1c3700u: goto label_1c3700;
        case 0x1c3730u: goto label_1c3730;
        case 0x1c377cu: goto label_1c377c;
        default: break;
    }

    ctx->pc = 0x1c33d0u;

    // 0x1c33d0: 0x27bdbed0  addiu       $sp, $sp, -0x4130
    ctx->pc = 0x1c33d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294950608));
    // 0x1c33d4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c33d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c33d8: 0x27a2412c  addiu       $v0, $sp, 0x412C
    ctx->pc = 0x1c33d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16684));
    // 0x1c33dc: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c33dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c33e0: 0x27a34120  addiu       $v1, $sp, 0x4120
    ctx->pc = 0x1c33e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16672));
    // 0x1c33e4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c33e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c33e8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c33e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c33ec: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1c33ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c33f0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c33f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c33f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c33f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c33f8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c33f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c33fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c33fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c3400: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c3400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c3404: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c3404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c3408: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c3408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c340c: 0xc7808490  lwc1        $f0, -0x7B70($gp)
    ctx->pc = 0x1c340cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3410: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c3410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3414: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c3414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c3418: 0xdf828498  ld          $v0, -0x7B68($gp)
    ctx->pc = 0x1c3418u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935704)));
    // 0x1c341c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1c341cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1c3420: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1c3420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c3424: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C3424u;
    SET_GPR_U32(ctx, 31, 0x1C342Cu);
    ctx->pc = 0x1C3428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3424u;
    // 0x1c3428: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C3424u, 0x1C342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C342Cu;
label_1c342c:
    // 0x1c342c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1c342cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3430: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1C3430u;
    {
        const bool branch_taken_0x1c3430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3430u;
        // 0x1c3434: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3430) {
            ctx->pc = 0x1C3788u;
            goto label_1c3788;
        }
    }
    ctx->pc = 0x1C3438u;
label_1c3438:
    // 0x1c3438: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1C3438u;
    SET_GPR_U32(ctx, 31, 0x1C3440u);
    ctx->pc = 0x1C343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3438u;
    // 0x1c343c: 0x26c40006  addiu       $a0, $s6, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1C3438u, 0x1C3440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3440u;
label_1c3440:
    // 0x1c3440: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1c3440u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3444: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c3444u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c3448: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1c3448u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1c344c: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x1c344cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c3450: 0x78460020  lq          $a2, 0x20($v0)
    ctx->pc = 0x1c3450u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1c3454: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x1c3454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x1c3458: 0x78450030  lq          $a1, 0x30($v0)
    ctx->pc = 0x1c3458u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c345c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c345cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c3460: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1c3460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c3464: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1c3464u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1c3468: 0x3462cccd  ori         $v0, $v1, 0xCCCD
    ctx->pc = 0x1c3468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1c346c: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1c346cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1c3470: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c3470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c3474: 0x7d260020  sq          $a2, 0x20($t1)
    ctx->pc = 0x1c3474u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 6));
    // 0x1c3478: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C3478u;
    SET_GPR_U32(ctx, 31, 0x1C3480u);
    ctx->pc = 0x1C347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3478u;
    // 0x1c347c: 0x7d250030  sq          $a1, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C3478u, 0x1C3480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3480u;
label_1c3480:
    // 0x1c3480: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x1c3480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x1c3484: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x1c3484u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c3488: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1c3488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1c348c: 0x7aa30000  lq          $v1, 0x0($s5)
    ctx->pc = 0x1c348cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c3490: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1c3490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c3494: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1c3494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1c3498: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c3498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c349c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1c349cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c34a0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c34a4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1c34a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c34a8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C34A8u;
    {
        const bool branch_taken_0x1c34a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C34A8u;
        // 0x1c34ac: 0x7c830000  sq          $v1, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c34a8) {
            ctx->pc = 0x1C34ECu;
            goto label_1c34ec;
        }
    }
    ctx->pc = 0x1C34B0u;
label_1c34b0:
    // 0x1c34b0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1c34b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c34b4: 0x0  nop
    ctx->pc = 0x1c34b4u;
    // NOP
    // 0x1c34b8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C34B8u;
    {
        const bool branch_taken_0x1c34b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c34b8) {
            ctx->pc = 0x1C34D0u;
            goto label_1c34d0;
        }
    }
    ctx->pc = 0x1C34C0u;
    // 0x1c34c0: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x1c34c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c34c4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c34c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c34c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C34C8u;
    {
        const bool branch_taken_0x1c34c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C34C8u;
        // 0x1c34cc: 0xe7a00110  swc1        $f0, 0x110($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c34c8) {
            ctx->pc = 0x1C34ECu;
            goto label_1c34ec;
        }
    }
    ctx->pc = 0x1C34D0u;
label_1c34d0:
    // 0x1c34d0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1c34d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c34d4: 0x0  nop
    ctx->pc = 0x1c34d4u;
    // NOP
    // 0x1c34d8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1C34D8u;
    {
        const bool branch_taken_0x1c34d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c34d8) {
            ctx->pc = 0x1C34ECu;
            goto label_1c34ec;
        }
    }
    ctx->pc = 0x1C34E0u;
    // 0x1c34e0: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x1c34e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c34e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c34e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c34e8: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1c34e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_1c34ec:
    // 0x1c34ec: 0x0  nop
    ctx->pc = 0x1c34ecu;
    // NOP
    // 0x1c34f0: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x1c34f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c34f4: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x1c34f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c34f8: 0x0  nop
    ctx->pc = 0x1c34f8u;
    // NOP
    // 0x1c34fc: 0x4500ffec  bc1f        . + 4 + (-0x14 << 2)
    ctx->pc = 0x1C34FCu;
    {
        const bool branch_taken_0x1c34fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c34fc) {
            ctx->pc = 0x1C34B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c34b0;
        }
    }
    ctx->pc = 0x1C3504u;
    // 0x1c3504: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x1c3504u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3508: 0x0  nop
    ctx->pc = 0x1c3508u;
    // NOP
    // 0x1c350c: 0x4501ffe8  bc1t        . + 4 + (-0x18 << 2)
    ctx->pc = 0x1C350Cu;
    {
        const bool branch_taken_0x1c350c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C350Cu;
        // 0x1c3510: 0x3c02c300  lui         $v0, 0xC300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c350c) {
            ctx->pc = 0x1C34B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c34b0;
        }
    }
    ctx->pc = 0x1C3514u;
    // 0x1c3514: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x1c3514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x1c3518: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c351c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1c351cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c3520: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c3520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c3524: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c3524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c3528: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1c3528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1c352c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C352Cu;
    {
        const bool branch_taken_0x1c352c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C352Cu;
        // 0x1c3530: 0x27a40118  addiu       $a0, $sp, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c352c) {
            ctx->pc = 0x1C3574u;
            goto label_1c3574;
        }
    }
    ctx->pc = 0x1C3534u;
label_1c3534:
    // 0x1c3534: 0x0  nop
    ctx->pc = 0x1c3534u;
    // NOP
    // 0x1c3538: 0x46041036  c.le.s      $f2, $f4
    ctx->pc = 0x1c3538u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c353c: 0x0  nop
    ctx->pc = 0x1c353cu;
    // NOP
    // 0x1c3540: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3540u;
    {
        const bool branch_taken_0x1c3540 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3540) {
            ctx->pc = 0x1C3558u;
            goto label_1c3558;
        }
    }
    ctx->pc = 0x1C3548u;
    // 0x1c3548: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1c3548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c354c: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x1c354cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1c3550: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3550u;
    {
        const bool branch_taken_0x1c3550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3550u;
        // 0x1c3554: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3550) {
            ctx->pc = 0x1C3574u;
            goto label_1c3574;
        }
    }
    ctx->pc = 0x1C3558u;
label_1c3558:
    // 0x1c3558: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x1c3558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c355c: 0x0  nop
    ctx->pc = 0x1c355cu;
    // NOP
    // 0x1c3560: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3560u;
    {
        const bool branch_taken_0x1c3560 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3560) {
            ctx->pc = 0x1C3574u;
            goto label_1c3574;
        }
    }
    ctx->pc = 0x1C3568u;
    // 0x1c3568: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1c3568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c356c: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1c356cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1c3570: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x1c3570u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_1c3574:
    // 0x1c3574: 0x0  nop
    ctx->pc = 0x1c3574u;
    // NOP
    // 0x1c3578: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1c3578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c357c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1c357cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3580: 0x0  nop
    ctx->pc = 0x1c3580u;
    // NOP
    // 0x1c3584: 0x4500ffeb  bc1f        . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C3584u;
    {
        const bool branch_taken_0x1c3584 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3584) {
            ctx->pc = 0x1C3534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3534;
        }
    }
    ctx->pc = 0x1C358Cu;
    // 0x1c358c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1c358cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3590: 0x0  nop
    ctx->pc = 0x1c3590u;
    // NOP
    // 0x1c3594: 0x4501ffe7  bc1t        . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C3594u;
    {
        const bool branch_taken_0x1c3594 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C3598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3594u;
        // 0x1c3598: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3594) {
            ctx->pc = 0x1C3534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3534;
        }
    }
    ctx->pc = 0x1C359Cu;
    // 0x1c359c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c359cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c35a0:
    // 0x1c35a0: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1c35a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c35a4: 0x24540120  addiu       $s4, $v0, 0x120
    ctx->pc = 0x1c35a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1c35a8: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1c35a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c35ac: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c35acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c35b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c35b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c35b4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C35B4u;
    SET_GPR_U32(ctx, 31, 0x1C35BCu);
    ctx->pc = 0x1C35B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C35B4u;
    // 0x1c35b8: 0x532821  addu        $a1, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C35B4u, 0x1C35BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C35BCu;
label_1c35bc:
    // 0x1c35bc: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1c35bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c35c0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c35c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c35c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c35c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c35c8: 0x0  nop
    ctx->pc = 0x1c35c8u;
    // NOP
    // 0x1c35cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c35ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c35d0: 0x0  nop
    ctx->pc = 0x1c35d0u;
    // NOP
    // 0x1c35d4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C35D4u;
    {
        const bool branch_taken_0x1c35d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C35D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C35D4u;
        // 0x1c35d8: 0x3c024380  lui         $v0, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c35d4) {
            ctx->pc = 0x1C35ECu;
            goto label_1c35ec;
        }
    }
    ctx->pc = 0x1C35DCu;
    // 0x1c35dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c35dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c35e0: 0x0  nop
    ctx->pc = 0x1c35e0u;
    // NOP
    // 0x1c35e4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c35e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c35e8: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1c35e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_1c35ec:
    // 0x1c35ec: 0x0  nop
    ctx->pc = 0x1c35ecu;
    // NOP
    // 0x1c35f0: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x1c35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x1c35f4: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1c35f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c35f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c35f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c35fc: 0x0  nop
    ctx->pc = 0x1c35fcu;
    // NOP
    // 0x1c3600: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c3600u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3604: 0x0  nop
    ctx->pc = 0x1c3604u;
    // NOP
    // 0x1c3608: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3608u;
    {
        const bool branch_taken_0x1c3608 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3608u;
        // 0x1c360c: 0x3c024380  lui         $v0, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3608) {
            ctx->pc = 0x1C3620u;
            goto label_1c3620;
        }
    }
    ctx->pc = 0x1C3610u;
    // 0x1c3610: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3610u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3614: 0x0  nop
    ctx->pc = 0x1c3614u;
    // NOP
    // 0x1c3618: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c3618u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c361c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1c361cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_1c3620:
    // 0x1c3620: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c3620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c3624: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x1c3624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c3628: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c362c: 0x0  nop
    ctx->pc = 0x1c362cu;
    // NOP
    // 0x1c3630: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c3630u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3634: 0x0  nop
    ctx->pc = 0x1c3634u;
    // NOP
    // 0x1c3638: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3638u;
    {
        const bool branch_taken_0x1c3638 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3638u;
        // 0x1c363c: 0x26830008  addiu       $v1, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3638) {
            ctx->pc = 0x1C3654u;
            goto label_1c3654;
        }
    }
    ctx->pc = 0x1C3640u;
    // 0x1c3640: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1c3640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1c3644: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3648: 0x0  nop
    ctx->pc = 0x1c3648u;
    // NOP
    // 0x1c364c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c364cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c3650: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c3650u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1c3654:
    // 0x1c3654: 0x0  nop
    ctx->pc = 0x1c3654u;
    // NOP
    // 0x1c3658: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x1c3658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x1c365c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1c365cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c3660: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3664: 0x0  nop
    ctx->pc = 0x1c3664u;
    // NOP
    // 0x1c3668: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c3668u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c366c: 0x0  nop
    ctx->pc = 0x1c366cu;
    // NOP
    // 0x1c3670: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3670u;
    {
        const bool branch_taken_0x1c3670 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C3674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3670u;
        // 0x1c3674: 0x3c024380  lui         $v0, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3670) {
            ctx->pc = 0x1C3688u;
            goto label_1c3688;
        }
    }
    ctx->pc = 0x1C3678u;
    // 0x1c3678: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c367c: 0x0  nop
    ctx->pc = 0x1c367cu;
    // NOP
    // 0x1c3680: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c3680u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c3684: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c3684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1c3688:
    // 0x1c3688: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1c3688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1c368c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c368cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c3690: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1c3690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c3694: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c3694u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c3698: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c3698u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c369c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C369Cu;
    SET_GPR_U32(ctx, 31, 0x1C36A4u);
    ctx->pc = 0x1C36A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C369Cu;
    // 0x1c36a0: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C369Cu, 0x1C36A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C36A4u;
label_1c36a4:
    // 0x1c36a4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1c36a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c36a8: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1c36a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c36ac: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1C36ACu;
    SET_GPR_U32(ctx, 31, 0x1C36B4u);
    ctx->pc = 0x1C36B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C36ACu;
    // 0x1c36b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1C36ACu, 0x1C36B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C36B4u;
label_1c36b4:
    // 0x1c36b4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1c36b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c36b8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1c36b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36bc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C36BCu;
    SET_GPR_U32(ctx, 31, 0x1C36C4u);
    ctx->pc = 0x1C36C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C36BCu;
    // 0x1c36c0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C36BCu, 0x1C36C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C36C4u;
label_1c36c4:
    // 0x1c36c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c36c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36c8: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1c36c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c36cc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C36CCu;
    SET_GPR_U32(ctx, 31, 0x1C36D4u);
    ctx->pc = 0x1C36D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C36CCu;
    // 0x1c36d0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C36CCu, 0x1C36D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C36D4u;
label_1c36d4:
    // 0x1c36d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c36d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c36d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36dc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C36DCu;
    SET_GPR_U32(ctx, 31, 0x1C36E4u);
    ctx->pc = 0x1C36E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C36DCu;
    // 0x1c36e0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C36DCu, 0x1C36E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C36E4u;
label_1c36e4:
    // 0x1c36e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c36e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c36e8: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x1c36e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1c36ec: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x1C36ECu;
    {
        const bool branch_taken_0x1c36ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C36F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36ECu;
        // 0x1c36f0: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36ec) {
            ctx->pc = 0x1C35A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c35a0;
        }
    }
    ctx->pc = 0x1C36F4u;
    // 0x1c36f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c36f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c36f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c36fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3700:
    // 0x1c3700: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1c3700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1c3704: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c3704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c3708: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1c3708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c370c: 0x8ee60214  lw          $a2, 0x214($s7)
    ctx->pc = 0x1c370cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 532)));
    // 0x1c3710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c3710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3714: 0x24470120  addiu       $a3, $v0, 0x120
    ctx->pc = 0x1c3714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1c3718: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c3718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c371c: 0x27a8412c  addiu       $t0, $sp, 0x412C
    ctx->pc = 0x1c371cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16684));
    // 0x1c3720: 0x27a94120  addiu       $t1, $sp, 0x4120
    ctx->pc = 0x1c3720u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16672));
    // 0x1c3724: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1c3724u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c3728: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C3728u;
    SET_GPR_U32(ctx, 31, 0x1C3730u);
    ctx->pc = 0x1C372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3728u;
    // 0x1c372c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C3728u, 0x1C3730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3730u;
label_1c3730:
    // 0x1c3730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3734: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1c3734u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1c3738: 0x2a82005d  slti        $v0, $s4, 0x5D
    ctx->pc = 0x1c3738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)93) ? 1 : 0);
    // 0x1c373c: 0x267300b0  addiu       $s3, $s3, 0xB0
    ctx->pc = 0x1c373cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x1c3740: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C3740u;
    {
        const bool branch_taken_0x1c3740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3740u;
        // 0x1c3744: 0x2631000b  addiu       $s1, $s1, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3740) {
            ctx->pc = 0x1C3700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3700;
        }
    }
    ctx->pc = 0x1C3748u;
    // 0x1c3748: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1c3748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1c374c: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1c374cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1c3750: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c3750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c3754: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c3754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c3758: 0x8ee60214  lw          $a2, 0x214($s7)
    ctx->pc = 0x1c3758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 532)));
    // 0x1c375c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c375cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3760: 0x24470120  addiu       $a3, $v0, 0x120
    ctx->pc = 0x1c3760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1c3764: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c3764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3768: 0x27a8412c  addiu       $t0, $sp, 0x412C
    ctx->pc = 0x1c3768u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16684));
    // 0x1c376c: 0x27a94120  addiu       $t1, $sp, 0x4120
    ctx->pc = 0x1c376cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16672));
    // 0x1c3770: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1c3770u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3774: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C3774u;
    SET_GPR_U32(ctx, 31, 0x1C377Cu);
    ctx->pc = 0x1C3778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3774u;
    // 0x1c3778: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C3774u, 0x1C377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C377Cu;
label_1c377c:
    // 0x1c377c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c377cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3780: 0x129040  sll         $s2, $s2, 1
    ctx->pc = 0x1c3780u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1c3784: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1c3784u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1c3788:
    // 0x1c3788: 0x3d21024  and         $v0, $fp, $s2
    ctx->pc = 0x1c3788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 18));
    // 0x1c378c: 0x1440ff2a  bnez        $v0, . + 4 + (-0xD6 << 2)
    ctx->pc = 0x1C378Cu;
    {
        const bool branch_taken_0x1c378c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C378Cu;
        // 0x1c3790: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c378c) {
            ctx->pc = 0x1C3438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3438;
        }
    }
    ctx->pc = 0x1C3794u;
    // 0x1c3794: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c3794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c3798: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c3798u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c379c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c379cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c37a0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c37a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c37a4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c37a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c37a8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c37a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c37ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c37acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c37b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c37b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c37b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c37b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c37b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c37b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c37bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C37BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37BCu;
        // 0x1c37c0: 0x27bd4130  addiu       $sp, $sp, 0x4130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C37BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C37C4u;
    // 0x1c37c4: 0x0  nop
    ctx->pc = 0x1c37c4u;
    // NOP
    // 0x1c37c8: 0x0  nop
    ctx->pc = 0x1c37c8u;
    // NOP
    // 0x1c37cc: 0x0  nop
    ctx->pc = 0x1c37ccu;
    // NOP
    ctx->pc = 0x1c37d0u;
}
