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

// Function: sub_001DABC0
// Address: 0x1dabc0 - 0x1daf90
void sub_001DABC0_0x1dabc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DABC0_0x1dabc0");
#endif

    switch (ctx->pc) {
        case 0x1dac34u: goto label_1dac34;
        case 0x1dac3cu: goto label_1dac3c;
        case 0x1dac54u: goto label_1dac54;
        case 0x1dac68u: goto label_1dac68;
        case 0x1dac94u: goto label_1dac94;
        case 0x1daca4u: goto label_1daca4;
        case 0x1dacacu: goto label_1dacac;
        case 0x1dad04u: goto label_1dad04;
        case 0x1dad5cu: goto label_1dad5c;
        case 0x1dad94u: goto label_1dad94;
        case 0x1dada4u: goto label_1dada4;
        case 0x1dade0u: goto label_1dade0;
        case 0x1dae04u: goto label_1dae04;
        case 0x1dae0cu: goto label_1dae0c;
        case 0x1dae1cu: goto label_1dae1c;
        case 0x1dae80u: goto label_1dae80;
        case 0x1dae9cu: goto label_1dae9c;
        case 0x1daeb8u: goto label_1daeb8;
        case 0x1daed4u: goto label_1daed4;
        case 0x1daef0u: goto label_1daef0;
        case 0x1daf0cu: goto label_1daf0c;
        case 0x1daf28u: goto label_1daf28;
        case 0x1daf44u: goto label_1daf44;
        case 0x1daf50u: goto label_1daf50;
        default: break;
    }

    ctx->pc = 0x1dabc0u;

    // 0x1dabc0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1dabc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1dabc4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1dabc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1dabc8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1dabc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1dabcc: 0x2442b030  addiu       $v0, $v0, -0x4FD0
    ctx->pc = 0x1dabccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946864));
    // 0x1dabd0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1dabd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1dabd4: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x1dabd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1dabd8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1dabd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1dabdc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1dabdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1dabe0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1dabe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1dabe4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1dabe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1dabe8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1dabe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1dabec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dabecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dabf0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dabf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1dabf4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dabf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dabf8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dabf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dabfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dabfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dac00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1dac00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac04: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1dac04u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1dac08: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dac08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac0c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1dac0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1dac10: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1dac10u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26B030u));
    // 0x1dac14: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1dac14u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1dac18: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1dac18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dac1c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1dac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1dac20: 0x8cbe02f0  lw          $fp, 0x2F0($a1)
    ctx->pc = 0x1dac20u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1dac24: 0x8cb702f4  lw          $s7, 0x2F4($a1)
    ctx->pc = 0x1dac24u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1dac28: 0x8cb602f8  lw          $s6, 0x2F8($a1)
    ctx->pc = 0x1dac28u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1dac2c: 0x8cb202fc  lw          $s2, 0x2FC($a1)
    ctx->pc = 0x1dac2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1dac30: 0x0  nop
    ctx->pc = 0x1dac30u;
    // NOP
label_1dac34:
    // 0x1dac34: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DAC34u;
    SET_GPR_U32(ctx, 31, 0x1DAC3Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DAC34u, 0x1DAC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC3Cu;
label_1dac3c:
    // 0x1dac3c: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x1dac3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1dac40: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1dac40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1dac44: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dac44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dac48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dac48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dac4c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DAC4Cu;
    SET_GPR_U32(ctx, 31, 0x1DAC54u);
    ctx->pc = 0x1DAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC4Cu;
    // 0x1dac50: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DAC4Cu, 0x1DAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC54u;
label_1dac54:
    // 0x1dac54: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dac54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dac58: 0x24420038  addiu       $v0, $v0, 0x38
    ctx->pc = 0x1dac58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x1dac5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dac5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dac60: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DAC60u;
    SET_GPR_U32(ctx, 31, 0x1DAC68u);
    ctx->pc = 0x1DAC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC60u;
    // 0x1dac64: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DAC60u, 0x1DAC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC68u;
label_1dac68:
    // 0x1dac68: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x1dac68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1dac6c: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1dac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1dac70: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1dac70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dac74: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1dac74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dac78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dac78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dac7c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1dac7cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1dac80: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1dac80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1dac84: 0x53a821  addu        $s5, $v0, $s3
    ctx->pc = 0x1dac84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1dac88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1dac88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac8c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAC8Cu;
    SET_GPR_U32(ctx, 31, 0x1DAC94u);
    ctx->pc = 0x1DAC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC8Cu;
    // 0x1dac90: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAC8Cu, 0x1DAC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC94u;
label_1dac94:
    // 0x1dac94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1dac94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1dac98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac9c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DAC9Cu;
    SET_GPR_U32(ctx, 31, 0x1DACA4u);
    ctx->pc = 0x1DACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC9Cu;
    // 0x1daca0: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DAC9Cu, 0x1DACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DACA4u;
label_1daca4:
    // 0x1daca4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DACA4u;
    SET_GPR_U32(ctx, 31, 0x1DACACu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DACA4u, 0x1DACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DACACu;
label_1dacac:
    // 0x1dacac: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1dacacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1dacb0: 0x254a821  addu        $s5, $s2, $s4
    ctx->pc = 0x1dacb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1dacb4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dacb8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dacb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dacbc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dacbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dacc0: 0x0  nop
    ctx->pc = 0x1dacc0u;
    // NOP
    // 0x1dacc4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dacc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dacc8: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1dacc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1daccc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dacccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dacd0: 0x0  nop
    ctx->pc = 0x1dacd0u;
    // NOP
    // 0x1dacd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dacd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dacd8: 0x0  nop
    ctx->pc = 0x1dacd8u;
    // NOP
    // 0x1dacdc: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1DACDCu;
    {
        const bool branch_taken_0x1dacdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACDCu;
        // 0x1dace0: 0xe6a10000  swc1        $f1, 0x0($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dacdc) {
            ctx->pc = 0x1DAD20u;
            goto label_1dad20;
        }
    }
    ctx->pc = 0x1DACE4u;
    // 0x1dace4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dace4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dace8: 0x0  nop
    ctx->pc = 0x1dace8u;
    // NOP
    // 0x1dacec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dacecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dacf0: 0x0  nop
    ctx->pc = 0x1dacf0u;
    // NOP
    // 0x1dacf4: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1DACF4u;
    {
        const bool branch_taken_0x1dacf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dacf4) {
            ctx->pc = 0x1DAD20u;
            goto label_1dad20;
        }
    }
    ctx->pc = 0x1DACFCu;
    // 0x1dacfc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DACFCu;
    SET_GPR_U32(ctx, 31, 0x1DAD04u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DACFCu, 0x1DAD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD04u;
label_1dad04:
    // 0x1dad04: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1dad04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1dad08: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1dad08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1dad0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dad0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dad10: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dad10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dad14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dad14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dad18: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1dad18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1dad1c: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1dad1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_1dad20:
    // 0x1dad20: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1dad20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dad24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dad24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dad28: 0x0  nop
    ctx->pc = 0x1dad28u;
    // NOP
    // 0x1dad2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dad2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dad30: 0x0  nop
    ctx->pc = 0x1dad30u;
    // NOP
    // 0x1dad34: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1DAD34u;
    {
        const bool branch_taken_0x1dad34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD34u;
        // 0x1dad38: 0x3c02c200  lui         $v0, 0xC200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dad34) {
            ctx->pc = 0x1DAD78u;
            goto label_1dad78;
        }
    }
    ctx->pc = 0x1DAD3Cu;
    // 0x1dad3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dad3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dad40: 0x0  nop
    ctx->pc = 0x1dad40u;
    // NOP
    // 0x1dad44: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dad44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dad48: 0x0  nop
    ctx->pc = 0x1dad48u;
    // NOP
    // 0x1dad4c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1DAD4Cu;
    {
        const bool branch_taken_0x1dad4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dad4c) {
            ctx->pc = 0x1DAD78u;
            goto label_1dad78;
        }
    }
    ctx->pc = 0x1DAD54u;
    // 0x1dad54: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DAD54u;
    SET_GPR_U32(ctx, 31, 0x1DAD5Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DAD54u, 0x1DAD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD5Cu;
label_1dad5c:
    // 0x1dad5c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1dad5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1dad60: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1dad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1dad64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dad64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dad68: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dad68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dad6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dad6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dad70: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1dad70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1dad74: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1dad74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_1dad78:
    // 0x1dad78: 0x3c023c80  lui         $v0, 0x3C80
    ctx->pc = 0x1dad78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15488 << 16));
    // 0x1dad7c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dad7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dad80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dad80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dad84: 0x0  nop
    ctx->pc = 0x1dad84u;
    // NOP
    // 0x1dad88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1dad88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1dad8c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DAD8Cu;
    SET_GPR_U32(ctx, 31, 0x1DAD94u);
    ctx->pc = 0x1DAD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD8Cu;
    // 0x1dad90: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DAD8Cu, 0x1DAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD94u;
label_1dad94:
    // 0x1dad94: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1dad94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1dad98: 0x2d41021  addu        $v0, $s6, $s4
    ctx->pc = 0x1dad98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x1dad9c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DAD9Cu;
    SET_GPR_U32(ctx, 31, 0x1DADA4u);
    ctx->pc = 0x1DADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD9Cu;
    // 0x1dada0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DAD9Cu, 0x1DADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADA4u;
label_1dada4:
    // 0x1dada4: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dada4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dada8: 0x2f31821  addu        $v1, $s7, $s3
    ctx->pc = 0x1dada8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x1dadac: 0x24460014  addiu       $a2, $v0, 0x14
    ctx->pc = 0x1dadacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x1dadb0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1dadb0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dadb4: 0x3c0238d1  lui         $v0, 0x38D1
    ctx->pc = 0x1dadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
    // 0x1dadb8: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x1dadb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x1dadbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dadbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dadc0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1dadc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1dadc4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dadc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dadc8: 0x0  nop
    ctx->pc = 0x1dadc8u;
    // NOP
    // 0x1dadcc: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1dadccu;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1dadd0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1dadd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1dadd4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1dadd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1dadd8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DADD8u;
    SET_GPR_U32(ctx, 31, 0x1DADE0u);
    ctx->pc = 0x1DADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADD8u;
    // 0x1daddc: 0xc60c02c4  lwc1        $f12, 0x2C4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DADD8u, 0x1DADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADE0u;
label_1dade0:
    // 0x1dade0: 0x3c043fb9  lui         $a0, 0x3FB9
    ctx->pc = 0x1dade0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16313 << 16));
    // 0x1dade4: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1dade4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1dade8: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1dade8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1dadec: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1dadecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1dadf0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1dadf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1dadf4: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1dadf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1dadf8: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1dadf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1dadfc: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1DADFCu;
    SET_GPR_U32(ctx, 31, 0x1DAE04u);
    ctx->pc = 0x1DAE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADFCu;
    // 0x1dae00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1DADFCu, 0x1DAE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE04u;
label_1dae04:
    // 0x1dae04: 0xc044498  jal         func_111260
    ctx->pc = 0x1DAE04u;
    SET_GPR_U32(ctx, 31, 0x1DAE0Cu);
    ctx->pc = 0x1DAE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE04u;
    // 0x1dae08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1DAE04u, 0x1DAE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE0Cu;
label_1dae0c:
    // 0x1dae0c: 0x3d31021  addu        $v0, $fp, $s3
    ctx->pc = 0x1dae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x1dae10: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1dae10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1dae14: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DAE14u;
    SET_GPR_U32(ctx, 31, 0x1DAE1Cu);
    ctx->pc = 0x1DAE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE14u;
    // 0x1dae18: 0x24550004  addiu       $s5, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DAE14u, 0x1DAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE1Cu;
label_1dae1c:
    // 0x1dae1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dae1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dae20: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1dae20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1dae24: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1dae24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1dae28: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1dae28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1dae2c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1dae2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dae30: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1dae30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1dae34: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dae34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dae38: 0x3c023ace  lui         $v0, 0x3ACE
    ctx->pc = 0x1dae38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15054 << 16));
    // 0x1dae3c: 0x344269a0  ori         $v0, $v0, 0x69A0
    ctx->pc = 0x1dae3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27040);
    // 0x1dae40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dae40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dae44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dae44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dae48: 0x0  nop
    ctx->pc = 0x1dae48u;
    // NOP
    // 0x1dae4c: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1dae4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1dae50: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1dae50u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1dae54: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1dae54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1dae58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1dae58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1dae5c: 0x1440ff75  bnez        $v0, . + 4 + (-0x8B << 2)
    ctx->pc = 0x1DAE5Cu;
    {
        const bool branch_taken_0x1dae5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAE5Cu;
        // 0x1dae60: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dae5c) {
            ctx->pc = 0x1DAC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dac34;
        }
    }
    ctx->pc = 0x1DAE64u;
    // 0x1dae64: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1dae64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1dae68: 0x26040190  addiu       $a0, $s0, 0x190
    ctx->pc = 0x1dae68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x1dae6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dae6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dae70: 0x0  nop
    ctx->pc = 0x1dae70u;
    // NOP
    // 0x1dae74: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1dae74u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1dae78: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAE78u;
    SET_GPR_U32(ctx, 31, 0x1DAE80u);
    ctx->pc = 0x1DAE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE78u;
    // 0x1dae7c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAE78u, 0x1DAE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE80u;
label_1dae80:
    // 0x1dae80: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1dae80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1dae84: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1dae84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1dae88: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1dae88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dae8c: 0x260401a0  addiu       $a0, $s0, 0x1A0
    ctx->pc = 0x1dae8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x1dae90: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1dae90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dae94: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAE94u;
    SET_GPR_U32(ctx, 31, 0x1DAE9Cu);
    ctx->pc = 0x1DAE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE94u;
    // 0x1dae98: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAE94u, 0x1DAE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE9Cu;
label_1dae9c:
    // 0x1dae9c: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1dae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1daea0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1daea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1daea4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1daea4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1daea8: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x1daea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x1daeac: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1daeacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1daeb0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAEB0u;
    SET_GPR_U32(ctx, 31, 0x1DAEB8u);
    ctx->pc = 0x1DAEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEB0u;
    // 0x1daeb4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAEB0u, 0x1DAEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEB8u;
label_1daeb8:
    // 0x1daeb8: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1daeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1daebc: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1daebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1daec0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1daec0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1daec4: 0x260401c0  addiu       $a0, $s0, 0x1C0
    ctx->pc = 0x1daec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x1daec8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1daec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1daecc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAECCu;
    SET_GPR_U32(ctx, 31, 0x1DAED4u);
    ctx->pc = 0x1DAED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAECCu;
    // 0x1daed0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAECCu, 0x1DAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAED4u;
label_1daed4:
    // 0x1daed4: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1daed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1daed8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1daed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1daedc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1daedcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1daee0: 0x260401d0  addiu       $a0, $s0, 0x1D0
    ctx->pc = 0x1daee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    // 0x1daee4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1daee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1daee8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAEE8u;
    SET_GPR_U32(ctx, 31, 0x1DAEF0u);
    ctx->pc = 0x1DAEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEE8u;
    // 0x1daeec: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAEE8u, 0x1DAEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEF0u;
label_1daef0:
    // 0x1daef0: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1daef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1daef4: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1daef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1daef8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1daef8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1daefc: 0x260401e0  addiu       $a0, $s0, 0x1E0
    ctx->pc = 0x1daefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    // 0x1daf00: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1daf00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1daf04: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAF04u;
    SET_GPR_U32(ctx, 31, 0x1DAF0Cu);
    ctx->pc = 0x1DAF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF04u;
    // 0x1daf08: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAF04u, 0x1DAF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF0Cu;
label_1daf0c:
    // 0x1daf0c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1daf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1daf10: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1daf10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1daf14: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1daf14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1daf18: 0x260401f0  addiu       $a0, $s0, 0x1F0
    ctx->pc = 0x1daf18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    // 0x1daf1c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1daf1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1daf20: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAF20u;
    SET_GPR_U32(ctx, 31, 0x1DAF28u);
    ctx->pc = 0x1DAF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF20u;
    // 0x1daf24: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAF20u, 0x1DAF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF28u;
label_1daf28:
    // 0x1daf28: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1daf28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1daf2c: 0x26040200  addiu       $a0, $s0, 0x200
    ctx->pc = 0x1daf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1daf30: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1daf30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1daf34: 0x0  nop
    ctx->pc = 0x1daf34u;
    // NOP
    // 0x1daf38: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1daf38u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1daf3c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DAF3Cu;
    SET_GPR_U32(ctx, 31, 0x1DAF44u);
    ctx->pc = 0x1DAF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF3Cu;
    // 0x1daf40: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DAF3Cu, 0x1DAF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF44u;
label_1daf44:
    // 0x1daf44: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1daf44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1daf48: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DAF48u;
    SET_GPR_U32(ctx, 31, 0x1DAF50u);
    ctx->pc = 0x1DAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF48u;
    // 0x1daf4c: 0x2484af90  addiu       $a0, $a0, -0x5070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DAF48u, 0x1DAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF50u;
label_1daf50:
    // 0x1daf50: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1daf50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1daf54: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1daf54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1daf58: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1daf58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1daf5c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1daf5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1daf60: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1daf60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1daf64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1daf64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf68: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1daf68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1daf6c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1daf6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1daf70: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1daf70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1daf74: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1daf74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1daf78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1daf78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1daf7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1daf7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1daf80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1daf80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1daf84: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF84u;
        // 0x1daf88: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAF8Cu;
    // 0x1daf8c: 0x0  nop
    ctx->pc = 0x1daf8cu;
    // NOP
    ctx->pc = 0x1daf90u;
}
