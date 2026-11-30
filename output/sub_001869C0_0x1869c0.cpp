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

// Function: sub_001869C0
// Address: 0x1869c0 - 0x186ad0
void sub_001869C0_0x1869c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001869C0_0x1869c0");
#endif

    switch (ctx->pc) {
        case 0x1869ecu: goto label_1869ec;
        case 0x1869f8u: goto label_1869f8;
        case 0x186a10u: goto label_186a10;
        case 0x186a4cu: goto label_186a4c;
        case 0x186a54u: goto label_186a54;
        case 0x186a80u: goto label_186a80;
        case 0x186aa8u: goto label_186aa8;
        default: break;
    }

    ctx->pc = 0x1869c0u;

    // 0x1869c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1869c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1869c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1869c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1869c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1869c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1869cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1869ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1869d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1869d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1869d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1869d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1869d8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1869d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1869dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1869DCu;
    {
        const bool branch_taken_0x1869dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1869E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869DCu;
        // 0x1869e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1869dc) {
            ctx->pc = 0x1869ECu;
            goto label_1869ec;
        }
    }
    ctx->pc = 0x1869E4u;
    // 0x1869e4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1869E4u;
    {
        const bool branch_taken_0x1869e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1869E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869E4u;
        // 0x1869e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1869e4) {
            ctx->pc = 0x186AACu;
            goto label_186aac;
        }
    }
    ctx->pc = 0x1869ECu;
label_1869ec:
    // 0x1869ec: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x1869ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1869f0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1869F0u;
    SET_GPR_U32(ctx, 31, 0x1869F8u);
    ctx->pc = 0x1869F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1869F0u;
    // 0x1869f4: 0x86040070  lh          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1869F0u, 0x1869F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1869F8u;
label_1869f8:
    // 0x1869f8: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x1869f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x1869fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1869FCu;
    {
        const bool branch_taken_0x1869fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1869fc) {
            ctx->pc = 0x186A14u;
            goto label_186a14;
        }
    }
    ctx->pc = 0x186A04u;
    // 0x186a04: 0x86050070  lh          $a1, 0x70($s0)
    ctx->pc = 0x186a04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x186a08: 0xc04921c  jal         func_124870
    ctx->pc = 0x186A08u;
    SET_GPR_U32(ctx, 31, 0x186A10u);
    ctx->pc = 0x186A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A08u;
    // 0x186a0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x186A08u, 0x186A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A10u;
label_186a10:
    // 0x186a10: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x186a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
label_186a14:
    // 0x186a14: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x186a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x186a18: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x186a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186a1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x186a1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186a20: 0x0  nop
    ctx->pc = 0x186a20u;
    // NOP
    // 0x186a24: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x186a24u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x186a28: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x186a28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186a2c: 0x0  nop
    ctx->pc = 0x186a2cu;
    // NOP
    // 0x186a30: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x186A30u;
    {
        const bool branch_taken_0x186a30 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A30u;
        // 0x186a34: 0x3c02bd4c  lui         $v0, 0xBD4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48460 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a30) {
            ctx->pc = 0x186A54u;
            goto label_186a54;
        }
    }
    ctx->pc = 0x186A38u;
    // 0x186a38: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186a38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x186a3c: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x186a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x186a40: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x186a40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x186a44: 0xc0517d4  jal         func_145F50
    ctx->pc = 0x186A44u;
    SET_GPR_U32(ctx, 31, 0x186A4Cu);
    ctx->pc = 0x186A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A44u;
    // 0x186a48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F50u, 0x186A44u, 0x186A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A4Cu;
label_186a4c:
    // 0x186a4c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x186A4Cu;
    {
        const bool branch_taken_0x186a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A4Cu;
        // 0x186a50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a4c) {
            ctx->pc = 0x186AACu;
            goto label_186aac;
        }
    }
    ctx->pc = 0x186A54u;
label_186a54:
    // 0x186a54: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x186a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x186a58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186a58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186a5c: 0x0  nop
    ctx->pc = 0x186a5cu;
    // NOP
    // 0x186a60: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x186a60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186a64: 0x0  nop
    ctx->pc = 0x186a64u;
    // NOP
    // 0x186a68: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x186A68u;
    {
        const bool branch_taken_0x186a68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A68u;
        // 0x186a6c: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a68) {
            ctx->pc = 0x186A80u;
            goto label_186a80;
        }
    }
    ctx->pc = 0x186A70u;
    // 0x186a70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x186a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x186a74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186a74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186a78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x186A78u;
    {
        const bool branch_taken_0x186a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A78u;
        // 0x186a7c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a78) {
            ctx->pc = 0x186A98u;
            goto label_186a98;
        }
    }
    ctx->pc = 0x186A80u;
label_186a80:
    // 0x186a80: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x186a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x186a84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186a84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186a88: 0x0  nop
    ctx->pc = 0x186a88u;
    // NOP
    // 0x186a8c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x186a8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x186a90: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x186a90u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x186a94: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186a94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_186a98:
    // 0x186a98: 0x2604006a  addiu       $a0, $s0, 0x6A
    ctx->pc = 0x186a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 106));
    // 0x186a9c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x186a9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x186aa0: 0xc0517d4  jal         func_145F50
    ctx->pc = 0x186AA0u;
    SET_GPR_U32(ctx, 31, 0x186AA8u);
    ctx->pc = 0x186AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186AA0u;
    // 0x186aa4: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F50u, 0x186AA0u, 0x186AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186AA8u;
label_186aa8:
    // 0x186aa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x186aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186aac:
    // 0x186aac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x186aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x186ab0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x186ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186ab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x186ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186ab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x186ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186abc: 0x3e00008  jr          $ra
    ctx->pc = 0x186ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186ABCu;
        // 0x186ac0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186AC4u;
    // 0x186ac4: 0x0  nop
    ctx->pc = 0x186ac4u;
    // NOP
    // 0x186ac8: 0x0  nop
    ctx->pc = 0x186ac8u;
    // NOP
    // 0x186acc: 0x0  nop
    ctx->pc = 0x186accu;
    // NOP
    ctx->pc = 0x186ad0u;
}
