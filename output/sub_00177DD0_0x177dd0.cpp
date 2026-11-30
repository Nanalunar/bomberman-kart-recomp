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

// Function: sub_00177DD0
// Address: 0x177dd0 - 0x1787f0
void sub_00177DD0_0x177dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177DD0_0x177dd0");
#endif

    switch (ctx->pc) {
        case 0x177f34u: goto label_177f34;
        case 0x178018u: goto label_178018;
        case 0x17802cu: goto label_17802c;
        case 0x178058u: goto label_178058;
        case 0x178070u: goto label_178070;
        case 0x178294u: goto label_178294;
        case 0x1782c8u: goto label_1782c8;
        case 0x1783a0u: goto label_1783a0;
        case 0x1783d8u: goto label_1783d8;
        case 0x178440u: goto label_178440;
        case 0x178518u: goto label_178518;
        case 0x17853cu: goto label_17853c;
        case 0x178548u: goto label_178548;
        case 0x17864cu: goto label_17864c;
        case 0x178714u: goto label_178714;
        case 0x178798u: goto label_178798;
        default: break;
    }

    ctx->pc = 0x177dd0u;

    // 0x177dd0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x177dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x177dd4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x177dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x177dd8: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x177dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x177ddc: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x177ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x177de0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x177de0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177de4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x177de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x177de8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x177de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x177dec: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x177decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x177df0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x177df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x177df4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x177df4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177df8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x177df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x177dfc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x177dfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177e00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x177e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x177e04: 0x8943c  dsll32      $s2, $t0, 16
    ctx->pc = 0x177e04u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) << (32 + 16));
    // 0x177e08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x177e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x177e0c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x177e0cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x177e10: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x177e10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x177e14: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x177e14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x177e18: 0x978291e4  lhu         $v0, -0x6E1C($gp)
    ctx->pc = 0x177e18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x177e1c: 0x121980  sll         $v1, $s2, 6
    ctx->pc = 0x177e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x177e20: 0x8f9191f8  lw          $s1, -0x6E08($gp)
    ctx->pc = 0x177e20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939128)));
    // 0x177e24: 0x2610fa00  addiu       $s0, $s0, -0x600
    ctx->pc = 0x177e24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    // 0x177e28: 0xafa7016c  sw          $a3, 0x16C($sp)
    ctx->pc = 0x177e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 7));
    // 0x177e2c: 0x32303  sra         $a0, $v1, 12
    ctx->pc = 0x177e2cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 12));
    // 0x177e30: 0xa7a9016a  sh          $t1, 0x16A($sp)
    ctx->pc = 0x177e30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 362), (uint16_t)GPR_U32(ctx, 9));
    // 0x177e34: 0xa7ab0168  sh          $t3, 0x168($sp)
    ctx->pc = 0x177e34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 360), (uint16_t)GPR_U32(ctx, 11));
    // 0x177e38: 0xa7a20110  sh          $v0, 0x110($sp)
    ctx->pc = 0x177e38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 272), (uint16_t)GPR_U32(ctx, 2));
    // 0x177e3c: 0x8f8291dc  lw          $v0, -0x6E24($gp)
    ctx->pc = 0x177e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x177e40: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x177e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x177e44: 0x8f8291e0  lw          $v0, -0x6E20($gp)
    ctx->pc = 0x177e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x177e48: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177E48u;
    {
        const bool branch_taken_0x177e48 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x177E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177E48u;
        // 0x177e4c: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177e48) {
            ctx->pc = 0x177E58u;
            goto label_177e58;
        }
    }
    ctx->pc = 0x177E50u;
    // 0x177e50: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x177e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x177e54: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x177e54u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
label_177e58:
    // 0x177e58: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x177e58u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x177e5c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x177e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x177e60: 0xc421fd18  lwc1        $f1, -0x2E8($at)
    ctx->pc = 0x177e60u;
    { uint32_t bits = FAST_READ32(0x2BFD18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x177e64: 0x3c024600  lui         $v0, 0x4600
    ctx->pc = 0x177e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17920 << 16));
    // 0x177e68: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x177e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x177e6c: 0x44c3c  dsll32      $t1, $a0, 16
    ctx->pc = 0x177e6cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 16));
    // 0x177e70: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x177e70u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x177e74: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x177e74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x177e78: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x177e78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x177e7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x177e7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x177e80: 0x0  nop
    ctx->pc = 0x177e80u;
    // NOP
    // 0x177e84: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x177e84u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x177e88: 0x8422fd12  lh          $v0, -0x2EE($at)
    ctx->pc = 0x177e88u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2BFD12u));
    // 0x177e8c: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x177e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x177e90: 0x31343  sra         $v0, $v1, 13
    ctx->pc = 0x177e90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 13));
    // 0x177e94: 0x0  nop
    ctx->pc = 0x177e94u;
    // NOP
    // 0x177e98: 0x0  nop
    ctx->pc = 0x177e98u;
    // NOP
    // 0x177e9c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177E9Cu;
    {
        const bool branch_taken_0x177e9c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x177e9c) {
            ctx->pc = 0x177EACu;
            goto label_177eac;
        }
    }
    ctx->pc = 0x177EA4u;
    // 0x177ea4: 0x24621fff  addiu       $v0, $v1, 0x1FFF
    ctx->pc = 0x177ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8191));
    // 0x177ea8: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x177ea8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
label_177eac:
    // 0x177eac: 0xa7a200d0  sh          $v0, 0xD0($sp)
    ctx->pc = 0x177eacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 2));
    // 0x177eb0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x177eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x177eb4: 0x8422fd14  lh          $v0, -0x2EC($at)
    ctx->pc = 0x177eb4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2BFD14u));
    // 0x177eb8: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x177eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x177ebc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177EBCu;
    {
        const bool branch_taken_0x177ebc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x177EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177EBCu;
        // 0x177ec0: 0x31343  sra         $v0, $v1, 13 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177ebc) {
            ctx->pc = 0x177ECCu;
            goto label_177ecc;
        }
    }
    ctx->pc = 0x177EC4u;
    // 0x177ec4: 0x24621fff  addiu       $v0, $v1, 0x1FFF
    ctx->pc = 0x177ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8191));
    // 0x177ec8: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x177ec8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
label_177ecc:
    // 0x177ecc: 0xa7a200e0  sh          $v0, 0xE0($sp)
    ctx->pc = 0x177eccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 2));
    // 0x177ed0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x177ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x177ed4: 0x8c22fce0  lw          $v0, -0x320($at)
    ctx->pc = 0x177ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2BFCE0u));
    // 0x177ed8: 0x104000fb  beqz        $v0, . + 4 + (0xFB << 2)
    ctx->pc = 0x177ED8u;
    {
        const bool branch_taken_0x177ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x177ed8) {
            ctx->pc = 0x1782C8u;
            goto label_1782c8;
        }
    }
    ctx->pc = 0x177EE0u;
    // 0x177ee0: 0x8603030c  lh          $v1, 0x30C($s0)
    ctx->pc = 0x177ee0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x177ee4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x177ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x177ee8: 0x2442e4f0  addiu       $v0, $v0, -0x1B10
    ctx->pc = 0x177ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960368));
    // 0x177eec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x177eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x177ef0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x177ef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x177ef4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x177EF4u;
    {
        const bool branch_taken_0x177ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x177EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177EF4u;
        // 0x177ef8: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177ef4) {
            ctx->pc = 0x177F34u;
            goto label_177f34;
        }
    }
    ctx->pc = 0x177EFCu;
    // 0x177efc: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x177efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x177f00: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f04: 0xa022d93b  sb          $v0, -0x26C5($at)
    ctx->pc = 0x177f04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x177f08: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x177f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x177f0c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x177f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x177f10: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f14: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x177f14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x177f18: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f1c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x177f1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x177f20: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f24: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x177f24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x177f28: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f2c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x177F2Cu;
    {
        const bool branch_taken_0x177f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177F2Cu;
        // 0x177f30: 0xa023d93a  sb          $v1, -0x26C6($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957370), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177f2c) {
            ctx->pc = 0x177F60u;
            goto label_177f60;
        }
    }
    ctx->pc = 0x177F34u;
label_177f34:
    // 0x177f34: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f38: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x177f38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x177f3c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x177f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x177f40: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f44: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x177f44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x177f48: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f4c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x177f4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x177f50: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f54: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x177f54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x177f58: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x177f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x177f5c: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x177f5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
label_177f60:
    // 0x177f60: 0x8e0702e0  lw          $a3, 0x2E0($s0)
    ctx->pc = 0x177f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x177f64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x177f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x177f68: 0xdce60000  ld          $a2, 0x0($a3)
    ctx->pc = 0x177f68u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x177f6c: 0xdce50008  ld          $a1, 0x8($a3)
    ctx->pc = 0x177f6cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x177f70: 0xdce40010  ld          $a0, 0x10($a3)
    ctx->pc = 0x177f70u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x177f74: 0xdce30018  ld          $v1, 0x18($a3)
    ctx->pc = 0x177f74u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x177f78: 0xfe860000  sd          $a2, 0x0($s4)
    ctx->pc = 0x177f78u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 6));
    // 0x177f7c: 0xfe850008  sd          $a1, 0x8($s4)
    ctx->pc = 0x177f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 5));
    // 0x177f80: 0xfe840010  sd          $a0, 0x10($s4)
    ctx->pc = 0x177f80u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 16), GPR_U64(ctx, 4));
    // 0x177f84: 0xfe830018  sd          $v1, 0x18($s4)
    ctx->pc = 0x177f84u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 24), GPR_U64(ctx, 3));
    // 0x177f88: 0xdce60020  ld          $a2, 0x20($a3)
    ctx->pc = 0x177f88u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x177f8c: 0xdce50028  ld          $a1, 0x28($a3)
    ctx->pc = 0x177f8cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x177f90: 0xdce40030  ld          $a0, 0x30($a3)
    ctx->pc = 0x177f90u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x177f94: 0xdce30038  ld          $v1, 0x38($a3)
    ctx->pc = 0x177f94u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x177f98: 0xfe860020  sd          $a2, 0x20($s4)
    ctx->pc = 0x177f98u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 6));
    // 0x177f9c: 0xfe850028  sd          $a1, 0x28($s4)
    ctx->pc = 0x177f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 40), GPR_U64(ctx, 5));
    // 0x177fa0: 0xfe840030  sd          $a0, 0x30($s4)
    ctx->pc = 0x177fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 48), GPR_U64(ctx, 4));
    // 0x177fa4: 0xfe830038  sd          $v1, 0x38($s4)
    ctx->pc = 0x177fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 56), GPR_U64(ctx, 3));
    // 0x177fa8: 0xdce40040  ld          $a0, 0x40($a3)
    ctx->pc = 0x177fa8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x177fac: 0xdce30048  ld          $v1, 0x48($a3)
    ctx->pc = 0x177facu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x177fb0: 0xfe840040  sd          $a0, 0x40($s4)
    ctx->pc = 0x177fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 64), GPR_U64(ctx, 4));
    // 0x177fb4: 0xfe830048  sd          $v1, 0x48($s4)
    ctx->pc = 0x177fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 72), GPR_U64(ctx, 3));
    // 0x177fb8: 0x8e0302fc  lw          $v1, 0x2FC($s0)
    ctx->pc = 0x177fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x177fbc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x177FBCu;
    {
        const bool branch_taken_0x177fbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x177FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177FBCu;
        // 0x177fc0: 0x26940050  addiu       $s4, $s4, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177fbc) {
            ctx->pc = 0x177FD0u;
            goto label_177fd0;
        }
    }
    ctx->pc = 0x177FC4u;
    // 0x177fc4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x177fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x177fc8: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x177FC8u;
    {
        const bool branch_taken_0x177fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x177FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177FC8u;
        // 0x177fcc: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177fc8) {
            ctx->pc = 0x178030u;
            goto label_178030;
        }
    }
    ctx->pc = 0x177FD0u;
label_177fd0:
    // 0x177fd0: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x177fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x177fd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x177fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x177fd8: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x177FD8u;
    {
        const bool branch_taken_0x177fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x177fd8) {
            ctx->pc = 0x17802Cu;
            goto label_17802c;
        }
    }
    ctx->pc = 0x177FE0u;
    // 0x177fe0: 0x8e020304  lw          $v0, 0x304($s0)
    ctx->pc = 0x177fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x177fe4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x177fe4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x177fe8: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x177FE8u;
    {
        const bool branch_taken_0x177fe8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x177FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177FE8u;
        // 0x177fec: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177fe8) {
            ctx->pc = 0x17802Cu;
            goto label_17802c;
        }
    }
    ctx->pc = 0x177FF0u;
    // 0x177ff0: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x177ff0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x177ff4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x177ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x177ff8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x177ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ffc: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x177ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x178000: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x178000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178004: 0x8fa7016c  lw          $a3, 0x16C($sp)
    ctx->pc = 0x178004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x178008: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x178008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17800c: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x17800cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178010: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x178010u;
    SET_GPR_U32(ctx, 31, 0x178018u);
    ctx->pc = 0x178014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178010u;
    // 0x178014: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x178010u, 0x178018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178018u;
label_178018:
    // 0x178018: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x178018u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17801c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x17801cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x178020: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x178020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x178024: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x178024u;
    {
        const bool branch_taken_0x178024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178024u;
        // 0x178028: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x178024) {
            ctx->pc = 0x17805Cu;
            goto label_17805c;
        }
    }
    ctx->pc = 0x17802Cu;
label_17802c:
    // 0x17802c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x17802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_178030:
    // 0x178030: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x178030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178034: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x178034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x178038: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x178038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17803c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x17803cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x178040: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x178040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178044: 0x8fa7016c  lw          $a3, 0x16C($sp)
    ctx->pc = 0x178044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x178048: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x178048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17804c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x17804cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178050: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x178050u;
    SET_GPR_U32(ctx, 31, 0x178058u);
    ctx->pc = 0x178054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178050u;
    // 0x178054: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x178050u, 0x178058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178058u;
label_178058:
    // 0x178058: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x178058u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17805c:
    // 0x17805c: 0x8e0202e4  lw          $v0, 0x2E4($s0)
    ctx->pc = 0x17805cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
    // 0x178060: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x178060u;
    {
        const bool branch_taken_0x178060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x178064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178060u;
        // 0x178064: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178060) {
            ctx->pc = 0x1783A4u;
            goto label_1783a4;
        }
    }
    ctx->pc = 0x178068u;
    // 0x178068: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x178068u;
    {
        const bool branch_taken_0x178068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178068) {
            ctx->pc = 0x1782A4u;
            goto label_1782a4;
        }
    }
    ctx->pc = 0x178070u;
label_178070:
    // 0x178070: 0x87a2016a  lh          $v0, 0x16A($sp)
    ctx->pc = 0x178070u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 362)));
    // 0x178074: 0x27848218  addiu       $a0, $gp, -0x7DE8
    ctx->pc = 0x178074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935064));
    // 0x178078: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x178078u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17807c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x17807cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178080: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178084: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x178084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178088: 0x14a3001c  bne         $a1, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x178088u;
    {
        const bool branch_taken_0x178088 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x17808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178088u;
        // 0x17808c: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178088) {
            ctx->pc = 0x1780FCu;
            goto label_1780fc;
        }
    }
    ctx->pc = 0x178090u;
    // 0x178090: 0x8e0a02e8  lw          $t2, 0x2E8($s0)
    ctx->pc = 0x178090u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x178094: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x178094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x178098: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x178098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17809c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17809cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1780a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1780a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1780a4: 0x26840050  addiu       $a0, $s4, 0x50
    ctx->pc = 0x1780a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x1780a8: 0xdd490000  ld          $t1, 0x0($t2)
    ctx->pc = 0x1780a8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1780ac: 0xdd480008  ld          $t0, 0x8($t2)
    ctx->pc = 0x1780acu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x1780b0: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x1780b0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x1780b4: 0xdd460018  ld          $a2, 0x18($t2)
    ctx->pc = 0x1780b4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x1780b8: 0xfe890000  sd          $t1, 0x0($s4)
    ctx->pc = 0x1780b8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 9));
    // 0x1780bc: 0xfe880008  sd          $t0, 0x8($s4)
    ctx->pc = 0x1780bcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 8));
    // 0x1780c0: 0xfe870010  sd          $a3, 0x10($s4)
    ctx->pc = 0x1780c0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 16), GPR_U64(ctx, 7));
    // 0x1780c4: 0xfe860018  sd          $a2, 0x18($s4)
    ctx->pc = 0x1780c4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 24), GPR_U64(ctx, 6));
    // 0x1780c8: 0xdd490020  ld          $t1, 0x20($t2)
    ctx->pc = 0x1780c8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x1780cc: 0xdd480028  ld          $t0, 0x28($t2)
    ctx->pc = 0x1780ccu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x1780d0: 0xdd470030  ld          $a3, 0x30($t2)
    ctx->pc = 0x1780d0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x1780d4: 0xdd460038  ld          $a2, 0x38($t2)
    ctx->pc = 0x1780d4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 56)));
    // 0x1780d8: 0xfe890020  sd          $t1, 0x20($s4)
    ctx->pc = 0x1780d8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 9));
    // 0x1780dc: 0xfe880028  sd          $t0, 0x28($s4)
    ctx->pc = 0x1780dcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 40), GPR_U64(ctx, 8));
    // 0x1780e0: 0xfe870030  sd          $a3, 0x30($s4)
    ctx->pc = 0x1780e0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 48), GPR_U64(ctx, 7));
    // 0x1780e4: 0xfe860038  sd          $a2, 0x38($s4)
    ctx->pc = 0x1780e4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 56), GPR_U64(ctx, 6));
    // 0x1780e8: 0xdd470040  ld          $a3, 0x40($t2)
    ctx->pc = 0x1780e8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 64)));
    // 0x1780ec: 0xdd460048  ld          $a2, 0x48($t2)
    ctx->pc = 0x1780ecu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 72)));
    // 0x1780f0: 0xfe870040  sd          $a3, 0x40($s4)
    ctx->pc = 0x1780f0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 64), GPR_U64(ctx, 7));
    // 0x1780f4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1780F4u;
    {
        const bool branch_taken_0x1780f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1780F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1780F4u;
        // 0x1780f8: 0xfe860048  sd          $a2, 0x48($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 72), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1780f4) {
            ctx->pc = 0x17815Cu;
            goto label_17815c;
        }
    }
    ctx->pc = 0x1780FCu;
label_1780fc:
    // 0x1780fc: 0x0  nop
    ctx->pc = 0x1780fcu;
    // NOP
    // 0x178100: 0x8e0a02e4  lw          $t2, 0x2E4($s0)
    ctx->pc = 0x178100u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
    // 0x178104: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x178104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178108: 0x26840050  addiu       $a0, $s4, 0x50
    ctx->pc = 0x178108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x17810c: 0xdd490000  ld          $t1, 0x0($t2)
    ctx->pc = 0x17810cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x178110: 0xdd480008  ld          $t0, 0x8($t2)
    ctx->pc = 0x178110u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x178114: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x178114u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x178118: 0xdd460018  ld          $a2, 0x18($t2)
    ctx->pc = 0x178118u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x17811c: 0xfe890000  sd          $t1, 0x0($s4)
    ctx->pc = 0x17811cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 9));
    // 0x178120: 0xfe880008  sd          $t0, 0x8($s4)
    ctx->pc = 0x178120u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 8));
    // 0x178124: 0xfe870010  sd          $a3, 0x10($s4)
    ctx->pc = 0x178124u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 16), GPR_U64(ctx, 7));
    // 0x178128: 0xfe860018  sd          $a2, 0x18($s4)
    ctx->pc = 0x178128u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 24), GPR_U64(ctx, 6));
    // 0x17812c: 0xdd490020  ld          $t1, 0x20($t2)
    ctx->pc = 0x17812cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x178130: 0xdd480028  ld          $t0, 0x28($t2)
    ctx->pc = 0x178130u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x178134: 0xdd470030  ld          $a3, 0x30($t2)
    ctx->pc = 0x178134u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x178138: 0xdd460038  ld          $a2, 0x38($t2)
    ctx->pc = 0x178138u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 56)));
    // 0x17813c: 0xfe890020  sd          $t1, 0x20($s4)
    ctx->pc = 0x17813cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 9));
    // 0x178140: 0xfe880028  sd          $t0, 0x28($s4)
    ctx->pc = 0x178140u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 40), GPR_U64(ctx, 8));
    // 0x178144: 0xfe870030  sd          $a3, 0x30($s4)
    ctx->pc = 0x178144u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 48), GPR_U64(ctx, 7));
    // 0x178148: 0xfe860038  sd          $a2, 0x38($s4)
    ctx->pc = 0x178148u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 56), GPR_U64(ctx, 6));
    // 0x17814c: 0xdd470040  ld          $a3, 0x40($t2)
    ctx->pc = 0x17814cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 64)));
    // 0x178150: 0xdd460048  ld          $a2, 0x48($t2)
    ctx->pc = 0x178150u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 72)));
    // 0x178154: 0xfe870040  sd          $a3, 0x40($s4)
    ctx->pc = 0x178154u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 64), GPR_U64(ctx, 7));
    // 0x178158: 0xfe860048  sd          $a2, 0x48($s4)
    ctx->pc = 0x178158u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 72), GPR_U64(ctx, 6));
label_17815c:
    // 0x17815c: 0x0  nop
    ctx->pc = 0x17815cu;
    // NOP
    // 0x178160: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x178160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178164: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x178164u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x178168: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x178168u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x17816c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17816cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x178170: 0x2442e520  addiu       $v0, $v0, -0x1AE0
    ctx->pc = 0x178170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960416));
    // 0x178174: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x178174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x178178: 0x844b0004  lh          $t3, 0x4($v0)
    ctx->pc = 0x178178u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x17817c: 0x1723818  mult        $a3, $t3, $s2
    ctx->pc = 0x17817cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x178180: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x178180u;
    {
        const bool branch_taken_0x178180 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x178184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178180u;
        // 0x178184: 0x73303  sra         $a2, $a3, 12 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178180) {
            ctx->pc = 0x178190u;
            goto label_178190;
        }
    }
    ctx->pc = 0x178188u;
    // 0x178188: 0x24e60fff  addiu       $a2, $a3, 0xFFF
    ctx->pc = 0x178188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4095));
    // 0x17818c: 0x63303  sra         $a2, $a2, 12
    ctx->pc = 0x17818cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 12));
label_178190:
    // 0x178190: 0x844a0006  lh          $t2, 0x6($v0)
    ctx->pc = 0x178190u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x178194: 0x6443c  dsll32      $t0, $a2, 16
    ctx->pc = 0x178194u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) << (32 + 16));
    // 0x178198: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x178198u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x17819c: 0x1523818  mult        $a3, $t2, $s2
    ctx->pc = 0x17819cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1781a0: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1781A0u;
    {
        const bool branch_taken_0x1781a0 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x1781A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1781A0u;
        // 0x1781a4: 0x73303  sra         $a2, $a3, 12 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1781a0) {
            ctx->pc = 0x1781B0u;
            goto label_1781b0;
        }
    }
    ctx->pc = 0x1781A8u;
    // 0x1781a8: 0x24e60fff  addiu       $a2, $a3, 0xFFF
    ctx->pc = 0x1781a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4095));
    // 0x1781ac: 0x63303  sra         $a2, $a2, 12
    ctx->pc = 0x1781acu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 12));
label_1781b0:
    // 0x1781b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1781b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1781b4: 0x64c3c  dsll32      $t1, $a2, 16
    ctx->pc = 0x1781b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1781b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1781b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1781bc: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1781bcu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1781c0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1781c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1781c4: 0x3163ffff  andi        $v1, $t3, 0xFFFF
    ctx->pc = 0x1781c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x1781c8: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x1781c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1781cc: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1781ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1781d0: 0x3145ffff  andi        $a1, $t2, 0xFFFF
    ctx->pc = 0x1781d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1781d4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1781d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1781d8: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x1781d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x1781dc: 0x2463e540  addiu       $v1, $v1, -0x1AC0
    ctx->pc = 0x1781dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960448));
    // 0x1781e0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1781e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1781e4: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x1781e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1781e8: 0xb23018  mult        $a2, $a1, $s2
    ctx->pc = 0x1781e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1781ec: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1781ECu;
    {
        const bool branch_taken_0x1781ec = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1781F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1781ECu;
        // 0x1781f0: 0x62b03  sra         $a1, $a2, 12 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1781ec) {
            ctx->pc = 0x1781FCu;
            goto label_1781fc;
        }
    }
    ctx->pc = 0x1781F4u;
    // 0x1781f4: 0x24c50fff  addiu       $a1, $a2, 0xFFF
    ctx->pc = 0x1781f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4095));
    // 0x1781f8: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x1781f8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
label_1781fc:
    // 0x1781fc: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1781fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x178200: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x178200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x178204: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x178204u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x178208: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x178208u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x17820c: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x17820cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x178210: 0x8343c  dsll32      $a2, $t0, 16
    ctx->pc = 0x178210u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) << (32 + 16));
    // 0x178214: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x178214u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x178218: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x178218u;
    {
        const bool branch_taken_0x178218 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x17821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178218u;
        // 0x17821c: 0x62843  sra         $a1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178218) {
            ctx->pc = 0x178228u;
            goto label_178228;
        }
    }
    ctx->pc = 0x178220u;
    // 0x178220: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x178220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x178224: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x178224u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
label_178228:
    // 0x178228: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x178228u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x17822c: 0xe52823  subu        $a1, $a3, $a1
    ctx->pc = 0x17822cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x178230: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x178230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x178234: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x178234u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x178238: 0x723018  mult        $a2, $v1, $s2
    ctx->pc = 0x178238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x17823c: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x17823Cu;
    {
        const bool branch_taken_0x17823c = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x178240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17823Cu;
        // 0x178240: 0x61b03  sra         $v1, $a2, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17823c) {
            ctx->pc = 0x17824Cu;
            goto label_17824c;
        }
    }
    ctx->pc = 0x178244u;
    // 0x178244: 0x24c30fff  addiu       $v1, $a2, 0xFFF
    ctx->pc = 0x178244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4095));
    // 0x178248: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x178248u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_17824c:
    // 0x17824c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x17824cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x178250: 0x1e1c3c  dsll32      $v1, $fp, 16
    ctx->pc = 0x178250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 16));
    // 0x178254: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x178254u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x178258: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178258u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17825c: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x17825cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x178260: 0x9343c  dsll32      $a2, $t1, 16
    ctx->pc = 0x178260u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) << (32 + 16));
    // 0x178264: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x178264u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x178268: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x178268u;
    {
        const bool branch_taken_0x178268 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x17826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178268u;
        // 0x17826c: 0x61843  sra         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178268) {
            ctx->pc = 0x178278u;
            goto label_178278;
        }
    }
    ctx->pc = 0x178270u;
    // 0x178270: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x178270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x178274: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x178274u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_178278:
    // 0x178278: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x178278u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17827c: 0x944a0000  lhu         $t2, 0x0($v0)
    ctx->pc = 0x17827cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178280: 0x944b0002  lhu         $t3, 0x2($v0)
    ctx->pc = 0x178280u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x178284: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x178284u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x178288: 0x8fa7016c  lw          $a3, 0x16C($sp)
    ctx->pc = 0x178288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x17828c: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x17828Cu;
    SET_GPR_U32(ctx, 31, 0x178294u);
    ctx->pc = 0x178290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17828Cu;
    // 0x178290: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x17828Cu, 0x178294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178294u;
label_178294:
    // 0x178294: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x178294u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178298: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x178298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x17829c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x17829cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1782a0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x1782a0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_1782a4:
    // 0x1782a4: 0x0  nop
    ctx->pc = 0x1782a4u;
    // NOP
    // 0x1782a8: 0x86020310  lh          $v0, 0x310($s0)
    ctx->pc = 0x1782a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 784)));
    // 0x1782ac: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x1782acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1782b0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1782b0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1782b4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1782b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1782b8: 0x1440ff6d  bnez        $v0, . + 4 + (-0x93 << 2)
    ctx->pc = 0x1782B8u;
    {
        const bool branch_taken_0x1782b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1782b8) {
            ctx->pc = 0x178070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178070;
        }
    }
    ctx->pc = 0x1782C0u;
    // 0x1782c0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1782C0u;
    {
        const bool branch_taken_0x1782c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1782C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1782C0u;
        // 0x1782c4: 0xa78091e4  sh          $zero, -0x6E1C($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1782c0) {
            ctx->pc = 0x1783A8u;
            goto label_1783a8;
        }
    }
    ctx->pc = 0x1782C8u;
label_1782c8:
    // 0x1782c8: 0x8603030c  lh          $v1, 0x30C($s0)
    ctx->pc = 0x1782c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x1782cc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1782ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1782d0: 0x2442e4d0  addiu       $v0, $v0, -0x1B30
    ctx->pc = 0x1782d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960336));
    // 0x1782d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1782d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1782d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1782d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1782dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1782dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1782e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1782e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1782e4: 0x284100ff  slti        $at, $v0, 0xFF
    ctx->pc = 0x1782e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1782e8: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1782E8u;
    {
        const bool branch_taken_0x1782e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1782ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1782E8u;
        // 0x1782ec: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1782e8) {
            ctx->pc = 0x1783A4u;
            goto label_1783a4;
        }
    }
    ctx->pc = 0x1782F0u;
    // 0x1782f0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1782f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1782f4: 0x27828210  addiu       $v0, $gp, -0x7DF0
    ctx->pc = 0x1782f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935056));
    // 0x1782f8: 0x3c0a3f80  lui         $t2, 0x3F80
    ctx->pc = 0x1782f8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16256 << 16));
    // 0x1782fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1782fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178300: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x178300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178304: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x178304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x178308: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x178308u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17830c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17830cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178310: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x178310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x178314: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x178314u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x178318: 0x1e1c3c  dsll32      $v1, $fp, 16
    ctx->pc = 0x178318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 16));
    // 0x17831c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x17831cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x178320: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178320u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178324: 0x2466fff8  addiu       $a2, $v1, -0x8
    ctx->pc = 0x178324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x178328: 0xa028d978  sb          $t0, -0x2688($at)
    ctx->pc = 0x178328u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957432), (uint8_t)GPR_U32(ctx, 8));
    // 0x17832c: 0x91c3c  dsll32      $v1, $t1, 16
    ctx->pc = 0x17832cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 16));
    // 0x178330: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x178330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x178334: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178334u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178338: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17833c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x17833cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x178340: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x178340u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x178344: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x178344u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x178348: 0x91c3c  dsll32      $v1, $t1, 16
    ctx->pc = 0x178348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 16));
    // 0x17834c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x17834cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x178350: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178350u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178354: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x178354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x178358: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x178358u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17835c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x17835cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x178360: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x178360u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x178364: 0xa023d979  sb          $v1, -0x2687($at)
    ctx->pc = 0x178364u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957433), (uint8_t)GPR_U32(ctx, 3));
    // 0x178368: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x178368u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x17836c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17836cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178370: 0xa023d97a  sb          $v1, -0x2686($at)
    ctx->pc = 0x178370u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D97Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Au, _value); } while (0);
    // 0x178374: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x178374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x178378: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17837c: 0xa022d97b  sb          $v0, -0x2685($at)
    ctx->pc = 0x17837cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D97Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Bu, _value); } while (0);
    // 0x178380: 0x8fa2016c  lw          $v0, 0x16C($sp)
    ctx->pc = 0x178380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x178384: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178388: 0xac2ad97c  sw          $t2, -0x2684($at)
    ctx->pc = 0x178388u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x25D97Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D97Cu, _value); } while (0);
    // 0x17838c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17838cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178390: 0xac22d984  sw          $v0, -0x267C($at)
    ctx->pc = 0x178390u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D984u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D984u, _value); } while (0);
    // 0x178394: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178398: 0xc05be1c  jal         func_16F870
    ctx->pc = 0x178398u;
    SET_GPR_U32(ctx, 31, 0x1783A0u);
    ctx->pc = 0x17839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178398u;
    // 0x17839c: 0xac22d98c  sw          $v0, -0x2674($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294957452), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F870u, 0x178398u, 0x1783A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1783A0u;
label_1783a0:
    // 0x1783a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1783a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1783a4:
    // 0x1783a4: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x1783a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
label_1783a8:
    // 0x1783a8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1783a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1783ac: 0x8e0402f0  lw          $a0, 0x2F0($s0)
    ctx->pc = 0x1783acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1783b0: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x1783b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x1783b4: 0x241500b0  addiu       $s5, $zero, 0xB0
    ctx->pc = 0x1783b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x1783b8: 0xa7a20150  sh          $v0, 0x150($sp)
    ctx->pc = 0x1783b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x1783bc: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x1783bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1783c0: 0xaf8491dc  sw          $a0, -0x6E24($gp)
    ctx->pc = 0x1783c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 4));
    // 0x1783c4: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1783c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x1783c8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x1783c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1783cc: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x1783ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x1783d0: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x1783D0u;
    {
        const bool branch_taken_0x1783d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1783D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1783D0u;
        // 0x1783d4: 0xafa20140  sw          $v0, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1783d0) {
            ctx->pc = 0x178740u;
            goto label_178740;
        }
    }
    ctx->pc = 0x1783D8u;
label_1783d8:
    // 0x1783d8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1783d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1783dc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1783dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1783e0: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x1783e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1783e4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x1783e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x1783e8: 0x104400cb  beq         $v0, $a0, . + 4 + (0xCB << 2)
    ctx->pc = 0x1783E8u;
    {
        const bool branch_taken_0x1783e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1783e8) {
            ctx->pc = 0x178718u;
            goto label_178718;
        }
    }
    ctx->pc = 0x1783F0u;
    // 0x1783f0: 0x87a2016a  lh          $v0, 0x16A($sp)
    ctx->pc = 0x1783f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 362)));
    // 0x1783f4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1783f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1783f8: 0x16560011  bne         $s2, $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1783F8u;
    {
        const bool branch_taken_0x1783f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        ctx->pc = 0x1783FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1783F8u;
        // 0x1783fc: 0xa3a00120  sb          $zero, 0x120($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1783f8) {
            ctx->pc = 0x178440u;
            goto label_178440;
        }
    }
    ctx->pc = 0x178400u;
    // 0x178400: 0x97a20168  lhu         $v0, 0x168($sp)
    ctx->pc = 0x178400u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x178404: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x178404u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178408: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x178408u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17840c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17840Cu;
    {
        const bool branch_taken_0x17840c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x178410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17840Cu;
        // 0x178410: 0x3062000f  andi        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17840c) {
            ctx->pc = 0x178420u;
            goto label_178420;
        }
    }
    ctx->pc = 0x178414u;
    // 0x178414: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x178414u;
    {
        const bool branch_taken_0x178414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178414) {
            ctx->pc = 0x178420u;
            goto label_178420;
        }
    }
    ctx->pc = 0x17841Cu;
    // 0x17841c: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x17841cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_178420:
    // 0x178420: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x178420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x178424: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x178424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x178428: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x178428u;
    {
        const bool branch_taken_0x178428 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178428u;
        // 0x17842c: 0x31103  sra         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178428) {
            ctx->pc = 0x178438u;
            goto label_178438;
        }
    }
    ctx->pc = 0x178430u;
    // 0x178430: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x178430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x178434: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x178434u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_178438:
    // 0x178438: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x178438u;
    {
        const bool branch_taken_0x178438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178438u;
        // 0x17843c: 0xa7a200c0  sh          $v0, 0xC0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178438) {
            ctx->pc = 0x17850Cu;
            goto label_17850c;
        }
    }
    ctx->pc = 0x178440u;
label_178440:
    // 0x178440: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x178440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x178444: 0x9042025d  lbu         $v0, 0x25D($v0)
    ctx->pc = 0x178444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 605)));
    // 0x178448: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x178448u;
    {
        const bool branch_taken_0x178448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178448) {
            ctx->pc = 0x178718u;
            goto label_178718;
        }
    }
    ctx->pc = 0x178450u;
    // 0x178450: 0x8c630094  lw          $v1, 0x94($v1)
    ctx->pc = 0x178450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x178454: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x178454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x178458: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x178458u;
    {
        const bool branch_taken_0x178458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178458u;
        // 0x17845c: 0xa7a200c0  sh          $v0, 0xC0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178458) {
            ctx->pc = 0x1784E4u;
            goto label_1784e4;
        }
    }
    ctx->pc = 0x178460u;
    // 0x178460: 0x16c4000f  bne         $s6, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x178460u;
    {
        const bool branch_taken_0x178460 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 4));
        ctx->pc = 0x178464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178460u;
        // 0x178464: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178460) {
            ctx->pc = 0x1784A0u;
            goto label_1784a0;
        }
    }
    ctx->pc = 0x178468u;
    // 0x178468: 0x97a20168  lhu         $v0, 0x168($sp)
    ctx->pc = 0x178468u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x17846c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x17846cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178470: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x178470u;
    {
        const bool branch_taken_0x178470 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x178474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178470u;
        // 0x178474: 0x3062000f  andi        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x178470) {
            ctx->pc = 0x178484u;
            goto label_178484;
        }
    }
    ctx->pc = 0x178478u;
    // 0x178478: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x178478u;
    {
        const bool branch_taken_0x178478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178478) {
            ctx->pc = 0x178484u;
            goto label_178484;
        }
    }
    ctx->pc = 0x178480u;
    // 0x178480: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x178480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_178484:
    // 0x178484: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x178484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x178488: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x178488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x17848c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17848Cu;
    {
        const bool branch_taken_0x17848c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x178490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17848Cu;
        // 0x178490: 0x31103  sra         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17848c) {
            ctx->pc = 0x17849Cu;
            goto label_17849c;
        }
    }
    ctx->pc = 0x178494u;
    // 0x178494: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x178494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x178498: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x178498u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_17849c:
    // 0x17849c: 0xa7a200c0  sh          $v0, 0xC0($sp)
    ctx->pc = 0x17849cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
label_1784a0:
    // 0x1784a0: 0x8603030c  lh          $v1, 0x30C($s0)
    ctx->pc = 0x1784a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x1784a4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1784a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1784a8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1784A8u;
    {
        const bool branch_taken_0x1784a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1784ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1784A8u;
        // 0x1784ac: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1784a8) {
            ctx->pc = 0x1784D4u;
            goto label_1784d4;
        }
    }
    ctx->pc = 0x1784B0u;
    // 0x1784b0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1784B0u;
    {
        const bool branch_taken_0x1784b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1784b0) {
            ctx->pc = 0x1784D4u;
            goto label_1784d4;
        }
    }
    ctx->pc = 0x1784B8u;
    // 0x1784b8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1784b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1784bc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1784BCu;
    {
        const bool branch_taken_0x1784bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1784C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1784BCu;
        // 0x1784c0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1784bc) {
            ctx->pc = 0x1784D4u;
            goto label_1784d4;
        }
    }
    ctx->pc = 0x1784C4u;
    // 0x1784c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1784C4u;
    {
        const bool branch_taken_0x1784c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1784c4) {
            ctx->pc = 0x1784D4u;
            goto label_1784d4;
        }
    }
    ctx->pc = 0x1784CCu;
    // 0x1784cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1784CCu;
    {
        const bool branch_taken_0x1784cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1784cc) {
            ctx->pc = 0x1784ECu;
            goto label_1784ec;
        }
    }
    ctx->pc = 0x1784D4u;
label_1784d4:
    // 0x1784d4: 0x0  nop
    ctx->pc = 0x1784d4u;
    // NOP
    // 0x1784d8: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x1784d8u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1784dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1784DCu;
    {
        const bool branch_taken_0x1784dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1784E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1784DCu;
        // 0x1784e0: 0xa3a20120  sb          $v0, 0x120($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1784dc) {
            ctx->pc = 0x1784ECu;
            goto label_1784ec;
        }
    }
    ctx->pc = 0x1784E4u;
label_1784e4:
    // 0x1784e4: 0x0  nop
    ctx->pc = 0x1784e4u;
    // NOP
    // 0x1784e8: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x1784e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1784ec:
    // 0x1784ec: 0x0  nop
    ctx->pc = 0x1784ecu;
    // NOP
    // 0x1784f0: 0x8e0302fc  lw          $v1, 0x2FC($s0)
    ctx->pc = 0x1784f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x1784f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1784f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1784f8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1784F8u;
    {
        const bool branch_taken_0x1784f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1784FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1784F8u;
        // 0x1784fc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1784f8) {
            ctx->pc = 0x17850Cu;
            goto label_17850c;
        }
    }
    ctx->pc = 0x178500u;
    // 0x178500: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x178500u;
    {
        const bool branch_taken_0x178500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x178500) {
            ctx->pc = 0x17850Cu;
            goto label_17850c;
        }
    }
    ctx->pc = 0x178508u;
    // 0x178508: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x178508u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17850c:
    // 0x17850c: 0x0  nop
    ctx->pc = 0x17850cu;
    // NOP
    // 0x178510: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x178510u;
    SET_GPR_U32(ctx, 31, 0x178518u);
    ctx->pc = 0x178514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178510u;
    // 0x178514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x178510u, 0x178518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178518u;
label_178518:
    // 0x178518: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x178518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x17851c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x17851Cu;
    {
        const bool branch_taken_0x17851c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17851c) {
            ctx->pc = 0x178548u;
            goto label_178548;
        }
    }
    ctx->pc = 0x178524u;
    // 0x178524: 0x8604030c  lh          $a0, 0x30C($s0)
    ctx->pc = 0x178524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x178528: 0x2561023  subu        $v0, $s2, $s6
    ctx->pc = 0x178528u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x17852c: 0x86060310  lh          $a2, 0x310($s0)
    ctx->pc = 0x17852cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 784)));
    // 0x178530: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x178530u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178534: 0xc05e1fc  jal         func_1787F0
    ctx->pc = 0x178534u;
    SET_GPR_U32(ctx, 31, 0x17853Cu);
    ctx->pc = 0x178538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178534u;
    // 0x178538: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1787F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1787F0u, 0x178534u, 0x17853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17853Cu;
label_17853c:
    // 0x17853c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x17853cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178540: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x178540u;
    {
        const bool branch_taken_0x178540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178540u;
        // 0x178544: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178540) {
            ctx->pc = 0x178550u;
            goto label_178550;
        }
    }
    ctx->pc = 0x178548u;
label_178548:
    // 0x178548: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x178548u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17854c: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x17854cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_178550:
    // 0x178550: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x178550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178554: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x178554u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x178558: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x178558u;
    {
        const bool branch_taken_0x178558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178558) {
            ctx->pc = 0x178654u;
            goto label_178654;
        }
    }
    ctx->pc = 0x178560u;
    // 0x178560: 0x93a20120  lbu         $v0, 0x120($sp)
    ctx->pc = 0x178560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x178564: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x178564u;
    {
        const bool branch_taken_0x178564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x178568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178564u;
        // 0x178568: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178564) {
            ctx->pc = 0x17859Cu;
            goto label_17859c;
        }
    }
    ctx->pc = 0x17856Cu;
    // 0x17856c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x17856cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x178570: 0xa020d939  sb          $zero, -0x26C7($at)
    ctx->pc = 0x178570u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957369), (uint8_t)GPR_U32(ctx, 0));
    // 0x178574: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x178574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x178578: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17857c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x17857cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x178580: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178584: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x178584u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x178588: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17858c: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x17858cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x178590: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178594: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x178594u;
    {
        const bool branch_taken_0x178594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178594u;
        // 0x178598: 0xa020d93a  sb          $zero, -0x26C6($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957370), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178594) {
            ctx->pc = 0x1785D0u;
            goto label_1785d0;
        }
    }
    ctx->pc = 0x17859Cu;
label_17859c:
    // 0x17859c: 0x0  nop
    ctx->pc = 0x17859cu;
    // NOP
    // 0x1785a0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1785a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1785a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1785a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1785a8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1785a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1785ac: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x1785acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1785b0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1785b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1785b4: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x1785b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1785b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1785b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1785bc: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x1785bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1785c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1785c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1785c4: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x1785c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1785c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1785c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1785cc: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1785ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
label_1785d0:
    // 0x1785d0: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x1785d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x1785d4: 0xc4430130  lwc1        $f3, 0x130($v0)
    ctx->pc = 0x1785d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1785d8: 0x87aa00c0  lh          $t2, 0xC0($sp)
    ctx->pc = 0x1785d8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1785dc: 0xc4400138  lwc1        $f0, 0x138($v0)
    ctx->pc = 0x1785dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1785e0: 0x8fa7016c  lw          $a3, 0x16C($sp)
    ctx->pc = 0x1785e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x1785e4: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x1785e4u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1785e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1785e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785ec: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1785ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785f0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1785f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1785f4: 0x87a200d0  lh          $v0, 0xD0($sp)
    ctx->pc = 0x1785f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1785f8: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x1785f8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x1785fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1785fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x178600: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x178600u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x178604: 0x87a200e0  lh          $v0, 0xE0($sp)
    ctx->pc = 0x178604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x178608: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x178608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17860c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x17860cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x178610: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x178610u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x178614: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x178614u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x178618: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x178618u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x17861c: 0x46140082  mul.s       $f2, $f0, $f20
    ctx->pc = 0x17861cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x178620: 0x449e0800  mtc1        $fp, $f1
    ctx->pc = 0x178620u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x178624: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x178624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x178628: 0x0  nop
    ctx->pc = 0x178628u;
    // NOP
    // 0x17862c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17862cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x178630: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x178630u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x178634: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x178634u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x178638: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x178638u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17863c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x17863cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x178640: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x178640u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x178644: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x178644u;
    SET_GPR_U32(ctx, 31, 0x17864Cu);
    ctx->pc = 0x178648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178644u;
    // 0x178648: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x178644u, 0x17864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17864Cu;
label_17864c:
    // 0x17864c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x17864Cu;
    {
        const bool branch_taken_0x17864c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17864Cu;
        // 0x178650: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17864c) {
            ctx->pc = 0x178718u;
            goto label_178718;
        }
    }
    ctx->pc = 0x178654u;
label_178654:
    // 0x178654: 0x0  nop
    ctx->pc = 0x178654u;
    // NOP
    // 0x178658: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x178658u;
    {
        const bool branch_taken_0x178658 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x17865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178658u;
        // 0x17865c: 0x32420003  andi        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x178658) {
            ctx->pc = 0x17866Cu;
            goto label_17866c;
        }
    }
    ctx->pc = 0x178660u;
    // 0x178660: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x178660u;
    {
        const bool branch_taken_0x178660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x178664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178660u;
        // 0x178664: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178660) {
            ctx->pc = 0x178670u;
            goto label_178670;
        }
    }
    ctx->pc = 0x178668u;
    // 0x178668: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x178668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_17866c:
    // 0x17866c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x17866cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_178670:
    // 0x178670: 0x2352821  addu        $a1, $s1, $s5
    ctx->pc = 0x178670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x178674: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x178674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x178678: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x178678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17867c: 0x2442e510  addiu       $v0, $v0, -0x1AF0
    ctx->pc = 0x17867cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960400));
    // 0x178680: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x178680u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x178684: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x178684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178688: 0x87a200d0  lh          $v0, 0xD0($sp)
    ctx->pc = 0x178688u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x17868c: 0xc4a30130  lwc1        $f3, 0x130($a1)
    ctx->pc = 0x17868cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x178690: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x178690u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x178694: 0x90c30002  lbu         $v1, 0x2($a2)
    ctx->pc = 0x178694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x178698: 0xc4a00138  lwc1        $f0, 0x138($a1)
    ctx->pc = 0x178698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17869c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x17869cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1786a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1786a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1786a4: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x1786a4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x1786a8: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1786a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1786ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1786acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1786b0: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1786b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1786b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1786b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1786b8: 0x90c30003  lbu         $v1, 0x3($a2)
    ctx->pc = 0x1786b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x1786bc: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1786bcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1786c0: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1786c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1786c4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1786c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1786c8: 0x84480242  lh          $t0, 0x242($v0)
    ctx->pc = 0x1786c8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 578)));
    // 0x1786cc: 0x90ca0000  lbu         $t2, 0x0($a2)
    ctx->pc = 0x1786ccu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1786d0: 0x90cb0001  lbu         $t3, 0x1($a2)
    ctx->pc = 0x1786d0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1786d4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1786d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1786d8: 0x87a200e0  lh          $v0, 0xE0($sp)
    ctx->pc = 0x1786d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1786dc: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x1786dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1786e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1786e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1786e4: 0x46140082  mul.s       $f2, $f0, $f20
    ctx->pc = 0x1786e4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1786e8: 0x449e0800  mtc1        $fp, $f1
    ctx->pc = 0x1786e8u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1786ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1786ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1786f0: 0x0  nop
    ctx->pc = 0x1786f0u;
    // NOP
    // 0x1786f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1786f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1786f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1786f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1786fc: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1786fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x178700: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x178700u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x178704: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x178704u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x178708: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x178708u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x17870c: 0xc05b5ac  jal         func_16D6B0
    ctx->pc = 0x17870Cu;
    SET_GPR_U32(ctx, 31, 0x178714u);
    ctx->pc = 0x178710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17870Cu;
    // 0x178710: 0x24090e00  addiu       $t1, $zero, 0xE00 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D6B0u, 0x17870Cu, 0x178714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178714u;
label_178714:
    // 0x178714: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x178714u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178718:
    // 0x178718: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x178718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x17871c: 0x26b5fff0  addiu       $s5, $s5, -0x10
    ctx->pc = 0x17871cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967280));
    // 0x178720: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x178720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x178724: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x178724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x178728: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x178728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x17872c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x17872cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x178730: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x178730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x178734: 0x87a20150  lh          $v0, 0x150($sp)
    ctx->pc = 0x178734u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x178738: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17873c: 0xa7a20150  sh          $v0, 0x150($sp)
    ctx->pc = 0x17873cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 336), (uint16_t)GPR_U32(ctx, 2));
label_178740:
    // 0x178740: 0x87a20150  lh          $v0, 0x150($sp)
    ctx->pc = 0x178740u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x178744: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x178744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178748: 0x641ff23  bgez        $s2, . + 4 + (-0xDD << 2)
    ctx->pc = 0x178748u;
    {
        const bool branch_taken_0x178748 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x178748) {
            ctx->pc = 0x1783D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1783d8;
        }
    }
    ctx->pc = 0x178750u;
    // 0x178750: 0x87a200d0  lh          $v0, 0xD0($sp)
    ctx->pc = 0x178750u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x178754: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x178754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x178758: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178758u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17875c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x17875cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178760: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x178760u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x178764: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x178764u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x178768: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x178768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17876c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x17876cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x178770: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x178770u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178774: 0x1e1c3c  dsll32      $v1, $fp, 16
    ctx->pc = 0x178774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 16));
    // 0x178778: 0x87a200e0  lh          $v0, 0xE0($sp)
    ctx->pc = 0x178778u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x17877c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17877cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178780: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x178780u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x178784: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x178784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178788: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x178788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17878c: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x17878cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178790: 0xc05e274  jal         func_1789D0
    ctx->pc = 0x178790u;
    SET_GPR_U32(ctx, 31, 0x178798u);
    ctx->pc = 0x178794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178790u;
    // 0x178794: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1789D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1789D0u, 0x178790u, 0x178798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178798u;
label_178798:
    // 0x178798: 0x97a30110  lhu         $v1, 0x110($sp)
    ctx->pc = 0x178798u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x17879c: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x17879cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x1787a0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x1787a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1787a4: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x1787a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
    // 0x1787a8: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1787a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1787ac: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x1787acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x1787b0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1787b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1787b4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1787b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1787b8: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1787b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1787bc: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1787bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1787c0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1787c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1787c4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1787c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1787c8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1787c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1787cc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1787ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1787d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1787d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1787d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1787d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1787d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1787d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1787dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1787DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1787E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787DCu;
        // 0x1787e0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1787DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1787E4u;
    // 0x1787e4: 0x0  nop
    ctx->pc = 0x1787e4u;
    // NOP
    // 0x1787e8: 0x0  nop
    ctx->pc = 0x1787e8u;
    // NOP
    // 0x1787ec: 0x0  nop
    ctx->pc = 0x1787ecu;
    // NOP
    ctx->pc = 0x1787f0u;
}
