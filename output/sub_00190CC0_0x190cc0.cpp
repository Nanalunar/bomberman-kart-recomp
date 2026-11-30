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

// Function: sub_00190CC0
// Address: 0x190cc0 - 0x191060
void sub_00190CC0_0x190cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190CC0_0x190cc0");
#endif

    switch (ctx->pc) {
        case 0x190d14u: goto label_190d14;
        case 0x190d2cu: goto label_190d2c;
        case 0x190d60u: goto label_190d60;
        case 0x190db0u: goto label_190db0;
        case 0x190e18u: goto label_190e18;
        case 0x190e80u: goto label_190e80;
        case 0x190ee4u: goto label_190ee4;
        case 0x190f8cu: goto label_190f8c;
        case 0x191000u: goto label_191000;
        default: break;
    }

    ctx->pc = 0x190cc0u;

    // 0x190cc0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x190cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x190cc4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x190cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x190cc8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x190cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x190ccc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x190cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x190cd0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x190cd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cd4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x190cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x190cd8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x190cd8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cdc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x190cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x190ce0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x190ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x190ce4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x190ce4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ce8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x190ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x190cec: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x190cecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cf0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x190cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x190cf4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x190cf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190cf8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x190cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x190cfc: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x190cfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x190d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x190d04: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x190d04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d08: 0xafa900bc  sw          $t1, 0xBC($sp)
    ctx->pc = 0x190d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 9));
    // 0x190d0c: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x190D0Cu;
    {
        const bool branch_taken_0x190d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190D0Cu;
        // 0x190d10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190d0c) {
            ctx->pc = 0x191018u;
            goto label_191018;
        }
    }
    ctx->pc = 0x190D14u;
label_190d14:
    // 0x190d14: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x190d14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x190d18: 0x3c2b024  and         $s6, $fp, $v0
    ctx->pc = 0x190d18u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    // 0x190d1c: 0x12c000b9  beqz        $s6, . + 4 + (0xB9 << 2)
    ctx->pc = 0x190D1Cu;
    {
        const bool branch_taken_0x190d1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x190D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190D1Cu;
        // 0x190d20: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190d1c) {
            ctx->pc = 0x191004u;
            goto label_191004;
        }
    }
    ctx->pc = 0x190D24u;
    // 0x190d24: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x190D24u;
    SET_GPR_U32(ctx, 31, 0x190D2Cu);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x190D24u, 0x190D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D2Cu;
label_190d2c:
    // 0x190d2c: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x190d2cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190d30: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x190d30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x190d34: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x190d34u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x190d38: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x190d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x190d3c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x190d3cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x190d40: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x190d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x190d44: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x190d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d48: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x190d48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x190d4c: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x190d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x190d50: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x190d50u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x190d54: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x190d54u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x190d58: 0xc045ece  jal         func_117B38
    ctx->pc = 0x190D58u;
    SET_GPR_U32(ctx, 31, 0x190D60u);
    ctx->pc = 0x190D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D58u;
    // 0x190d5c: 0x7d220030  sq          $v0, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B38u, 0x190D58u, 0x190D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190D60u;
label_190d60:
    // 0x190d60: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x190d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190d64: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x190d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x190d68: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x190d68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x190d6c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x190d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x190d70: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x190d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x190d74: 0x0  nop
    ctx->pc = 0x190d74u;
    // NOP
    // 0x190d78: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x190d78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x190d7c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x190d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x190d80: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x190d80u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x190d84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190d84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190d88: 0x0  nop
    ctx->pc = 0x190d88u;
    // NOP
    // 0x190d8c: 0x0  nop
    ctx->pc = 0x190d8cu;
    // NOP
    // 0x190d90: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x190d90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190d94: 0x0  nop
    ctx->pc = 0x190d94u;
    // NOP
    // 0x190d98: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x190D98u;
    {
        const bool branch_taken_0x190d98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190d98) {
            ctx->pc = 0x190DB0u;
            goto label_190db0;
        }
    }
    ctx->pc = 0x190DA0u;
    // 0x190da0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190da0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x190da4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x190da4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190da8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x190DA8u;
    {
        const bool branch_taken_0x190da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190DA8u;
        // 0x190dac: 0xa3a3015c  sb          $v1, 0x15C($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 348), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190da8) {
            ctx->pc = 0x190DCCu;
            goto label_190dcc;
        }
    }
    ctx->pc = 0x190DB0u;
label_190db0:
    // 0x190db0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x190db0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x190db4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x190db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x190db8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190db8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x190dbc: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x190dbcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190dc0: 0x0  nop
    ctx->pc = 0x190dc0u;
    // NOP
    // 0x190dc4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x190dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x190dc8: 0xa3a3015c  sb          $v1, 0x15C($sp)
    ctx->pc = 0x190dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 348), (uint8_t)GPR_U32(ctx, 3));
label_190dcc:
    // 0x190dcc: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x190dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x190dd0: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x190dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x190dd4: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x190dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x190dd8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x190dd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x190ddc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x190ddcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x190de0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x190de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x190de4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190de8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x190de8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x190dec: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x190decu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x190df0: 0x0  nop
    ctx->pc = 0x190df0u;
    // NOP
    // 0x190df4: 0x0  nop
    ctx->pc = 0x190df4u;
    // NOP
    // 0x190df8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x190df8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190dfc: 0x0  nop
    ctx->pc = 0x190dfcu;
    // NOP
    // 0x190e00: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x190E00u;
    {
        const bool branch_taken_0x190e00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190e00) {
            ctx->pc = 0x190E18u;
            goto label_190e18;
        }
    }
    ctx->pc = 0x190E08u;
    // 0x190e08: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190e08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x190e0c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x190e0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190e10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x190E10u;
    {
        const bool branch_taken_0x190e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E10u;
        // 0x190e14: 0xa3a3015d  sb          $v1, 0x15D($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 349), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e10) {
            ctx->pc = 0x190E34u;
            goto label_190e34;
        }
    }
    ctx->pc = 0x190E18u;
label_190e18:
    // 0x190e18: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x190e18u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x190e1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x190e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x190e20: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190e20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x190e24: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x190e24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190e28: 0x0  nop
    ctx->pc = 0x190e28u;
    // NOP
    // 0x190e2c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x190e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x190e30: 0xa3a3015d  sb          $v1, 0x15D($sp)
    ctx->pc = 0x190e30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 349), (uint8_t)GPR_U32(ctx, 3));
label_190e34:
    // 0x190e34: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x190e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x190e38: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x190e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x190e3c: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x190e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x190e40: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x190e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x190e44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x190e44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x190e48: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x190e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x190e4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190e4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190e50: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x190e50u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x190e54: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x190e54u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x190e58: 0x0  nop
    ctx->pc = 0x190e58u;
    // NOP
    // 0x190e5c: 0x0  nop
    ctx->pc = 0x190e5cu;
    // NOP
    // 0x190e60: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x190e60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190e64: 0x0  nop
    ctx->pc = 0x190e64u;
    // NOP
    // 0x190e68: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x190E68u;
    {
        const bool branch_taken_0x190e68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190e68) {
            ctx->pc = 0x190E80u;
            goto label_190e80;
        }
    }
    ctx->pc = 0x190E70u;
    // 0x190e70: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190e70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x190e74: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x190e74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190e78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x190E78u;
    {
        const bool branch_taken_0x190e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E78u;
        // 0x190e7c: 0xa3a3015e  sb          $v1, 0x15E($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 350), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e78) {
            ctx->pc = 0x190E9Cu;
            goto label_190e9c;
        }
    }
    ctx->pc = 0x190E80u;
label_190e80:
    // 0x190e80: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x190e80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x190e84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x190e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x190e88: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190e88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x190e8c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x190e8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190e90: 0x0  nop
    ctx->pc = 0x190e90u;
    // NOP
    // 0x190e94: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x190e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x190e98: 0xa3a3015e  sb          $v1, 0x15E($sp)
    ctx->pc = 0x190e98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 350), (uint8_t)GPR_U32(ctx, 3));
label_190e9c:
    // 0x190e9c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x190e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x190ea0: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x190ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190ea4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x190ea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x190ea8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x190ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x190eac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190eacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190eb0: 0x0  nop
    ctx->pc = 0x190eb0u;
    // NOP
    // 0x190eb4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x190eb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x190eb8: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x190eb8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x190ebc: 0x0  nop
    ctx->pc = 0x190ebcu;
    // NOP
    // 0x190ec0: 0x0  nop
    ctx->pc = 0x190ec0u;
    // NOP
    // 0x190ec4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x190ec4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190ec8: 0x0  nop
    ctx->pc = 0x190ec8u;
    // NOP
    // 0x190ecc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x190ECCu;
    {
        const bool branch_taken_0x190ecc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190ecc) {
            ctx->pc = 0x190EE4u;
            goto label_190ee4;
        }
    }
    ctx->pc = 0x190ED4u;
    // 0x190ed4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190ed4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x190ed8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x190ed8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190edc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x190EDCu;
    {
        const bool branch_taken_0x190edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190EDCu;
        // 0x190ee0: 0xa3a3015f  sb          $v1, 0x15F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 351), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190edc) {
            ctx->pc = 0x190F00u;
            goto label_190f00;
        }
    }
    ctx->pc = 0x190EE4u;
label_190ee4:
    // 0x190ee4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x190ee4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x190ee8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x190ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x190eec: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190eecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x190ef0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x190ef0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x190ef4: 0x0  nop
    ctx->pc = 0x190ef4u;
    // NOP
    // 0x190ef8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x190ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x190efc: 0xa3a3015f  sb          $v1, 0x15F($sp)
    ctx->pc = 0x190efcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 351), (uint8_t)GPR_U32(ctx, 3));
label_190f00:
    // 0x190f00: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x190f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x190f04: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x190f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190f08: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x190f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x190f0c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x190f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190f10: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x190f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x190f14: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x190f14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x190f18: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x190f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x190f1c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x190f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190f20: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x190f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x190f24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x190f24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x190f28: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x190f28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x190f2c: 0xe7a00150  swc1        $f0, 0x150($sp)
    ctx->pc = 0x190f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x190f30: 0xc6410024  lwc1        $f1, 0x24($s2)
    ctx->pc = 0x190f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190f34: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x190f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190f38: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x190f38u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x190f3c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x190f3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x190f40: 0xe7a00154  swc1        $f0, 0x154($sp)
    ctx->pc = 0x190f40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    // 0x190f44: 0xc6420010  lwc1        $f2, 0x10($s2)
    ctx->pc = 0x190f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x190f48: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x190f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190f4c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x190f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190f50: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x190f50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x190f54: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x190f54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x190f58: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190f58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190f5c: 0xe7a00140  swc1        $f0, 0x140($sp)
    ctx->pc = 0x190f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x190f60: 0xc6420024  lwc1        $f2, 0x24($s2)
    ctx->pc = 0x190f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x190f64: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x190f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190f68: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x190f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190f6c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x190f6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x190f70: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x190f70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x190f74: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190f74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190f78: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x190f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x190f7c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x190f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190f80: 0x27a20148  addiu       $v0, $sp, 0x148
    ctx->pc = 0x190f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x190f84: 0xc0460c2  jal         func_118308
    ctx->pc = 0x190F84u;
    SET_GPR_U32(ctx, 31, 0x190F8Cu);
    ctx->pc = 0x190F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F84u;
    // 0x190f88: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x190F84u, 0x190F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F8Cu;
label_190f8c:
    // 0x190f8c: 0xc7a10140  lwc1        $f1, 0x140($sp)
    ctx->pc = 0x190f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190f90: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x190f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x190f94: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x190f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190f98: 0x8fa600bc  lw          $a2, 0xBC($sp)
    ctx->pc = 0x190f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x190f9c: 0x3c0c3f80  lui         $t4, 0x3F80
    ctx->pc = 0x190f9cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16256 << 16));
    // 0x190fa0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x190fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190fa4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x190fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190fa8: 0x27a70140  addiu       $a3, $sp, 0x140
    ctx->pc = 0x190fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x190fac: 0x27a8015c  addiu       $t0, $sp, 0x15C
    ctx->pc = 0x190facu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x190fb0: 0x27a90150  addiu       $t1, $sp, 0x150
    ctx->pc = 0x190fb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x190fb4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x190fb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190fb8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x190fb8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190fbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x190fbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190fc0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x190fc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x190fc4: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x190fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x190fc8: 0xe7a00140  swc1        $f0, 0x140($sp)
    ctx->pc = 0x190fc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x190fcc: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x190fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190fd0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x190fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190fd4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190fd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190fd8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x190fd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x190fdc: 0x27a20148  addiu       $v0, $sp, 0x148
    ctx->pc = 0x190fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x190fe0: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x190fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190fe4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x190fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190fe8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190fe8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190fec: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x190fecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x190ff0: 0xafac014c  sw          $t4, 0x14C($sp)
    ctx->pc = 0x190ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 12));
    // 0x190ff4: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x190ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x190ff8: 0xc056a24  jal         func_15A890
    ctx->pc = 0x190FF8u;
    SET_GPR_U32(ctx, 31, 0x191000u);
    ctx->pc = 0x190FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190FF8u;
    // 0x190ffc: 0xffa30008  sd          $v1, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x190FF8u, 0x191000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191000u;
label_191000:
    // 0x191000: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x191000u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191004:
    // 0x191004: 0x0  nop
    ctx->pc = 0x191004u;
    // NOP
    // 0x191008: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x191008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19100c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19100cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x191010: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x191010u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x191014: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x191014u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_191018:
    // 0x191018: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x191018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19101c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19101cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x191020: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x191020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x191024: 0x1440ff3b  bnez        $v0, . + 4 + (-0xC5 << 2)
    ctx->pc = 0x191024u;
    {
        const bool branch_taken_0x191024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191024u;
        // 0x191028: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191024) {
            ctx->pc = 0x190D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190d14;
        }
    }
    ctx->pc = 0x19102Cu;
    // 0x19102c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x19102cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191030: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x191030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x191034: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x191034u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x191038: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x191038u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19103c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x19103cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x191040: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x191040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x191044: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x191044u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x191048: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x191048u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19104c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19104cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x191050: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x191050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x191054: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x191054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191058: 0x3e00008  jr          $ra
    ctx->pc = 0x191058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191058u;
        // 0x19105c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191060u;
}
