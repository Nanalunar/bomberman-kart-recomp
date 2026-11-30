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

// Function: sub_001CA990
// Address: 0x1ca990 - 0x1cac10
void sub_001CA990_0x1ca990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA990_0x1ca990");
#endif

    switch (ctx->pc) {
        case 0x1caa00u: goto label_1caa00;
        case 0x1caa38u: goto label_1caa38;
        case 0x1caa84u: goto label_1caa84;
        case 0x1caae4u: goto label_1caae4;
        case 0x1caaf8u: goto label_1caaf8;
        case 0x1cab1cu: goto label_1cab1c;
        case 0x1cab68u: goto label_1cab68;
        case 0x1cabc4u: goto label_1cabc4;
        case 0x1cabdcu: goto label_1cabdc;
        default: break;
    }

    ctx->pc = 0x1ca990u;

    // 0x1ca990: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ca990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ca994: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1ca994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1ca998: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1ca998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1ca99c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca9a0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ca9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ca9a4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ca9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ca9a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ca9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ca9ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ca9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ca9b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ca9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ca9b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ca9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ca9b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ca9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ca9bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ca9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ca9c0: 0x8ca302e8  lw          $v1, 0x2E8($a1)
    ctx->pc = 0x1ca9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1ca9c4: 0x8cb202ec  lw          $s2, 0x2EC($a1)
    ctx->pc = 0x1ca9c4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ca9c8: 0x8cb702f0  lw          $s7, 0x2F0($a1)
    ctx->pc = 0x1ca9c8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1ca9cc: 0x8cb302f4  lw          $s3, 0x2F4($a1)
    ctx->pc = 0x1ca9ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1ca9d0: 0x8cb402f8  lw          $s4, 0x2F8($a1)
    ctx->pc = 0x1ca9d0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1ca9d4: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1ca9d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1ca9d8: 0x3055007f  andi        $s5, $v0, 0x7F
    ctx->pc = 0x1ca9d8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ca9dc: 0x158900  sll         $s1, $s5, 4
    ctx->pc = 0x1ca9dcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x1ca9e0: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1ca9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1ca9e4: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1ca9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca9e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ca9e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca9ec: 0x0  nop
    ctx->pc = 0x1ca9ecu;
    // NOP
    // 0x1ca9f0: 0x45010044  bc1t        . + 4 + (0x44 << 2)
    ctx->pc = 0x1CA9F0u;
    {
        const bool branch_taken_0x1ca9f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA9F0u;
        // 0x1ca9f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca9f0) {
            ctx->pc = 0x1CAB04u;
            goto label_1cab04;
        }
    }
    ctx->pc = 0x1CA9F8u;
    // 0x1ca9f8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA9F8u;
    SET_GPR_U32(ctx, 31, 0x1CAA00u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA9F8u, 0x1CAA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA00u;
label_1caa00:
    // 0x1caa00: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1caa00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1caa04: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1caa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1caa08: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1caa08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1caa0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1caa0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caa10: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1caa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1caa14: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1caa14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1caa18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1caa18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1caa1c: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1caa1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1caa20: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1caa20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1caa24: 0x0  nop
    ctx->pc = 0x1caa24u;
    // NOP
    // 0x1caa28: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1caa28u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1caa2c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1caa2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1caa30: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CAA30u;
    SET_GPR_U32(ctx, 31, 0x1CAA38u);
    ctx->pc = 0x1CAA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAA30u;
    // 0x1caa34: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CAA30u, 0x1CAA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA38u;
label_1caa38:
    // 0x1caa38: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1caa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1caa3c: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x1caa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1caa40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1caa40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caa44: 0x0  nop
    ctx->pc = 0x1caa44u;
    // NOP
    // 0x1caa48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1caa48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1caa4c: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1caa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1caa50: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x1caa50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1caa54: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1caa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1caa58: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1caa58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1caa5c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1caa5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1caa60: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1caa60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1caa64: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1caa64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1caa68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1caa68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caa6c: 0x0  nop
    ctx->pc = 0x1caa6cu;
    // NOP
    // 0x1caa70: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1caa70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1caa74: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1caa74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1caa78: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1caa78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1caa7c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CAA7Cu;
    SET_GPR_U32(ctx, 31, 0x1CAA84u);
    ctx->pc = 0x1CAA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAA7Cu;
    // 0x1caa80: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CAA7Cu, 0x1CAA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA84u;
label_1caa84:
    // 0x1caa84: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1caa84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1caa88: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x1caa88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1caa8c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1caa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1caa90: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1caa90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1caa94: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1caa94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1caa98: 0x2512821  addu        $a1, $s2, $s1
    ctx->pc = 0x1caa98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1caa9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1caa9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caaa0: 0x2f11821  addu        $v1, $s7, $s1
    ctx->pc = 0x1caaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x1caaa4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1caaa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1caaa8: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1caaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1caaac: 0x3446d70a  ori         $a2, $v0, 0xD70A
    ctx->pc = 0x1caaacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1caab0: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x1caab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1caab4: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1caab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1caab8: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1caab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1caabc: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1caabcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1caac0: 0x0  nop
    ctx->pc = 0x1caac0u;
    // NOP
    // 0x1caac4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1caac4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1caac8: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1caac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1caacc: 0xafa4009c  sw          $a0, 0x9C($sp)
    ctx->pc = 0x1caaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
    // 0x1caad0: 0x7a040290  lq          $a0, 0x290($s0)
    ctx->pc = 0x1caad0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 656)));
    // 0x1caad4: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x1caad4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x1caad8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1caad8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1caadc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CAADCu;
    SET_GPR_U32(ctx, 31, 0x1CAAE4u);
    ctx->pc = 0x1CAAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAADCu;
    // 0x1caae0: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CAADCu, 0x1CAAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAAE4u;
label_1caae4:
    // 0x1caae4: 0x158880  sll         $s1, $s5, 2
    ctx->pc = 0x1caae4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x1caae8: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1caae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1caaec: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x1caaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1caaf0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CAAF0u;
    SET_GPR_U32(ctx, 31, 0x1CAAF8u);
    ctx->pc = 0x1CAAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAAF0u;
    // 0x1caaf4: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CAAF0u, 0x1CAAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAAF8u;
label_1caaf8:
    // 0x1caaf8: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1caaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1caafc: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1caafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1cab00: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cab00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1cab04:
    // 0x1cab04: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1cab04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1cab08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cab08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cab0c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1cab0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cab10: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1cab10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cab14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cab14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cab18: 0xae0202e8  sw          $v0, 0x2E8($s0)
    ctx->pc = 0x1cab18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
label_1cab1c:
    // 0x1cab1c: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1cab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1cab20: 0x2552021  addu        $a0, $s2, $s5
    ctx->pc = 0x1cab20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x1cab24: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1cab24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1cab28: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x1cab28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cab2c: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1cab2cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1cab30: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x1cab30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cab34: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1cab34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1cab38: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cab38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cab3c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1cab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1cab40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1cab40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cab44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cab44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cab48: 0x0  nop
    ctx->pc = 0x1cab48u;
    // NOP
    // 0x1cab4c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cab4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cab50: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cab50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cab54: 0x0  nop
    ctx->pc = 0x1cab54u;
    // NOP
    // 0x1cab58: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x1CAB58u;
    {
        const bool branch_taken_0x1cab58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAB58u;
        // 0x1cab5c: 0x2f53021  addu        $a2, $s7, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cab58) {
            ctx->pc = 0x1CABA0u;
            goto label_1caba0;
        }
    }
    ctx->pc = 0x1CAB60u;
    // 0x1cab60: 0xc04604a  jal         func_118128
    ctx->pc = 0x1CAB60u;
    SET_GPR_U32(ctx, 31, 0x1CAB68u);
    ctx->pc = 0x1CAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAB60u;
    // 0x1cab64: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1CAB60u, 0x1CAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB68u;
label_1cab68:
    // 0x1cab68: 0x2761821  addu        $v1, $s3, $s6
    ctx->pc = 0x1cab68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x1cab6c: 0x2962021  addu        $a0, $s4, $s6
    ctx->pc = 0x1cab6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x1cab70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1cab70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cab74: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1cab74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1cab78: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1cab78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1cab7c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1cab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cab80: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1cab80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1cab84: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1cab84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1cab88: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1cab88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cab8c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1cab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1cab90: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1cab90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1cab94: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1cab94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cab98: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1cab98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1cab9c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1cab9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1caba0:
    // 0x1caba0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1caba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1caba4: 0x2a220080  slti        $v0, $s1, 0x80
    ctx->pc = 0x1caba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1caba8: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x1caba8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x1cabac: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1CABACu;
    {
        const bool branch_taken_0x1cabac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CABACu;
        // 0x1cabb0: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cabac) {
            ctx->pc = 0x1CAB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cab1c;
        }
    }
    ctx->pc = 0x1CABB4u;
    // 0x1cabb4: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cabb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cabb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1cabb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cabbc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1CABBCu;
    SET_GPR_U32(ctx, 31, 0x1CABC4u);
    ctx->pc = 0x1CABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CABBCu;
    // 0x1cabc0: 0x2484a5c0  addiu       $a0, $a0, -0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1CABBCu, 0x1CABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CABC4u;
label_1cabc4:
    // 0x1cabc4: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1cabc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1cabc8: 0x28410259  slti        $at, $v0, 0x259
    ctx->pc = 0x1cabc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)601) ? 1 : 0);
    // 0x1cabcc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CABCCu;
    {
        const bool branch_taken_0x1cabcc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cabcc) {
            ctx->pc = 0x1CABDCu;
            goto label_1cabdc;
        }
    }
    ctx->pc = 0x1CABD4u;
    // 0x1cabd4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1CABD4u;
    SET_GPR_U32(ctx, 31, 0x1CABDCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1CABD4u, 0x1CABDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CABDCu;
label_1cabdc:
    // 0x1cabdc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1cabdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cabe0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cabe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cabe4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1cabe4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cabe8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1cabe8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cabec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cabecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cabf0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cabf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cabf4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cabf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cabf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cabf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cabfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cabfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cac00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cac00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cac04: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC04u;
        // 0x1cac08: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAC0Cu;
    // 0x1cac0c: 0x0  nop
    ctx->pc = 0x1cac0cu;
    // NOP
    ctx->pc = 0x1cac10u;
}
