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

// Function: sub_001458D0
// Address: 0x1458d0 - 0x145ab0
void sub_001458D0_0x1458d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001458D0_0x1458d0");
#endif

    switch (ctx->pc) {
        case 0x14590cu: goto label_14590c;
        case 0x145914u: goto label_145914;
        case 0x14591cu: goto label_14591c;
        case 0x145924u: goto label_145924;
        case 0x14594cu: goto label_14594c;
        case 0x145968u: goto label_145968;
        case 0x145984u: goto label_145984;
        case 0x145990u: goto label_145990;
        case 0x1459a8u: goto label_1459a8;
        case 0x1459d0u: goto label_1459d0;
        case 0x145a18u: goto label_145a18;
        case 0x145a60u: goto label_145a60;
        default: break;
    }

    ctx->pc = 0x1458d0u;

    // 0x1458d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1458d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1458d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1458d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1458d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1458d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1458dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1458dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1458e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1458e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1458e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1458e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1458e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1458e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1458ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1458ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1458f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1458f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1458f4: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1458f4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1458f8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1458f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1458fc: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1458fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x145900: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x145900u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x145904: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x145904u;
    SET_GPR_U32(ctx, 31, 0x14590Cu);
    ctx->pc = 0x145908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145904u;
    // 0x145908: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x145904u, 0x14590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14590Cu;
label_14590c:
    // 0x14590c: 0xc049240  jal         func_124900
    ctx->pc = 0x14590Cu;
    SET_GPR_U32(ctx, 31, 0x145914u);
    ctx->pc = 0x145910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14590Cu;
    // 0x145910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x14590Cu, 0x145914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145914u;
label_145914:
    // 0x145914: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x145914u;
    SET_GPR_U32(ctx, 31, 0x14591Cu);
    ctx->pc = 0x145918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145914u;
    // 0x145918: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x145914u, 0x14591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14591Cu;
label_14591c:
    // 0x14591c: 0xc049244  jal         func_124910
    ctx->pc = 0x14591Cu;
    SET_GPR_U32(ctx, 31, 0x145924u);
    ctx->pc = 0x145920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14591Cu;
    // 0x145920: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124910u, 0x14591Cu, 0x145924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145924u;
label_145924:
    // 0x145924: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x145924u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145928: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x145928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x14592c: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x14592cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x145930: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x145930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x145934: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x145934u;
    {
        const bool branch_taken_0x145934 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x145938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145934u;
        // 0x145938: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145934) {
            ctx->pc = 0x145940u;
            goto label_145940;
        }
    }
    ctx->pc = 0x14593Cu;
    // 0x14593c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x14593cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_145940:
    // 0x145940: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x145940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145944: 0xc04de68  jal         func_1379A0
    ctx->pc = 0x145944u;
    SET_GPR_U32(ctx, 31, 0x14594Cu);
    ctx->pc = 0x145948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145944u;
    // 0x145948: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1379A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1379A0u, 0x145944u, 0x14594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14594Cu;
label_14594c:
    // 0x14594c: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x14594Cu;
    {
        const bool branch_taken_0x14594c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x145950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14594Cu;
        // 0x145950: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14594c) {
            ctx->pc = 0x14596Cu;
            goto label_14596c;
        }
    }
    ctx->pc = 0x145954u;
    // 0x145954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x145954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145958: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x145958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14595c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x14595cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145960: 0xc04a510  jal         func_129440
    ctx->pc = 0x145960u;
    SET_GPR_U32(ctx, 31, 0x145968u);
    ctx->pc = 0x145964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145960u;
    // 0x145964: 0x27a70070  addiu       $a3, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x145960u, 0x145968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145968u;
label_145968:
    // 0x145968: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x145968u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_14596c:
    // 0x14596c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x14596Cu;
    {
        const bool branch_taken_0x14596c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x14596c) {
            ctx->pc = 0x145988u;
            goto label_145988;
        }
    }
    ctx->pc = 0x145974u;
    // 0x145974: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x145974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145978: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x145978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14597c: 0xc051110  jal         func_144440
    ctx->pc = 0x14597Cu;
    SET_GPR_U32(ctx, 31, 0x145984u);
    ctx->pc = 0x145980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14597Cu;
    // 0x145980: 0x27a60074  addiu       $a2, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144440u, 0x14597Cu, 0x145984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145984u;
label_145984:
    // 0x145984: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x145984u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_145988:
    // 0x145988: 0xc051a98  jal         func_146A60
    ctx->pc = 0x145988u;
    SET_GPR_U32(ctx, 31, 0x145990u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x145988u, 0x145990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145990u;
label_145990:
    // 0x145990: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x145990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x145994: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x145994u;
    {
        const bool branch_taken_0x145994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x145994) {
            ctx->pc = 0x1459ACu;
            goto label_1459ac;
        }
    }
    ctx->pc = 0x14599Cu;
    // 0x14599c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14599cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1459a0: 0xc0752ac  jal         func_1D4AB0
    ctx->pc = 0x1459A0u;
    SET_GPR_U32(ctx, 31, 0x1459A8u);
    ctx->pc = 0x1459A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1459A0u;
    // 0x1459a4: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4AB0u, 0x1459A0u, 0x1459A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1459A8u;
label_1459a8:
    // 0x1459a8: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x1459a8u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
label_1459ac:
    // 0x1459ac: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1459acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1459b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1459B0u;
    {
        const bool branch_taken_0x1459b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1459b0) {
            ctx->pc = 0x1459D0u;
            goto label_1459d0;
        }
    }
    ctx->pc = 0x1459B8u;
    // 0x1459b8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1459B8u;
    {
        const bool branch_taken_0x1459b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1459BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1459B8u;
        // 0x1459bc: 0x4600b806  mov.s       $f0, $f23 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1459b8) {
            ctx->pc = 0x1459C8u;
            goto label_1459c8;
        }
    }
    ctx->pc = 0x1459C0u;
    // 0x1459c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1459c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1459c4: 0x4600b806  mov.s       $f0, $f23
    ctx->pc = 0x1459c4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[23]);
label_1459c8:
    // 0x1459c8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1459C8u;
    {
        const bool branch_taken_0x1459c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1459CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1459C8u;
        // 0x1459cc: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1459c8) {
            ctx->pc = 0x145A80u;
            goto label_145a80;
        }
    }
    ctx->pc = 0x1459D0u;
label_1459d0:
    // 0x1459d0: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1459d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1459d4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1459D4u;
    {
        const bool branch_taken_0x1459d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1459d4) {
            ctx->pc = 0x145A18u;
            goto label_145a18;
        }
    }
    ctx->pc = 0x1459DCu;
    // 0x1459dc: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x1459dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1459e0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1459e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1459e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1459e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1459e8: 0x0  nop
    ctx->pc = 0x1459e8u;
    // NOP
    // 0x1459ec: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1459ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1459f0: 0x46160834  c.lt.s      $f1, $f22
    ctx->pc = 0x1459f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1459f4: 0x0  nop
    ctx->pc = 0x1459f4u;
    // NOP
    // 0x1459f8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1459F8u;
    {
        const bool branch_taken_0x1459f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1459f8) {
            ctx->pc = 0x145A18u;
            goto label_145a18;
        }
    }
    ctx->pc = 0x145A00u;
    // 0x145a00: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145A00u;
    {
        const bool branch_taken_0x145a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x145A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A00u;
        // 0x145a04: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a00) {
            ctx->pc = 0x145A10u;
            goto label_145a10;
        }
    }
    ctx->pc = 0x145A08u;
    // 0x145a08: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x145a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x145a0c: 0x4600b006  mov.s       $f0, $f22
    ctx->pc = 0x145a0cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[22]);
label_145a10:
    // 0x145a10: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x145A10u;
    {
        const bool branch_taken_0x145a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145a10) {
            ctx->pc = 0x145A7Cu;
            goto label_145a7c;
        }
    }
    ctx->pc = 0x145A18u;
label_145a18:
    // 0x145a18: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x145a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x145a1c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x145A1Cu;
    {
        const bool branch_taken_0x145a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x145a1c) {
            ctx->pc = 0x145A60u;
            goto label_145a60;
        }
    }
    ctx->pc = 0x145A24u;
    // 0x145a24: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x145a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x145a28: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x145a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x145a2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x145a2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145a30: 0x0  nop
    ctx->pc = 0x145a30u;
    // NOP
    // 0x145a34: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x145a34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x145a38: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x145a38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145a3c: 0x0  nop
    ctx->pc = 0x145a3cu;
    // NOP
    // 0x145a40: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x145A40u;
    {
        const bool branch_taken_0x145a40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145a40) {
            ctx->pc = 0x145A60u;
            goto label_145a60;
        }
    }
    ctx->pc = 0x145A48u;
    // 0x145a48: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145A48u;
    {
        const bool branch_taken_0x145a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x145A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A48u;
        // 0x145a4c: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a48) {
            ctx->pc = 0x145A58u;
            goto label_145a58;
        }
    }
    ctx->pc = 0x145A50u;
    // 0x145a50: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x145a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x145a54: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x145a54u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_145a58:
    // 0x145a58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x145A58u;
    {
        const bool branch_taken_0x145a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145a58) {
            ctx->pc = 0x145A7Cu;
            goto label_145a7c;
        }
    }
    ctx->pc = 0x145A60u;
label_145a60:
    // 0x145a60: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x145a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x145a64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x145A64u;
    {
        const bool branch_taken_0x145a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x145a64) {
            ctx->pc = 0x145A7Cu;
            goto label_145a7c;
        }
    }
    ctx->pc = 0x145A6Cu;
    // 0x145a6c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145A6Cu;
    {
        const bool branch_taken_0x145a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x145A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A6Cu;
        // 0x145a70: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a6c) {
            ctx->pc = 0x145A7Cu;
            goto label_145a7c;
        }
    }
    ctx->pc = 0x145A74u;
    // 0x145a74: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x145a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x145a78: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x145a78u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_145a7c:
    // 0x145a7c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x145a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_145a80:
    // 0x145a80: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x145a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x145a84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x145a84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x145a88: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x145a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x145a8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x145a8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x145a90: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x145a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x145a94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x145a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x145a98: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x145a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x145a9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x145a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145aa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x145aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x145AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145AA4u;
        // 0x145aa8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145AACu;
    // 0x145aac: 0x0  nop
    ctx->pc = 0x145aacu;
    // NOP
    ctx->pc = 0x145ab0u;
}
