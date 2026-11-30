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

// Function: sub_0011EAF0
// Address: 0x11eaf0 - 0x11edc0
void sub_0011EAF0_0x11eaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EAF0_0x11eaf0");
#endif

    switch (ctx->pc) {
        case 0x11eb3cu: goto label_11eb3c;
        case 0x11eb48u: goto label_11eb48;
        case 0x11eb6cu: goto label_11eb6c;
        case 0x11eb7cu: goto label_11eb7c;
        case 0x11eb88u: goto label_11eb88;
        case 0x11ebe8u: goto label_11ebe8;
        case 0x11ebf0u: goto label_11ebf0;
        case 0x11ec04u: goto label_11ec04;
        case 0x11ec14u: goto label_11ec14;
        case 0x11ec24u: goto label_11ec24;
        case 0x11ec34u: goto label_11ec34;
        case 0x11ec44u: goto label_11ec44;
        case 0x11ec94u: goto label_11ec94;
        case 0x11ec9cu: goto label_11ec9c;
        case 0x11ecacu: goto label_11ecac;
        case 0x11ecbcu: goto label_11ecbc;
        case 0x11ecd0u: goto label_11ecd0;
        case 0x11ed00u: goto label_11ed00;
        case 0x11ed0cu: goto label_11ed0c;
        case 0x11ed18u: goto label_11ed18;
        case 0x11ed40u: goto label_11ed40;
        case 0x11ed54u: goto label_11ed54;
        default: break;
    }

    ctx->pc = 0x11eaf0u;

    // 0x11eaf0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x11eaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x11eaf4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x11eaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x11eaf8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x11eaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x11eafc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x11eafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x11eb00: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x11eb00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eb04: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x11eb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x11eb08: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x11eb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x11eb0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11eb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x11eb10: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x11eb10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eb14: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x11eb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x11eb18: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11eb18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eb1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11eb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x11eb20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11eb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11eb24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11eb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11eb28: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x11eb28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11eb2c: 0xafa600bc  sw          $a2, 0xBC($sp)
    ctx->pc = 0x11eb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 6));
    // 0x11eb30: 0xafa800b8  sw          $t0, 0xB8($sp)
    ctx->pc = 0x11eb30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 8));
    // 0x11eb34: 0xc047398  jal         func_11CE60
    ctx->pc = 0x11EB34u;
    SET_GPR_U32(ctx, 31, 0x11EB3Cu);
    ctx->pc = 0x11EB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EB34u;
    // 0x11eb38: 0xafa900b4  sw          $t1, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x11EB34u, 0x11EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EB3Cu;
label_11eb3c:
    // 0x11eb3c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x11eb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x11eb40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11eb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eb44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11eb48:
    // 0x11eb48: 0x2021804  sllv        $v1, $v0, $s0
    ctx->pc = 0x11eb48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x11eb4c: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x11eb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x11eb50: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x11eb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11eb54: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x11EB54u;
    {
        const bool branch_taken_0x11eb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11eb54) {
            ctx->pc = 0x11ED70u;
            goto label_11ed70;
        }
    }
    ctx->pc = 0x11EB5Cu;
    // 0x11eb5c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x11eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x11eb60: 0x509021  addu        $s2, $v0, $s0
    ctx->pc = 0x11eb60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11eb64: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x11EB64u;
    SET_GPR_U32(ctx, 31, 0x11EB6Cu);
    ctx->pc = 0x11EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EB64u;
    // 0x11eb68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x11EB64u, 0x11EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EB6Cu;
label_11eb6c:
    // 0x11eb6c: 0x8fa600b4  lw          $a2, 0xB4($sp)
    ctx->pc = 0x11eb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x11eb70: 0x24450030  addiu       $a1, $v0, 0x30
    ctx->pc = 0x11eb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x11eb74: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x11EB74u;
    SET_GPR_U32(ctx, 31, 0x11EB7Cu);
    ctx->pc = 0x11EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EB74u;
    // 0x11eb78: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x11EB74u, 0x11EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EB7Cu;
label_11eb7c:
    // 0x11eb7c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x11eb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x11eb80: 0xc046102  jal         func_118408
    ctx->pc = 0x11EB80u;
    SET_GPR_U32(ctx, 31, 0x11EB88u);
    ctx->pc = 0x11EB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EB80u;
    // 0x11eb84: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x11EB80u, 0x11EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EB88u;
label_11eb88:
    // 0x11eb88: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x11eb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x11eb8c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x11eb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x11eb90: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x11eb90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11eb94: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x11eb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x11eb98: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x11eb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11eb9c: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x11eb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x11eba0: 0x27a300c4  addiu       $v1, $sp, 0xC4
    ctx->pc = 0x11eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x11eba4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11eba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eba8: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x11eba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11ebac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x11ebacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11ebb0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x11ebb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x11ebb4: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x11ebb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x11ebb8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x11ebb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11ebbc: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x11ebbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ebc0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x11ebc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x11ebc4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x11ebc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x11ebc8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x11ebc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x11ebcc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x11ebccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x11ebd0: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x11ebd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11ebd4: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x11ebd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11ebd8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x11ebd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x11ebdc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x11ebdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x11ebe0: 0xc046102  jal         func_118408
    ctx->pc = 0x11EBE0u;
    SET_GPR_U32(ctx, 31, 0x11EBE8u);
    ctx->pc = 0x11EBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EBE0u;
    // 0x11ebe4: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x11EBE0u, 0x11EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EBE8u;
label_11ebe8:
    // 0x11ebe8: 0xc047398  jal         func_11CE60
    ctx->pc = 0x11EBE8u;
    SET_GPR_U32(ctx, 31, 0x11EBF0u);
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x11EBE8u, 0x11EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EBF0u;
label_11ebf0:
    // 0x11ebf0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11ebf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebf4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11ebf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebf8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11ebf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebfc: 0xc047840  jal         func_11E100
    ctx->pc = 0x11EBFCu;
    SET_GPR_U32(ctx, 31, 0x11EC04u);
    ctx->pc = 0x11EC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EBFCu;
    // 0x11ec00: 0x27a700c0  addiu       $a3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E100u, 0x11EBFCu, 0x11EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EC04u;
label_11ec04:
    // 0x11ec04: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11ec04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11ec08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x11EC0Cu;
    {
        const bool branch_taken_0x11ec0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC0Cu;
        // 0x11ec10: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec0c) {
            ctx->pc = 0x11EC4Cu;
            goto label_11ec4c;
        }
    }
    ctx->pc = 0x11EC14u;
label_11ec14:
    // 0x11ec14: 0x0  nop
    ctx->pc = 0x11ec14u;
    // NOP
    // 0x11ec18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11ec18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec1c: 0xc0450a4  jal         func_114290
    ctx->pc = 0x11EC1Cu;
    SET_GPR_U32(ctx, 31, 0x11EC24u);
    ctx->pc = 0x11EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EC1Cu;
    // 0x11ec20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x11EC1Cu, 0x11EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EC24u;
label_11ec24:
    // 0x11ec24: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11EC24u;
    {
        const bool branch_taken_0x11ec24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC24u;
        // 0x11ec28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec24) {
            ctx->pc = 0x11EC48u;
            goto label_11ec48;
        }
    }
    ctx->pc = 0x11EC2Cu;
    // 0x11ec2c: 0xc047984  jal         func_11E610
    ctx->pc = 0x11EC2Cu;
    SET_GPR_U32(ctx, 31, 0x11EC34u);
    ctx->pc = 0x11EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EC2Cu;
    // 0x11ec30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E610u, 0x11EC2Cu, 0x11EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EC34u;
label_11ec34:
    // 0x11ec34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11ec34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec38: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11ec38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec3c: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x11EC3Cu;
    SET_GPR_U32(ctx, 31, 0x11EC44u);
    ctx->pc = 0x11EC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EC3Cu;
    // 0x11ec40: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x11EC3Cu, 0x11EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EC44u;
label_11ec44:
    // 0x11ec44: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11ec44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11ec48:
    // 0x11ec48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11ec48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_11ec4c:
    // 0x11ec4c: 0x0  nop
    ctx->pc = 0x11ec4cu;
    // NOP
    // 0x11ec50: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x11ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x11ec54: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x11ec54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11ec58: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x11EC58u;
    {
        const bool branch_taken_0x11ec58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ec58) {
            ctx->pc = 0x11EC14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ec14;
        }
    }
    ctx->pc = 0x11EC60u;
    // 0x11ec60: 0xa6a00000  sh          $zero, 0x0($s5)
    ctx->pc = 0x11ec60u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11ec64: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x11ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11ec68: 0xa2a20003  sb          $v0, 0x3($s5)
    ctx->pc = 0x11ec68u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x11ec6c: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x11ec6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x11ec70: 0xa2a00002  sb          $zero, 0x2($s5)
    ctx->pc = 0x11ec70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ec74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x11ec74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec78: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x11ec78u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
    // 0x11ec7c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x11ec7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec80: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x11ec80u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x11ec84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11ec84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec88: 0xaea0000c  sw          $zero, 0xC($s5)
    ctx->pc = 0x11ec88u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 0));
    // 0x11ec8c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x11EC8Cu;
    SET_GPR_U32(ctx, 31, 0x11EC94u);
    ctx->pc = 0x11EC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EC8Cu;
    // 0x11ec90: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x11EC8Cu, 0x11EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EC94u;
label_11ec94:
    // 0x11ec94: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x11EC94u;
    {
        const bool branch_taken_0x11ec94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC94u;
        // 0x11ec98: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec94) {
            ctx->pc = 0x11ED5Cu;
            goto label_11ed5c;
        }
    }
    ctx->pc = 0x11EC9Cu;
label_11ec9c:
    // 0x11ec9c: 0x0  nop
    ctx->pc = 0x11ec9cu;
    // NOP
    // 0x11eca0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11eca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eca4: 0xc0450a4  jal         func_114290
    ctx->pc = 0x11ECA4u;
    SET_GPR_U32(ctx, 31, 0x11ECACu);
    ctx->pc = 0x11ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ECA4u;
    // 0x11eca8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x11ECA4u, 0x11ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECACu;
label_11ecac:
    // 0x11ecac: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x11ECACu;
    {
        const bool branch_taken_0x11ecac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECACu;
        // 0x11ecb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ecac) {
            ctx->pc = 0x11ED54u;
            goto label_11ed54;
        }
    }
    ctx->pc = 0x11ECB4u;
    // 0x11ecb4: 0xc047984  jal         func_11E610
    ctx->pc = 0x11ECB4u;
    SET_GPR_U32(ctx, 31, 0x11ECBCu);
    ctx->pc = 0x11ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ECB4u;
    // 0x11ecb8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E610u, 0x11ECB4u, 0x11ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECBCu;
label_11ecbc:
    // 0x11ecbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11ecbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ecc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11ecc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ecc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x11ecc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ecc8: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x11ECC8u;
    SET_GPR_U32(ctx, 31, 0x11ECD0u);
    ctx->pc = 0x11ECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ECC8u;
    // 0x11eccc: 0x2a0b02d  daddu       $s6, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x11ECC8u, 0x11ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECD0u;
label_11ecd0:
    // 0x11ecd0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x11ecd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11ecd4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x11ecd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11ecd8: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x11ecd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11ecdc: 0x3d08821  addu        $s1, $fp, $s0
    ctx->pc = 0x11ecdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x11ece0: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11ece0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ece4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11ece4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ece8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x11ece8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x11ecec: 0x24550010  addiu       $s5, $v0, 0x10
    ctx->pc = 0x11ececu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x11ecf0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x11ecf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x11ecf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ecf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ecf8: 0xc046704  jal         func_119C10
    ctx->pc = 0x11ECF8u;
    SET_GPR_U32(ctx, 31, 0x11ED00u);
    ctx->pc = 0x11ECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ECF8u;
    // 0x11ecfc: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x11ECF8u, 0x11ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED00u;
label_11ed00:
    // 0x11ed00: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x11ed00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed04: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x11ED04u;
    SET_GPR_U32(ctx, 31, 0x11ED0Cu);
    ctx->pc = 0x11ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED04u;
    // 0x11ed08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x11ED04u, 0x11ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED0Cu;
label_11ed0c:
    // 0x11ed0c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x11ed0cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x11ed10: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x11ED10u;
    SET_GPR_U32(ctx, 31, 0x11ED18u);
    ctx->pc = 0x11ED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED10u;
    // 0x11ed14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x11ED10u, 0x11ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED18u;
label_11ed18:
    // 0x11ed18: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x11ed18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x11ed1c: 0x3c02447f  lui         $v0, 0x447F
    ctx->pc = 0x11ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
    // 0x11ed20: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x11ed20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x11ed24: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x11ed24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed28: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x11ed28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x11ed2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11ed2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x11ed30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x11ed34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11ed34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed38: 0xc045040  jal         func_114100
    ctx->pc = 0x11ED38u;
    SET_GPR_U32(ctx, 31, 0x11ED40u);
    ctx->pc = 0x11ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED38u;
    // 0x11ed3c: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x114100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114100u, 0x11ED38u, 0x11ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED40u;
label_11ed40:
    // 0x11ed40: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x11ed40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11ed44: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x11ed44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11ed48: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x11ed48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed4c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x11ED4Cu;
    SET_GPR_U32(ctx, 31, 0x11ED54u);
    ctx->pc = 0x11ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED4Cu;
    // 0x11ed50: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x11ED4Cu, 0x11ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED54u;
label_11ed54:
    // 0x11ed54: 0x0  nop
    ctx->pc = 0x11ed54u;
    // NOP
    // 0x11ed58: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x11ed58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_11ed5c:
    // 0x11ed5c: 0x0  nop
    ctx->pc = 0x11ed5cu;
    // NOP
    // 0x11ed60: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x11ed60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x11ed64: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x11ed64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11ed68: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x11ED68u;
    {
        const bool branch_taken_0x11ed68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ed68) {
            ctx->pc = 0x11EC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ec9c;
        }
    }
    ctx->pc = 0x11ED70u;
label_11ed70:
    // 0x11ed70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11ed70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11ed74: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x11ed74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11ed78: 0x1440ff73  bnez        $v0, . + 4 + (-0x8D << 2)
    ctx->pc = 0x11ED78u;
    {
        const bool branch_taken_0x11ed78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ED78u;
        // 0x11ed7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ed78) {
            ctx->pc = 0x11EB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11eb48;
        }
    }
    ctx->pc = 0x11ED80u;
    // 0x11ed80: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x11ed80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed84: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x11ed84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11ed88: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x11ed88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11ed8c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x11ed8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11ed90: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x11ed90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11ed94: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x11ed94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11ed98: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11ed98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11ed9c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11ed9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11eda0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x11eda0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11eda4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11eda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11eda8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11eda8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11edac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11edacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11edb0: 0x3e00008  jr          $ra
    ctx->pc = 0x11EDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EDB0u;
        // 0x11edb4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EDB8u;
    // 0x11edb8: 0x0  nop
    ctx->pc = 0x11edb8u;
    // NOP
    // 0x11edbc: 0x0  nop
    ctx->pc = 0x11edbcu;
    // NOP
    ctx->pc = 0x11edc0u;
}
