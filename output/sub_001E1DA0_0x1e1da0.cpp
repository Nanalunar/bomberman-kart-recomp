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

// Function: sub_001E1DA0
// Address: 0x1e1da0 - 0x1e1ff0
void sub_001E1DA0_0x1e1da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1DA0_0x1e1da0");
#endif

    switch (ctx->pc) {
        case 0x1e1decu: goto label_1e1dec;
        case 0x1e1e00u: goto label_1e1e00;
        case 0x1e1e0cu: goto label_1e1e0c;
        case 0x1e1e14u: goto label_1e1e14;
        case 0x1e1e2cu: goto label_1e1e2c;
        case 0x1e1e50u: goto label_1e1e50;
        case 0x1e1e60u: goto label_1e1e60;
        case 0x1e1e70u: goto label_1e1e70;
        case 0x1e1e94u: goto label_1e1e94;
        case 0x1e1ec8u: goto label_1e1ec8;
        case 0x1e1ef8u: goto label_1e1ef8;
        case 0x1e1f38u: goto label_1e1f38;
        case 0x1e1f40u: goto label_1e1f40;
        case 0x1e1f64u: goto label_1e1f64;
        case 0x1e1f78u: goto label_1e1f78;
        case 0x1e1f90u: goto label_1e1f90;
        default: break;
    }

    ctx->pc = 0x1e1da0u;

    // 0x1e1da0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e1da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e1da4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1da8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e1da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e1dac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e1dacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1db0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e1db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e1db4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e1db4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e1db8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e1db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e1dbc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1e1dbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1dc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e1dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e1dc4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1e1dc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1dc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e1dcc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1e1dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e1dd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e1dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e1dd4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1e1dd4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1e1dd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e1dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e1ddc: 0x24110fff  addiu       $s1, $zero, 0xFFF
    ctx->pc = 0x1e1ddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x1e1de0: 0x8cb31d7c  lw          $s3, 0x1D7C($a1)
    ctx->pc = 0x1e1de0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7548)));
    // 0x1e1de4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E1DE4u;
    SET_GPR_U32(ctx, 31, 0x1E1DECu);
    ctx->pc = 0x1E1DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1DE4u;
    // 0x1e1de8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E1DE4u, 0x1E1DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DECu;
label_1e1dec:
    // 0x1e1dec: 0x8ea21d64  lw          $v0, 0x1D64($s5)
    ctx->pc = 0x1e1decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 7524)));
    // 0x1e1df0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e1df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1df4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e1df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1df8: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E1DF8u;
    SET_GPR_U32(ctx, 31, 0x1E1E00u);
    ctx->pc = 0x1E1DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1DF8u;
    // 0x1e1dfc: 0xaea21d64  sw          $v0, 0x1D64($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 7524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E1DF8u, 0x1E1E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E00u;
label_1e1e00:
    // 0x1e1e00: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e1e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e1e04: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x1E1E04u;
    {
        const bool branch_taken_0x1e1e04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1e04) {
            ctx->pc = 0x1E1F04u;
            goto label_1e1f04;
        }
    }
    ctx->pc = 0x1E1E0Cu;
label_1e1e0c:
    // 0x1e1e0c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1E1E0Cu;
    SET_GPR_U32(ctx, 31, 0x1E1E14u);
    ctx->pc = 0x1E1E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1E0Cu;
    // 0x1e1e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1E1E0Cu, 0x1E1E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E14u;
label_1e1e14:
    // 0x1e1e14: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1e1e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1e1e18: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e1e1c: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E1E1Cu;
    {
        const bool branch_taken_0x1e1e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E1Cu;
        // 0x1e1e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e1c) {
            ctx->pc = 0x1E1EECu;
            goto label_1e1eec;
        }
    }
    ctx->pc = 0x1E1E24u;
    // 0x1e1e24: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1E1E24u;
    SET_GPR_U32(ctx, 31, 0x1E1E2Cu);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1E1E24u, 0x1E1E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E2Cu;
label_1e1e2c:
    // 0x1e1e2c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1e1e2cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1e30: 0x0  nop
    ctx->pc = 0x1e1e30u;
    // NOP
    // 0x1e1e34: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e1e34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e1e38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e1e38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1e3c: 0x0  nop
    ctx->pc = 0x1e1e3cu;
    // NOP
    // 0x1e1e40: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1E40u;
    {
        const bool branch_taken_0x1e1e40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E40u;
        // 0x1e1e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e40) {
            ctx->pc = 0x1E1E68u;
            goto label_1e1e68;
        }
    }
    ctx->pc = 0x1E1E48u;
    // 0x1e1e48: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1E1E48u;
    SET_GPR_U32(ctx, 31, 0x1E1E50u);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1E1E48u, 0x1E1E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E50u;
label_1e1e50:
    // 0x1e1e50: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e1e50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e1e54: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x1e1e54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1e1e58: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1E58u;
    SET_GPR_U32(ctx, 31, 0x1E1E60u);
    ctx->pc = 0x1E1E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1E58u;
    // 0x1e1e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1E58u, 0x1E1E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E60u;
label_1e1e60:
    // 0x1e1e60: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1e1e60u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1e64: 0x7ea20020  sq          $v0, 0x20($s5)
    ctx->pc = 0x1e1e64u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), GPR_VEC(ctx, 2));
label_1e1e68:
    // 0x1e1e68: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1E1E68u;
    SET_GPR_U32(ctx, 31, 0x1E1E70u);
    ctx->pc = 0x1E1E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1E68u;
    // 0x1e1e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1E1E68u, 0x1E1E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E70u;
label_1e1e70:
    // 0x1e1e70: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1e1e70u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1e74: 0x0  nop
    ctx->pc = 0x1e1e74u;
    // NOP
    // 0x1e1e78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e1e78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e1e7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e1e7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1e80: 0x0  nop
    ctx->pc = 0x1e1e80u;
    // NOP
    // 0x1e1e84: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x1E1E84u;
    {
        const bool branch_taken_0x1e1e84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E84u;
        // 0x1e1e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e84) {
            ctx->pc = 0x1E1EE8u;
            goto label_1e1ee8;
        }
    }
    ctx->pc = 0x1E1E8Cu;
    // 0x1e1e8c: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1E1E8Cu;
    SET_GPR_U32(ctx, 31, 0x1E1E94u);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1E1E8Cu, 0x1E1E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E94u;
label_1e1e94:
    // 0x1e1e94: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e1e94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e1e98: 0x8ea21d80  lw          $v0, 0x1D80($s5)
    ctx->pc = 0x1e1e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 7552)));
    // 0x1e1e9c: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x1e1e9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x1e1ea0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1EA0u;
    {
        const bool branch_taken_0x1e1ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ea0) {
            ctx->pc = 0x1E1EB4u;
            goto label_1e1eb4;
        }
    }
    ctx->pc = 0x1E1EA8u;
    // 0x1e1ea8: 0xaeb00030  sw          $s0, 0x30($s5)
    ctx->pc = 0x1e1ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 16));
    // 0x1e1eac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1EACu;
    {
        const bool branch_taken_0x1e1eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EACu;
        // 0x1e1eb0: 0xaeb01d7c  sw          $s0, 0x1D7C($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 7548), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1eac) {
            ctx->pc = 0x1E1EC0u;
            goto label_1e1ec0;
        }
    }
    ctx->pc = 0x1E1EB4u;
label_1e1eb4:
    // 0x1e1eb4: 0x0  nop
    ctx->pc = 0x1e1eb4u;
    // NOP
    // 0x1e1eb8: 0x8ea21d7c  lw          $v0, 0x1D7C($s5)
    ctx->pc = 0x1e1eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 7548)));
    // 0x1e1ebc: 0xaea20030  sw          $v0, 0x30($s5)
    ctx->pc = 0x1e1ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 2));
label_1e1ec0:
    // 0x1e1ec0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E1EC0u;
    SET_GPR_U32(ctx, 31, 0x1E1EC8u);
    ctx->pc = 0x1E1EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1EC0u;
    // 0x1e1ec4: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E1EC0u, 0x1E1EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1EC8u;
label_1e1ec8:
    // 0x1e1ec8: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1e1ec8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1ecc: 0x7ea30010  sq          $v1, 0x10($s5)
    ctx->pc = 0x1e1eccu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 16), GPR_VEC(ctx, 3));
    // 0x1e1ed0: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1e1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1e1ed4: 0xc6a10014  lwc1        $f1, 0x14($s5)
    ctx->pc = 0x1e1ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1ed8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1edc: 0x0  nop
    ctx->pc = 0x1e1edcu;
    // NOP
    // 0x1e1ee0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1ee0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1ee4: 0xe6a00014  swc1        $f0, 0x14($s5)
    ctx->pc = 0x1e1ee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 20), bits); }
label_1e1ee8:
    // 0x1e1ee8: 0xaea01d64  sw          $zero, 0x1D64($s5)
    ctx->pc = 0x1e1ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 7524), GPR_U32(ctx, 0));
label_1e1eec:
    // 0x1e1eec: 0x0  nop
    ctx->pc = 0x1e1eecu;
    // NOP
    // 0x1e1ef0: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E1EF0u;
    SET_GPR_U32(ctx, 31, 0x1E1EF8u);
    ctx->pc = 0x1E1EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1EF0u;
    // 0x1e1ef4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E1EF0u, 0x1E1EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1EF8u;
label_1e1ef8:
    // 0x1e1ef8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1e1ef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e1efc: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1E1EFCu;
    {
        const bool branch_taken_0x1e1efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1efc) {
            ctx->pc = 0x1E1E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1e0c;
        }
    }
    ctx->pc = 0x1E1F04u;
label_1e1f04:
    // 0x1e1f04: 0x0  nop
    ctx->pc = 0x1e1f04u;
    // NOP
    // 0x1e1f08: 0x8ea21d7c  lw          $v0, 0x1D7C($s5)
    ctx->pc = 0x1e1f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 7548)));
    // 0x1e1f0c: 0x12620002  beq         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1F0Cu;
    {
        const bool branch_taken_0x1e1f0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F0Cu;
        // 0x1e1f10: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f0c) {
            ctx->pc = 0x1E1F18u;
            goto label_1e1f18;
        }
    }
    ctx->pc = 0x1E1F14u;
    // 0x1e1f14: 0xaea21d80  sw          $v0, 0x1D80($s5)
    ctx->pc = 0x1e1f14u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 7552), GPR_U32(ctx, 2));
label_1e1f18:
    // 0x1e1f18: 0x8ea21d80  lw          $v0, 0x1D80($s5)
    ctx->pc = 0x1e1f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 7552)));
    // 0x1e1f1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1F1Cu;
    {
        const bool branch_taken_0x1e1f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F1Cu;
        // 0x1e1f20: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f1c) {
            ctx->pc = 0x1E1F2Cu;
            goto label_1e1f2c;
        }
    }
    ctx->pc = 0x1E1F24u;
    // 0x1e1f24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e1f28: 0xaea21d80  sw          $v0, 0x1D80($s5)
    ctx->pc = 0x1e1f28u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 7552), GPR_U32(ctx, 2));
label_1e1f2c:
    // 0x1e1f2c: 0x26a50020  addiu       $a1, $s5, 0x20
    ctx->pc = 0x1e1f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x1e1f30: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E1F30u;
    SET_GPR_U32(ctx, 31, 0x1E1F38u);
    ctx->pc = 0x1E1F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F30u;
    // 0x1e1f34: 0x26a60010  addiu       $a2, $s5, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E1F30u, 0x1E1F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F38u;
label_1e1f38:
    // 0x1e1f38: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E1F38u;
    SET_GPR_U32(ctx, 31, 0x1E1F40u);
    ctx->pc = 0x1E1F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F38u;
    // 0x1e1f3c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E1F38u, 0x1E1F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F40u;
label_1e1f40:
    // 0x1e1f40: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e1f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1f44: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e1f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1f48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e1f48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1f4c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1e1f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e1f50: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e1f50u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1f54: 0x0  nop
    ctx->pc = 0x1e1f54u;
    // NOP
    // 0x1e1f58: 0x0  nop
    ctx->pc = 0x1e1f58u;
    // NOP
    // 0x1e1f5c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1F5Cu;
    SET_GPR_U32(ctx, 31, 0x1E1F64u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1F5Cu, 0x1E1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F64u;
label_1e1f64:
    // 0x1e1f64: 0x3c02c334  lui         $v0, 0xC334
    ctx->pc = 0x1e1f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49972 << 16));
    // 0x1e1f68: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e1f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e1f6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e1f6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1f70: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E1F70u;
    SET_GPR_U32(ctx, 31, 0x1E1F78u);
    ctx->pc = 0x1E1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F70u;
    // 0x1e1f74: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E1F70u, 0x1E1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F78u;
label_1e1f78:
    // 0x1e1f78: 0x148180  sll         $s0, $s4, 6
    ctx->pc = 0x1e1f78u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x1e1f7c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e1f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1f80: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1e1f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1e1f84: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e1f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e1f88: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E1F88u;
    SET_GPR_U32(ctx, 31, 0x1E1F90u);
    ctx->pc = 0x1E1F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F88u;
    // 0x1e1f8c: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E1F88u, 0x1E1F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F90u;
label_1e1f90:
    // 0x1e1f90: 0xc6a10010  lwc1        $f1, 0x10($s5)
    ctx->pc = 0x1e1f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1f94: 0x2152021  addu        $a0, $s0, $s5
    ctx->pc = 0x1e1f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1e1f98: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1e1f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1f9c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e1f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e1fa0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e1fa0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e1fa4: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x1e1fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x1e1fa8: 0xc6a10014  lwc1        $f1, 0x14($s5)
    ctx->pc = 0x1e1fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1fac: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1e1facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1fb0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e1fb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e1fb4: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x1e1fb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x1e1fb8: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x1e1fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1fbc: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1e1fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1fc0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e1fc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e1fc4: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e1fc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e1fc8: 0xac83007c  sw          $v1, 0x7C($a0)
    ctx->pc = 0x1e1fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
    // 0x1e1fcc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e1fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1fd0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e1fd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1fd4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e1fd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1fd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e1fd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1fdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e1fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1fe0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e1fe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1fe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FE8u;
        // 0x1e1fec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1FF0u;
}
