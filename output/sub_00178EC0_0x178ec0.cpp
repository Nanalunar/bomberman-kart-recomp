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

// Function: sub_00178EC0
// Address: 0x178ec0 - 0x179020
void sub_00178EC0_0x178ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178EC0_0x178ec0");
#endif

    switch (ctx->pc) {
        case 0x178f10u: goto label_178f10;
        case 0x178f58u: goto label_178f58;
        case 0x178fb4u: goto label_178fb4;
        case 0x178fecu: goto label_178fec;
        default: break;
    }

    ctx->pc = 0x178ec0u;

    // 0x178ec0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x178ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x178ec4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x178ec4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x178ec8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x178ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x178ecc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x178eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x178ed0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x178ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x178ed4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x178ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x178ed8: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x178ed8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178edc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x178edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x178ee0: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x178ee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178ee4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x178ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x178ee8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x178ee8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178eec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x178eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x178ef0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x178ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178ef4: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x178ef4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x178ef8: 0x24092800  addiu       $t1, $zero, 0x2800
    ctx->pc = 0x178ef8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x178efc: 0x979591e4  lhu         $s5, -0x6E1C($gp)
    ctx->pc = 0x178efcu;
    SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x178f00: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x178f00u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x178f04: 0x8f9091d0  lw          $s0, -0x6E30($gp)
    ctx->pc = 0x178f04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939088)));
    // 0x178f08: 0xc064ab0  jal         func_192AC0
    ctx->pc = 0x178F08u;
    SET_GPR_U32(ctx, 31, 0x178F10u);
    ctx->pc = 0x178F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178F08u;
    // 0x178f0c: 0x240a0080  addiu       $t2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192AC0u, 0x178F08u, 0x178F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F10u;
label_178f10:
    // 0x178f10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f14: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x178f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x178f18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x178f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x178f1c: 0x2463f9e4  addiu       $v1, $v1, -0x61C
    ctx->pc = 0x178f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965732));
    // 0x178f20: 0x2442f9b0  addiu       $v0, $v0, -0x650
    ctx->pc = 0x178f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965680));
    // 0x178f24: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x178f24u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x178f28: 0xaf8291d4  sw          $v0, -0x6E2C($gp)
    ctx->pc = 0x178f28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 2));
    // 0x178f2c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x178f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x178f30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x178f30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x178f34: 0x0  nop
    ctx->pc = 0x178f34u;
    // NOP
    // 0x178f38: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x178f38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x178f3c: 0x0  nop
    ctx->pc = 0x178f3cu;
    // NOP
    // 0x178f40: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x178F40u;
    {
        const bool branch_taken_0x178f40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x178F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178F40u;
        // 0x178f44: 0xaf8391d0  sw          $v1, -0x6E30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178f40) {
            ctx->pc = 0x178F58u;
            goto label_178f58;
        }
    }
    ctx->pc = 0x178F48u;
    // 0x178f48: 0x4600a524  .word       0x4600A524                   # cvt.w.s     $f20, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x178f48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[20], &tmp, sizeof(tmp)); }
    // 0x178f4c: 0x4408a000  mfc1        $t0, $f20
    ctx->pc = 0x178f4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x178f50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x178F50u;
    {
        const bool branch_taken_0x178f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178F50u;
        // 0x178f54: 0x11143c  dsll32      $v0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178f50) {
            ctx->pc = 0x178F74u;
            goto label_178f74;
        }
    }
    ctx->pc = 0x178F58u;
label_178f58:
    // 0x178f58: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x178f58u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x178f5c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x178f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x178f60: 0x4600a524  .word       0x4600A524                   # cvt.w.s     $f20, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x178f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[20], &tmp, sizeof(tmp)); }
    // 0x178f64: 0x4408a000  mfc1        $t0, $f20
    ctx->pc = 0x178f64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x178f68: 0x0  nop
    ctx->pc = 0x178f68u;
    // NOP
    // 0x178f6c: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x178f6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x178f70: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x178f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
label_178f74:
    // 0x178f74: 0x12943c  dsll32      $s2, $s2, 16
    ctx->pc = 0x178f74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 16));
    // 0x178f78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x178f78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x178f7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x178f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x178f80: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x178f80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x178f84: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x178f84u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x178f88: 0x26420024  addiu       $v0, $s2, 0x24
    ctx->pc = 0x178f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x178f8c: 0x11343c  dsll32      $a2, $s1, 16
    ctx->pc = 0x178f8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 16));
    // 0x178f90: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x178f90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178f94: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x178f94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f98: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x178f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x178f9c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x178f9cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x178fa0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x178fa0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x178fa4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x178fa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x178fa8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x178fa8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178fac: 0xc05b958  jal         func_16E560
    ctx->pc = 0x178FACu;
    SET_GPR_U32(ctx, 31, 0x178FB4u);
    ctx->pc = 0x178FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178FACu;
    // 0x178fb0: 0x240a0010  addiu       $t2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E560u, 0x178FACu, 0x178FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178FB4u;
label_178fb4:
    // 0x178fb4: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x178fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x178fb8: 0x11343c  dsll32      $a2, $s1, 16
    ctx->pc = 0x178fb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 16));
    // 0x178fbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178fbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178fc0: 0x26440025  addiu       $a0, $s2, 0x25
    ctx->pc = 0x178fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 37));
    // 0x178fc4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x178fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x178fc8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x178fc8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x178fcc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x178fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x178fd0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x178fd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x178fd4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x178fd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x178fd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178fdc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x178fdcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x178fe0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x178fe0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x178fe4: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x178FE4u;
    SET_GPR_U32(ctx, 31, 0x178FECu);
    ctx->pc = 0x178FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178FE4u;
    // 0x178fe8: 0x2409000e  addiu       $t1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x178FE4u, 0x178FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178FECu;
label_178fec:
    // 0x178fec: 0xa79591e4  sh          $s5, -0x6E1C($gp)
    ctx->pc = 0x178fecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 21));
    // 0x178ff0: 0xaf9091d0  sw          $s0, -0x6E30($gp)
    ctx->pc = 0x178ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 16));
    // 0x178ff4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x178ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x178ff8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x178ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x178ffc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x178ffcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x179000: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x179000u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x179004: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x179004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x179008: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x179008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17900c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x17900cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179010: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x179010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179014: 0x3e00008  jr          $ra
    ctx->pc = 0x179014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179014u;
        // 0x179018: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17901Cu;
    // 0x17901c: 0x0  nop
    ctx->pc = 0x17901cu;
    // NOP
    ctx->pc = 0x179020u;
}
