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

// Function: sub_001D4AB0
// Address: 0x1d4ab0 - 0x1d4bb0
void sub_001D4AB0_0x1d4ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4AB0_0x1d4ab0");
#endif

    switch (ctx->pc) {
        case 0x1d4ad0u: goto label_1d4ad0;
        case 0x1d4ae4u: goto label_1d4ae4;
        case 0x1d4b24u: goto label_1d4b24;
        case 0x1d4b54u: goto label_1d4b54;
        case 0x1d4b7cu: goto label_1d4b7c;
        default: break;
    }

    ctx->pc = 0x1d4ab0u;

    // 0x1d4ab0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d4ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d4ab4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d4ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d4ab8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d4ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d4abc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d4abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d4ac0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d4ac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ac4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d4ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ac8: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4AC8u;
    SET_GPR_U32(ctx, 31, 0x1D4AD0u);
    ctx->pc = 0x1D4ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4AC8u;
    // 0x1d4acc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4AC8u, 0x1D4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4AD0u;
label_1d4ad0:
    // 0x1d4ad0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4AD0u;
    {
        const bool branch_taken_0x1d4ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4ad0) {
            ctx->pc = 0x1D4AE4u;
            goto label_1d4ae4;
        }
    }
    ctx->pc = 0x1D4AD8u;
    // 0x1d4ad8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d4ad8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4adc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1D4ADCu;
    {
        const bool branch_taken_0x1d4adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4ADCu;
        // 0x1d4ae0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4adc) {
            ctx->pc = 0x1D4B98u;
            goto label_1d4b98;
        }
    }
    ctx->pc = 0x1D4AE4u;
label_1d4ae4:
    // 0x1d4ae4: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x1d4ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1d4ae8: 0x7a230000  lq          $v1, 0x0($s1)
    ctx->pc = 0x1d4ae8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4aec: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x1d4aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d4af0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1d4af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d4af4: 0xc44302f0  lwc1        $f3, 0x2F0($v0)
    ctx->pc = 0x1d4af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d4af8: 0xc44102f8  lwc1        $f1, 0x2F8($v0)
    ctx->pc = 0x1d4af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4afc: 0xc44002f4  lwc1        $f0, 0x2F4($v0)
    ctx->pc = 0x1d4afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4b00: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x1d4b00u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x1d4b04: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1d4b04u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1d4b08: 0x4603201a  mula.s      $f4, $f3
    ctx->pc = 0x1d4b08u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1d4b0c: 0x4601105c  madd.s      $f1, $f2, $f1
    ctx->pc = 0x1d4b0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1d4b10: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x1d4b10u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d4b14: 0x0  nop
    ctx->pc = 0x1d4b14u;
    // NOP
    // 0x1d4b18: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1d4b18u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1d4b1c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D4B1Cu;
    SET_GPR_U32(ctx, 31, 0x1D4B24u);
    ctx->pc = 0x1D4B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B1Cu;
    // 0x1d4b20: 0xe7b40044  swc1        $f20, 0x44($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D4B1Cu, 0x1D4B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B24u;
label_1d4b24:
    // 0x1d4b24: 0x3c024378  lui         $v0, 0x4378
    ctx->pc = 0x1d4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17272 << 16));
    // 0x1d4b28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d4b28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d4b2c: 0x0  nop
    ctx->pc = 0x1d4b2cu;
    // NOP
    // 0x1d4b30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d4b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d4b34: 0x0  nop
    ctx->pc = 0x1d4b34u;
    // NOP
    // 0x1d4b38: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4B38u;
    {
        const bool branch_taken_0x1d4b38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B38u;
        // 0x1d4b3c: 0x3c024380  lui         $v0, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b38) {
            ctx->pc = 0x1D4B54u;
            goto label_1d4b54;
        }
    }
    ctx->pc = 0x1D4B40u;
    // 0x1d4b40: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D4B40u;
    {
        const bool branch_taken_0x1d4b40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B40u;
        // 0x1d4b44: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b40) {
            ctx->pc = 0x1D4B94u;
            goto label_1d4b94;
        }
    }
    ctx->pc = 0x1D4B48u;
    // 0x1d4b48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4b4c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D4B4Cu;
    {
        const bool branch_taken_0x1d4b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B4Cu;
        // 0x1d4b50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b4c) {
            ctx->pc = 0x1D4B90u;
            goto label_1d4b90;
        }
    }
    ctx->pc = 0x1D4B54u;
label_1d4b54:
    // 0x1d4b54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d4b54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d4b58: 0x0  nop
    ctx->pc = 0x1d4b58u;
    // NOP
    // 0x1d4b5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d4b5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d4b60: 0x0  nop
    ctx->pc = 0x1d4b60u;
    // NOP
    // 0x1d4b64: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4B64u;
    {
        const bool branch_taken_0x1d4b64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d4b64) {
            ctx->pc = 0x1D4B7Cu;
            goto label_1d4b7c;
        }
    }
    ctx->pc = 0x1D4B6Cu;
    // 0x1d4b6c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4B6Cu;
    {
        const bool branch_taken_0x1d4b6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B6Cu;
        // 0x1d4b70: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b6c) {
            ctx->pc = 0x1D4B90u;
            goto label_1d4b90;
        }
    }
    ctx->pc = 0x1D4B74u;
    // 0x1d4b74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4B74u;
    {
        const bool branch_taken_0x1d4b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B74u;
        // 0x1d4b78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b74) {
            ctx->pc = 0x1D4B90u;
            goto label_1d4b90;
        }
    }
    ctx->pc = 0x1D4B7Cu;
label_1d4b7c:
    // 0x1d4b7c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4B7Cu;
    {
        const bool branch_taken_0x1d4b7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B7Cu;
        // 0x1d4b80: 0x3c0246ea  lui         $v0, 0x46EA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b7c) {
            ctx->pc = 0x1D4B88u;
            goto label_1d4b88;
        }
    }
    ctx->pc = 0x1D4B84u;
    // 0x1d4b84: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1d4b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1d4b88:
    // 0x1d4b88: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x1d4b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1d4b8c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1d4b8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1d4b90:
    // 0x1d4b90: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x1d4b90u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_1d4b94:
    // 0x1d4b94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d4b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d4b98:
    // 0x1d4b98: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d4b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d4b9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d4b9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4ba0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d4ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BA4u;
        // 0x1d4ba8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4BACu;
    // 0x1d4bac: 0x0  nop
    ctx->pc = 0x1d4bacu;
    // NOP
    ctx->pc = 0x1d4bb0u;
}
