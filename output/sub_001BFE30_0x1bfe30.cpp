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

// Function: sub_001BFE30
// Address: 0x1bfe30 - 0x1bfef0
void sub_001BFE30_0x1bfe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFE30_0x1bfe30");
#endif

    switch (ctx->pc) {
        case 0x1bfe44u: goto label_1bfe44;
        case 0x1bfe60u: goto label_1bfe60;
        case 0x1bfec8u: goto label_1bfec8;
        default: break;
    }

    ctx->pc = 0x1bfe30u;

    // 0x1bfe30: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1bfe30u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1bfe34: 0x0  nop
    ctx->pc = 0x1bfe34u;
    // NOP
    // 0x1bfe38: 0x0  nop
    ctx->pc = 0x1bfe38u;
    // NOP
    // 0x1bfe3c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1BFE3Cu;
    SET_GPR_U32(ctx, 31, 0x1BFE44u);
    ctx->pc = 0x1BFE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFE3Cu;
    // 0x1bfe40: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1BFE3Cu, 0x1BFE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFE44u;
label_1bfe44:
    // 0x1bfe44: 0x0  nop
    ctx->pc = 0x1bfe44u;
    // NOP
    // 0x1bfe48: 0x0  nop
    ctx->pc = 0x1bfe48u;
    // NOP
    // 0x1bfe4c: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x1bfe4cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1bfe50: 0x0  nop
    ctx->pc = 0x1bfe50u;
    // NOP
    // 0x1bfe54: 0x0  nop
    ctx->pc = 0x1bfe54u;
    // NOP
    // 0x1bfe58: 0xc0805f8  jal         func_2017E0
    ctx->pc = 0x1BFE58u;
    SET_GPR_U32(ctx, 31, 0x1BFE60u);
    ctx->pc = 0x2017E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017E0u, 0x1BFE58u, 0x1BFE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFE60u;
label_1bfe60:
    // 0x1bfe60: 0xc62202c0  lwc1        $f2, 0x2C0($s1)
    ctx->pc = 0x1bfe60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1bfe64: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1bfe64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bfe68: 0x0  nop
    ctx->pc = 0x1bfe68u;
    // NOP
    // 0x1bfe6c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1bfe6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bfe70: 0x0  nop
    ctx->pc = 0x1bfe70u;
    // NOP
    // 0x1bfe74: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1BFE74u;
    {
        const bool branch_taken_0x1bfe74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BFE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE74u;
        // 0x1bfe78: 0x3c024500  lui         $v0, 0x4500 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe74) {
            ctx->pc = 0x1BFE80u;
            goto label_1bfe80;
        }
    }
    ctx->pc = 0x1BFE7Cu;
    // 0x1bfe7c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bfe7cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1bfe80:
    // 0x1bfe80: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bfe80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bfe84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bfe84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bfe88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bfe88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe8c: 0x2484fa60  addiu       $a0, $a0, -0x5A0
    ctx->pc = 0x1bfe8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965856));
    // 0x1bfe90: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1bfe90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1bfe94: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1bfe94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1bfe98: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1bfe98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1bfe9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bfe9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bfea0: 0x0  nop
    ctx->pc = 0x1bfea0u;
    // NOP
    // 0x1bfea4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1bfea4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1bfea8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bfea8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bfeac: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1bfeacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1bfeb0: 0x0  nop
    ctx->pc = 0x1bfeb0u;
    // NOP
    // 0x1bfeb4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1bfeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1bfeb8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1bfeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bfebc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1bfebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1bfec0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BFEC0u;
    SET_GPR_U32(ctx, 31, 0x1BFEC8u);
    ctx->pc = 0x1BFEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFEC0u;
    // 0x1bfec4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BFEC0u, 0x1BFEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFEC8u;
label_1bfec8:
    // 0x1bfec8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bfec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bfecc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1bfeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1bfed0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1bfed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bfed4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1bfed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bfed8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bfed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfedc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bfedcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfee0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFEE0u;
        // 0x1bfee4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFEE8u;
    // 0x1bfee8: 0x0  nop
    ctx->pc = 0x1bfee8u;
    // NOP
    // 0x1bfeec: 0x0  nop
    ctx->pc = 0x1bfeecu;
    // NOP
    ctx->pc = 0x1bfef0u;
}
