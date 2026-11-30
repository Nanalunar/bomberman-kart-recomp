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

// Function: sub_00136A40
// Address: 0x136a40 - 0x136c20
void sub_00136A40_0x136a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136A40_0x136a40");
#endif

    switch (ctx->pc) {
        case 0x136aa0u: goto label_136aa0;
        case 0x136aa8u: goto label_136aa8;
        case 0x136abcu: goto label_136abc;
        case 0x136ac8u: goto label_136ac8;
        case 0x136ad8u: goto label_136ad8;
        case 0x136b18u: goto label_136b18;
        case 0x136b68u: goto label_136b68;
        case 0x136b94u: goto label_136b94;
        default: break;
    }

    ctx->pc = 0x136a40u;

    // 0x136a40: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x136a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x136a44: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x136a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x136a48: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x136a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x136a4c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x136a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x136a50: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x136a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x136a54: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x136a54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136a58: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x136a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x136a5c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x136a5cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136a60: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x136a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x136a64: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x136a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x136a68: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x136a68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136a6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x136a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x136a70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x136a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x136a74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x136a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x136a78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x136a78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136a7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x136a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x136a80: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x136a80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x136a84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x136a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136a88: 0xafa700b8  sw          $a3, 0xB8($sp)
    ctx->pc = 0x136a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 7));
    // 0x136a8c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x136a8cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x136a90: 0xafa600bc  sw          $a2, 0xBC($sp)
    ctx->pc = 0x136a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 6));
    // 0x136a94: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x136a94u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x136a98: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x136a98u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x136a9c: 0xe7ac00f0  swc1        $f12, 0xF0($sp)
    ctx->pc = 0x136a9cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
label_136aa0:
    // 0x136aa0: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x136AA0u;
    SET_GPR_U32(ctx, 31, 0x136AA8u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x136AA0u, 0x136AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136AA8u;
label_136aa8:
    // 0x136aa8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x136aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136aac: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x136AACu;
    {
        const bool branch_taken_0x136aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x136aac) {
            ctx->pc = 0x136AD0u;
            goto label_136ad0;
        }
    }
    ctx->pc = 0x136AB4u;
    // 0x136ab4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x136AB4u;
    SET_GPR_U32(ctx, 31, 0x136ABCu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x136AB4u, 0x136ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136ABCu;
label_136abc:
    // 0x136abc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136ac0: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x136AC0u;
    SET_GPR_U32(ctx, 31, 0x136AC8u);
    ctx->pc = 0x136AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136AC0u;
    // 0x136ac4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x136AC0u, 0x136AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136AC8u;
label_136ac8:
    // 0x136ac8: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x136AC8u;
    {
        const bool branch_taken_0x136ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136ac8) {
            ctx->pc = 0x136BCCu;
            goto label_136bcc;
        }
    }
    ctx->pc = 0x136AD0u;
label_136ad0:
    // 0x136ad0: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x136AD0u;
    SET_GPR_U32(ctx, 31, 0x136AD8u);
    ctx->pc = 0x136AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136AD0u;
    // 0x136ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x136AD0u, 0x136AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136AD8u;
label_136ad8:
    // 0x136ad8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x136AD8u;
    {
        const bool branch_taken_0x136ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136ad8) {
            ctx->pc = 0x136BCCu;
            goto label_136bcc;
        }
    }
    ctx->pc = 0x136AE0u;
    // 0x136ae0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x136ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x136ae4: 0x24425130  addiu       $v0, $v0, 0x5130
    ctx->pc = 0x136ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20784));
    // 0x136ae8: 0x55b021  addu        $s6, $v0, $s5
    ctx->pc = 0x136ae8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x136aec: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x136aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x136af0: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x136AF0u;
    {
        const bool branch_taken_0x136af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x136af0) {
            ctx->pc = 0x136BCCu;
            goto label_136bcc;
        }
    }
    ctx->pc = 0x136AF8u;
    // 0x136af8: 0x8c830194  lw          $v1, 0x194($a0)
    ctx->pc = 0x136af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 404)));
    // 0x136afc: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x136afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x136b00: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x136B00u;
    {
        const bool branch_taken_0x136b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x136b00) {
            ctx->pc = 0x136BCCu;
            goto label_136bcc;
        }
    }
    ctx->pc = 0x136B08u;
    // 0x136b08: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x136b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x136b0c: 0x24860170  addiu       $a2, $a0, 0x170
    ctx->pc = 0x136b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 368));
    // 0x136b10: 0xc046044  jal         func_118110
    ctx->pc = 0x136B10u;
    SET_GPR_U32(ctx, 31, 0x136B18u);
    ctx->pc = 0x136B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136B10u;
    // 0x136b14: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x136B10u, 0x136B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136B18u;
label_136b18:
    // 0x136b18: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x136b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x136b1c: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x136b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136b20: 0xc4410180  lwc1        $f1, 0x180($v0)
    ctx->pc = 0x136b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x136b24: 0x4601a040  add.s       $f1, $f20, $f1
    ctx->pc = 0x136b24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x136b28: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x136b28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136b2c: 0x0  nop
    ctx->pc = 0x136b2cu;
    // NOP
    // 0x136b30: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x136B30u;
    {
        const bool branch_taken_0x136b30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x136b30) {
            ctx->pc = 0x136BCCu;
            goto label_136bcc;
        }
    }
    ctx->pc = 0x136B38u;
    // 0x136b38: 0xc7a00104  lwc1        $f0, 0x104($sp)
    ctx->pc = 0x136b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136b3c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x136b3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136b40: 0x0  nop
    ctx->pc = 0x136b40u;
    // NOP
    // 0x136b44: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x136B44u;
    {
        const bool branch_taken_0x136b44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x136b44) {
            ctx->pc = 0x136BCCu;
            goto label_136bcc;
        }
    }
    ctx->pc = 0x136B4Cu;
    // 0x136b4c: 0xc7a00108  lwc1        $f0, 0x108($sp)
    ctx->pc = 0x136b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136b50: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x136b50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136b54: 0x0  nop
    ctx->pc = 0x136b54u;
    // NOP
    // 0x136b58: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x136B58u;
    {
        const bool branch_taken_0x136b58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B58u;
        // 0x136b5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136b58) {
            ctx->pc = 0x136BCCu;
            goto label_136bcc;
        }
    }
    ctx->pc = 0x136B60u;
    // 0x136b60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x136b60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136b64: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x136b64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_136b68:
    // 0x136b68: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x136b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x136b6c: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x136b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x136b70: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x136b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136b74: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x136b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x136b78: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x136b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x136b7c: 0x78630040  lq          $v1, 0x40($v1)
    ctx->pc = 0x136b7cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x136b80: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x136b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x136b84: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x136b84u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x136b88: 0xc4400184  lwc1        $f0, 0x184($v0)
    ctx->pc = 0x136b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136b8c: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x136B8Cu;
    SET_GPR_U32(ctx, 31, 0x136B94u);
    ctx->pc = 0x136B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136B8Cu;
    // 0x136b90: 0xe7a000d0  swc1        $f0, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x136B8Cu, 0x136B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136B94u;
label_136b94:
    // 0x136b94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136b98: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x136B98u;
    {
        const bool branch_taken_0x136b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x136b98) {
            ctx->pc = 0x136BB4u;
            goto label_136bb4;
        }
    }
    ctx->pc = 0x136BA0u;
    // 0x136ba0: 0x2031004  sllv        $v0, $v1, $s0
    ctx->pc = 0x136ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x136ba4: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x136ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x136ba8: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x136ba8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x136bac: 0x8c620194  lw          $v0, 0x194($v1)
    ctx->pc = 0x136bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 404)));
    // 0x136bb0: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x136bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_136bb4:
    // 0x136bb4: 0x0  nop
    ctx->pc = 0x136bb4u;
    // NOP
    // 0x136bb8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x136bb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x136bbc: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x136bbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x136bc0: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x136bc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x136bc4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x136BC4u;
    {
        const bool branch_taken_0x136bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x136BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136BC4u;
        // 0x136bc8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136bc4) {
            ctx->pc = 0x136B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136b68;
        }
    }
    ctx->pc = 0x136BCCu;
label_136bcc:
    // 0x136bcc: 0x0  nop
    ctx->pc = 0x136bccu;
    // NOP
    // 0x136bd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x136bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x136bd4: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x136bd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x136bd8: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x136BD8u;
    {
        const bool branch_taken_0x136bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x136BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136BD8u;
        // 0x136bdc: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136bd8) {
            ctx->pc = 0x136AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136aa0;
        }
    }
    ctx->pc = 0x136BE0u;
    // 0x136be0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x136be0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136be4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x136be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x136be8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x136be8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x136bec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x136becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x136bf0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x136bf0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x136bf4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x136bf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x136bf8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x136bf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x136bfc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x136bfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x136c00: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x136c00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136c04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x136c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136c08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x136c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136c0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x136c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136c10: 0x3e00008  jr          $ra
    ctx->pc = 0x136C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136C10u;
        // 0x136c14: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136C18u;
    // 0x136c18: 0x0  nop
    ctx->pc = 0x136c18u;
    // NOP
    // 0x136c1c: 0x0  nop
    ctx->pc = 0x136c1cu;
    // NOP
    ctx->pc = 0x136c20u;
}
