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

// Function: sub_0018DCA0
// Address: 0x18dca0 - 0x18ddf0
void sub_0018DCA0_0x18dca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DCA0_0x18dca0");
#endif

    switch (ctx->pc) {
        case 0x18dcb8u: goto label_18dcb8;
        case 0x18dce0u: goto label_18dce0;
        case 0x18dd4cu: goto label_18dd4c;
        case 0x18dd80u: goto label_18dd80;
        default: break;
    }

    ctx->pc = 0x18dca0u;

    // 0x18dca0: 0x94a30046  lhu         $v1, 0x46($a1)
    ctx->pc = 0x18dca0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 70)));
    // 0x18dca4: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DCA4u;
    {
        const bool branch_taken_0x18dca4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x18DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCA4u;
        // 0x18dca8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dca4) {
            ctx->pc = 0x18DCB8u;
            goto label_18dcb8;
        }
    }
    ctx->pc = 0x18DCACu;
    // 0x18dcac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x18dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x18dcb0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x18DCB0u;
    {
        const bool branch_taken_0x18dcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCB0u;
        // 0x18dcb4: 0xa4a30046  sh          $v1, 0x46($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 70), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dcb0) {
            ctx->pc = 0x18DDE0u;
            goto label_18dde0;
        }
    }
    ctx->pc = 0x18DCB8u;
label_18dcb8:
    // 0x18dcb8: 0x94a30044  lhu         $v1, 0x44($a1)
    ctx->pc = 0x18dcb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x18dcbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18dcc0: 0xa4a30044  sh          $v1, 0x44($a1)
    ctx->pc = 0x18dcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x18dcc4: 0x84a3004a  lh          $v1, 0x4A($a1)
    ctx->pc = 0x18dcc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 74)));
    // 0x18dcc8: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x18DCC8u;
    {
        const bool branch_taken_0x18dcc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18dcc8) {
            ctx->pc = 0x18DD4Cu;
            goto label_18dd4c;
        }
    }
    ctx->pc = 0x18DCD0u;
    // 0x18dcd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18DCD0u;
    {
        const bool branch_taken_0x18dcd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dcd0) {
            ctx->pc = 0x18DCE0u;
            goto label_18dce0;
        }
    }
    ctx->pc = 0x18DCD8u;
    // 0x18dcd8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x18DCD8u;
    {
        const bool branch_taken_0x18dcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCD8u;
        // 0x18dcdc: 0x94a30044  lhu         $v1, 0x44($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dcd8) {
            ctx->pc = 0x18DD98u;
            goto label_18dd98;
        }
    }
    ctx->pc = 0x18DCE0u;
label_18dce0:
    // 0x18dce0: 0xc4a10038  lwc1        $f1, 0x38($a1)
    ctx->pc = 0x18dce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dce4: 0xc4a00028  lwc1        $f0, 0x28($a1)
    ctx->pc = 0x18dce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dce8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18dce8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18dcec: 0xe4a00028  swc1        $f0, 0x28($a1)
    ctx->pc = 0x18dcecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x18dcf0: 0xc4a1003c  lwc1        $f1, 0x3C($a1)
    ctx->pc = 0x18dcf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dcf4: 0xc4a0002c  lwc1        $f0, 0x2C($a1)
    ctx->pc = 0x18dcf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dcf8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18dcf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18dcfc: 0xe4a0002c  swc1        $f0, 0x2C($a1)
    ctx->pc = 0x18dcfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
    // 0x18dd00: 0xc4a10040  lwc1        $f1, 0x40($a1)
    ctx->pc = 0x18dd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dd04: 0xc4a00030  lwc1        $f0, 0x30($a1)
    ctx->pc = 0x18dd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dd08: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18dd08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18dd0c: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x18dd0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x18dd10: 0xc4a1002c  lwc1        $f1, 0x2C($a1)
    ctx->pc = 0x18dd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dd14: 0xc4a00034  lwc1        $f0, 0x34($a1)
    ctx->pc = 0x18dd14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dd18: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18dd18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18dd1c: 0x0  nop
    ctx->pc = 0x18dd1cu;
    // NOP
    // 0x18dd20: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x18DD20u;
    {
        const bool branch_taken_0x18dd20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18dd20) {
            ctx->pc = 0x18DD94u;
            goto label_18dd94;
        }
    }
    ctx->pc = 0x18DD28u;
    // 0x18dd28: 0xc4a0003c  lwc1        $f0, 0x3C($a1)
    ctx->pc = 0x18dd28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dd2c: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x18dd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x18dd30: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18dd30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18dd34: 0x0  nop
    ctx->pc = 0x18dd34u;
    // NOP
    // 0x18dd38: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18dd38u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x18dd3c: 0x0  nop
    ctx->pc = 0x18dd3cu;
    // NOP
    // 0x18dd40: 0xe4a0003c  swc1        $f0, 0x3C($a1)
    ctx->pc = 0x18dd40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
    // 0x18dd44: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x18DD44u;
    {
        const bool branch_taken_0x18dd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD44u;
        // 0x18dd48: 0xa4a2004a  sh          $v0, 0x4A($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 74), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dd44) {
            ctx->pc = 0x18DD94u;
            goto label_18dd94;
        }
    }
    ctx->pc = 0x18DD4Cu;
label_18dd4c:
    // 0x18dd4c: 0xc4a10038  lwc1        $f1, 0x38($a1)
    ctx->pc = 0x18dd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dd50: 0xc4a00028  lwc1        $f0, 0x28($a1)
    ctx->pc = 0x18dd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dd54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18dd54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18dd58: 0xe4a00028  swc1        $f0, 0x28($a1)
    ctx->pc = 0x18dd58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x18dd5c: 0xc4a0002c  lwc1        $f0, 0x2C($a1)
    ctx->pc = 0x18dd5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dd60: 0xc4a1003c  lwc1        $f1, 0x3C($a1)
    ctx->pc = 0x18dd60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dd64: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18dd64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18dd68: 0x0  nop
    ctx->pc = 0x18dd68u;
    // NOP
    // 0x18dd6c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x18DD6Cu;
    {
        const bool branch_taken_0x18dd6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18dd6c) {
            ctx->pc = 0x18DD80u;
            goto label_18dd80;
        }
    }
    ctx->pc = 0x18DD74u;
    // 0x18dd74: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18dd74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18dd78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18DD78u;
    {
        const bool branch_taken_0x18dd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD78u;
        // 0x18dd7c: 0xe4a0002c  swc1        $f0, 0x2C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dd78) {
            ctx->pc = 0x18DD84u;
            goto label_18dd84;
        }
    }
    ctx->pc = 0x18DD80u;
label_18dd80:
    // 0x18dd80: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x18dd80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_18dd84:
    // 0x18dd84: 0xc4a10040  lwc1        $f1, 0x40($a1)
    ctx->pc = 0x18dd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dd88: 0xc4a00030  lwc1        $f0, 0x30($a1)
    ctx->pc = 0x18dd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18dd8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18dd8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18dd90: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x18dd90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
label_18dd94:
    // 0x18dd94: 0x94a30044  lhu         $v1, 0x44($a1)
    ctx->pc = 0x18dd94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
label_18dd98:
    // 0x18dd98: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x18dd98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x18dd9c: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x18DD9Cu;
    {
        const bool branch_taken_0x18dd9c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18dd9c) {
            ctx->pc = 0x18DDC0u;
            goto label_18ddc0;
        }
    }
    ctx->pc = 0x18DDA4u;
    // 0x18dda4: 0xc4a10024  lwc1        $f1, 0x24($a1)
    ctx->pc = 0x18dda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18dda8: 0x3c033ca3  lui         $v1, 0x3CA3
    ctx->pc = 0x18dda8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
    // 0x18ddac: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x18ddacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x18ddb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18ddb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ddb4: 0x0  nop
    ctx->pc = 0x18ddb4u;
    // NOP
    // 0x18ddb8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18ddb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18ddbc: 0xe4a00024  swc1        $f0, 0x24($a1)
    ctx->pc = 0x18ddbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
label_18ddc0:
    // 0x18ddc0: 0xc4a10024  lwc1        $f1, 0x24($a1)
    ctx->pc = 0x18ddc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ddc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18ddc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ddc8: 0x0  nop
    ctx->pc = 0x18ddc8u;
    // NOP
    // 0x18ddcc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18ddccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ddd0: 0x0  nop
    ctx->pc = 0x18ddd0u;
    // NOP
    // 0x18ddd4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x18DDD4u;
    {
        const bool branch_taken_0x18ddd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18ddd4) {
            ctx->pc = 0x18DDE0u;
            goto label_18dde0;
        }
    }
    ctx->pc = 0x18DDDCu;
    // 0x18dddc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18dddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18dde0:
    // 0x18dde0: 0x3e00008  jr          $ra
    ctx->pc = 0x18DDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DDE8u;
    // 0x18dde8: 0x0  nop
    ctx->pc = 0x18dde8u;
    // NOP
    // 0x18ddec: 0x0  nop
    ctx->pc = 0x18ddecu;
    // NOP
    ctx->pc = 0x18ddf0u;
}
