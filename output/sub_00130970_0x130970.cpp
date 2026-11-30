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

// Function: sub_00130970
// Address: 0x130970 - 0x130bf0
void sub_00130970_0x130970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130970_0x130970");
#endif

    switch (ctx->pc) {
        case 0x1309a4u: goto label_1309a4;
        case 0x1309b0u: goto label_1309b0;
        case 0x1309b8u: goto label_1309b8;
        case 0x1309c0u: goto label_1309c0;
        case 0x130a28u: goto label_130a28;
        case 0x130aa8u: goto label_130aa8;
        case 0x130ab0u: goto label_130ab0;
        case 0x130ac8u: goto label_130ac8;
        case 0x130ad0u: goto label_130ad0;
        case 0x130ae8u: goto label_130ae8;
        case 0x130af0u: goto label_130af0;
        case 0x130b5cu: goto label_130b5c;
        case 0x130b80u: goto label_130b80;
        case 0x130b88u: goto label_130b88;
        case 0x130ba0u: goto label_130ba0;
        case 0x130ba8u: goto label_130ba8;
        case 0x130bc0u: goto label_130bc0;
        default: break;
    }

    ctx->pc = 0x130970u;

    // 0x130970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x130970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x130974: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x130974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130978: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x130978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13097c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x13097cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x130980: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x130980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x130984: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x130984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x130988: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x130988u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x13098c: 0x8c830ac0  lw          $v1, 0xAC0($a0)
    ctx->pc = 0x13098cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2752)));
    // 0x130990: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x130990u;
    {
        const bool branch_taken_0x130990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x130994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130990u;
        // 0x130994: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130990) {
            ctx->pc = 0x1309B8u;
            goto label_1309b8;
        }
    }
    ctx->pc = 0x130998u;
    // 0x130998: 0x8e440a6c  lw          $a0, 0xA6C($s2)
    ctx->pc = 0x130998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    // 0x13099c: 0xc04e948  jal         func_13A520
    ctx->pc = 0x13099Cu;
    SET_GPR_U32(ctx, 31, 0x1309A4u);
    ctx->pc = 0x1309A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13099Cu;
    // 0x1309a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x13099Cu, 0x1309A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309A4u;
label_1309a4:
    // 0x1309a4: 0x8e440a6c  lw          $a0, 0xA6C($s2)
    ctx->pc = 0x1309a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    // 0x1309a8: 0xc04e964  jal         func_13A590
    ctx->pc = 0x1309A8u;
    SET_GPR_U32(ctx, 31, 0x1309B0u);
    ctx->pc = 0x1309ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309A8u;
    // 0x1309ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A590u, 0x1309A8u, 0x1309B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309B0u;
label_1309b0:
    // 0x1309b0: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x1309B0u;
    {
        const bool branch_taken_0x1309b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1309B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1309B0u;
        // 0x1309b4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1309b0) {
            ctx->pc = 0x130BD4u;
            goto label_130bd4;
        }
    }
    ctx->pc = 0x1309B8u;
label_1309b8:
    // 0x1309b8: 0xc04e974  jal         func_13A5D0
    ctx->pc = 0x1309B8u;
    SET_GPR_U32(ctx, 31, 0x1309C0u);
    ctx->pc = 0x1309BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309B8u;
    // 0x1309bc: 0x8e440a6c  lw          $a0, 0xA6C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5D0u, 0x1309B8u, 0x1309C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309C0u;
label_1309c0:
    // 0x1309c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1309c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1309c4: 0x3c033bad  lui         $v1, 0x3BAD
    ctx->pc = 0x1309c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15277 << 16));
    // 0x1309c8: 0x3466bea3  ori         $a2, $v1, 0xBEA3
    ctx->pc = 0x1309c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48803);
    // 0x1309cc: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1309ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1309d0: 0x3c033f33  lui         $v1, 0x3F33
    ctx->pc = 0x1309d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16179 << 16));
    // 0x1309d4: 0x34653333  ori         $a1, $v1, 0x3333
    ctx->pc = 0x1309d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1309d8: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x1309d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x1309dc: 0x3464999a  ori         $a0, $v1, 0x999A
    ctx->pc = 0x1309dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1309e0: 0x8e4304e0  lw          $v1, 0x4E0($s2)
    ctx->pc = 0x1309e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1248)));
    // 0x1309e4: 0xc6400a68  lwc1        $f0, 0xA68($s2)
    ctx->pc = 0x1309e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1309e8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1309e8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1309ec: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1309ecu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1309f0: 0x0  nop
    ctx->pc = 0x1309f0u;
    // NOP
    // 0x1309f4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1309f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1309f8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1309f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1309fc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1309fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130a00: 0x0  nop
    ctx->pc = 0x130a00u;
    // NOP
    // 0x130a04: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x130a04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x130a08: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x130A08u;
    {
        const bool branch_taken_0x130a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x130A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130A08u;
        // 0x130a0c: 0x46020502  mul.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x130a08) {
            ctx->pc = 0x130A20u;
            goto label_130a20;
        }
    }
    ctx->pc = 0x130A10u;
    // 0x130a10: 0x8e430620  lw          $v1, 0x620($s2)
    ctx->pc = 0x130a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1568)));
    // 0x130a14: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x130A14u;
    {
        const bool branch_taken_0x130a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x130A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130A14u;
        // 0x130a18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130a14) {
            ctx->pc = 0x130A24u;
            goto label_130a24;
        }
    }
    ctx->pc = 0x130A1Cu;
    // 0x130a1c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x130a1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_130a20:
    // 0x130a20: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x130a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_130a24:
    // 0x130a24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x130a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_130a28:
    // 0x130a28: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x130a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x130a2c: 0x8483026e  lh          $v1, 0x26E($a0)
    ctx->pc = 0x130a2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 622)));
    // 0x130a30: 0x14600063  bnez        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x130A30u;
    {
        const bool branch_taken_0x130a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x130a30) {
            ctx->pc = 0x130BC0u;
            goto label_130bc0;
        }
    }
    ctx->pc = 0x130A38u;
    // 0x130a38: 0xc4810248  lwc1        $f1, 0x248($a0)
    ctx->pc = 0x130a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130a3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x130a3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130a40: 0x0  nop
    ctx->pc = 0x130a40u;
    // NOP
    // 0x130a44: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x130a44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130a48: 0x0  nop
    ctx->pc = 0x130a48u;
    // NOP
    // 0x130a4c: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x130A4Cu;
    {
        const bool branch_taken_0x130a4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x130a4c) {
            ctx->pc = 0x130AF0u;
            goto label_130af0;
        }
    }
    ctx->pc = 0x130A54u;
    // 0x130a54: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x130a54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130a58: 0x0  nop
    ctx->pc = 0x130a58u;
    // NOP
    // 0x130a5c: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x130A5Cu;
    {
        const bool branch_taken_0x130a5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x130a5c) {
            ctx->pc = 0x130AF0u;
            goto label_130af0;
        }
    }
    ctx->pc = 0x130A64u;
    // 0x130a64: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x130a64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130a68: 0x0  nop
    ctx->pc = 0x130a68u;
    // NOP
    // 0x130a6c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x130A6Cu;
    {
        const bool branch_taken_0x130a6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x130a6c) {
            ctx->pc = 0x130AD0u;
            goto label_130ad0;
        }
    }
    ctx->pc = 0x130A74u;
    // 0x130a74: 0x8e430704  lw          $v1, 0x704($s2)
    ctx->pc = 0x130a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1796)));
    // 0x130a78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x130a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x130a7c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x130A7Cu;
    {
        const bool branch_taken_0x130a7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x130A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130A7Cu;
        // 0x130a80: 0x3c023dcc  lui         $v0, 0x3DCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130a7c) {
            ctx->pc = 0x130AB0u;
            goto label_130ab0;
        }
    }
    ctx->pc = 0x130A84u;
    // 0x130a84: 0x24840248  addiu       $a0, $a0, 0x248
    ctx->pc = 0x130a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 584));
    // 0x130a88: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x130a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x130a8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x130a8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130a90: 0x3c023937  lui         $v0, 0x3937
    ctx->pc = 0x130a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14647 << 16));
    // 0x130a94: 0x344202d3  ori         $v0, $v0, 0x2D3
    ctx->pc = 0x130a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)723);
    // 0x130a98: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x130a98u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x130a9c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x130a9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130aa0: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x130AA0u;
    SET_GPR_U32(ctx, 31, 0x130AA8u);
    ctx->pc = 0x130AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130AA0u;
    // 0x130aa4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x130AA0u, 0x130AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130AA8u;
label_130aa8:
    // 0x130aa8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x130AA8u;
    {
        const bool branch_taken_0x130aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130aa8) {
            ctx->pc = 0x130BC0u;
            goto label_130bc0;
        }
    }
    ctx->pc = 0x130AB0u;
label_130ab0:
    // 0x130ab0: 0x3c023c0e  lui         $v0, 0x3C0E
    ctx->pc = 0x130ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15374 << 16));
    // 0x130ab4: 0x3442fa36  ori         $v0, $v0, 0xFA36
    ctx->pc = 0x130ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64054);
    // 0x130ab8: 0x24840248  addiu       $a0, $a0, 0x248
    ctx->pc = 0x130ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 584));
    // 0x130abc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x130abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130ac0: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x130AC0u;
    SET_GPR_U32(ctx, 31, 0x130AC8u);
    ctx->pc = 0x130AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130AC0u;
    // 0x130ac4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x130AC0u, 0x130AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130AC8u;
label_130ac8:
    // 0x130ac8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x130AC8u;
    {
        const bool branch_taken_0x130ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130ac8) {
            ctx->pc = 0x130BC0u;
            goto label_130bc0;
        }
    }
    ctx->pc = 0x130AD0u;
label_130ad0:
    // 0x130ad0: 0x3c023d0e  lui         $v0, 0x3D0E
    ctx->pc = 0x130ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15630 << 16));
    // 0x130ad4: 0x3442fa36  ori         $v0, $v0, 0xFA36
    ctx->pc = 0x130ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64054);
    // 0x130ad8: 0x24840248  addiu       $a0, $a0, 0x248
    ctx->pc = 0x130ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 584));
    // 0x130adc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x130adcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130ae0: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x130AE0u;
    SET_GPR_U32(ctx, 31, 0x130AE8u);
    ctx->pc = 0x130AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130AE0u;
    // 0x130ae4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x130AE0u, 0x130AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130AE8u;
label_130ae8:
    // 0x130ae8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x130AE8u;
    {
        const bool branch_taken_0x130ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130ae8) {
            ctx->pc = 0x130BC0u;
            goto label_130bc0;
        }
    }
    ctx->pc = 0x130AF0u;
label_130af0:
    // 0x130af0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x130af0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130af4: 0x0  nop
    ctx->pc = 0x130af4u;
    // NOP
    // 0x130af8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x130af8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130afc: 0x0  nop
    ctx->pc = 0x130afcu;
    // NOP
    // 0x130b00: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x130B00u;
    {
        const bool branch_taken_0x130b00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x130b00) {
            ctx->pc = 0x130BA8u;
            goto label_130ba8;
        }
    }
    ctx->pc = 0x130B08u;
    // 0x130b08: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x130b08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130b0c: 0x0  nop
    ctx->pc = 0x130b0cu;
    // NOP
    // 0x130b10: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x130B10u;
    {
        const bool branch_taken_0x130b10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x130b10) {
            ctx->pc = 0x130BA8u;
            goto label_130ba8;
        }
    }
    ctx->pc = 0x130B18u;
    // 0x130b18: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x130b18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130b1c: 0x0  nop
    ctx->pc = 0x130b1cu;
    // NOP
    // 0x130b20: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x130B20u;
    {
        const bool branch_taken_0x130b20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x130b20) {
            ctx->pc = 0x130B88u;
            goto label_130b88;
        }
    }
    ctx->pc = 0x130B28u;
    // 0x130b28: 0x8e430704  lw          $v1, 0x704($s2)
    ctx->pc = 0x130b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1796)));
    // 0x130b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x130b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130b30: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x130B30u;
    {
        const bool branch_taken_0x130b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x130B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130B30u;
        // 0x130b34: 0x3c023dcc  lui         $v0, 0x3DCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130b30) {
            ctx->pc = 0x130B64u;
            goto label_130b64;
        }
    }
    ctx->pc = 0x130B38u;
    // 0x130b38: 0x24840248  addiu       $a0, $a0, 0x248
    ctx->pc = 0x130b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 584));
    // 0x130b3c: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x130b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x130b40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x130b40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130b44: 0x3c023937  lui         $v0, 0x3937
    ctx->pc = 0x130b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14647 << 16));
    // 0x130b48: 0x344202d3  ori         $v0, $v0, 0x2D3
    ctx->pc = 0x130b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)723);
    // 0x130b4c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x130b4cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x130b50: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x130b50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130b54: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x130B54u;
    SET_GPR_U32(ctx, 31, 0x130B5Cu);
    ctx->pc = 0x130B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130B54u;
    // 0x130b58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x130B54u, 0x130B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130B5Cu;
label_130b5c:
    // 0x130b5c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x130B5Cu;
    {
        const bool branch_taken_0x130b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130b5c) {
            ctx->pc = 0x130BC0u;
            goto label_130bc0;
        }
    }
    ctx->pc = 0x130B64u;
label_130b64:
    // 0x130b64: 0x0  nop
    ctx->pc = 0x130b64u;
    // NOP
    // 0x130b68: 0x3c023c0e  lui         $v0, 0x3C0E
    ctx->pc = 0x130b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15374 << 16));
    // 0x130b6c: 0x3442fa36  ori         $v0, $v0, 0xFA36
    ctx->pc = 0x130b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64054);
    // 0x130b70: 0x24840248  addiu       $a0, $a0, 0x248
    ctx->pc = 0x130b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 584));
    // 0x130b74: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x130b74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130b78: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x130B78u;
    SET_GPR_U32(ctx, 31, 0x130B80u);
    ctx->pc = 0x130B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130B78u;
    // 0x130b7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x130B78u, 0x130B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130B80u;
label_130b80:
    // 0x130b80: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x130B80u;
    {
        const bool branch_taken_0x130b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130b80) {
            ctx->pc = 0x130BC0u;
            goto label_130bc0;
        }
    }
    ctx->pc = 0x130B88u;
label_130b88:
    // 0x130b88: 0x3c023d0e  lui         $v0, 0x3D0E
    ctx->pc = 0x130b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15630 << 16));
    // 0x130b8c: 0x3442fa36  ori         $v0, $v0, 0xFA36
    ctx->pc = 0x130b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64054);
    // 0x130b90: 0x24840248  addiu       $a0, $a0, 0x248
    ctx->pc = 0x130b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 584));
    // 0x130b94: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x130b94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130b98: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x130B98u;
    SET_GPR_U32(ctx, 31, 0x130BA0u);
    ctx->pc = 0x130B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130B98u;
    // 0x130b9c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x130B98u, 0x130BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BA0u;
label_130ba0:
    // 0x130ba0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x130BA0u;
    {
        const bool branch_taken_0x130ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130ba0) {
            ctx->pc = 0x130BC0u;
            goto label_130bc0;
        }
    }
    ctx->pc = 0x130BA8u;
label_130ba8:
    // 0x130ba8: 0x3c023d0e  lui         $v0, 0x3D0E
    ctx->pc = 0x130ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15630 << 16));
    // 0x130bac: 0x3442fa36  ori         $v0, $v0, 0xFA36
    ctx->pc = 0x130bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64054);
    // 0x130bb0: 0x24840248  addiu       $a0, $a0, 0x248
    ctx->pc = 0x130bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 584));
    // 0x130bb4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x130bb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130bb8: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x130BB8u;
    SET_GPR_U32(ctx, 31, 0x130BC0u);
    ctx->pc = 0x130BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BB8u;
    // 0x130bbc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x130BB8u, 0x130BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BC0u;
label_130bc0:
    // 0x130bc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x130bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x130bc4: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x130bc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x130bc8: 0x1460ff97  bnez        $v1, . + 4 + (-0x69 << 2)
    ctx->pc = 0x130BC8u;
    {
        const bool branch_taken_0x130bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x130BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130BC8u;
        // 0x130bcc: 0x26310140  addiu       $s1, $s1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130bc8) {
            ctx->pc = 0x130A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130a28;
        }
    }
    ctx->pc = 0x130BD0u;
    // 0x130bd0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x130bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_130bd4:
    // 0x130bd4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x130bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x130bd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x130bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130bdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x130bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130be0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x130be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130be4: 0x3e00008  jr          $ra
    ctx->pc = 0x130BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130BE4u;
        // 0x130be8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130BECu;
    // 0x130bec: 0x0  nop
    ctx->pc = 0x130becu;
    // NOP
    ctx->pc = 0x130bf0u;
}
