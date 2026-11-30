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

// Function: sub_0016EC40
// Address: 0x16ec40 - 0x16f200
void sub_0016EC40_0x16ec40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EC40_0x16ec40");
#endif

    switch (ctx->pc) {
        case 0x16ed50u: goto label_16ed50;
        case 0x16ee10u: goto label_16ee10;
        case 0x16ee18u: goto label_16ee18;
        case 0x16ee30u: goto label_16ee30;
        case 0x16ee44u: goto label_16ee44;
        case 0x16ee4cu: goto label_16ee4c;
        case 0x16ee60u: goto label_16ee60;
        case 0x16ee8cu: goto label_16ee8c;
        case 0x16ee94u: goto label_16ee94;
        case 0x16eeb8u: goto label_16eeb8;
        case 0x16eec4u: goto label_16eec4;
        case 0x16eed4u: goto label_16eed4;
        case 0x16eedcu: goto label_16eedc;
        case 0x16ef04u: goto label_16ef04;
        case 0x16ef34u: goto label_16ef34;
        case 0x16ef5cu: goto label_16ef5c;
        case 0x16efacu: goto label_16efac;
        case 0x16efd4u: goto label_16efd4;
        case 0x16f00cu: goto label_16f00c;
        case 0x16f09cu: goto label_16f09c;
        case 0x16f0a4u: goto label_16f0a4;
        case 0x16f0bcu: goto label_16f0bc;
        case 0x16f0d8u: goto label_16f0d8;
        case 0x16f11cu: goto label_16f11c;
        case 0x16f144u: goto label_16f144;
        case 0x16f17cu: goto label_16f17c;
        default: break;
    }

    ctx->pc = 0x16ec40u;

    // 0x16ec40: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x16ec40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x16ec44: 0x314300ff  andi        $v1, $t2, 0xFF
    ctx->pc = 0x16ec44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x16ec48: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x16ec48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x16ec4c: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x16ec4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x16ec50: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x16ec50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x16ec54: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x16ec54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x16ec58: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x16ec58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x16ec5c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x16ec5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x16ec60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x16ec60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x16ec64: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x16ec64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x16ec68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x16ec6c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16ec6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16ec70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x16ec74: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16ec74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16ec78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16ec7c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16ec7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16ec80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x16ec84: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16ec84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec88: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x16ec88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x16ec8c: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x16ec8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec90: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x16ec90u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x16ec94: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16EC94u;
    {
        const bool branch_taken_0x16ec94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC94u;
        // 0x16ec98: 0xa3a000e0  sb          $zero, 0xE0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ec94) {
            ctx->pc = 0x16ECBCu;
            goto label_16ecbc;
        }
    }
    ctx->pc = 0x16EC9Cu;
    // 0x16ec9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16ec9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16eca0: 0x0  nop
    ctx->pc = 0x16eca0u;
    // NOP
    // 0x16eca4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x16eca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16eca8: 0x0  nop
    ctx->pc = 0x16eca8u;
    // NOP
    // 0x16ecac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x16ECACu;
    {
        const bool branch_taken_0x16ecac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECACu;
        // 0x16ecb0: 0x306a007f  andi        $t2, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ecac) {
            ctx->pc = 0x16ECC0u;
            goto label_16ecc0;
        }
    }
    ctx->pc = 0x16ECB4u;
    // 0x16ecb4: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x16ecb4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x16ecb8: 0xa3a200e0  sb          $v0, 0xE0($sp)
    ctx->pc = 0x16ecb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 2));
label_16ecbc:
    // 0x16ecbc: 0x306a007f  andi        $t2, $v1, 0x7F
    ctx->pc = 0x16ecbcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
label_16ecc0:
    // 0x16ecc0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x16ecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x16ecc4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x16ecc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x16ecc8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x16ecc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x16eccc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16ecccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16ecd0: 0x24426868  addiu       $v0, $v0, 0x6868
    ctx->pc = 0x16ecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26728));
    // 0x16ecd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16ecd8: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x16ecd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x16ecdc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16ecdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16ece0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x16ece0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x16ece4: 0x24e76858  addiu       $a3, $a3, 0x6858
    ctx->pc = 0x16ece4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26712));
    // 0x16ece8: 0x24c6685c  addiu       $a2, $a2, 0x685C
    ctx->pc = 0x16ece8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26716));
    // 0x16ecec: 0x24a56860  addiu       $a1, $a1, 0x6860
    ctx->pc = 0x16ececu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26720));
    // 0x16ecf0: 0x978491e4  lhu         $a0, -0x6E1C($gp)
    ctx->pc = 0x16ecf0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x16ecf4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x16ecf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16ecf8: 0xa3a200d0  sb          $v0, 0xD0($sp)
    ctx->pc = 0x16ecf8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 2));
    // 0x16ecfc: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x16ecfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x16ed00: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x16ed00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x16ed04: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x16ed04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x16ed08: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x16ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16ed0c: 0x90e70000  lbu         $a3, 0x0($a3)
    ctx->pc = 0x16ed0cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x16ed10: 0x805e0000  lb          $fp, 0x0($v0)
    ctx->pc = 0x16ed10u;
    SET_GPR_S32(ctx, 30, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16ed14: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x16ed14u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16ed18: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x16ed18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x16ed1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16ed1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16ed20: 0xa7a200b0  sh          $v0, 0xB0($sp)
    ctx->pc = 0x16ed20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x16ed24: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x16ed24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16ed28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16ed28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16ed2c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16ED2Cu;
    {
        const bool branch_taken_0x16ed2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x16ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED2Cu;
        // 0x16ed30: 0xa7a200c0  sh          $v0, 0xC0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ed2c) {
            ctx->pc = 0x16ED50u;
            goto label_16ed50;
        }
    }
    ctx->pc = 0x16ED34u;
    // 0x16ed34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x16ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ed38: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16ED38u;
    {
        const bool branch_taken_0x16ed38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x16ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED38u;
        // 0x16ed3c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ed38) {
            ctx->pc = 0x16ED50u;
            goto label_16ed50;
        }
    }
    ctx->pc = 0x16ED40u;
    // 0x16ed40: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16ED40u;
    {
        const bool branch_taken_0x16ed40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x16ed40) {
            ctx->pc = 0x16ED50u;
            goto label_16ed50;
        }
    }
    ctx->pc = 0x16ED48u;
    // 0x16ed48: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x16ED48u;
    {
        const bool branch_taken_0x16ed48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED48u;
        // 0x16ed4c: 0x9143c  dsll32      $v0, $t1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ed48) {
            ctx->pc = 0x16EDD8u;
            goto label_16edd8;
        }
    }
    ctx->pc = 0x16ED50u;
label_16ed50:
    // 0x16ed50: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x16ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x16ed54: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x16ED54u;
    {
        const bool branch_taken_0x16ed54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ed54) {
            ctx->pc = 0x16EDD4u;
            goto label_16edd4;
        }
    }
    ctx->pc = 0x16ED5Cu;
    // 0x16ed5c: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x16ed5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x16ed60: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16ED60u;
    {
        const bool branch_taken_0x16ed60 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED60u;
        // 0x16ed64: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ed60) {
            ctx->pc = 0x16ED70u;
            goto label_16ed70;
        }
    }
    ctx->pc = 0x16ED68u;
    // 0x16ed68: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16ed6c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x16ed6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_16ed70:
    // 0x16ed70: 0x87a300b0  lh          $v1, 0xB0($sp)
    ctx->pc = 0x16ed70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16ed74: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x16ed74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ed78: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x16ed78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16ed7c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16ED7Cu;
    {
        const bool branch_taken_0x16ed7c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED7Cu;
        // 0x16ed80: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ed7c) {
            ctx->pc = 0x16ED8Cu;
            goto label_16ed8c;
        }
    }
    ctx->pc = 0x16ED84u;
    // 0x16ed84: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x16ed84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x16ed88: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x16ed88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_16ed8c:
    // 0x16ed8c: 0xa7a300b0  sh          $v1, 0xB0($sp)
    ctx->pc = 0x16ed8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 3));
    // 0x16ed90: 0x87a300c0  lh          $v1, 0xC0($sp)
    ctx->pc = 0x16ed90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x16ed94: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x16ed94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ed98: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x16ed98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16ed9c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16ED9Cu;
    {
        const bool branch_taken_0x16ed9c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16EDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED9Cu;
        // 0x16eda0: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ed9c) {
            ctx->pc = 0x16EDACu;
            goto label_16edac;
        }
    }
    ctx->pc = 0x16EDA4u;
    // 0x16eda4: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x16eda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x16eda8: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x16eda8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_16edac:
    // 0x16edac: 0xa7a300c0  sh          $v1, 0xC0($sp)
    ctx->pc = 0x16edacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 3));
    // 0x16edb0: 0x1e1c3c  dsll32      $v1, $fp, 16
    ctx->pc = 0x16edb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 16));
    // 0x16edb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16edb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16edb8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x16edb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16edbc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16EDBCu;
    {
        const bool branch_taken_0x16edbc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EDBCu;
        // 0x16edc0: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16edbc) {
            ctx->pc = 0x16EDCCu;
            goto label_16edcc;
        }
    }
    ctx->pc = 0x16EDC4u;
    // 0x16edc4: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x16edc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x16edc8: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x16edc8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_16edcc:
    // 0x16edcc: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x16edccu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16edd0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x16edd0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
label_16edd4:
    // 0x16edd4: 0x9143c  dsll32      $v0, $t1, 16
    ctx->pc = 0x16edd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 16));
label_16edd8:
    // 0x16edd8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16edd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16eddc: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x16eddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x16ede0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x16ede0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x16ede4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16EDE4u;
    {
        const bool branch_taken_0x16ede4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ede4) {
            ctx->pc = 0x16EE60u;
            goto label_16ee60;
        }
    }
    ctx->pc = 0x16EDECu;
    // 0x16edec: 0x1140000a  beqz        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x16EDECu;
    {
        const bool branch_taken_0x16edec = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EDECu;
        // 0x16edf0: 0x153c3c  dsll32      $a3, $s5, 16 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16edec) {
            ctx->pc = 0x16EE18u;
            goto label_16ee18;
        }
    }
    ctx->pc = 0x16EDF4u;
    // 0x16edf4: 0x153c3c  dsll32      $a3, $s5, 16
    ctx->pc = 0x16edf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16edf8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x16edf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x16edfc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x16edfcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x16ee00: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x16ee00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x16ee04: 0x24a53c10  addiu       $a1, $a1, 0x3C10
    ctx->pc = 0x16ee04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15376));
    // 0x16ee08: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x16EE08u;
    SET_GPR_U32(ctx, 31, 0x16EE10u);
    ctx->pc = 0x16EE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE08u;
    // 0x16ee0c: 0x24060025  addiu       $a2, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x16EE08u, 0x16EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE10u;
label_16ee10:
    // 0x16ee10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16EE10u;
    {
        const bool branch_taken_0x16ee10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EE10u;
        // 0x16ee14: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ee10) {
            ctx->pc = 0x16EE34u;
            goto label_16ee34;
        }
    }
    ctx->pc = 0x16EE18u;
label_16ee18:
    // 0x16ee18: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x16ee18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x16ee1c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x16ee1cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x16ee20: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x16ee20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x16ee24: 0x24a53c18  addiu       $a1, $a1, 0x3C18
    ctx->pc = 0x16ee24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15384));
    // 0x16ee28: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x16EE28u;
    SET_GPR_U32(ctx, 31, 0x16EE30u);
    ctx->pc = 0x16EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE28u;
    // 0x16ee2c: 0x24060025  addiu       $a2, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x16EE28u, 0x16EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE30u;
label_16ee30:
    // 0x16ee30: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16ee30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_16ee34:
    // 0x16ee34: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x16ee34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x16ee38: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x16ee38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x16ee3c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x16EE3Cu;
    SET_GPR_U32(ctx, 31, 0x16EE44u);
    ctx->pc = 0x16EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE3Cu;
    // 0x16ee40: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x16EE3Cu, 0x16EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE44u;
label_16ee44:
    // 0x16ee44: 0xc07f7ec  jal         func_1FDFB0
    ctx->pc = 0x16EE44u;
    SET_GPR_U32(ctx, 31, 0x16EE4Cu);
    ctx->pc = 0x16EE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE44u;
    // 0x16ee48: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDFB0u, 0x16EE44u, 0x16EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE4Cu;
label_16ee4c:
    // 0x16ee4c: 0x15ac3c  dsll32      $s5, $s5, 16
    ctx->pc = 0x16ee4cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16ee50: 0x27b60100  addiu       $s6, $sp, 0x100
    ctx->pc = 0x16ee50u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x16ee54: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x16ee54u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x16ee58: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x16EE58u;
    {
        const bool branch_taken_0x16ee58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EE58u;
        // 0x16ee5c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ee58) {
            ctx->pc = 0x16F034u;
            goto label_16f034;
        }
    }
    ctx->pc = 0x16EE60u;
label_16ee60:
    // 0x16ee60: 0x1140000c  beqz        $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x16EE60u;
    {
        const bool branch_taken_0x16ee60 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ee60) {
            ctx->pc = 0x16EE94u;
            goto label_16ee94;
        }
    }
    ctx->pc = 0x16EE68u;
    // 0x16ee68: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x16ee68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x16ee6c: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x16ee6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16ee70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16ee70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16ee74: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x16ee74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x16ee78: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x16ee78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x16ee7c: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x16ee7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16ee80: 0x24a53c20  addiu       $a1, $a1, 0x3C20
    ctx->pc = 0x16ee80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15392));
    // 0x16ee84: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x16EE84u;
    SET_GPR_U32(ctx, 31, 0x16EE8Cu);
    ctx->pc = 0x16EE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE84u;
    // 0x16ee88: 0x24060025  addiu       $a2, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x16EE84u, 0x16EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE8Cu;
label_16ee8c:
    // 0x16ee8c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16EE8Cu;
    {
        const bool branch_taken_0x16ee8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EE8Cu;
        // 0x16ee90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ee8c) {
            ctx->pc = 0x16EEBCu;
            goto label_16eebc;
        }
    }
    ctx->pc = 0x16EE94u;
label_16ee94:
    // 0x16ee94: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x16ee94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x16ee98: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x16ee98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16ee9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16ee9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16eea0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x16eea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x16eea4: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x16eea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x16eea8: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x16eea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16eeac: 0x24a53c30  addiu       $a1, $a1, 0x3C30
    ctx->pc = 0x16eeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15408));
    // 0x16eeb0: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x16EEB0u;
    SET_GPR_U32(ctx, 31, 0x16EEB8u);
    ctx->pc = 0x16EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EEB0u;
    // 0x16eeb4: 0x24060025  addiu       $a2, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x16EEB0u, 0x16EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EEB8u;
label_16eeb8:
    // 0x16eeb8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x16eeb8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_16eebc:
    // 0x16eebc: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x16EEBCu;
    SET_GPR_U32(ctx, 31, 0x16EEC4u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x16EEBCu, 0x16EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EEC4u;
label_16eec4:
    // 0x16eec4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16eec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eec8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x16eec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x16eecc: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x16EECCu;
    SET_GPR_U32(ctx, 31, 0x16EED4u);
    ctx->pc = 0x16EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EECCu;
    // 0x16eed0: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x16EECCu, 0x16EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EED4u;
label_16eed4:
    // 0x16eed4: 0xc07f7ec  jal         func_1FDFB0
    ctx->pc = 0x16EED4u;
    SET_GPR_U32(ctx, 31, 0x16EEDCu);
    ctx->pc = 0x16EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EED4u;
    // 0x16eed8: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDFB0u, 0x16EED4u, 0x16EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EEDCu;
label_16eedc:
    // 0x16eedc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x16eedcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16eee0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16eee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eee4: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x16eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x16eee8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16eee8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16eeec: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x16eeecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eef0: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x16eef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x16eef4: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x16eef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x16eef8: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x16eef8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16eefc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16EEFCu;
    {
        const bool branch_taken_0x16eefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EEFCu;
        // 0x16ef00: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eefc) {
            ctx->pc = 0x16EF3Cu;
            goto label_16ef3c;
        }
    }
    ctx->pc = 0x16EF04u;
label_16ef04:
    // 0x16ef04: 0x90420100  lbu         $v0, 0x100($v0)
    ctx->pc = 0x16ef04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x16ef08: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x16EF08u;
    {
        const bool branch_taken_0x16ef08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x16EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF08u;
        // 0x16ef0c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef08) {
            ctx->pc = 0x16EF34u;
            goto label_16ef34;
        }
    }
    ctx->pc = 0x16EF10u;
    // 0x16ef10: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x16ef10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16ef14: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x16ef14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16ef18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16ef18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16ef1c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x16ef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x16ef20: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x16ef20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x16ef24: 0x24570100  addiu       $s7, $v0, 0x100
    ctx->pc = 0x16ef24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x16ef28: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x16ef28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x16ef2c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x16EF2Cu;
    {
        const bool branch_taken_0x16ef2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF2Cu;
        // 0x16ef30: 0x24760100  addiu       $s6, $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef2c) {
            ctx->pc = 0x16F034u;
            goto label_16f034;
        }
    }
    ctx->pc = 0x16EF34u;
label_16ef34:
    // 0x16ef34: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x16ef34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16ef38: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16ef38u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_16ef3c:
    // 0x16ef3c: 0x0  nop
    ctx->pc = 0x16ef3cu;
    // NOP
    // 0x16ef40: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x16ef40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16ef44: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16ef44u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16ef48: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x16ef48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x16ef4c: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x16EF4Cu;
    {
        const bool branch_taken_0x16ef4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF4Cu;
        // 0x16ef50: 0xdd1021  addu        $v0, $a2, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef4c) {
            ctx->pc = 0x16EF04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ef04;
        }
    }
    ctx->pc = 0x16EF54u;
    // 0x16ef54: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x16EF54u;
    {
        const bool branch_taken_0x16ef54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ef54) {
            ctx->pc = 0x16F034u;
            goto label_16f034;
        }
    }
    ctx->pc = 0x16EF5Cu;
label_16ef5c:
    // 0x16ef5c: 0x93a200e0  lbu         $v0, 0xE0($sp)
    ctx->pc = 0x16ef5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x16ef60: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16EF60u;
    {
        const bool branch_taken_0x16ef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ef60) {
            ctx->pc = 0x16EFDCu;
            goto label_16efdc;
        }
    }
    ctx->pc = 0x16EF68u;
    // 0x16ef68: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x16ef68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x16ef6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16ef6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ef70: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16ef74: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16EF74u;
    {
        const bool branch_taken_0x16ef74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x16EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF74u;
        // 0x16ef78: 0x131c3c  dsll32      $v1, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef74) {
            ctx->pc = 0x16EFB4u;
            goto label_16efb4;
        }
    }
    ctx->pc = 0x16EF7Cu;
    // 0x16ef7c: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x16ef7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x16ef80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16ef80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16ef84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16ef84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16ef88: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16ef88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16ef8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16ef8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ef90: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x16ef90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16ef94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16ef94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ef98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16ef98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ef9c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16ef9cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16efa0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x16efa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16efa4: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16EFA4u;
    SET_GPR_U32(ctx, 31, 0x16EFACu);
    ctx->pc = 0x16EFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EFA4u;
    // 0x16efa8: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16EFA4u, 0x16EFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EFACu;
label_16efac:
    // 0x16efac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x16EFACu;
    {
        const bool branch_taken_0x16efac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFACu;
        // 0x16efb0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16efac) {
            ctx->pc = 0x16F014u;
            goto label_16f014;
        }
    }
    ctx->pc = 0x16EFB4u;
label_16efb4:
    // 0x16efb4: 0x0  nop
    ctx->pc = 0x16efb4u;
    // NOP
    // 0x16efb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16efb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16efbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16efbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16efc0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16efc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16efc4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16efc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16efc8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x16efc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16efcc: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16EFCCu;
    SET_GPR_U32(ctx, 31, 0x16EFD4u);
    ctx->pc = 0x16EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EFCCu;
    // 0x16efd0: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16EFCCu, 0x16EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EFD4u;
label_16efd4:
    // 0x16efd4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16EFD4u;
    {
        const bool branch_taken_0x16efd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFD4u;
        // 0x16efd8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16efd4) {
            ctx->pc = 0x16F014u;
            goto label_16f014;
        }
    }
    ctx->pc = 0x16EFDCu;
label_16efdc:
    // 0x16efdc: 0x0  nop
    ctx->pc = 0x16efdcu;
    // NOP
    // 0x16efe0: 0x82c20000  lb          $v0, 0x0($s6)
    ctx->pc = 0x16efe0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x16efe4: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x16efe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x16efe8: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x16efe8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16efec: 0x2921000a  slti        $at, $t1, 0xA
    ctx->pc = 0x16efecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x16eff0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x16EFF0u;
    {
        const bool branch_taken_0x16eff0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFF0u;
        // 0x16eff4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eff0) {
            ctx->pc = 0x16F010u;
            goto label_16f010;
        }
    }
    ctx->pc = 0x16EFF8u;
    // 0x16eff8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16eff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16effc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16effcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f000: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16f000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f004: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16F004u;
    SET_GPR_U32(ctx, 31, 0x16F00Cu);
    ctx->pc = 0x16F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F004u;
    // 0x16f008: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16F004u, 0x16F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F00Cu;
label_16f00c:
    // 0x16f00c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16f00cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16f010:
    // 0x16f010: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x16f010u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_16f014:
    // 0x16f014: 0x0  nop
    ctx->pc = 0x16f014u;
    // NOP
    // 0x16f018: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x16f018u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16f01c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x16f01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x16f020: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x16f020u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f024: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x16f024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x16f028: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x16f028u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x16f02c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x16f02cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f030: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x16f030u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_16f034:
    // 0x16f034: 0x0  nop
    ctx->pc = 0x16f034u;
    // NOP
    // 0x16f038: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x16f038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16f03c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f03cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f040: 0x1c40ffc6  bgtz        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x16F040u;
    {
        const bool branch_taken_0x16f040 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x16f040) {
            ctx->pc = 0x16EF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ef5c;
        }
    }
    ctx->pc = 0x16F048u;
    // 0x16f048: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x16f048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x16f04c: 0x1840005c  blez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x16F04Cu;
    {
        const bool branch_taken_0x16f04c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16f04c) {
            ctx->pc = 0x16F1C0u;
            goto label_16f1c0;
        }
    }
    ctx->pc = 0x16F054u;
    // 0x16f054: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x16f054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x16f058: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x16f058u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f05c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16f060: 0x16c20010  bne         $s6, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16F060u;
    {
        const bool branch_taken_0x16f060 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x16F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F060u;
        // 0x16f064: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f060) {
            ctx->pc = 0x16F0A4u;
            goto label_16f0a4;
        }
    }
    ctx->pc = 0x16F068u;
    // 0x16f068: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x16f068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x16f06c: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x16f06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x16f070: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16f070u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16f074: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f074u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f078: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16f078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16f07c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16f07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f080: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x16f080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f084: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16f084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f088: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16f088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f08c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16f08cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16f090: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x16f090u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f094: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16F094u;
    SET_GPR_U32(ctx, 31, 0x16F09Cu);
    ctx->pc = 0x16F098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F094u;
    // 0x16f098: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16F094u, 0x16F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F09Cu;
label_16f09c:
    // 0x16f09c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16F09Cu;
    {
        const bool branch_taken_0x16f09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F09Cu;
        // 0x16f0a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f09c) {
            ctx->pc = 0x16F0C0u;
            goto label_16f0c0;
        }
    }
    ctx->pc = 0x16F0A4u;
label_16f0a4:
    // 0x16f0a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16f0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f0a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16f0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f0ac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16f0acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f0b0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x16f0b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f0b4: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16F0B4u;
    SET_GPR_U32(ctx, 31, 0x16F0BCu);
    ctx->pc = 0x16F0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F0B4u;
    // 0x16f0b8: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16F0B4u, 0x16F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F0BCu;
label_16f0bc:
    // 0x16f0bc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16f0bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16f0c0:
    // 0x16f0c0: 0x87a200c0  lh          $v0, 0xC0($sp)
    ctx->pc = 0x16f0c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x16f0c4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x16f0c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f0c8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x16f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x16f0cc: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x16f0ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f0d0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x16F0D0u;
    {
        const bool branch_taken_0x16f0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0D0u;
        // 0x16f0d4: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f0d0) {
            ctx->pc = 0x16F1A4u;
            goto label_16f1a4;
        }
    }
    ctx->pc = 0x16F0D8u;
label_16f0d8:
    // 0x16f0d8: 0x93a200e0  lbu         $v0, 0xE0($sp)
    ctx->pc = 0x16f0d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x16f0dc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x16F0DCu;
    {
        const bool branch_taken_0x16f0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0DCu;
        // 0x16f0e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f0dc) {
            ctx->pc = 0x16F14Cu;
            goto label_16f14c;
        }
    }
    ctx->pc = 0x16F0E4u;
    // 0x16f0e4: 0x16c2000f  bne         $s6, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16F0E4u;
    {
        const bool branch_taken_0x16f0e4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x16F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F0E4u;
        // 0x16f0e8: 0x131c3c  dsll32      $v1, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f0e4) {
            ctx->pc = 0x16F124u;
            goto label_16f124;
        }
    }
    ctx->pc = 0x16F0ECu;
    // 0x16f0ec: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x16f0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x16f0f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16f0f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16f0f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f0f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f0f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16f0fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16f0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f100: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x16f100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f104: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16f104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f108: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16f108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f10c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16f10cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16f110: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x16f110u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f114: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16F114u;
    SET_GPR_U32(ctx, 31, 0x16F11Cu);
    ctx->pc = 0x16F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F114u;
    // 0x16f118: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16F114u, 0x16F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F11Cu;
label_16f11c:
    // 0x16f11c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x16F11Cu;
    {
        const bool branch_taken_0x16f11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F11Cu;
        // 0x16f120: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f11c) {
            ctx->pc = 0x16F184u;
            goto label_16f184;
        }
    }
    ctx->pc = 0x16F124u;
label_16f124:
    // 0x16f124: 0x0  nop
    ctx->pc = 0x16f124u;
    // NOP
    // 0x16f128: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16f128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f12c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16f12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f130: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16f130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f134: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16f134u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f138: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x16f138u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f13c: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16F13Cu;
    SET_GPR_U32(ctx, 31, 0x16F144u);
    ctx->pc = 0x16F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F13Cu;
    // 0x16f140: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16F13Cu, 0x16F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F144u;
label_16f144:
    // 0x16f144: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16F144u;
    {
        const bool branch_taken_0x16f144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F144u;
        // 0x16f148: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f144) {
            ctx->pc = 0x16F184u;
            goto label_16f184;
        }
    }
    ctx->pc = 0x16F14Cu;
label_16f14c:
    // 0x16f14c: 0x0  nop
    ctx->pc = 0x16f14cu;
    // NOP
    // 0x16f150: 0x82e20000  lb          $v0, 0x0($s7)
    ctx->pc = 0x16f150u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x16f154: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x16f154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x16f158: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x16f158u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16f15c: 0x2921000a  slti        $at, $t1, 0xA
    ctx->pc = 0x16f15cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x16f160: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x16F160u;
    {
        const bool branch_taken_0x16f160 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F160u;
        // 0x16f164: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f160) {
            ctx->pc = 0x16F180u;
            goto label_16f180;
        }
    }
    ctx->pc = 0x16F168u;
    // 0x16f168: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16f168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f16c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16f16cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f170: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16f170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f174: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x16F174u;
    SET_GPR_U32(ctx, 31, 0x16F17Cu);
    ctx->pc = 0x16F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F174u;
    // 0x16f178: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x16F174u, 0x16F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F17Cu;
label_16f17c:
    // 0x16f17c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16f17cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16f180:
    // 0x16f180: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x16f180u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_16f184:
    // 0x16f184: 0x0  nop
    ctx->pc = 0x16f184u;
    // NOP
    // 0x16f188: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x16f188u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16f18c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x16f18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x16f190: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x16f190u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f194: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x16f194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x16f198: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x16f198u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x16f19c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x16f19cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f1a0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x16f1a0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_16f1a4:
    // 0x16f1a4: 0x0  nop
    ctx->pc = 0x16f1a4u;
    // NOP
    // 0x16f1a8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x16f1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x16f1ac: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x16f1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16f1b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16f1b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16f1b4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x16f1b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16f1b8: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x16F1B8u;
    {
        const bool branch_taken_0x16f1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16f1b8) {
            ctx->pc = 0x16F0D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f0d8;
        }
    }
    ctx->pc = 0x16F1C0u;
label_16f1c0:
    // 0x16f1c0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x16f1c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f1c4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x16f1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x16f1c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x16f1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16f1cc: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x16f1ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16f1d0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x16f1d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16f1d4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x16f1d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16f1d8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x16f1d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16f1dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x16f1dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16f1e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16f1e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16f1e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16f1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16f1e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16f1e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f1ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16f1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x16F1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1F0u;
        // 0x16f1f4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F1F8u;
    // 0x16f1f8: 0x0  nop
    ctx->pc = 0x16f1f8u;
    // NOP
    // 0x16f1fc: 0x0  nop
    ctx->pc = 0x16f1fcu;
    // NOP
    ctx->pc = 0x16f200u;
}
