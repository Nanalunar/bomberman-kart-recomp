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

// Function: sub_001B6EC0
// Address: 0x1b6ec0 - 0x1b7170
void sub_001B6EC0_0x1b6ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6EC0_0x1b6ec0");
#endif

    switch (ctx->pc) {
        case 0x1b6f14u: goto label_1b6f14;
        case 0x1b6f2cu: goto label_1b6f2c;
        case 0x1b6f3cu: goto label_1b6f3c;
        case 0x1b6f44u: goto label_1b6f44;
        case 0x1b6f5cu: goto label_1b6f5c;
        case 0x1b6f68u: goto label_1b6f68;
        case 0x1b6fd0u: goto label_1b6fd0;
        case 0x1b6fe0u: goto label_1b6fe0;
        case 0x1b6ff0u: goto label_1b6ff0;
        case 0x1b6ff8u: goto label_1b6ff8;
        case 0x1b7014u: goto label_1b7014;
        case 0x1b7020u: goto label_1b7020;
        case 0x1b7028u: goto label_1b7028;
        case 0x1b7078u: goto label_1b7078;
        case 0x1b7098u: goto label_1b7098;
        case 0x1b70b4u: goto label_1b70b4;
        case 0x1b70bcu: goto label_1b70bc;
        case 0x1b70c8u: goto label_1b70c8;
        case 0x1b70d0u: goto label_1b70d0;
        case 0x1b70ecu: goto label_1b70ec;
        case 0x1b70fcu: goto label_1b70fc;
        case 0x1b7108u: goto label_1b7108;
        case 0x1b711cu: goto label_1b711c;
        default: break;
    }

    ctx->pc = 0x1b6ec0u;

    // 0x1b6ec0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1b6ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1b6ec4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1b6ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1b6ec8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b6ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1b6ecc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b6eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b6ed0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1b6ed0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ed4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b6ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b6ed8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1b6ed8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6edc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b6edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b6ee0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b6ee0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ee4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b6ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b6ee8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b6ee8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6eec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b6eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b6ef0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b6ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b6ef4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b6ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b6ef8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b6ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b6efc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1b6efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f00: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b6f00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b6f04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f08: 0xafa900bc  sw          $t1, 0xBC($sp)
    ctx->pc = 0x1b6f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 9));
    // 0x1b6f0c: 0xafaa00b8  sw          $t2, 0xB8($sp)
    ctx->pc = 0x1b6f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 10));
    // 0x1b6f10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6f14:
    // 0x1b6f14: 0x2a21004  sllv        $v0, $v0, $s5
    ctx->pc = 0x1b6f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 21) & 0x1F));
    // 0x1b6f18: 0x2e21024  and         $v0, $s7, $v0
    ctx->pc = 0x1b6f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x1b6f1c: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x1B6F1Cu;
    {
        const bool branch_taken_0x1b6f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F1Cu;
        // 0x1b6f20: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6f1c) {
            ctx->pc = 0x1B711Cu;
            goto label_1b711c;
        }
    }
    ctx->pc = 0x1B6F24u;
    // 0x1b6f24: 0xc046704  jal         func_119C10
    ctx->pc = 0x1B6F24u;
    SET_GPR_U32(ctx, 31, 0x1B6F2Cu);
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1B6F24u, 0x1B6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F2Cu;
label_1b6f2c:
    // 0x1b6f2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b6f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f30: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1b6f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b6f34: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1B6F34u;
    SET_GPR_U32(ctx, 31, 0x1B6F3Cu);
    ctx->pc = 0x1B6F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F34u;
    // 0x1b6f38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1B6F34u, 0x1B6F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F3Cu;
label_1b6f3c:
    // 0x1b6f3c: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x1B6F3Cu;
    SET_GPR_U32(ctx, 31, 0x1B6F44u);
    ctx->pc = 0x1B6F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F3Cu;
    // 0x1b6f40: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x1B6F3Cu, 0x1B6F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F44u;
label_1b6f44:
    // 0x1b6f44: 0x27b20108  addiu       $s2, $sp, 0x108
    ctx->pc = 0x1b6f44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1b6f48: 0x26a40012  addiu       $a0, $s5, 0x12
    ctx->pc = 0x1b6f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    // 0x1b6f4c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1b6f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b6f50: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b6f50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b6f54: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x1B6F54u;
    SET_GPR_U32(ctx, 31, 0x1B6F5Cu);
    ctx->pc = 0x1B6F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F54u;
    // 0x1b6f58: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x1B6F54u, 0x1B6F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F5Cu;
label_1b6f5c:
    // 0x1b6f5c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b6f5cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b6f60: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x1B6F60u;
    SET_GPR_U32(ctx, 31, 0x1B6F68u);
    ctx->pc = 0x1B6F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F60u;
    // 0x1b6f64: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x1B6F60u, 0x1B6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F68u;
label_1b6f68:
    // 0x1b6f68: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1b6f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b6f6c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b6f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6f70: 0x4600a081  sub.s       $f2, $f20, $f0
    ctx->pc = 0x1b6f70u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1b6f74: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1b6f74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1b6f78: 0x0  nop
    ctx->pc = 0x1b6f78u;
    // NOP
    // 0x1b6f7c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1b6f7cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1b6f80: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x1b6f80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1b6f84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b6f84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b6f88: 0x0  nop
    ctx->pc = 0x1b6f88u;
    // NOP
    // 0x1b6f8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b6f8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b6f90: 0x0  nop
    ctx->pc = 0x1b6f90u;
    // NOP
    // 0x1b6f94: 0x45010061  bc1t        . + 4 + (0x61 << 2)
    ctx->pc = 0x1B6F94u;
    {
        const bool branch_taken_0x1b6f94 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F94u;
        // 0x1b6f98: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6f94) {
            ctx->pc = 0x1B711Cu;
            goto label_1b711c;
        }
    }
    ctx->pc = 0x1B6F9Cu;
    // 0x1b6f9c: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x1b6f9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b6fa0: 0x0  nop
    ctx->pc = 0x1b6fa0u;
    // NOP
    // 0x1b6fa4: 0x4500005d  bc1f        . + 4 + (0x5D << 2)
    ctx->pc = 0x1B6FA4u;
    {
        const bool branch_taken_0x1b6fa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B6FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FA4u;
        // 0x1b6fa8: 0x3c02447f  lui         $v0, 0x447F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6fa4) {
            ctx->pc = 0x1B711Cu;
            goto label_1b711c;
        }
    }
    ctx->pc = 0x1B6FACu;
    // 0x1b6fac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6fb0: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1b6fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1b6fb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b6fb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b6fb8: 0x0  nop
    ctx->pc = 0x1b6fb8u;
    // NOP
    // 0x1b6fbc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1b6fbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1b6fc0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b6fc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b6fc4: 0x44140000  mfc1        $s4, $f0
    ctx->pc = 0x1b6fc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x1b6fc8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1B6FC8u;
    SET_GPR_U32(ctx, 31, 0x1B6FD0u);
    ctx->pc = 0x1B6FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6FC8u;
    // 0x1b6fcc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1B6FC8u, 0x1B6FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6FD0u;
label_1b6fd0:
    // 0x1b6fd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6fd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6fd4: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x1b6fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1b6fd8: 0xc047600  jal         func_11D800
    ctx->pc = 0x1B6FD8u;
    SET_GPR_U32(ctx, 31, 0x1B6FE0u);
    ctx->pc = 0x1B6FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6FD8u;
    // 0x1b6fdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1B6FD8u, 0x1B6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6FE0u;
label_1b6fe0:
    // 0x1b6fe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6fe4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1b6fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1b6fe8: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1B6FE8u;
    SET_GPR_U32(ctx, 31, 0x1B6FF0u);
    ctx->pc = 0x1B6FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6FE8u;
    // 0x1b6fec: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1B6FE8u, 0x1B6FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6FF0u;
label_1b6ff0:
    // 0x1b6ff0: 0xc046650  jal         func_119940
    ctx->pc = 0x1B6FF0u;
    SET_GPR_U32(ctx, 31, 0x1B6FF8u);
    ctx->pc = 0x1B6FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6FF0u;
    // 0x1b6ff4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1B6FF0u, 0x1B6FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6FF8u;
label_1b6ff8:
    // 0x1b6ff8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1b6ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b6ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b7000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7004: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1b7004u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1b7008: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b7008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b700c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1B700Cu;
    SET_GPR_U32(ctx, 31, 0x1B7014u);
    ctx->pc = 0x1B7010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B700Cu;
    // 0x1b7010: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1B700Cu, 0x1B7014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7014u;
label_1b7014:
    // 0x1b7014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7018: 0xc047698  jal         func_11DA60
    ctx->pc = 0x1B7018u;
    SET_GPR_U32(ctx, 31, 0x1B7020u);
    ctx->pc = 0x1B701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7018u;
    // 0x1b701c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x1B7018u, 0x1B7020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7020u;
label_1b7020:
    // 0x1b7020: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B7020u;
    SET_GPR_U32(ctx, 31, 0x1B7028u);
    ctx->pc = 0x1B7024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7020u;
    // 0x1b7024: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B7020u, 0x1B7028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7028u;
label_1b7028:
    // 0x1b7028: 0x784a0000  lq          $t2, 0x0($v0)
    ctx->pc = 0x1b7028u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b702c: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1b702cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b7030: 0x78490010  lq          $t1, 0x10($v0)
    ctx->pc = 0x1b7030u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b7034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b7034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7038: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1b7038u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1b703c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1b703cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7040: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x1b7040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1b7044: 0x8fa800b8  lw          $t0, 0xB8($sp)
    ctx->pc = 0x1b7044u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1b7048: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b7048u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b704c: 0x7cca0000  sq          $t2, 0x0($a2)
    ctx->pc = 0x1b704cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 10));
    // 0x1b7050: 0x7cc90010  sq          $t1, 0x10($a2)
    ctx->pc = 0x1b7050u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 9));
    // 0x1b7054: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1b7054u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1b7058: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x1b7058u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x1b705c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1b705cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7060: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x1b7060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1b7064: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1b7064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7068: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1b7068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1b706c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1b706cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b7070: 0xc047ce4  jal         func_11F390
    ctx->pc = 0x1B7070u;
    SET_GPR_U32(ctx, 31, 0x1B7078u);
    ctx->pc = 0x1B7074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7070u;
    // 0x1b7074: 0xe7a000f8  swc1        $f0, 0xF8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F390u, 0x1B7070u, 0x1B7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7078u;
label_1b7078:
    // 0x1b7078: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b7078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b707c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b707cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7080: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b7080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7084: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b7084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b7088: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b7088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b708c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b708cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7090: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B7090u;
    SET_GPR_U32(ctx, 31, 0x1B7098u);
    ctx->pc = 0x1B7094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7090u;
    // 0x1b7094: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B7090u, 0x1B7098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7098u;
label_1b7098:
    // 0x1b7098: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b7098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b709c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b709cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70a0: 0x2d59021  addu        $s2, $s6, $s5
    ctx->pc = 0x1b70a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x1b70a4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b70a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70a8: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x1b70a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1b70ac: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B70ACu;
    SET_GPR_U32(ctx, 31, 0x1B70B4u);
    ctx->pc = 0x1B70B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B70ACu;
    // 0x1b70b0: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B70ACu, 0x1B70B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70B4u;
label_1b70b4:
    // 0x1b70b4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1B70B4u;
    SET_GPR_U32(ctx, 31, 0x1B70BCu);
    ctx->pc = 0x1B70B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B70B4u;
    // 0x1b70b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1B70B4u, 0x1B70BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70BCu;
label_1b70bc:
    // 0x1b70bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b70bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70c0: 0xc047600  jal         func_11D800
    ctx->pc = 0x1B70C0u;
    SET_GPR_U32(ctx, 31, 0x1B70C8u);
    ctx->pc = 0x1B70C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B70C0u;
    // 0x1b70c4: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1B70C0u, 0x1B70C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70C8u;
label_1b70c8:
    // 0x1b70c8: 0xc046650  jal         func_119940
    ctx->pc = 0x1B70C8u;
    SET_GPR_U32(ctx, 31, 0x1B70D0u);
    ctx->pc = 0x1B70CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B70C8u;
    // 0x1b70cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1B70C8u, 0x1B70D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70D0u;
label_1b70d0:
    // 0x1b70d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1b70d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b70d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b70d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b70d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b70dc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1b70dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1b70e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b70e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b70e4: 0xc047618  jal         func_11D860
    ctx->pc = 0x1B70E4u;
    SET_GPR_U32(ctx, 31, 0x1B70ECu);
    ctx->pc = 0x1B70E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B70E4u;
    // 0x1b70e8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1B70E4u, 0x1B70ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70ECu;
label_1b70ec:
    // 0x1b70ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b70ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70f0: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1b70f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1b70f4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1B70F4u;
    SET_GPR_U32(ctx, 31, 0x1B70FCu);
    ctx->pc = 0x1B70F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B70F4u;
    // 0x1b70f8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1B70F4u, 0x1B70FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70FCu;
label_1b70fc:
    // 0x1b70fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b70fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7100: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1B7100u;
    SET_GPR_U32(ctx, 31, 0x1B7108u);
    ctx->pc = 0x1B7104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7100u;
    // 0x1b7104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1B7100u, 0x1B7108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7108u;
label_1b7108:
    // 0x1b7108: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x1b7108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1b710c: 0x3285ffff  andi        $a1, $s4, 0xFFFF
    ctx->pc = 0x1b710cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x1b7110: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b7110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7114: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B7114u;
    SET_GPR_U32(ctx, 31, 0x1B711Cu);
    ctx->pc = 0x1B7118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7114u;
    // 0x1b7118: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B7114u, 0x1B711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B711Cu;
label_1b711c:
    // 0x1b711c: 0x0  nop
    ctx->pc = 0x1b711cu;
    // NOP
    // 0x1b7120: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b7120u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1b7124: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b7124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b7128: 0x1440ff7a  bnez        $v0, . + 4 + (-0x86 << 2)
    ctx->pc = 0x1B7128u;
    {
        const bool branch_taken_0x1b7128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7128u;
        // 0x1b712c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7128) {
            ctx->pc = 0x1B6F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6f14;
        }
    }
    ctx->pc = 0x1B7130u;
    // 0x1b7130: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b7130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7134: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b7134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b7138: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b7138u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b713c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b713cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b7140: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b7140u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b7144: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b7144u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7148: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b7148u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b714c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b714cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7150: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b7150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7154: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b7154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7158: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b7158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b715c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b715cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7160: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7160u;
        // 0x1b7164: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7168u;
    // 0x1b7168: 0x0  nop
    ctx->pc = 0x1b7168u;
    // NOP
    // 0x1b716c: 0x0  nop
    ctx->pc = 0x1b716cu;
    // NOP
    ctx->pc = 0x1b7170u;
}
