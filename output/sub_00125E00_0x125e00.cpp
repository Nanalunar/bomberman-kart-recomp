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

// Function: sub_00125E00
// Address: 0x125e00 - 0x126090
void sub_00125E00_0x125e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125E00_0x125e00");
#endif

    switch (ctx->pc) {
        case 0x125e34u: goto label_125e34;
        case 0x125e3cu: goto label_125e3c;
        case 0x125e9cu: goto label_125e9c;
        case 0x125f68u: goto label_125f68;
        case 0x126030u: goto label_126030;
        default: break;
    }

    ctx->pc = 0x125e00u;

    // 0x125e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x125e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x125e04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x125e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x125e08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125e0c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x125e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125e10: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x125e10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125e14: 0x0  nop
    ctx->pc = 0x125e14u;
    // NOP
    // 0x125e18: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x125E18u;
    {
        const bool branch_taken_0x125e18 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x125E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E18u;
        // 0x125e1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e18) {
            ctx->pc = 0x125E3Cu;
            goto label_125e3c;
        }
    }
    ctx->pc = 0x125E20u;
    // 0x125e20: 0x3c023cf5  lui         $v0, 0x3CF5
    ctx->pc = 0x125e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15605 << 16));
    // 0x125e24: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x125e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x125e28: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x125e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x125e2c: 0xc051850  jal         func_146140
    ctx->pc = 0x125E2Cu;
    SET_GPR_U32(ctx, 31, 0x125E34u);
    ctx->pc = 0x125E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125E2Cu;
    // 0x125e30: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146140u, 0x125E2Cu, 0x125E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125E34u;
label_125e34:
    // 0x125e34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x125E34u;
    {
        const bool branch_taken_0x125e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E34u;
        // 0x125e38: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e34) {
            ctx->pc = 0x125E44u;
            goto label_125e44;
        }
    }
    ctx->pc = 0x125E3Cu;
label_125e3c:
    // 0x125e3c: 0xe60c000c  swc1        $f12, 0xC($s0)
    ctx->pc = 0x125e3cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x125e40: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x125e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_125e44:
    // 0x125e44: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x125e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x125e48: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x125e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x125e4c: 0x24040190  addiu       $a0, $zero, 0x190
    ctx->pc = 0x125e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x125e50: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x125e50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x125e54: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x125e54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x125e58: 0x0  nop
    ctx->pc = 0x125e58u;
    // NOP
    // 0x125e5c: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x125e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x125e60: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x125e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x125e64: 0x0  nop
    ctx->pc = 0x125e64u;
    // NOP
    // 0x125e68: 0x1010  mfhi        $v0
    ctx->pc = 0x125e68u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x125e6c: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x125e6cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x125e70: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x125e70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x125e74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x125e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x125e78: 0x1810  mfhi        $v1
    ctx->pc = 0x125e78u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x125e7c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x125E7Cu;
    {
        const bool branch_taken_0x125e7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x125e7c) {
            ctx->pc = 0x125E9Cu;
            goto label_125e9c;
        }
    }
    ctx->pc = 0x125E84u;
    // 0x125e84: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x125e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x125e88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x125e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x125e8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x125e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x125e90: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x125e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125e94: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x125E94u;
    {
        const bool branch_taken_0x125e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E94u;
        // 0x125e98: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e94) {
            ctx->pc = 0x125ED8u;
            goto label_125ed8;
        }
    }
    ctx->pc = 0x125E9Cu;
label_125e9c:
    // 0x125e9c: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x125e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x125ea0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x125ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x125ea4: 0x3c0243c8  lui         $v0, 0x43C8
    ctx->pc = 0x125ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
    // 0x125ea8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x125ea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125eac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x125eacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125eb0: 0x0  nop
    ctx->pc = 0x125eb0u;
    // NOP
    // 0x125eb4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x125eb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x125eb8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x125eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125ebc: 0xc4430030  lwc1        $f3, 0x30($v0)
    ctx->pc = 0x125ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x125ec0: 0xc4420034  lwc1        $f2, 0x34($v0)
    ctx->pc = 0x125ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125ec4: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x125ec4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x125ec8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x125ec8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x125ecc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x125eccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x125ed0: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x125ed0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x125ed4: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x125ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_125ed8:
    // 0x125ed8: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x125ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x125edc: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x125edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x125ee0: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x125ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x125ee4: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x125ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x125ee8: 0xc6040004  lwc1        $f4, 0x4($s0)
    ctx->pc = 0x125ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x125eec: 0x3c023c88  lui         $v0, 0x3C88
    ctx->pc = 0x125eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15496 << 16));
    // 0x125ef0: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x125ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x125ef4: 0xc4650000  lwc1        $f5, 0x0($v1)
    ctx->pc = 0x125ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x125ef8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x125ef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x125efc: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x125efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125f00: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x125f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x125f04: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x125f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x125f08: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x125f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125f0c: 0x46053143  div.s       $f5, $f6, $f5
    ctx->pc = 0x125f0cu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[6], ctx->f[5]); }
    // 0x125f10: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x125f10u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x125f14: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x125f14u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x125f18: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x125f18u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x125f1c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x125f1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x125f20: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x125f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x125f24: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x125f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125f28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x125f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125f2c: 0x0  nop
    ctx->pc = 0x125f2cu;
    // NOP
    // 0x125f30: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x125f30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x125f34: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x125f34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x125f38: 0xc6040014  lwc1        $f4, 0x14($s0)
    ctx->pc = 0x125f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x125f3c: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x125f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x125f40: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x125f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125f44: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x125f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125f48: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x125f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125f4c: 0x46032019  suba.s      $f4, $f3
    ctx->pc = 0x125f4cu;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f[4], ctx->f[3]));
    // 0x125f50: 0x4602085d  msub.s      $f1, $f1, $f2
    ctx->pc = 0x125f50u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x125f54: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x125f54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x125f58: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x125f58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x125f5c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x125f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x125f60: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x125F60u;
    SET_GPR_U32(ctx, 31, 0x125F68u);
    ctx->pc = 0x125F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125F60u;
    // 0x125f64: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x125F60u, 0x125F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125F68u;
label_125f68:
    // 0x125f68: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x125f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x125f6c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x125f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x125f70: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x125f70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x125f74: 0xc6030004  lwc1        $f3, 0x4($s0)
    ctx->pc = 0x125f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x125f78: 0x3c0340c9  lui         $v1, 0x40C9
    ctx->pc = 0x125f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16585 << 16));
    // 0x125f7c: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x125f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x125f80: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x125f80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x125f84: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x125f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x125f88: 0x3c034561  lui         $v1, 0x4561
    ctx->pc = 0x125f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17761 << 16));
    // 0x125f8c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x125f8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x125f90: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x125f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125f94: 0x46042902  mul.s       $f4, $f5, $f4
    ctx->pc = 0x125f94u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x125f98: 0x46043102  mul.s       $f4, $f6, $f4
    ctx->pc = 0x125f98u;
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[4]);
    // 0x125f9c: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x125f9cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x125fa0: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x125fa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x125fa4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x125fa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x125fa8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x125fa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125fac: 0x0  nop
    ctx->pc = 0x125facu;
    // NOP
    // 0x125fb0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x125FB0u;
    {
        const bool branch_taken_0x125fb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x125fb0) {
            ctx->pc = 0x125FBCu;
            goto label_125fbc;
        }
    }
    ctx->pc = 0x125FB8u;
    // 0x125fb8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x125fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_125fbc:
    // 0x125fbc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x125fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125fc0: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x125fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x125fc4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x125fc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125fc8: 0x0  nop
    ctx->pc = 0x125fc8u;
    // NOP
    // 0x125fcc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x125fccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125fd0: 0x0  nop
    ctx->pc = 0x125fd0u;
    // NOP
    // 0x125fd4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x125FD4u;
    {
        const bool branch_taken_0x125fd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x125fd4) {
            ctx->pc = 0x125FE0u;
            goto label_125fe0;
        }
    }
    ctx->pc = 0x125FDCu;
    // 0x125fdc: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x125fdcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_125fe0:
    // 0x125fe0: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x125fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x125fe4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x125fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125fe8: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x125fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125fec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x125fecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x125ff0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x125ff0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x125ff4: 0x0  nop
    ctx->pc = 0x125ff4u;
    // NOP
    // 0x125ff8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x125FF8u;
    {
        const bool branch_taken_0x125ff8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x125ff8) {
            ctx->pc = 0x126004u;
            goto label_126004;
        }
    }
    ctx->pc = 0x126000u;
    // 0x126000: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x126000u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_126004:
    // 0x126004: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x126004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x126008: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x126008u;
    {
        const bool branch_taken_0x126008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x126008) {
            ctx->pc = 0x126030u;
            goto label_126030;
        }
    }
    ctx->pc = 0x126010u;
    // 0x126010: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x126010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126014: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x126014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x126018: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x126018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x12601c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x12601cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126020: 0x0  nop
    ctx->pc = 0x126020u;
    // NOP
    // 0x126024: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x126024u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x126028: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x126028u;
    {
        const bool branch_taken_0x126028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126028u;
        // 0x12602c: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x126028) {
            ctx->pc = 0x126064u;
            goto label_126064;
        }
    }
    ctx->pc = 0x126030u;
label_126030:
    // 0x126030: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x126030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x126034: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x126038: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x126038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12603c: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x12603cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126040: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x126040u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126044: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x126044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126048: 0xc484001c  lwc1        $f4, 0x1C($a0)
    ctx->pc = 0x126048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12604c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x12604cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x126050: 0x460418c3  div.s       $f3, $f3, $f4
    ctx->pc = 0x126050u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x126054: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x126054u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x126058: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x126058u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12605c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x12605cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x126060: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x126060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_126064:
    // 0x126064: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x126064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126068: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x126068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x12606c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x12606cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126070: 0x0  nop
    ctx->pc = 0x126070u;
    // NOP
    // 0x126074: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x126074u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x126078: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x126078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x12607c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x12607cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x126080: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126084: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126088: 0x3e00008  jr          $ra
    ctx->pc = 0x126088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126088u;
        // 0x12608c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126090u;
}
