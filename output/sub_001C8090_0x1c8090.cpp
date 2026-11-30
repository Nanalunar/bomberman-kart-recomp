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

// Function: sub_001C8090
// Address: 0x1c8090 - 0x1c8440
void sub_001C8090_0x1c8090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8090_0x1c8090");
#endif

    switch (ctx->pc) {
        case 0x1c80d0u: goto label_1c80d0;
        case 0x1c80e4u: goto label_1c80e4;
        case 0x1c80f8u: goto label_1c80f8;
        case 0x1c817cu: goto label_1c817c;
        case 0x1c8250u: goto label_1c8250;
        case 0x1c8260u: goto label_1c8260;
        case 0x1c8270u: goto label_1c8270;
        case 0x1c827cu: goto label_1c827c;
        case 0x1c8284u: goto label_1c8284;
        case 0x1c8294u: goto label_1c8294;
        case 0x1c82a4u: goto label_1c82a4;
        case 0x1c82b0u: goto label_1c82b0;
        case 0x1c82bcu: goto label_1c82bc;
        case 0x1c82c4u: goto label_1c82c4;
        case 0x1c82f0u: goto label_1c82f0;
        case 0x1c8330u: goto label_1c8330;
        case 0x1c8368u: goto label_1c8368;
        case 0x1c83d0u: goto label_1c83d0;
        case 0x1c8404u: goto label_1c8404;
        default: break;
    }

    ctx->pc = 0x1c8090u;

    // 0x1c8090: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1c8090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1c8094: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c8094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c8098: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c8098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c809c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c809cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c80a0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c80a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c80a4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c80a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c80a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c80a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c80ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c80acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c80b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c80b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c80b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c80b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c80b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c80b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c80bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c80bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c80c0: 0x8cb602f0  lw          $s6, 0x2F0($a1)
    ctx->pc = 0x1c80c0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c80c4: 0x8cbe02f4  lw          $fp, 0x2F4($a1)
    ctx->pc = 0x1c80c4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c80c8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C80C8u;
    SET_GPR_U32(ctx, 31, 0x1C80D0u);
    ctx->pc = 0x1C80CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C80C8u;
    // 0x1c80cc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C80C8u, 0x1C80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80D0u;
label_1c80d0:
    // 0x1c80d0: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x1c80d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    // 0x1c80d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c80d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c80d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c80d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c80dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c80dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c80e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c80e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c80e4:
    // 0x1c80e4: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1c80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1c80e8: 0x2d12821  addu        $a1, $s6, $s1
    ctx->pc = 0x1c80e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1c80ec: 0x244401f0  addiu       $a0, $v0, 0x1F0
    ctx->pc = 0x1c80ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 496));
    // 0x1c80f0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C80F0u;
    SET_GPR_U32(ctx, 31, 0x1C80F8u);
    ctx->pc = 0x1C80F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C80F0u;
    // 0x1c80f4: 0x26860290  addiu       $a2, $s4, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C80F0u, 0x1C80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80F8u;
label_1c80f8:
    // 0x1c80f8: 0x3d23821  addu        $a3, $fp, $s2
    ctx->pc = 0x1c80f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1c80fc: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1c80fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c8100: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x1c8100u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c8104: 0x24480100  addiu       $t0, $v0, 0x100
    ctx->pc = 0x1c8104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1c8108: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1c8108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1c810c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c810cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c8110: 0x244900d0  addiu       $t1, $v0, 0xD0
    ctx->pc = 0x1c8110u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1c8114: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c8114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c8118: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x1c8118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1c811c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1c811cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c8120: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1c8120u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1c8124: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c8124u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c8128: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1c8128u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x1c812c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1c812cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8130: 0x0  nop
    ctx->pc = 0x1c8130u;
    // NOP
    // 0x1c8134: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c8134u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8138: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x1c8138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1c813c: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x1c813cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c8140: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1c8140u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x1c8144: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1c8144u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8148: 0x0  nop
    ctx->pc = 0x1c8148u;
    // NOP
    // 0x1c814c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c814cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8150: 0xe5000004  swc1        $f0, 0x4($t0)
    ctx->pc = 0x1c8150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x1c8154: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x1c8154u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8158: 0xa1230001  sb          $v1, 0x1($t1)
    ctx->pc = 0x1c8158u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c815c: 0xa1230002  sb          $v1, 0x2($t1)
    ctx->pc = 0x1c815cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8160: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x1c8160u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c8164: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8168: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1C8168u;
    {
        const bool branch_taken_0x1c8168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8168u;
        // 0x1c816c: 0xa1230003  sb          $v1, 0x3($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8168) {
            ctx->pc = 0x1C80E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c80e4;
        }
    }
    ctx->pc = 0x1C8170u;
    // 0x1c8170: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c8170u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8174: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c8174u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8178: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c8178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c817c:
    // 0x1c817c: 0x2fd1021  addu        $v0, $s7, $sp
    ctx->pc = 0x1c817cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 29)));
    // 0x1c8180: 0x3d08821  addu        $s1, $fp, $s0
    ctx->pc = 0x1c8180u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x1c8184: 0x24430100  addiu       $v1, $v0, 0x100
    ctx->pc = 0x1c8184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1c8188: 0x24460190  addiu       $a2, $v0, 0x190
    ctx->pc = 0x1c8188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1c818c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1c818cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8190: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c8190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8194: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c8194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8198: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1c8198u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c819c: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1c819cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1c81a0: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x1c81a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1c81a4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1c81a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c81a8: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1c81a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c81ac: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c81acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1c81b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c81b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c81b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c81b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c81b8: 0x0  nop
    ctx->pc = 0x1c81b8u;
    // NOP
    // 0x1c81bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1c81bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c81c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c81c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c81c4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1c81c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c81c8: 0x0  nop
    ctx->pc = 0x1c81c8u;
    // NOP
    // 0x1c81cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1C81CCu;
    {
        const bool branch_taken_0x1c81cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C81CCu;
        // 0x1c81d0: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c81cc) {
            ctx->pc = 0x1C81D8u;
            goto label_1c81d8;
        }
    }
    ctx->pc = 0x1C81D4u;
    // 0x1c81d4: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x1c81d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_1c81d8:
    // 0x1c81d8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1c81d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c81dc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c81e0: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x1c81e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1c81e4: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1c81e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c81e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c81e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c81ec: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c81ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1c81f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c81f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c81f4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c81f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c81f8: 0x0  nop
    ctx->pc = 0x1c81f8u;
    // NOP
    // 0x1c81fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1c81fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1c8200: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1c8200u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1c8204: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c8204u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c8208: 0x0  nop
    ctx->pc = 0x1c8208u;
    // NOP
    // 0x1c820c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1C820Cu;
    {
        const bool branch_taken_0x1c820c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C8210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C820Cu;
        // 0x1c8210: 0xe4c10004  swc1        $f1, 0x4($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c820c) {
            ctx->pc = 0x1C8218u;
            goto label_1c8218;
        }
    }
    ctx->pc = 0x1C8214u;
    // 0x1c8214: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1c8214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_1c8218:
    // 0x1c8218: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1c8218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1c821c: 0x24520160  addiu       $s2, $v0, 0x160
    ctx->pc = 0x1c821cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    // 0x1c8220: 0x244200d0  addiu       $v0, $v0, 0xD0
    ctx->pc = 0x1c8220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1c8224: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x1c8224u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8228: 0x90460001  lbu         $a2, 0x1($v0)
    ctx->pc = 0x1c8228u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1c822c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x1c822cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8230: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1c8230u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1c8234: 0xa2470000  sb          $a3, 0x0($s2)
    ctx->pc = 0x1c8234u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c8238: 0xa2460001  sb          $a2, 0x1($s2)
    ctx->pc = 0x1c8238u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c823c: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x1c823cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8240: 0xa2420003  sb          $v0, 0x3($s2)
    ctx->pc = 0x1c8240u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c8244: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c8244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8248: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C8248u;
    SET_GPR_U32(ctx, 31, 0x1C8250u);
    ctx->pc = 0x1C824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8248u;
    // 0x1c824c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C8248u, 0x1C8250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8250u;
label_1c8250:
    // 0x1c8250: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x1c8250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x1c8254: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c8254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8258: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C8258u;
    SET_GPR_U32(ctx, 31, 0x1C8260u);
    ctx->pc = 0x1C825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8258u;
    // 0x1c825c: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C8258u, 0x1C8260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8260u;
label_1c8260:
    // 0x1c8260: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1c8260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1c8264: 0x92440003  lbu         $a0, 0x3($s2)
    ctx->pc = 0x1c8264u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x1c8268: 0xc04008c  jal         func_100230
    ctx->pc = 0x1C8268u;
    SET_GPR_U32(ctx, 31, 0x1C8270u);
    ctx->pc = 0x1C826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8268u;
    // 0x1c826c: 0x26530003  addiu       $s3, $s2, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1C8268u, 0x1C8270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8270u;
label_1c8270:
    // 0x1c8270: 0x7ba500b0  lq          $a1, 0xB0($sp)
    ctx->pc = 0x1c8270u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c8274: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C8274u;
    SET_GPR_U32(ctx, 31, 0x1C827Cu);
    ctx->pc = 0x1C8278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8274u;
    // 0x1c8278: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C8274u, 0x1C827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C827Cu;
label_1c827c:
    // 0x1c827c: 0xc0444ae  jal         func_1112B8
    ctx->pc = 0x1C827Cu;
    SET_GPR_U32(ctx, 31, 0x1C8284u);
    ctx->pc = 0x1C8280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C827Cu;
    // 0x1c8280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1112B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1112B8u, 0x1C827Cu, 0x1C8284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8284u;
label_1c8284:
    // 0x1c8284: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x1c8284u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c8288: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c8288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c828c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C828Cu;
    SET_GPR_U32(ctx, 31, 0x1C8294u);
    ctx->pc = 0x1C8290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C828Cu;
    // 0x1c8290: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C828Cu, 0x1C8294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8294u;
label_1c8294:
    // 0x1c8294: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x1c8294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x1c8298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c8298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c829c: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C829Cu;
    SET_GPR_U32(ctx, 31, 0x1C82A4u);
    ctx->pc = 0x1C82A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C829Cu;
    // 0x1c82a0: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C829Cu, 0x1C82A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82A4u;
label_1c82a4:
    // 0x1c82a4: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x1c82a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c82a8: 0xc04008c  jal         func_100230
    ctx->pc = 0x1C82A8u;
    SET_GPR_U32(ctx, 31, 0x1C82B0u);
    ctx->pc = 0x1C82ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C82A8u;
    // 0x1c82ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1C82A8u, 0x1C82B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82B0u;
label_1c82b0:
    // 0x1c82b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c82b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c82b4: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C82B4u;
    SET_GPR_U32(ctx, 31, 0x1C82BCu);
    ctx->pc = 0x1C82B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C82B4u;
    // 0x1c82b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C82B4u, 0x1C82BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82BCu;
label_1c82bc:
    // 0x1c82bc: 0xc0444ae  jal         func_1112B8
    ctx->pc = 0x1C82BCu;
    SET_GPR_U32(ctx, 31, 0x1C82C4u);
    ctx->pc = 0x1C82C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C82BCu;
    // 0x1c82c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1112B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1112B8u, 0x1C82BCu, 0x1C82C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82C4u;
label_1c82c4:
    // 0x1c82c4: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x1c82c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c82c8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1c82c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1c82cc: 0x2ac2000b  slti        $v0, $s6, 0xB
    ctx->pc = 0x1c82ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1c82d0: 0x26f70008  addiu       $s7, $s7, 0x8
    ctx->pc = 0x1c82d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x1c82d4: 0x1440ffa9  bnez        $v0, . + 4 + (-0x57 << 2)
    ctx->pc = 0x1C82D4u;
    {
        const bool branch_taken_0x1c82d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C82D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82D4u;
        // 0x1c82d8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c82d4) {
            ctx->pc = 0x1C817Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c817c;
        }
    }
    ctx->pc = 0x1C82DCu;
    // 0x1c82dc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c82dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c82e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c82e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c82e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c82e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c82e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c82e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c82ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c82ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c82f0:
    // 0x1c82f0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c82f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c82f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c82f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c82f8: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c82f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c82fc: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1c82fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c8300: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x1c8300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x1c8304: 0x245501f0  addiu       $s5, $v0, 0x1F0
    ctx->pc = 0x1c8304u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 496));
    // 0x1c8308: 0x8e830214  lw          $v1, 0x214($s4)
    ctx->pc = 0x1c8308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1c830c: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1c830cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1c8310: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x1c8310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1c8314: 0x244800d0  addiu       $t0, $v0, 0xD0
    ctx->pc = 0x1c8314u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1c8318: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1c8318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1c831c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1c831cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8320: 0x24490100  addiu       $t1, $v0, 0x100
    ctx->pc = 0x1c8320u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1c8324: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1c8324u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c8328: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C8328u;
    SET_GPR_U32(ctx, 31, 0x1C8330u);
    ctx->pc = 0x1C832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8328u;
    // 0x1c832c: 0x24660050  addiu       $a2, $v1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C8328u, 0x1C8330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8330u;
label_1c8330:
    // 0x1c8330: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c8330u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8334: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1c8334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8338: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c8338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c833c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c833cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8340: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x1c8340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x1c8344: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1c8344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1c8348: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x1c8348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1c834c: 0x24480160  addiu       $t0, $v0, 0x160
    ctx->pc = 0x1c834cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    // 0x1c8350: 0x8e860214  lw          $a2, 0x214($s4)
    ctx->pc = 0x1c8350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1c8354: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1c8354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1c8358: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c8358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c835c: 0x24490190  addiu       $t1, $v0, 0x190
    ctx->pc = 0x1c835cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1c8360: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C8360u;
    SET_GPR_U32(ctx, 31, 0x1C8368u);
    ctx->pc = 0x1C8364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8360u;
    // 0x1c8364: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C8360u, 0x1C8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8368u;
label_1c8368:
    // 0x1c8368: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c8368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c836c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c836cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8370: 0x26310058  addiu       $s1, $s1, 0x58
    ctx->pc = 0x1c8370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x1c8374: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x1c8374u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1c8378: 0x267300b0  addiu       $s3, $s3, 0xB0
    ctx->pc = 0x1c8378u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x1c837c: 0x1a00ffdc  blez        $s0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C837Cu;
    {
        const bool branch_taken_0x1c837c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C8380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C837Cu;
        // 0x1c8380: 0x26d6000b  addiu       $s6, $s6, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c837c) {
            ctx->pc = 0x1C82F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c82f0;
        }
    }
    ctx->pc = 0x1C8384u;
    // 0x1c8384: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c8384u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8388: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x1c8388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x1c838c: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c838cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c8390: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8394: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x1c8394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x1c8398: 0x245201f0  addiu       $s2, $v0, 0x1F0
    ctx->pc = 0x1c8398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 496));
    // 0x1c839c: 0x8e860214  lw          $a2, 0x214($s4)
    ctx->pc = 0x1c839cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1c83a0: 0x168880  sll         $s1, $s6, 2
    ctx->pc = 0x1c83a0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1c83a4: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x1c83a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1c83a8: 0x1680c0  sll         $s0, $s6, 3
    ctx->pc = 0x1c83a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x1c83ac: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x1c83acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1c83b0: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1c83b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1c83b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c83b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83b8: 0x246800d0  addiu       $t0, $v1, 0xD0
    ctx->pc = 0x1c83b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
    // 0x1c83bc: 0x24490100  addiu       $t1, $v0, 0x100
    ctx->pc = 0x1c83bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1c83c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1c83c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c83c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83c8: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C83C8u;
    SET_GPR_U32(ctx, 31, 0x1C83D0u);
    ctx->pc = 0x1C83CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C83C8u;
    // 0x1c83cc: 0x24c60050  addiu       $a2, $a2, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C83C8u, 0x1C83D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C83D0u;
label_1c83d0:
    // 0x1c83d0: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x1c83d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1c83d4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c83d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c83d8: 0x23d2021  addu        $a0, $s1, $sp
    ctx->pc = 0x1c83d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1c83dc: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x1c83dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1c83e0: 0x24880160  addiu       $t0, $a0, 0x160
    ctx->pc = 0x1c83e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
    // 0x1c83e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1c83e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83e8: 0x24690190  addiu       $t1, $v1, 0x190
    ctx->pc = 0x1c83e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
    // 0x1c83ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c83ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83f0: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c83f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c83f4: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x1c83f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x1c83f8: 0x8e860214  lw          $a2, 0x214($s4)
    ctx->pc = 0x1c83f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1c83fc: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C83FCu;
    SET_GPR_U32(ctx, 31, 0x1C8404u);
    ctx->pc = 0x1C8400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C83FCu;
    // 0x1c8400: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C83FCu, 0x1C8404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8404u;
label_1c8404:
    // 0x1c8404: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c8404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c8408: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c8408u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c840c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c840cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c8410: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c8410u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c8414: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c8414u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c8418: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c8418u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c841c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c841cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c8420: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c8420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8424: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c8424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8428: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c8428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c842c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C842Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C842Cu;
        // 0x1c8430: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C842Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8434u;
    // 0x1c8434: 0x0  nop
    ctx->pc = 0x1c8434u;
    // NOP
    // 0x1c8438: 0x0  nop
    ctx->pc = 0x1c8438u;
    // NOP
    // 0x1c843c: 0x0  nop
    ctx->pc = 0x1c843cu;
    // NOP
    ctx->pc = 0x1c8440u;
}
