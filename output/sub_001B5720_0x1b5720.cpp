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

// Function: sub_001B5720
// Address: 0x1b5720 - 0x1b5820
void sub_001B5720_0x1b5720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5720_0x1b5720");
#endif

    switch (ctx->pc) {
        case 0x1b5740u: goto label_1b5740;
        case 0x1b5758u: goto label_1b5758;
        case 0x1b57a0u: goto label_1b57a0;
        case 0x1b57f4u: goto label_1b57f4;
        default: break;
    }

    ctx->pc = 0x1b5720u;

    // 0x1b5720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5724: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5728: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b572c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1b572cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1b5730: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5730u;
    {
        const bool branch_taken_0x1b5730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5730u;
        // 0x1b5734: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5730) {
            ctx->pc = 0x1B5758u;
            goto label_1b5758;
        }
    }
    ctx->pc = 0x1B5738u;
    // 0x1b5738: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5738u;
    SET_GPR_U32(ctx, 31, 0x1B5740u);
    ctx->pc = 0x1B573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5738u;
    // 0x1b573c: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5738u, 0x1B5740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5740u;
label_1b5740:
    // 0x1b5740: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b5744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5748: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1b5748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x1b574c: 0x3c03427c  lui         $v1, 0x427C
    ctx->pc = 0x1b574cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17020 << 16));
    // 0x1b5750: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1B5750u;
    {
        const bool branch_taken_0x1b5750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5750u;
        // 0x1b5754: 0xae030094  sw          $v1, 0x94($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5750) {
            ctx->pc = 0x1B5808u;
            goto label_1b5808;
        }
    }
    ctx->pc = 0x1B5758u;
label_1b5758:
    // 0x1b5758: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b5758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b575c: 0x14640010  bne         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B575Cu;
    {
        const bool branch_taken_0x1b575c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1B5760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B575Cu;
        // 0x1b5760: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b575c) {
            ctx->pc = 0x1B57A0u;
            goto label_1b57a0;
        }
    }
    ctx->pc = 0x1B5764u;
    // 0x1b5764: 0xc6020094  lwc1        $f2, 0x94($s0)
    ctx->pc = 0x1b5764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b5768: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1b5768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1b576c: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x1b576cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1b5770: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b5770u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b5774: 0x3c0242c0  lui         $v0, 0x42C0
    ctx->pc = 0x1b5774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17088 << 16));
    // 0x1b5778: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b577c: 0x0  nop
    ctx->pc = 0x1b577cu;
    // NOP
    // 0x1b5780: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1b5780u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1b5784: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b5784u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b5788: 0x0  nop
    ctx->pc = 0x1b5788u;
    // NOP
    // 0x1b578c: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1B578Cu;
    {
        const bool branch_taken_0x1b578c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B578Cu;
        // 0x1b5790: 0xe6010094  swc1        $f1, 0x94($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b578c) {
            ctx->pc = 0x1B57DCu;
            goto label_1b57dc;
        }
    }
    ctx->pc = 0x1B5794u;
    // 0x1b5794: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b5794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5798: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B5798u;
    {
        const bool branch_taken_0x1b5798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5798u;
        // 0x1b579c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5798) {
            ctx->pc = 0x1B57DCu;
            goto label_1b57dc;
        }
    }
    ctx->pc = 0x1B57A0u;
label_1b57a0:
    // 0x1b57a0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B57A0u;
    {
        const bool branch_taken_0x1b57a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b57a0) {
            ctx->pc = 0x1B57DCu;
            goto label_1b57dc;
        }
    }
    ctx->pc = 0x1B57A8u;
    // 0x1b57a8: 0xc6020094  lwc1        $f2, 0x94($s0)
    ctx->pc = 0x1b57a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b57ac: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1b57acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1b57b0: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x1b57b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1b57b4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b57b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b57b8: 0x3c0241f8  lui         $v0, 0x41F8
    ctx->pc = 0x1b57b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16888 << 16));
    // 0x1b57bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b57bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b57c0: 0x0  nop
    ctx->pc = 0x1b57c0u;
    // NOP
    // 0x1b57c4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b57c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b57c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b57c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b57cc: 0x0  nop
    ctx->pc = 0x1b57ccu;
    // NOP
    // 0x1b57d0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B57D0u;
    {
        const bool branch_taken_0x1b57d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B57D0u;
        // 0x1b57d4: 0xe6010094  swc1        $f1, 0x94($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b57d0) {
            ctx->pc = 0x1B57DCu;
            goto label_1b57dc;
        }
    }
    ctx->pc = 0x1B57D8u;
    // 0x1b57d8: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x1b57d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
label_1b57dc:
    // 0x1b57dc: 0xc6000094  lwc1        $f0, 0x94($s0)
    ctx->pc = 0x1b57dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b57e0: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x1b57e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b57e4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b57e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b57e8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1b57e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1b57ec: 0xc050678  jal         func_1419E0
    ctx->pc = 0x1B57ECu;
    SET_GPR_U32(ctx, 31, 0x1B57F4u);
    ctx->pc = 0x1B57F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57ECu;
    // 0x1b57f0: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x1B57ECu, 0x1B57F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57F4u;
label_1b57f4:
    // 0x1b57f4: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b57f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b57f8: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x1b57f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b57fc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B57FCu;
    {
        const bool branch_taken_0x1b57fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b57fc) {
            ctx->pc = 0x1B5808u;
            goto label_1b5808;
        }
    }
    ctx->pc = 0x1B5804u;
    // 0x1b5804: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b5804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b5808:
    // 0x1b5808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b580c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b580cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5810: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5810u;
        // 0x1b5814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5818u;
    // 0x1b5818: 0x0  nop
    ctx->pc = 0x1b5818u;
    // NOP
    // 0x1b581c: 0x0  nop
    ctx->pc = 0x1b581cu;
    // NOP
    ctx->pc = 0x1b5820u;
}
