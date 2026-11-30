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

// Function: sub_001B5DB0
// Address: 0x1b5db0 - 0x1b5eb0
void sub_001B5DB0_0x1b5db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5DB0_0x1b5db0");
#endif

    switch (ctx->pc) {
        case 0x1b5dd0u: goto label_1b5dd0;
        case 0x1b5e4cu: goto label_1b5e4c;
        case 0x1b5e5cu: goto label_1b5e5c;
        case 0x1b5e6cu: goto label_1b5e6c;
        case 0x1b5e84u: goto label_1b5e84;
        default: break;
    }

    ctx->pc = 0x1b5db0u;

    // 0x1b5db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5db8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5dbc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1b5dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1b5dc0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5DC0u;
    {
        const bool branch_taken_0x1b5dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DC0u;
        // 0x1b5dc4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5dc0) {
            ctx->pc = 0x1B5DDCu;
            goto label_1b5ddc;
        }
    }
    ctx->pc = 0x1B5DC8u;
    // 0x1b5dc8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5DC8u;
    SET_GPR_U32(ctx, 31, 0x1B5DD0u);
    ctx->pc = 0x1B5DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DC8u;
    // 0x1b5dcc: 0x24040098  addiu       $a0, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5DC8u, 0x1B5DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DD0u;
label_1b5dd0:
    // 0x1b5dd0: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b5dd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5dd8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1b5dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_1b5ddc:
    // 0x1b5ddc: 0xc6010094  lwc1        $f1, 0x94($s0)
    ctx->pc = 0x1b5ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5de0: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b5de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b5de4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5de8: 0x0  nop
    ctx->pc = 0x1b5de8u;
    // NOP
    // 0x1b5dec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b5decu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b5df0: 0x0  nop
    ctx->pc = 0x1b5df0u;
    // NOP
    // 0x1b5df4: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5DF4u;
    {
        const bool branch_taken_0x1b5df4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B5DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DF4u;
        // 0x1b5df8: 0x3c023dcc  lui         $v0, 0x3DCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5df4) {
            ctx->pc = 0x1B5E10u;
            goto label_1b5e10;
        }
    }
    ctx->pc = 0x1B5DFCu;
    // 0x1b5dfc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1b5dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1b5e00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5e00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5e04: 0x0  nop
    ctx->pc = 0x1b5e04u;
    // NOP
    // 0x1b5e08: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b5e08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b5e0c: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x1b5e0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
label_1b5e10:
    // 0x1b5e10: 0xc6010094  lwc1        $f1, 0x94($s0)
    ctx->pc = 0x1b5e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5e14: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b5e18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5e18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5e1c: 0x0  nop
    ctx->pc = 0x1b5e1cu;
    // NOP
    // 0x1b5e20: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b5e20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b5e24: 0x0  nop
    ctx->pc = 0x1b5e24u;
    // NOP
    // 0x1b5e28: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5E28u;
    {
        const bool branch_taken_0x1b5e28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E28u;
        // 0x1b5e2c: 0x3c023dcc  lui         $v0, 0x3DCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e28) {
            ctx->pc = 0x1B5E44u;
            goto label_1b5e44;
        }
    }
    ctx->pc = 0x1B5E30u;
    // 0x1b5e30: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1b5e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1b5e34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5e34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5e38: 0x0  nop
    ctx->pc = 0x1b5e38u;
    // NOP
    // 0x1b5e3c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b5e3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b5e40: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x1b5e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
label_1b5e44:
    // 0x1b5e44: 0xc075080  jal         func_1D4200
    ctx->pc = 0x1B5E44u;
    SET_GPR_U32(ctx, 31, 0x1B5E4Cu);
    ctx->pc = 0x1D4200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4200u, 0x1B5E44u, 0x1B5E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E4Cu;
label_1b5e4c:
    // 0x1b5e4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5E4Cu;
    {
        const bool branch_taken_0x1b5e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E4Cu;
        // 0x1b5e50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e4c) {
            ctx->pc = 0x1B5E6Cu;
            goto label_1b5e6c;
        }
    }
    ctx->pc = 0x1B5E54u;
    // 0x1b5e54: 0xc06d3a0  jal         func_1B4E80
    ctx->pc = 0x1B5E54u;
    SET_GPR_U32(ctx, 31, 0x1B5E5Cu);
    ctx->pc = 0x1B5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E54u;
    // 0x1b5e58: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4E80u, 0x1B5E54u, 0x1B5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E5Cu;
label_1b5e5c:
    // 0x1b5e5c: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x1b5e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x1b5e60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b5e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5e64: 0xc075090  jal         func_1D4240
    ctx->pc = 0x1B5E64u;
    SET_GPR_U32(ctx, 31, 0x1B5E6Cu);
    ctx->pc = 0x1B5E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E64u;
    // 0x1b5e68: 0xae020094  sw          $v0, 0x94($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4240u, 0x1B5E64u, 0x1B5E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E6Cu;
label_1b5e6c:
    // 0x1b5e6c: 0xc6000094  lwc1        $f0, 0x94($s0)
    ctx->pc = 0x1b5e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5e70: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x1b5e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b5e74: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b5e74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b5e78: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1b5e78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1b5e7c: 0xc050678  jal         func_1419E0
    ctx->pc = 0x1B5E7Cu;
    SET_GPR_U32(ctx, 31, 0x1B5E84u);
    ctx->pc = 0x1B5E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E7Cu;
    // 0x1b5e80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x1B5E7Cu, 0x1B5E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E84u;
label_1b5e84:
    // 0x1b5e84: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b5e88: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x1b5e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b5e8c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5E8Cu;
    {
        const bool branch_taken_0x1b5e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5e8c) {
            ctx->pc = 0x1B5E98u;
            goto label_1b5e98;
        }
    }
    ctx->pc = 0x1B5E94u;
    // 0x1b5e94: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b5e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b5e98:
    // 0x1b5e98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5e9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EA0u;
        // 0x1b5ea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5EA8u;
    // 0x1b5ea8: 0x0  nop
    ctx->pc = 0x1b5ea8u;
    // NOP
    // 0x1b5eac: 0x0  nop
    ctx->pc = 0x1b5eacu;
    // NOP
    ctx->pc = 0x1b5eb0u;
}
