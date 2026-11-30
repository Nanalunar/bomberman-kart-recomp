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

// Function: sub_001B53C0
// Address: 0x1b53c0 - 0x1b54c0
void sub_001B53C0_0x1b53c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B53C0_0x1b53c0");
#endif

    switch (ctx->pc) {
        case 0x1b53e0u: goto label_1b53e0;
        case 0x1b53f8u: goto label_1b53f8;
        case 0x1b5440u: goto label_1b5440;
        case 0x1b5494u: goto label_1b5494;
        default: break;
    }

    ctx->pc = 0x1b53c0u;

    // 0x1b53c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b53c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b53c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b53c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b53c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b53c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b53cc: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1b53ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1b53d0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B53D0u;
    {
        const bool branch_taken_0x1b53d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B53D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53D0u;
        // 0x1b53d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b53d0) {
            ctx->pc = 0x1B53F8u;
            goto label_1b53f8;
        }
    }
    ctx->pc = 0x1B53D8u;
    // 0x1b53d8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B53D8u;
    SET_GPR_U32(ctx, 31, 0x1B53E0u);
    ctx->pc = 0x1B53DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B53D8u;
    // 0x1b53dc: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B53D8u, 0x1B53E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B53E0u;
label_1b53e0:
    // 0x1b53e0: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b53e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b53e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b53e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b53e8: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1b53e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x1b53ec: 0x3c03427c  lui         $v1, 0x427C
    ctx->pc = 0x1b53ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17020 << 16));
    // 0x1b53f0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1B53F0u;
    {
        const bool branch_taken_0x1b53f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53F0u;
        // 0x1b53f4: 0xae030094  sw          $v1, 0x94($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b53f0) {
            ctx->pc = 0x1B54A8u;
            goto label_1b54a8;
        }
    }
    ctx->pc = 0x1B53F8u;
label_1b53f8:
    // 0x1b53f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b53f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b53fc: 0x14640010  bne         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B53FCu;
    {
        const bool branch_taken_0x1b53fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1B5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53FCu;
        // 0x1b5400: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b53fc) {
            ctx->pc = 0x1B5440u;
            goto label_1b5440;
        }
    }
    ctx->pc = 0x1B5404u;
    // 0x1b5404: 0xc6020094  lwc1        $f2, 0x94($s0)
    ctx->pc = 0x1b5404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b5408: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1b5408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1b540c: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x1b540cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1b5410: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b5410u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b5414: 0x3c0242c0  lui         $v0, 0x42C0
    ctx->pc = 0x1b5414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17088 << 16));
    // 0x1b5418: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b541c: 0x0  nop
    ctx->pc = 0x1b541cu;
    // NOP
    // 0x1b5420: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1b5420u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1b5424: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b5424u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b5428: 0x0  nop
    ctx->pc = 0x1b5428u;
    // NOP
    // 0x1b542c: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1B542Cu;
    {
        const bool branch_taken_0x1b542c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B5430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B542Cu;
        // 0x1b5430: 0xe6010094  swc1        $f1, 0x94($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b542c) {
            ctx->pc = 0x1B547Cu;
            goto label_1b547c;
        }
    }
    ctx->pc = 0x1B5434u;
    // 0x1b5434: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b5434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5438: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B5438u;
    {
        const bool branch_taken_0x1b5438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5438u;
        // 0x1b543c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5438) {
            ctx->pc = 0x1B547Cu;
            goto label_1b547c;
        }
    }
    ctx->pc = 0x1B5440u;
label_1b5440:
    // 0x1b5440: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B5440u;
    {
        const bool branch_taken_0x1b5440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b5440) {
            ctx->pc = 0x1B547Cu;
            goto label_1b547c;
        }
    }
    ctx->pc = 0x1B5448u;
    // 0x1b5448: 0xc6020094  lwc1        $f2, 0x94($s0)
    ctx->pc = 0x1b5448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b544c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1b544cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1b5450: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x1b5450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1b5454: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b5454u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b5458: 0x3c0241f8  lui         $v0, 0x41F8
    ctx->pc = 0x1b5458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16888 << 16));
    // 0x1b545c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b545cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5460: 0x0  nop
    ctx->pc = 0x1b5460u;
    // NOP
    // 0x1b5464: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b5464u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b5468: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b5468u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b546c: 0x0  nop
    ctx->pc = 0x1b546cu;
    // NOP
    // 0x1b5470: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5470u;
    {
        const bool branch_taken_0x1b5470 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5470u;
        // 0x1b5474: 0xe6010094  swc1        $f1, 0x94($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5470) {
            ctx->pc = 0x1B547Cu;
            goto label_1b547c;
        }
    }
    ctx->pc = 0x1B5478u;
    // 0x1b5478: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x1b5478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
label_1b547c:
    // 0x1b547c: 0xc6000094  lwc1        $f0, 0x94($s0)
    ctx->pc = 0x1b547cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5480: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x1b5480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b5484: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b5484u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b5488: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1b5488u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1b548c: 0xc050678  jal         func_1419E0
    ctx->pc = 0x1B548Cu;
    SET_GPR_U32(ctx, 31, 0x1B5494u);
    ctx->pc = 0x1B5490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B548Cu;
    // 0x1b5490: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x1B548Cu, 0x1B5494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5494u;
label_1b5494:
    // 0x1b5494: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b5498: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x1b5498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b549c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B549Cu;
    {
        const bool branch_taken_0x1b549c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b549c) {
            ctx->pc = 0x1B54A8u;
            goto label_1b54a8;
        }
    }
    ctx->pc = 0x1B54A4u;
    // 0x1b54a4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b54a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b54a8:
    // 0x1b54a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b54a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b54ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b54acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b54b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B54B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B54B0u;
        // 0x1b54b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B54B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B54B8u;
    // 0x1b54b8: 0x0  nop
    ctx->pc = 0x1b54b8u;
    // NOP
    // 0x1b54bc: 0x0  nop
    ctx->pc = 0x1b54bcu;
    // NOP
    ctx->pc = 0x1b54c0u;
}
