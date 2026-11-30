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

// Function: sub_001B6C10
// Address: 0x1b6c10 - 0x1b6ec0
void sub_001B6C10_0x1b6c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6C10_0x1b6c10");
#endif

    switch (ctx->pc) {
        case 0x1b6c64u: goto label_1b6c64;
        case 0x1b6c7cu: goto label_1b6c7c;
        case 0x1b6c8cu: goto label_1b6c8c;
        case 0x1b6c94u: goto label_1b6c94;
        case 0x1b6cacu: goto label_1b6cac;
        case 0x1b6cb8u: goto label_1b6cb8;
        case 0x1b6d20u: goto label_1b6d20;
        case 0x1b6d30u: goto label_1b6d30;
        case 0x1b6d40u: goto label_1b6d40;
        case 0x1b6d48u: goto label_1b6d48;
        case 0x1b6d64u: goto label_1b6d64;
        case 0x1b6d70u: goto label_1b6d70;
        case 0x1b6d78u: goto label_1b6d78;
        case 0x1b6dc8u: goto label_1b6dc8;
        case 0x1b6de8u: goto label_1b6de8;
        case 0x1b6e04u: goto label_1b6e04;
        case 0x1b6e0cu: goto label_1b6e0c;
        case 0x1b6e18u: goto label_1b6e18;
        case 0x1b6e20u: goto label_1b6e20;
        case 0x1b6e3cu: goto label_1b6e3c;
        case 0x1b6e4cu: goto label_1b6e4c;
        case 0x1b6e58u: goto label_1b6e58;
        case 0x1b6e6cu: goto label_1b6e6c;
        default: break;
    }

    ctx->pc = 0x1b6c10u;

    // 0x1b6c10: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1b6c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1b6c14: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1b6c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1b6c18: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b6c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1b6c1c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b6c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b6c20: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1b6c20u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c24: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b6c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b6c28: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1b6c28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c2c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b6c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b6c30: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b6c30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c34: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b6c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b6c38: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b6c38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c3c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b6c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b6c40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b6c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b6c44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b6c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b6c48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b6c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b6c4c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1b6c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c50: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b6c50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b6c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c58: 0xafa900bc  sw          $t1, 0xBC($sp)
    ctx->pc = 0x1b6c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 9));
    // 0x1b6c5c: 0xafaa00b8  sw          $t2, 0xB8($sp)
    ctx->pc = 0x1b6c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 10));
    // 0x1b6c60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6c64:
    // 0x1b6c64: 0x2a21004  sllv        $v0, $v0, $s5
    ctx->pc = 0x1b6c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 21) & 0x1F));
    // 0x1b6c68: 0x2e21024  and         $v0, $s7, $v0
    ctx->pc = 0x1b6c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x1b6c6c: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x1B6C6Cu;
    {
        const bool branch_taken_0x1b6c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C6Cu;
        // 0x1b6c70: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c6c) {
            ctx->pc = 0x1B6E6Cu;
            goto label_1b6e6c;
        }
    }
    ctx->pc = 0x1B6C74u;
    // 0x1b6c74: 0xc046704  jal         func_119C10
    ctx->pc = 0x1B6C74u;
    SET_GPR_U32(ctx, 31, 0x1B6C7Cu);
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1B6C74u, 0x1B6C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C7Cu;
label_1b6c7c:
    // 0x1b6c7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b6c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c80: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1b6c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b6c84: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1B6C84u;
    SET_GPR_U32(ctx, 31, 0x1B6C8Cu);
    ctx->pc = 0x1B6C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6C84u;
    // 0x1b6c88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1B6C84u, 0x1B6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C8Cu;
label_1b6c8c:
    // 0x1b6c8c: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x1B6C8Cu;
    SET_GPR_U32(ctx, 31, 0x1B6C94u);
    ctx->pc = 0x1B6C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6C8Cu;
    // 0x1b6c90: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x1B6C8Cu, 0x1B6C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C94u;
label_1b6c94:
    // 0x1b6c94: 0x27b20108  addiu       $s2, $sp, 0x108
    ctx->pc = 0x1b6c94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1b6c98: 0x26a40012  addiu       $a0, $s5, 0x12
    ctx->pc = 0x1b6c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    // 0x1b6c9c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1b6c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b6ca0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b6ca0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b6ca4: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x1B6CA4u;
    SET_GPR_U32(ctx, 31, 0x1B6CACu);
    ctx->pc = 0x1B6CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6CA4u;
    // 0x1b6ca8: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x1B6CA4u, 0x1B6CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6CACu;
label_1b6cac:
    // 0x1b6cac: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b6cacu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b6cb0: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x1B6CB0u;
    SET_GPR_U32(ctx, 31, 0x1B6CB8u);
    ctx->pc = 0x1B6CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6CB0u;
    // 0x1b6cb4: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x1B6CB0u, 0x1B6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6CB8u;
label_1b6cb8:
    // 0x1b6cb8: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1b6cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b6cbc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b6cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6cc0: 0x4600a081  sub.s       $f2, $f20, $f0
    ctx->pc = 0x1b6cc0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1b6cc4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1b6cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1b6cc8: 0x0  nop
    ctx->pc = 0x1b6cc8u;
    // NOP
    // 0x1b6ccc: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1b6cccu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1b6cd0: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x1b6cd0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1b6cd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b6cd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b6cd8: 0x0  nop
    ctx->pc = 0x1b6cd8u;
    // NOP
    // 0x1b6cdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b6cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b6ce0: 0x0  nop
    ctx->pc = 0x1b6ce0u;
    // NOP
    // 0x1b6ce4: 0x45010061  bc1t        . + 4 + (0x61 << 2)
    ctx->pc = 0x1B6CE4u;
    {
        const bool branch_taken_0x1b6ce4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B6CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6CE4u;
        // 0x1b6ce8: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ce4) {
            ctx->pc = 0x1B6E6Cu;
            goto label_1b6e6c;
        }
    }
    ctx->pc = 0x1B6CECu;
    // 0x1b6cec: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x1b6cecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b6cf0: 0x0  nop
    ctx->pc = 0x1b6cf0u;
    // NOP
    // 0x1b6cf4: 0x4500005d  bc1f        . + 4 + (0x5D << 2)
    ctx->pc = 0x1B6CF4u;
    {
        const bool branch_taken_0x1b6cf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B6CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6CF4u;
        // 0x1b6cf8: 0x3c02447f  lui         $v0, 0x447F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6cf4) {
            ctx->pc = 0x1B6E6Cu;
            goto label_1b6e6c;
        }
    }
    ctx->pc = 0x1B6CFCu;
    // 0x1b6cfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d00: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1b6d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1b6d04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b6d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b6d08: 0x0  nop
    ctx->pc = 0x1b6d08u;
    // NOP
    // 0x1b6d0c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1b6d0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1b6d10: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b6d10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b6d14: 0x44140000  mfc1        $s4, $f0
    ctx->pc = 0x1b6d14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x1b6d18: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1B6D18u;
    SET_GPR_U32(ctx, 31, 0x1B6D20u);
    ctx->pc = 0x1B6D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6D18u;
    // 0x1b6d1c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1B6D18u, 0x1B6D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D20u;
label_1b6d20:
    // 0x1b6d20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d24: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x1b6d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1b6d28: 0xc047600  jal         func_11D800
    ctx->pc = 0x1B6D28u;
    SET_GPR_U32(ctx, 31, 0x1B6D30u);
    ctx->pc = 0x1B6D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6D28u;
    // 0x1b6d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1B6D28u, 0x1B6D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D30u;
label_1b6d30:
    // 0x1b6d30: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x1b6d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x1b6d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d38: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1B6D38u;
    SET_GPR_U32(ctx, 31, 0x1B6D40u);
    ctx->pc = 0x1B6D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6D38u;
    // 0x1b6d3c: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1B6D38u, 0x1B6D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D40u;
label_1b6d40:
    // 0x1b6d40: 0xc046650  jal         func_119940
    ctx->pc = 0x1B6D40u;
    SET_GPR_U32(ctx, 31, 0x1B6D48u);
    ctx->pc = 0x1B6D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6D40u;
    // 0x1b6d44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1B6D40u, 0x1B6D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D48u;
label_1b6d48:
    // 0x1b6d48: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1b6d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b6d4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6d54: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1b6d54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1b6d58: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b6d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b6d5c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1B6D5Cu;
    SET_GPR_U32(ctx, 31, 0x1B6D64u);
    ctx->pc = 0x1B6D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6D5Cu;
    // 0x1b6d60: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1B6D5Cu, 0x1B6D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D64u;
label_1b6d64:
    // 0x1b6d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d68: 0xc047698  jal         func_11DA60
    ctx->pc = 0x1B6D68u;
    SET_GPR_U32(ctx, 31, 0x1B6D70u);
    ctx->pc = 0x1B6D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6D68u;
    // 0x1b6d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x1B6D68u, 0x1B6D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D70u;
label_1b6d70:
    // 0x1b6d70: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B6D70u;
    SET_GPR_U32(ctx, 31, 0x1B6D78u);
    ctx->pc = 0x1B6D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6D70u;
    // 0x1b6d74: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B6D70u, 0x1B6D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6D78u;
label_1b6d78:
    // 0x1b6d78: 0x784a0000  lq          $t2, 0x0($v0)
    ctx->pc = 0x1b6d78u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6d7c: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1b6d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b6d80: 0x78490010  lq          $t1, 0x10($v0)
    ctx->pc = 0x1b6d80u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b6d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d88: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1b6d88u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1b6d8c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1b6d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6d90: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x1b6d90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1b6d94: 0x8fa800b8  lw          $t0, 0xB8($sp)
    ctx->pc = 0x1b6d94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1b6d98: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b6d98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b6d9c: 0x7cca0000  sq          $t2, 0x0($a2)
    ctx->pc = 0x1b6d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 10));
    // 0x1b6da0: 0x7cc90010  sq          $t1, 0x10($a2)
    ctx->pc = 0x1b6da0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 9));
    // 0x1b6da4: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1b6da4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1b6da8: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x1b6da8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x1b6dac: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1b6dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b6db0: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x1b6db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1b6db4: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1b6db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b6db8: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1b6db8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1b6dbc: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1b6dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b6dc0: 0xc047ce4  jal         func_11F390
    ctx->pc = 0x1B6DC0u;
    SET_GPR_U32(ctx, 31, 0x1B6DC8u);
    ctx->pc = 0x1B6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6DC0u;
    // 0x1b6dc4: 0xe7a000f8  swc1        $f0, 0xF8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F390u, 0x1B6DC0u, 0x1B6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6DC8u;
label_1b6dc8:
    // 0x1b6dc8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b6dc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6dcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6dd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b6dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6dd4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b6dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b6dd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b6dd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ddc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b6ddcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6de0: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B6DE0u;
    SET_GPR_U32(ctx, 31, 0x1B6DE8u);
    ctx->pc = 0x1B6DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6DE0u;
    // 0x1b6de4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B6DE0u, 0x1B6DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6DE8u;
label_1b6de8:
    // 0x1b6de8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b6de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6dec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6df0: 0x2d59021  addu        $s2, $s6, $s5
    ctx->pc = 0x1b6df0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x1b6df4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b6df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6df8: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x1b6df8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1b6dfc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B6DFCu;
    SET_GPR_U32(ctx, 31, 0x1B6E04u);
    ctx->pc = 0x1B6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6DFCu;
    // 0x1b6e00: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B6DFCu, 0x1B6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E04u;
label_1b6e04:
    // 0x1b6e04: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1B6E04u;
    SET_GPR_U32(ctx, 31, 0x1B6E0Cu);
    ctx->pc = 0x1B6E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E04u;
    // 0x1b6e08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1B6E04u, 0x1B6E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E0Cu;
label_1b6e0c:
    // 0x1b6e0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e10: 0xc047600  jal         func_11D800
    ctx->pc = 0x1B6E10u;
    SET_GPR_U32(ctx, 31, 0x1B6E18u);
    ctx->pc = 0x1B6E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E10u;
    // 0x1b6e14: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1B6E10u, 0x1B6E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E18u;
label_1b6e18:
    // 0x1b6e18: 0xc046650  jal         func_119940
    ctx->pc = 0x1B6E18u;
    SET_GPR_U32(ctx, 31, 0x1B6E20u);
    ctx->pc = 0x1B6E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E18u;
    // 0x1b6e1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1B6E18u, 0x1B6E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E20u;
label_1b6e20:
    // 0x1b6e20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1b6e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b6e24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6e2c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1b6e2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1b6e30: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b6e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b6e34: 0xc047618  jal         func_11D860
    ctx->pc = 0x1B6E34u;
    SET_GPR_U32(ctx, 31, 0x1B6E3Cu);
    ctx->pc = 0x1B6E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E34u;
    // 0x1b6e38: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1B6E34u, 0x1B6E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E3Cu;
label_1b6e3c:
    // 0x1b6e3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e40: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1b6e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1b6e44: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1B6E44u;
    SET_GPR_U32(ctx, 31, 0x1B6E4Cu);
    ctx->pc = 0x1B6E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E44u;
    // 0x1b6e48: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1B6E44u, 0x1B6E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E4Cu;
label_1b6e4c:
    // 0x1b6e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e50: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1B6E50u;
    SET_GPR_U32(ctx, 31, 0x1B6E58u);
    ctx->pc = 0x1B6E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E50u;
    // 0x1b6e54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1B6E50u, 0x1B6E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E58u;
label_1b6e58:
    // 0x1b6e58: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x1b6e58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1b6e5c: 0x3285ffff  andi        $a1, $s4, 0xFFFF
    ctx->pc = 0x1b6e5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x1b6e60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b6e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e64: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B6E64u;
    SET_GPR_U32(ctx, 31, 0x1B6E6Cu);
    ctx->pc = 0x1B6E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6E64u;
    // 0x1b6e68: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B6E64u, 0x1B6E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E6Cu;
label_1b6e6c:
    // 0x1b6e6c: 0x0  nop
    ctx->pc = 0x1b6e6cu;
    // NOP
    // 0x1b6e70: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b6e70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1b6e74: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1b6e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6e78: 0x1440ff7a  bnez        $v0, . + 4 + (-0x86 << 2)
    ctx->pc = 0x1B6E78u;
    {
        const bool branch_taken_0x1b6e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E78u;
        // 0x1b6e7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e78) {
            ctx->pc = 0x1B6C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6c64;
        }
    }
    ctx->pc = 0x1B6E80u;
    // 0x1b6e80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b6e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e84: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b6e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b6e88: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b6e88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b6e8c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b6e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b6e90: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b6e90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b6e94: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b6e94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b6e98: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b6e98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b6e9c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b6e9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b6ea0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b6ea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6ea4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b6ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6ea8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b6ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6eac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b6eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EB0u;
        // 0x1b6eb4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6EB8u;
    // 0x1b6eb8: 0x0  nop
    ctx->pc = 0x1b6eb8u;
    // NOP
    // 0x1b6ebc: 0x0  nop
    ctx->pc = 0x1b6ebcu;
    // NOP
    ctx->pc = 0x1b6ec0u;
}
