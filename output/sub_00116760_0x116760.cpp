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

// Function: sub_00116760
// Address: 0x116760 - 0x116ac8
void sub_00116760_0x116760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116760_0x116760");
#endif

    switch (ctx->pc) {
        case 0x1167acu: goto label_1167ac;
        case 0x116820u: goto label_116820;
        case 0x116854u: goto label_116854;
        case 0x116860u: goto label_116860;
        case 0x116874u: goto label_116874;
        case 0x1168ecu: goto label_1168ec;
        case 0x116920u: goto label_116920;
        case 0x116930u: goto label_116930;
        case 0x1169acu: goto label_1169ac;
        case 0x1169e0u: goto label_1169e0;
        case 0x1169f0u: goto label_1169f0;
        case 0x116a6cu: goto label_116a6c;
        case 0x116aa0u: goto label_116aa0;
        case 0x116abcu: goto label_116abc;
        default: break;
    }

    ctx->pc = 0x116760u;

    // 0x116760: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x116760u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116764: 0x46016832  c.eq.s      $f13, $f1
    ctx->pc = 0x116764u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116768: 0x0  nop
    ctx->pc = 0x116768u;
    // NOP
    // 0x11676c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x11676Cu;
    {
        const bool branch_taken_0x11676c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x116770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11676Cu;
        // 0x116770: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11676c) {
            ctx->pc = 0x116784u;
            goto label_116784;
        }
    }
    ctx->pc = 0x116774u;
    // 0x116774: 0xc4406718  lwc1        $f0, 0x6718($v0)
    ctx->pc = 0x116774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 26392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116778: 0x46006832  c.eq.s      $f13, $f0
    ctx->pc = 0x116778u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11677c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x11677Cu;
    {
        const bool branch_taken_0x11677c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11677c) {
            ctx->pc = 0x1167ACu;
            goto label_1167ac;
        }
    }
    ctx->pc = 0x116784u;
label_116784:
    // 0x116784: 0x46016032  c.eq.s      $f12, $f1
    ctx->pc = 0x116784u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116788: 0x0  nop
    ctx->pc = 0x116788u;
    // NOP
    // 0x11678c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x11678Cu;
    {
        const bool branch_taken_0x11678c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x116790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11678Cu;
        // 0x116790: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11678c) {
            ctx->pc = 0x1167A4u;
            goto label_1167a4;
        }
    }
    ctx->pc = 0x116794u;
    // 0x116794: 0xc4406718  lwc1        $f0, 0x6718($v0)
    ctx->pc = 0x116794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 26392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116798: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x116798u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11679c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x11679Cu;
    {
        const bool branch_taken_0x11679c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11679c) {
            ctx->pc = 0x1167ACu;
            goto label_1167ac;
        }
    }
    ctx->pc = 0x1167A4u;
label_1167a4:
    // 0x1167a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1167A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1167A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1167A4u;
        // 0x1167a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1167A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1167ACu;
label_1167ac:
    // 0x1167ac: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x1167acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1167b0: 0x0  nop
    ctx->pc = 0x1167b0u;
    // NOP
    // 0x1167b4: 0x4502002f  bc1fl       . + 4 + (0x2F << 2)
    ctx->pc = 0x1167B4u;
    {
        const bool branch_taken_0x1167b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1167b4) {
            ctx->pc = 0x1167B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1167B4u;
            // 0x1167b8: 0xc4406718  lwc1        $f0, 0x6718($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 26392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x116874u;
            goto label_116874;
        }
    }
    ctx->pc = 0x1167BCu;
    // 0x1167bc: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x1167bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1167c0: 0x0  nop
    ctx->pc = 0x1167c0u;
    // NOP
    // 0x1167c4: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x1167C4u;
    {
        const bool branch_taken_0x1167c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1167C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1167C4u;
        // 0x1167c8: 0xc4406718  lwc1        $f0, 0x6718($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 26392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1167c4) {
            ctx->pc = 0x116874u;
            goto label_116874;
        }
    }
    ctx->pc = 0x1167CCu;
    // 0x1167cc: 0x460d6034  c.lt.s      $f12, $f13
    ctx->pc = 0x1167ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1167d0: 0x0  nop
    ctx->pc = 0x1167d0u;
    // NOP
    // 0x1167d4: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x1167D4u;
    {
        const bool branch_taken_0x1167d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1167D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1167D4u;
        // 0x1167d8: 0x24020320  addiu       $v0, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1167d4) {
            ctx->pc = 0x116820u;
            goto label_116820;
        }
    }
    ctx->pc = 0x1167DCu;
    // 0x1167dc: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x1167dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x1167e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1167e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1167e4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1167e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1167e8: 0x0  nop
    ctx->pc = 0x1167e8u;
    // NOP
    // 0x1167ec: 0x0  nop
    ctx->pc = 0x1167ecu;
    // NOP
    // 0x1167f0: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x1167f0u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x1167f4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1167f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1167f8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1167f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1167fc: 0x0  nop
    ctx->pc = 0x1167fcu;
    // NOP
    // 0x116800: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x116800u;
    {
        const bool branch_taken_0x116800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x116804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116800u;
        // 0x116804: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116800) {
            ctx->pc = 0x11684Cu;
            goto label_11684c;
        }
    }
    ctx->pc = 0x116808u;
    // 0x116808: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x11680c: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x11680cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x116810: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x116810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x116814: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x116814u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x116818: 0x3e00008  jr          $ra
    ctx->pc = 0x116818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116818u;
        // 0x11681c: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116820u;
label_116820:
    // 0x116820: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x116820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x116824: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x116824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116828: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->pc = 0x116828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x11682c: 0x0  nop
    ctx->pc = 0x11682cu;
    // NOP
    // 0x116830: 0x0  nop
    ctx->pc = 0x116830u;
    // NOP
    // 0x116834: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x116834u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x116838: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x116838u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11683c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x11683cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x116840: 0x0  nop
    ctx->pc = 0x116840u;
    // NOP
    // 0x116844: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116844u;
    {
        const bool branch_taken_0x116844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x116848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116844u;
        // 0x116848: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116844) {
            ctx->pc = 0x116854u;
            goto label_116854;
        }
    }
    ctx->pc = 0x11684Cu;
label_11684c:
    // 0x11684c: 0x3e00008  jr          $ra
    ctx->pc = 0x11684Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11684Cu;
        // 0x116850: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11684Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116854u;
label_116854:
    // 0x116854: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116858: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x116858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x11685c: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x11685cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_116860:
    // 0x116860: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x116860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x116864: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x116864u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x116868: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x116868u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x11686c: 0x3e00008  jr          $ra
    ctx->pc = 0x11686Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11686Cu;
        // 0x116870: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11686Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116874u;
label_116874:
    // 0x116874: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x116874u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116878: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x116878u;
    {
        const bool branch_taken_0x116878 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116878) {
            ctx->pc = 0x116930u;
            goto label_116930;
        }
    }
    ctx->pc = 0x116880u;
    // 0x116880: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x116880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116884: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x116884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116888: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x116888u;
    {
        const bool branch_taken_0x116888 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116888) {
            ctx->pc = 0x116934u;
            goto label_116934;
        }
    }
    ctx->pc = 0x116890u;
    // 0x116890: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x116890u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
    // 0x116894: 0x460c6834  c.lt.s      $f13, $f12
    ctx->pc = 0x116894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116898: 0x0  nop
    ctx->pc = 0x116898u;
    // NOP
    // 0x11689c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x11689Cu;
    {
        const bool branch_taken_0x11689c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1168A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11689Cu;
        // 0x1168a0: 0x24020320  addiu       $v0, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11689c) {
            ctx->pc = 0x1168ECu;
            goto label_1168ec;
        }
    }
    ctx->pc = 0x1168A4u;
    // 0x1168a4: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x1168a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x1168a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1168a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1168ac: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->pc = 0x1168acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x1168b0: 0x0  nop
    ctx->pc = 0x1168b0u;
    // NOP
    // 0x1168b4: 0x0  nop
    ctx->pc = 0x1168b4u;
    // NOP
    // 0x1168b8: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x1168b8u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1168bc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1168bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1168c0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1168c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1168c4: 0x0  nop
    ctx->pc = 0x1168c4u;
    // NOP
    // 0x1168c8: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1168C8u;
    {
        const bool branch_taken_0x1168c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1168CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1168C8u;
        // 0x1168cc: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1168c8) {
            ctx->pc = 0x116918u;
            goto label_116918;
        }
    }
    ctx->pc = 0x1168D0u;
    // 0x1168d0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1168d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1168d4: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x1168d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x1168d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1168d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1168dc: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x1168dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1168e0: 0x24830400  addiu       $v1, $a0, 0x400
    ctx->pc = 0x1168e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x1168e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1168E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1168E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1168E4u;
        // 0x1168e8: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1168E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1168ECu;
label_1168ec:
    // 0x1168ec: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x1168ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x1168f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1168f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1168f4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1168f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1168f8: 0x0  nop
    ctx->pc = 0x1168f8u;
    // NOP
    // 0x1168fc: 0x0  nop
    ctx->pc = 0x1168fcu;
    // NOP
    // 0x116900: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x116900u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x116904: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x116904u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116908: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x116908u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x11690c: 0x0  nop
    ctx->pc = 0x11690cu;
    // NOP
    // 0x116910: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116910u;
    {
        const bool branch_taken_0x116910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x116914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116910u;
        // 0x116914: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116910) {
            ctx->pc = 0x116920u;
            goto label_116920;
        }
    }
    ctx->pc = 0x116918u;
label_116918:
    // 0x116918: 0x3e00008  jr          $ra
    ctx->pc = 0x116918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116918u;
        // 0x11691c: 0x24020600  addiu       $v0, $zero, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116920u;
label_116920:
    // 0x116920: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116924: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x116924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x116928: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x116928u;
    {
        const bool branch_taken_0x116928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116928u;
        // 0x11692c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116928) {
            ctx->pc = 0x116860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116860;
        }
    }
    ctx->pc = 0x116930u;
label_116930:
    // 0x116930: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x116930u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_116934:
    // 0x116934: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x116934u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116938: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x116938u;
    {
        const bool branch_taken_0x116938 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116938) {
            ctx->pc = 0x1169F0u;
            goto label_1169f0;
        }
    }
    ctx->pc = 0x116940u;
    // 0x116940: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x116940u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116944: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x116944u;
    {
        const bool branch_taken_0x116944 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116944) {
            ctx->pc = 0x1169F0u;
            goto label_1169f0;
        }
    }
    ctx->pc = 0x11694Cu;
    // 0x11694c: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x11694cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x116950: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x116950u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
    // 0x116954: 0x460d6034  c.lt.s      $f12, $f13
    ctx->pc = 0x116954u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116958: 0x0  nop
    ctx->pc = 0x116958u;
    // NOP
    // 0x11695c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x11695Cu;
    {
        const bool branch_taken_0x11695c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x116960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11695Cu;
        // 0x116960: 0x24020320  addiu       $v0, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11695c) {
            ctx->pc = 0x1169ACu;
            goto label_1169ac;
        }
    }
    ctx->pc = 0x116964u;
    // 0x116964: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x116964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x116968: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x116968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11696c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x11696cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x116970: 0x0  nop
    ctx->pc = 0x116970u;
    // NOP
    // 0x116974: 0x0  nop
    ctx->pc = 0x116974u;
    // NOP
    // 0x116978: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x116978u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x11697c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11697cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116980: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x116980u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x116984: 0x0  nop
    ctx->pc = 0x116984u;
    // NOP
    // 0x116988: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x116988u;
    {
        const bool branch_taken_0x116988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116988u;
        // 0x11698c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116988) {
            ctx->pc = 0x1169D8u;
            goto label_1169d8;
        }
    }
    ctx->pc = 0x116990u;
    // 0x116990: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116994: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x116994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x116998: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x116998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11699c: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x11699cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1169a0: 0x24830800  addiu       $v1, $a0, 0x800
    ctx->pc = 0x1169a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2048));
    // 0x1169a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1169A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1169A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1169A4u;
        // 0x1169a8: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1169A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1169ACu;
label_1169ac:
    // 0x1169ac: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x1169acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x1169b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1169b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1169b4: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->pc = 0x1169b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x1169b8: 0x0  nop
    ctx->pc = 0x1169b8u;
    // NOP
    // 0x1169bc: 0x0  nop
    ctx->pc = 0x1169bcu;
    // NOP
    // 0x1169c0: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x1169c0u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1169c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1169c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1169c8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1169c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1169cc: 0x0  nop
    ctx->pc = 0x1169ccu;
    // NOP
    // 0x1169d0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1169D0u;
    {
        const bool branch_taken_0x1169d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1169D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1169D0u;
        // 0x1169d4: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1169d0) {
            ctx->pc = 0x1169E0u;
            goto label_1169e0;
        }
    }
    ctx->pc = 0x1169D8u;
label_1169d8:
    // 0x1169d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1169D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1169DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1169D8u;
        // 0x1169dc: 0x24020a00  addiu       $v0, $zero, 0xA00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1169D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1169E0u;
label_1169e0:
    // 0x1169e0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1169e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1169e4: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x1169e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x1169e8: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x1169E8u;
    {
        const bool branch_taken_0x1169e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1169ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1169E8u;
        // 0x1169ec: 0x24050c00  addiu       $a1, $zero, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1169e8) {
            ctx->pc = 0x116860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116860;
        }
    }
    ctx->pc = 0x1169F0u;
label_1169f0:
    // 0x1169f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1169f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1169f4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1169f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1169f8: 0x0  nop
    ctx->pc = 0x1169f8u;
    // NOP
    // 0x1169fc: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x1169FCu;
    {
        const bool branch_taken_0x1169fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x116A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1169FCu;
        // 0x116a00: 0xc4406718  lwc1        $f0, 0x6718($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 26392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1169fc) {
            ctx->pc = 0x116ABCu;
            goto label_116abc;
        }
    }
    ctx->pc = 0x116A04u;
    // 0x116a04: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x116a04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116a08: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x116A08u;
    {
        const bool branch_taken_0x116a08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116a08) {
            ctx->pc = 0x116ABCu;
            goto label_116abc;
        }
    }
    ctx->pc = 0x116A10u;
    // 0x116a10: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x116a10u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x116a14: 0x460c6834  c.lt.s      $f13, $f12
    ctx->pc = 0x116a14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x116a18: 0x0  nop
    ctx->pc = 0x116a18u;
    // NOP
    // 0x116a1c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x116A1Cu;
    {
        const bool branch_taken_0x116a1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x116A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A1Cu;
        // 0x116a20: 0x24020320  addiu       $v0, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a1c) {
            ctx->pc = 0x116A6Cu;
            goto label_116a6c;
        }
    }
    ctx->pc = 0x116A24u;
    // 0x116a24: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x116a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x116a28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x116a28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116a2c: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->pc = 0x116a2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x116a30: 0x0  nop
    ctx->pc = 0x116a30u;
    // NOP
    // 0x116a34: 0x0  nop
    ctx->pc = 0x116a34u;
    // NOP
    // 0x116a38: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x116a38u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x116a3c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x116a3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116a40: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x116a40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x116a44: 0x0  nop
    ctx->pc = 0x116a44u;
    // NOP
    // 0x116a48: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x116A48u;
    {
        const bool branch_taken_0x116a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x116A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A48u;
        // 0x116a4c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a48) {
            ctx->pc = 0x116A98u;
            goto label_116a98;
        }
    }
    ctx->pc = 0x116A50u;
    // 0x116a50: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116a54: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x116a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x116a58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x116a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x116a5c: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x116a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x116a60: 0x24830c00  addiu       $v1, $a0, 0xC00
    ctx->pc = 0x116a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3072));
    // 0x116a64: 0x3e00008  jr          $ra
    ctx->pc = 0x116A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A64u;
        // 0x116a68: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116A6Cu;
label_116a6c:
    // 0x116a6c: 0x3c014448  lui         $at, 0x4448
    ctx->pc = 0x116a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17480 << 16));
    // 0x116a70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x116a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x116a74: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x116a74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x116a78: 0x0  nop
    ctx->pc = 0x116a78u;
    // NOP
    // 0x116a7c: 0x0  nop
    ctx->pc = 0x116a7cu;
    // NOP
    // 0x116a80: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x116a80u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x116a84: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x116a84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x116a88: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x116a88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x116a8c: 0x0  nop
    ctx->pc = 0x116a8cu;
    // NOP
    // 0x116a90: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116A90u;
    {
        const bool branch_taken_0x116a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x116A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A90u;
        // 0x116a94: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a90) {
            ctx->pc = 0x116AA0u;
            goto label_116aa0;
        }
    }
    ctx->pc = 0x116A98u;
label_116a98:
    // 0x116a98: 0x3e00008  jr          $ra
    ctx->pc = 0x116A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A98u;
        // 0x116a9c: 0x24020e00  addiu       $v0, $zero, 0xE00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3584));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116AA0u;
label_116aa0:
    // 0x116aa0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116aa4: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x116aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x116aa8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x116aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x116aac: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x116aacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x116ab0: 0x41823  negu        $v1, $a0
    ctx->pc = 0x116ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x116ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x116AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AB4u;
        // 0x116ab8: 0x30620fff  andi        $v0, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116ABCu;
label_116abc:
    // 0x116abc: 0x3e00008  jr          $ra
    ctx->pc = 0x116ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116ABCu;
        // 0x116ac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116AC4u;
    // 0x116ac4: 0x0  nop
    ctx->pc = 0x116ac4u;
    // NOP
    ctx->pc = 0x116ac8u;
}
