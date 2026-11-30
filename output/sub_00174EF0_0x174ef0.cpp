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

// Function: sub_00174EF0
// Address: 0x174ef0 - 0x175010
void sub_00174EF0_0x174ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174EF0_0x174ef0");
#endif

    switch (ctx->pc) {
        case 0x174f04u: goto label_174f04;
        case 0x174f18u: goto label_174f18;
        case 0x174f2cu: goto label_174f2c;
        case 0x174f90u: goto label_174f90;
        default: break;
    }

    ctx->pc = 0x174ef0u;

    // 0x174ef0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x174ef0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x174ef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x174ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174ef8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x174ef8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174efc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x174EFCu;
    {
        const bool branch_taken_0x174efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EFCu;
        // 0x174f00: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174efc) {
            ctx->pc = 0x174FF0u;
            goto label_174ff0;
        }
    }
    ctx->pc = 0x174F04u;
label_174f04:
    // 0x174f04: 0x8d430034  lw          $v1, 0x34($t2)
    ctx->pc = 0x174f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 52)));
    // 0x174f08: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x174F08u;
    {
        const bool branch_taken_0x174f08 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x174f08) {
            ctx->pc = 0x174F18u;
            goto label_174f18;
        }
    }
    ctx->pc = 0x174F10u;
    // 0x174f10: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x174F10u;
    {
        const bool branch_taken_0x174f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F10u;
        // 0x174f14: 0xad450094  sw          $a1, 0x94($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 148), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f10) {
            ctx->pc = 0x174FDCu;
            goto label_174fdc;
        }
    }
    ctx->pc = 0x174F18u;
label_174f18:
    // 0x174f18: 0xad400094  sw          $zero, 0x94($t2)
    ctx->pc = 0x174f18u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 148), GPR_U32(ctx, 0));
    // 0x174f1c: 0x254d0094  addiu       $t5, $t2, 0x94
    ctx->pc = 0x174f1cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 148));
    // 0x174f20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x174f20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174f24: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x174F24u;
    {
        const bool branch_taken_0x174f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F24u;
        // 0x174f28: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f24) {
            ctx->pc = 0x174FC8u;
            goto label_174fc8;
        }
    }
    ctx->pc = 0x174F2Cu;
label_174f2c:
    // 0x174f2c: 0x0  nop
    ctx->pc = 0x174f2cu;
    // NOP
    // 0x174f30: 0x118b0020  beq         $t4, $t3, . + 4 + (0x20 << 2)
    ctx->pc = 0x174F30u;
    {
        const bool branch_taken_0x174f30 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 11));
        if (branch_taken_0x174f30) {
            ctx->pc = 0x174FB4u;
            goto label_174fb4;
        }
    }
    ctx->pc = 0x174F38u;
    // 0x174f38: 0x886021  addu        $t4, $a0, $t0
    ctx->pc = 0x174f38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x174f3c: 0x8d830034  lw          $v1, 0x34($t4)
    ctx->pc = 0x174f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 52)));
    // 0x174f40: 0x460001c  bltz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x174F40u;
    {
        const bool branch_taken_0x174f40 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x174f40) {
            ctx->pc = 0x174FB4u;
            goto label_174fb4;
        }
    }
    ctx->pc = 0x174F48u;
    // 0x174f48: 0xc54100f8  lwc1        $f1, 0xF8($t2)
    ctx->pc = 0x174f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x174f4c: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x174f4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x174f50: 0x0  nop
    ctx->pc = 0x174f50u;
    // NOP
    // 0x174f54: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x174F54u;
    {
        const bool branch_taken_0x174f54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x174f54) {
            ctx->pc = 0x174F90u;
            goto label_174f90;
        }
    }
    ctx->pc = 0x174F5Cu;
    // 0x174f5c: 0xc58000f8  lwc1        $f0, 0xF8($t4)
    ctx->pc = 0x174f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174f60: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x174f60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x174f64: 0x0  nop
    ctx->pc = 0x174f64u;
    // NOP
    // 0x174f68: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x174F68u;
    {
        const bool branch_taken_0x174f68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x174f68) {
            ctx->pc = 0x174FB4u;
            goto label_174fb4;
        }
    }
    ctx->pc = 0x174F70u;
    // 0x174f70: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x174f70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x174f74: 0x0  nop
    ctx->pc = 0x174f74u;
    // NOP
    // 0x174f78: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x174F78u;
    {
        const bool branch_taken_0x174f78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x174f78) {
            ctx->pc = 0x174FB4u;
            goto label_174fb4;
        }
    }
    ctx->pc = 0x174F80u;
    // 0x174f80: 0x8da30000  lw          $v1, 0x0($t5)
    ctx->pc = 0x174f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x174f84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x174f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x174f88: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x174F88u;
    {
        const bool branch_taken_0x174f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F88u;
        // 0x174f8c: 0xada30000  sw          $v1, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f88) {
            ctx->pc = 0x174FB4u;
            goto label_174fb4;
        }
    }
    ctx->pc = 0x174F90u;
label_174f90:
    // 0x174f90: 0xc58000c8  lwc1        $f0, 0xC8($t4)
    ctx->pc = 0x174f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174f94: 0xc54100c8  lwc1        $f1, 0xC8($t2)
    ctx->pc = 0x174f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x174f98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x174f98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x174f9c: 0x0  nop
    ctx->pc = 0x174f9cu;
    // NOP
    // 0x174fa0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x174FA0u;
    {
        const bool branch_taken_0x174fa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x174fa0) {
            ctx->pc = 0x174FB4u;
            goto label_174fb4;
        }
    }
    ctx->pc = 0x174FA8u;
    // 0x174fa8: 0x8da30000  lw          $v1, 0x0($t5)
    ctx->pc = 0x174fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x174fac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x174facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x174fb0: 0xada30000  sw          $v1, 0x0($t5)
    ctx->pc = 0x174fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 3));
label_174fb4:
    // 0x174fb4: 0x0  nop
    ctx->pc = 0x174fb4u;
    // NOP
    // 0x174fb8: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x174fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x174fbc: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x174fbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x174fc0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x174fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x174fc4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x174fc4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
label_174fc8:
    // 0x174fc8: 0x7643c  dsll32      $t4, $a3, 16
    ctx->pc = 0x174fc8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << (32 + 16));
    // 0x174fcc: 0xc643f  dsra32      $t4, $t4, 16
    ctx->pc = 0x174fccu;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 16));
    // 0x174fd0: 0x2983000c  slti        $v1, $t4, 0xC
    ctx->pc = 0x174fd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x174fd4: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x174FD4u;
    {
        const bool branch_taken_0x174fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x174fd4) {
            ctx->pc = 0x174F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174f2c;
        }
    }
    ctx->pc = 0x174FDCu;
label_174fdc:
    // 0x174fdc: 0x0  nop
    ctx->pc = 0x174fdcu;
    // NOP
    // 0x174fe0: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x174fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x174fe4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x174fe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x174fe8: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x174fe8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x174fec: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x174fecu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_174ff0:
    // 0x174ff0: 0x65c3c  dsll32      $t3, $a2, 16
    ctx->pc = 0x174ff0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) << (32 + 16));
    // 0x174ff4: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x174ff4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x174ff8: 0x2963000c  slti        $v1, $t3, 0xC
    ctx->pc = 0x174ff8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x174ffc: 0x1460ffc1  bnez        $v1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x174FFCu;
    {
        const bool branch_taken_0x174ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x175000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174FFCu;
        // 0x175000: 0x895021  addu        $t2, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ffc) {
            ctx->pc = 0x174F04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174f04;
        }
    }
    ctx->pc = 0x175004u;
    // 0x175004: 0x3e00008  jr          $ra
    ctx->pc = 0x175004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17500Cu;
    // 0x17500c: 0x0  nop
    ctx->pc = 0x17500cu;
    // NOP
    ctx->pc = 0x175010u;
}
