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

// Function: sub_00127C90
// Address: 0x127c90 - 0x127e90
void sub_00127C90_0x127c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127C90_0x127c90");
#endif

    switch (ctx->pc) {
        case 0x127cbcu: goto label_127cbc;
        case 0x127cd0u: goto label_127cd0;
        case 0x127cfcu: goto label_127cfc;
        case 0x127d1cu: goto label_127d1c;
        case 0x127d28u: goto label_127d28;
        case 0x127d88u: goto label_127d88;
        default: break;
    }

    ctx->pc = 0x127c90u;

    // 0x127c90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x127c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x127c94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x127c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x127c98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x127c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x127c9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x127c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x127ca0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x127ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127ca4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x127ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x127ca8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x127ca8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x127cac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x127cacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x127cb0: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x127cb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x127cb4: 0xc04e904  jal         func_13A410
    ctx->pc = 0x127CB4u;
    SET_GPR_U32(ctx, 31, 0x127CBCu);
    ctx->pc = 0x127CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127CB4u;
    // 0x127cb8: 0x8c8405d4  lw          $a0, 0x5D4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x127CB4u, 0x127CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127CBCu;
label_127cbc:
    // 0x127cbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x127cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x127cc0: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x127CC0u;
    {
        const bool branch_taken_0x127cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x127cc0) {
            ctx->pc = 0x127E28u;
            goto label_127e28;
        }
    }
    ctx->pc = 0x127CC8u;
    // 0x127cc8: 0xc04e920  jal         func_13A480
    ctx->pc = 0x127CC8u;
    SET_GPR_U32(ctx, 31, 0x127CD0u);
    ctx->pc = 0x127CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127CC8u;
    // 0x127ccc: 0x8e4405d4  lw          $a0, 0x5D4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x127CC8u, 0x127CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127CD0u;
label_127cd0:
    // 0x127cd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x127cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x127cd4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x127CD4u;
    {
        const bool branch_taken_0x127cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x127CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127CD4u;
        // 0x127cd8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127cd4) {
            ctx->pc = 0x127CF8u;
            goto label_127cf8;
        }
    }
    ctx->pc = 0x127CDCu;
    // 0x127cdc: 0xc6410110  lwc1        $f1, 0x110($s2)
    ctx->pc = 0x127cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127ce0: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x127ce0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
    // 0x127ce4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x127ce4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127ce8: 0x0  nop
    ctx->pc = 0x127ce8u;
    // NOP
    // 0x127cec: 0x4501004e  bc1t        . + 4 + (0x4E << 2)
    ctx->pc = 0x127CECu;
    {
        const bool branch_taken_0x127cec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127cec) {
            ctx->pc = 0x127E28u;
            goto label_127e28;
        }
    }
    ctx->pc = 0x127CF4u;
    // 0x127cf4: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x127cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_127cf8:
    // 0x127cf8: 0x24110280  addiu       $s1, $zero, 0x280
    ctx->pc = 0x127cf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
label_127cfc:
    // 0x127cfc: 0x2513021  addu        $a2, $s2, $s1
    ctx->pc = 0x127cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x127d00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x127d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127d04: 0x8cc30120  lw          $v1, 0x120($a2)
    ctx->pc = 0x127d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 288)));
    // 0x127d08: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x127D08u;
    {
        const bool branch_taken_0x127d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x127D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127D08u;
        // 0x127d0c: 0x24c500d0  addiu       $a1, $a2, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127d08) {
            ctx->pc = 0x127E14u;
            goto label_127e14;
        }
    }
    ctx->pc = 0x127D10u;
    // 0x127d10: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x127d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x127d14: 0xc04611a  jal         func_118468
    ctx->pc = 0x127D14u;
    SET_GPR_U32(ctx, 31, 0x127D1Cu);
    ctx->pc = 0x127D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127D14u;
    // 0x127d18: 0x24c600c0  addiu       $a2, $a2, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x127D14u, 0x127D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127D1Cu;
label_127d1c:
    // 0x127d1c: 0x8e4405d4  lw          $a0, 0x5D4($s2)
    ctx->pc = 0x127d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1492)));
    // 0x127d20: 0xc04e21c  jal         func_138870
    ctx->pc = 0x127D20u;
    SET_GPR_U32(ctx, 31, 0x127D28u);
    ctx->pc = 0x127D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127D20u;
    // 0x127d24: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138870u, 0x127D20u, 0x127D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127D28u;
label_127d28:
    // 0x127d28: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x127d28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127d2c: 0x0  nop
    ctx->pc = 0x127d2cu;
    // NOP
    // 0x127d30: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x127d30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127d34: 0x0  nop
    ctx->pc = 0x127d34u;
    // NOP
    // 0x127d38: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x127D38u;
    {
        const bool branch_taken_0x127d38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127d38) {
            ctx->pc = 0x127D44u;
            goto label_127d44;
        }
    }
    ctx->pc = 0x127D40u;
    // 0x127d40: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x127d40u;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
label_127d44:
    // 0x127d44: 0x0  nop
    ctx->pc = 0x127d44u;
    // NOP
    // 0x127d48: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x127d48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x127d4c: 0x0  nop
    ctx->pc = 0x127d4cu;
    // NOP
    // 0x127d50: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x127d50u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127d54: 0x0  nop
    ctx->pc = 0x127d54u;
    // NOP
    // 0x127d58: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x127D58u;
    {
        const bool branch_taken_0x127d58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127d58) {
            ctx->pc = 0x127D88u;
            goto label_127d88;
        }
    }
    ctx->pc = 0x127D60u;
    // 0x127d60: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x127d60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127d64: 0x0  nop
    ctx->pc = 0x127d64u;
    // NOP
    // 0x127d68: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x127D68u;
    {
        const bool branch_taken_0x127d68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127D68u;
        // 0x127d6c: 0x46140041  sub.s       $f1, $f0, $f20 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x127d68) {
            ctx->pc = 0x127D88u;
            goto label_127d88;
        }
    }
    ctx->pc = 0x127D70u;
    // 0x127d70: 0x0  nop
    ctx->pc = 0x127d70u;
    // NOP
    // 0x127d74: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x127d74u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x127d78: 0x0  nop
    ctx->pc = 0x127d78u;
    // NOP
    // 0x127d7c: 0x0  nop
    ctx->pc = 0x127d7cu;
    // NOP
    // 0x127d80: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x127D80u;
    {
        const bool branch_taken_0x127d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x127d80) {
            ctx->pc = 0x127DBCu;
            goto label_127dbc;
        }
    }
    ctx->pc = 0x127D88u;
label_127d88:
    // 0x127d88: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x127d88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127d8c: 0x0  nop
    ctx->pc = 0x127d8cu;
    // NOP
    // 0x127d90: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x127d90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127d94: 0x0  nop
    ctx->pc = 0x127d94u;
    // NOP
    // 0x127d98: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x127D98u;
    {
        const bool branch_taken_0x127d98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127d98) {
            ctx->pc = 0x127DBCu;
            goto label_127dbc;
        }
    }
    ctx->pc = 0x127DA0u;
    // 0x127da0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x127da0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127da4: 0x0  nop
    ctx->pc = 0x127da4u;
    // NOP
    // 0x127da8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x127DA8u;
    {
        const bool branch_taken_0x127da8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127da8) {
            ctx->pc = 0x127DBCu;
            goto label_127dbc;
        }
    }
    ctx->pc = 0x127DB0u;
    // 0x127db0: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x127db0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x127db4: 0x0  nop
    ctx->pc = 0x127db4u;
    // NOP
    // 0x127db8: 0x46140083  div.s       $f2, $f0, $f20
    ctx->pc = 0x127db8u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
label_127dbc:
    // 0x127dbc: 0x0  nop
    ctx->pc = 0x127dbcu;
    // NOP
    // 0x127dc0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127dc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127dc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127dc8: 0x0  nop
    ctx->pc = 0x127dc8u;
    // NOP
    // 0x127dcc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x127dccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127dd0: 0x0  nop
    ctx->pc = 0x127dd0u;
    // NOP
    // 0x127dd4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x127DD4u;
    {
        const bool branch_taken_0x127dd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127dd4) {
            ctx->pc = 0x127DE0u;
            goto label_127de0;
        }
    }
    ctx->pc = 0x127DDCu;
    // 0x127ddc: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x127ddcu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_127de0:
    // 0x127de0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x127de0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127de4: 0x0  nop
    ctx->pc = 0x127de4u;
    // NOP
    // 0x127de8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x127de8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127dec: 0x0  nop
    ctx->pc = 0x127decu;
    // NOP
    // 0x127df0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x127DF0u;
    {
        const bool branch_taken_0x127df0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127df0) {
            ctx->pc = 0x127DFCu;
            goto label_127dfc;
        }
    }
    ctx->pc = 0x127DF8u;
    // 0x127df8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x127df8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_127dfc:
    // 0x127dfc: 0x0  nop
    ctx->pc = 0x127dfcu;
    // NOP
    // 0x127e00: 0x46151036  c.le.s      $f2, $f21
    ctx->pc = 0x127e00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127e04: 0x0  nop
    ctx->pc = 0x127e04u;
    // NOP
    // 0x127e08: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x127E08u;
    {
        const bool branch_taken_0x127e08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127e08) {
            ctx->pc = 0x127E14u;
            goto label_127e14;
        }
    }
    ctx->pc = 0x127E10u;
    // 0x127e10: 0x46001546  mov.s       $f21, $f2
    ctx->pc = 0x127e10u;
    ctx->f[21] = FPU_MOV_S(ctx->f[2]);
label_127e14:
    // 0x127e14: 0x0  nop
    ctx->pc = 0x127e14u;
    // NOP
    // 0x127e18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x127e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x127e1c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x127e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x127e20: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x127E20u;
    {
        const bool branch_taken_0x127e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x127E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127E20u;
        // 0x127e24: 0x26310140  addiu       $s1, $s1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127e20) {
            ctx->pc = 0x127CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127cfc;
        }
    }
    ctx->pc = 0x127E28u;
label_127e28:
    // 0x127e28: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127e2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127e2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127e30: 0x0  nop
    ctx->pc = 0x127e30u;
    // NOP
    // 0x127e34: 0x46150081  sub.s       $f2, $f0, $f21
    ctx->pc = 0x127e34u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x127e38: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x127e38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127e3c: 0x0  nop
    ctx->pc = 0x127e3cu;
    // NOP
    // 0x127e40: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x127E40u;
    {
        const bool branch_taken_0x127e40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x127E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127E40u;
        // 0x127e44: 0x3c023eb3  lui         $v0, 0x3EB3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16051 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127e40) {
            ctx->pc = 0x127E68u;
            goto label_127e68;
        }
    }
    ctx->pc = 0x127E48u;
    // 0x127e48: 0x3c033f26  lui         $v1, 0x3F26
    ctx->pc = 0x127e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16166 << 16));
    // 0x127e4c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x127e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x127e50: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x127e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x127e54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127e54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127e58: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x127e58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127e5c: 0x0  nop
    ctx->pc = 0x127e5cu;
    // NOP
    // 0x127e60: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x127e60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x127e64: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x127e64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_127e68:
    // 0x127e68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x127e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x127e6c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x127e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x127e70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x127e70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x127e74: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x127e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x127e78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x127e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x127e7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x127e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x127e80: 0x3e00008  jr          $ra
    ctx->pc = 0x127E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x127E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127E80u;
        // 0x127e84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127E88u;
    // 0x127e88: 0x0  nop
    ctx->pc = 0x127e88u;
    // NOP
    // 0x127e8c: 0x0  nop
    ctx->pc = 0x127e8cu;
    // NOP
    ctx->pc = 0x127e90u;
}
