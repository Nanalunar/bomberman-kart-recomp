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

// Function: sub_001CCAC0
// Address: 0x1ccac0 - 0x1cd270
void sub_001CCAC0_0x1ccac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCAC0_0x1ccac0");
#endif

    switch (ctx->pc) {
        case 0x1ccb58u: goto label_1ccb58;
        case 0x1ccb64u: goto label_1ccb64;
        case 0x1ccb6cu: goto label_1ccb6c;
        case 0x1ccb8cu: goto label_1ccb8c;
        case 0x1ccbb0u: goto label_1ccbb0;
        case 0x1ccbc8u: goto label_1ccbc8;
        case 0x1ccbd0u: goto label_1ccbd0;
        case 0x1ccbf8u: goto label_1ccbf8;
        case 0x1ccc04u: goto label_1ccc04;
        case 0x1ccc20u: goto label_1ccc20;
        case 0x1ccc34u: goto label_1ccc34;
        case 0x1ccc44u: goto label_1ccc44;
        case 0x1ccc4cu: goto label_1ccc4c;
        case 0x1ccc54u: goto label_1ccc54;
        case 0x1ccc70u: goto label_1ccc70;
        case 0x1ccc78u: goto label_1ccc78;
        case 0x1cccb4u: goto label_1cccb4;
        case 0x1cccc0u: goto label_1cccc0;
        case 0x1ccce4u: goto label_1ccce4;
        case 0x1cccf0u: goto label_1cccf0;
        case 0x1ccd18u: goto label_1ccd18;
        case 0x1ccd30u: goto label_1ccd30;
        case 0x1ccd74u: goto label_1ccd74;
        case 0x1ccd7cu: goto label_1ccd7c;
        case 0x1ccd88u: goto label_1ccd88;
        case 0x1ccd90u: goto label_1ccd90;
        case 0x1ccd98u: goto label_1ccd98;
        case 0x1ccdc0u: goto label_1ccdc0;
        case 0x1ccdecu: goto label_1ccdec;
        case 0x1ccdfcu: goto label_1ccdfc;
        case 0x1cce28u: goto label_1cce28;
        case 0x1cce30u: goto label_1cce30;
        case 0x1cce38u: goto label_1cce38;
        case 0x1cce50u: goto label_1cce50;
        case 0x1cce5cu: goto label_1cce5c;
        case 0x1cce9cu: goto label_1cce9c;
        case 0x1ccea4u: goto label_1ccea4;
        case 0x1cceb0u: goto label_1cceb0;
        case 0x1ccef4u: goto label_1ccef4;
        case 0x1ccefcu: goto label_1ccefc;
        case 0x1ccf1cu: goto label_1ccf1c;
        case 0x1ccf2cu: goto label_1ccf2c;
        case 0x1ccf50u: goto label_1ccf50;
        case 0x1ccf60u: goto label_1ccf60;
        case 0x1ccf7cu: goto label_1ccf7c;
        case 0x1ccf84u: goto label_1ccf84;
        case 0x1ccfa0u: goto label_1ccfa0;
        case 0x1ccfa8u: goto label_1ccfa8;
        case 0x1ccfb8u: goto label_1ccfb8;
        case 0x1ccfc4u: goto label_1ccfc4;
        case 0x1ccfd0u: goto label_1ccfd0;
        case 0x1ccfecu: goto label_1ccfec;
        case 0x1cd008u: goto label_1cd008;
        case 0x1cd024u: goto label_1cd024;
        case 0x1cd040u: goto label_1cd040;
        case 0x1cd05cu: goto label_1cd05c;
        case 0x1cd078u: goto label_1cd078;
        case 0x1cd094u: goto label_1cd094;
        case 0x1cd0b0u: goto label_1cd0b0;
        case 0x1cd0ccu: goto label_1cd0cc;
        case 0x1cd0e8u: goto label_1cd0e8;
        case 0x1cd104u: goto label_1cd104;
        case 0x1cd120u: goto label_1cd120;
        case 0x1cd13cu: goto label_1cd13c;
        case 0x1cd158u: goto label_1cd158;
        case 0x1cd174u: goto label_1cd174;
        case 0x1cd190u: goto label_1cd190;
        case 0x1cd198u: goto label_1cd198;
        case 0x1cd1b4u: goto label_1cd1b4;
        case 0x1cd1ccu: goto label_1cd1cc;
        case 0x1cd1e4u: goto label_1cd1e4;
        case 0x1cd210u: goto label_1cd210;
        default: break;
    }

    ctx->pc = 0x1ccac0u;

    // 0x1ccac0: 0x27bdfc90  addiu       $sp, $sp, -0x370
    ctx->pc = 0x1ccac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966416));
    // 0x1ccac4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ccac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ccac8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1ccac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1ccacc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1ccaccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1ccad0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1ccad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1ccad4: 0x2442a2f0  addiu       $v0, $v0, -0x5D10
    ctx->pc = 0x1ccad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943472));
    // 0x1ccad8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ccad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ccadc: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1ccadcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ccae0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ccae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ccae4: 0x2463a310  addiu       $v1, $v1, -0x5CF0
    ctx->pc = 0x1ccae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943504));
    // 0x1ccae8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1ccae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1ccaec: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x1ccaecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ccaf0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ccaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ccaf4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ccaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ccaf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ccaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ccafc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ccafcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ccb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ccb04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ccb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ccb08: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ccb08u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ccb0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ccb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb10: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ccb10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ccb14: 0x27a502f0  addiu       $a1, $sp, 0x2F0
    ctx->pc = 0x1ccb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x1ccb18: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1ccb18u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x26A2F0u));
    // 0x1ccb1c: 0x26040870  addiu       $a0, $s0, 0x870
    ctx->pc = 0x1ccb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2160));
    // 0x1ccb20: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1ccb20u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26A300u));
    // 0x1ccb24: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1ccb24u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1ccb28: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ccb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ccb2c: 0x7d260010  sq          $a2, 0x10($t1)
    ctx->pc = 0x1ccb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 6));
    // 0x1ccb30: 0x2442a330  addiu       $v0, $v0, -0x5CD0
    ctx->pc = 0x1ccb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943536));
    // 0x1ccb34: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1ccb34u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26A310u));
    // 0x1ccb38: 0x78630010  lq          $v1, 0x10($v1)
    ctx->pc = 0x1ccb38u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A320u));
    // 0x1ccb3c: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1ccb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1ccb40: 0x7ce30010  sq          $v1, 0x10($a3)
    ctx->pc = 0x1ccb40u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 3));
    // 0x1ccb44: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1ccb44u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A330u));
    // 0x1ccb48: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x1ccb48u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26A340u));
    // 0x1ccb4c: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1ccb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1ccb50: 0xc07539c  jal         func_1D4E70
    ctx->pc = 0x1CCB50u;
    SET_GPR_U32(ctx, 31, 0x1CCB58u);
    ctx->pc = 0x1CCB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCB50u;
    // 0x1ccb54: 0x7ca20010  sq          $v0, 0x10($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E70u, 0x1CCB50u, 0x1CCB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB58u;
label_1ccb58:
    // 0x1ccb58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ccb58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb5c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1CCB5Cu;
    {
        const bool branch_taken_0x1ccb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCB5Cu;
        // 0x1ccb60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccb5c) {
            ctx->pc = 0x1CCBF0u;
            goto label_1ccbf0;
        }
    }
    ctx->pc = 0x1CCB64u;
label_1ccb64:
    // 0x1ccb64: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CCB64u;
    SET_GPR_U32(ctx, 31, 0x1CCB6Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CCB64u, 0x1CCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB6Cu;
label_1ccb6c:
    // 0x1ccb6c: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1ccb6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1ccb70: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ccb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ccb74: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1ccb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ccb78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ccb78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccb7c: 0x3c02c3fa  lui         $v0, 0xC3FA
    ctx->pc = 0x1ccb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50170 << 16));
    // 0x1ccb80: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ccb80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ccb84: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CCB84u;
    SET_GPR_U32(ctx, 31, 0x1CCB8Cu);
    ctx->pc = 0x1CCB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCB84u;
    // 0x1ccb88: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CCB84u, 0x1CCB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB8Cu;
label_1ccb8c:
    // 0x1ccb8c: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1ccb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1ccb90: 0x27a40310  addiu       $a0, $sp, 0x310
    ctx->pc = 0x1ccb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
    // 0x1ccb94: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ccb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ccb98: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ccb98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ccb9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccb9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccba0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1ccba0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1ccba4: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1ccba4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1ccba8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CCBA8u;
    SET_GPR_U32(ctx, 31, 0x1CCBB0u);
    ctx->pc = 0x1CCBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCBA8u;
    // 0x1ccbac: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CCBA8u, 0x1CCBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCBB0u;
label_1ccbb0:
    // 0x1ccbb0: 0x26040870  addiu       $a0, $s0, 0x870
    ctx->pc = 0x1ccbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2160));
    // 0x1ccbb4: 0x27a50310  addiu       $a1, $sp, 0x310
    ctx->pc = 0x1ccbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
    // 0x1ccbb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ccbb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccbbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ccbbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccbc0: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1CCBC0u;
    SET_GPR_U32(ctx, 31, 0x1CCBC8u);
    ctx->pc = 0x1CCBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCBC0u;
    // 0x1ccbc4: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1CCBC0u, 0x1CCBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCBC8u;
label_1ccbc8:
    // 0x1ccbc8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CCBC8u;
    SET_GPR_U32(ctx, 31, 0x1CCBD0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CCBC8u, 0x1CCBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCBD0u;
label_1ccbd0:
    // 0x1ccbd0: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x1ccbd0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ccbd4: 0x0  nop
    ctx->pc = 0x1ccbd4u;
    // NOP
    // 0x1ccbd8: 0x0  nop
    ctx->pc = 0x1ccbd8u;
    // NOP
    // 0x1ccbdc: 0x1810  mfhi        $v1
    ctx->pc = 0x1ccbdcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ccbe0: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1ccbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ccbe4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ccbe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ccbe8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ccbe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ccbec: 0xac4308b0  sw          $v1, 0x8B0($v0)
    ctx->pc = 0x1ccbecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2224), GPR_U32(ctx, 3));
label_1ccbf0:
    // 0x1ccbf0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CCBF0u;
    SET_GPR_U32(ctx, 31, 0x1CCBF8u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CCBF0u, 0x1CCBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCBF8u;
label_1ccbf8:
    // 0x1ccbf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ccbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ccbfc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CCBFCu;
    SET_GPR_U32(ctx, 31, 0x1CCC04u);
    ctx->pc = 0x1CCC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCBFCu;
    // 0x1ccc00: 0x5da021  addu        $s4, $v0, $sp (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CCBFCu, 0x1CCC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC04u;
label_1ccc04:
    // 0x1ccc04: 0x8e8302f0  lw          $v1, 0x2F0($s4)
    ctx->pc = 0x1ccc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 752)));
    // 0x1ccc08: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1ccc08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ccc0c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ccc0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ccc10: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1CCC10u;
    {
        const bool branch_taken_0x1ccc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccc10) {
            ctx->pc = 0x1CCB64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccb64;
        }
    }
    ctx->pc = 0x1CCC18u;
    // 0x1ccc18: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CCC18u;
    SET_GPR_U32(ctx, 31, 0x1CCC20u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CCC18u, 0x1CCC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC20u;
label_1ccc20:
    // 0x1ccc20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ccc20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ccc24: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ccc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1ccc28: 0x8c4200b0  lw          $v0, 0xB0($v0)
    ctx->pc = 0x1ccc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x1ccc2c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CCC2Cu;
    SET_GPR_U32(ctx, 31, 0x1CCC34u);
    ctx->pc = 0x1CCC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCC2Cu;
    // 0x1ccc30: 0xae0202c4  sw          $v0, 0x2C4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 708), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CCC2Cu, 0x1CCC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC34u;
label_1ccc34:
    // 0x1ccc34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ccc34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ccc38: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ccc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1ccc3c: 0xc075240  jal         func_1D4900
    ctx->pc = 0x1CCC3Cu;
    SET_GPR_U32(ctx, 31, 0x1CCC44u);
    ctx->pc = 0x1CCC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCC3Cu;
    // 0x1ccc40: 0x8c4400b0  lw          $a0, 0xB0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4900u, 0x1CCC3Cu, 0x1CCC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC44u;
label_1ccc44:
    // 0x1ccc44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CCC44u;
    {
        const bool branch_taken_0x1ccc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC44u;
        // 0x1ccc48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc44) {
            ctx->pc = 0x1CCC58u;
            goto label_1ccc58;
        }
    }
    ctx->pc = 0x1CCC4Cu;
label_1ccc4c:
    // 0x1ccc4c: 0xc0740b4  jal         func_1D02D0
    ctx->pc = 0x1CCC4Cu;
    SET_GPR_U32(ctx, 31, 0x1CCC54u);
    ctx->pc = 0x1CCC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCC4Cu;
    // 0x1ccc50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D02D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D02D0u, 0x1CCC4Cu, 0x1CCC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC54u;
label_1ccc54:
    // 0x1ccc54: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ccc54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ccc58:
    // 0x1ccc58: 0x8e0302c4  lw          $v1, 0x2C4($s0)
    ctx->pc = 0x1ccc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 708)));
    // 0x1ccc5c: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x1ccc5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ccc60: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CCC60u;
    {
        const bool branch_taken_0x1ccc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC60u;
        // 0x1ccc64: 0x3243c  dsll32      $a0, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc60) {
            ctx->pc = 0x1CCC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccc4c;
        }
    }
    ctx->pc = 0x1CCC68u;
    // 0x1ccc68: 0xc05e230  jal         func_1788C0
    ctx->pc = 0x1CCC68u;
    SET_GPR_U32(ctx, 31, 0x1CCC70u);
    ctx->pc = 0x1CCC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCC68u;
    // 0x1ccc6c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788C0u, 0x1CCC68u, 0x1CCC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC70u;
label_1ccc70:
    // 0x1ccc70: 0xc049240  jal         func_124900
    ctx->pc = 0x1CCC70u;
    SET_GPR_U32(ctx, 31, 0x1CCC78u);
    ctx->pc = 0x1CCC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCC70u;
    // 0x1ccc74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1CCC70u, 0x1CCC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC78u;
label_1ccc78:
    // 0x1ccc78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ccc78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ccc7c: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1ccc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1ccc80: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1ccc80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1ccc84: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1ccc84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1ccc88: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1ccc88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x1ccc8c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1ccc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x1ccc90: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1ccc90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x1ccc94: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x1ccc94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x1ccc98: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x1ccc98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x1ccc9c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x1ccc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x1ccca0: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1ccca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x1ccca4: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x1ccca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x1ccca8: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x1ccca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x1cccac: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1CCCACu;
    SET_GPR_U32(ctx, 31, 0x1CCCB4u);
    ctx->pc = 0x1CCCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCCACu;
    // 0x1cccb0: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1CCCACu, 0x1CCCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCCB4u;
label_1cccb4:
    // 0x1cccb4: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x1cccb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x1cccb8: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CCCB8u;
    SET_GPR_U32(ctx, 31, 0x1CCCC0u);
    ctx->pc = 0x1CCCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCCB8u;
    // 0x1cccbc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CCCB8u, 0x1CCCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCCC0u;
label_1cccc0:
    // 0x1cccc0: 0xae0002c8  sw          $zero, 0x2C8($s0)
    ctx->pc = 0x1cccc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 712), GPR_U32(ctx, 0));
    // 0x1cccc4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1cccc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccc8: 0xa20002cd  sb          $zero, 0x2CD($s0)
    ctx->pc = 0x1cccc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 717), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ccccc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1cccccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccd0: 0xa20002ce  sb          $zero, 0x2CE($s0)
    ctx->pc = 0x1cccd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 718), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cccd4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1cccd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccd8: 0xae0002c0  sw          $zero, 0x2C0($s0)
    ctx->pc = 0x1cccd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 704), GPR_U32(ctx, 0));
    // 0x1cccdc: 0xa2000860  sb          $zero, 0x860($s0)
    ctx->pc = 0x1cccdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2144), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ccce0: 0xa2000861  sb          $zero, 0x861($s0)
    ctx->pc = 0x1ccce0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2145), (uint8_t)GPR_U32(ctx, 0));
label_1ccce4:
    // 0x1ccce4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ccce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccce8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ccce8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1cccecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cccf0:
    // 0x1cccf0: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x1cccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x1cccf4: 0x34434000  ori         $v1, $v0, 0x4000
    ctx->pc = 0x1cccf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1cccf8: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1cccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1cccfc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cccfcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ccd00: 0x5ea821  addu        $s5, $v0, $fp
    ctx->pc = 0x1ccd00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1ccd04: 0x26b600c0  addiu       $s6, $s5, 0xC0
    ctx->pc = 0x1ccd04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 192));
    // 0x1ccd08: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ccd08u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ccd0c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ccd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccd10: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CCD10u;
    SET_GPR_U32(ctx, 31, 0x1CCD18u);
    ctx->pc = 0x1CCD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCD10u;
    // 0x1ccd14: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CCD10u, 0x1CCD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCD18u;
label_1ccd18:
    // 0x1ccd18: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ccd18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ccd1c: 0x26b501c0  addiu       $s5, $s5, 0x1C0
    ctx->pc = 0x1ccd1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 448));
    // 0x1ccd20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ccd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccd24: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ccd24u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ccd28: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CCD28u;
    SET_GPR_U32(ctx, 31, 0x1CCD30u);
    ctx->pc = 0x1CCD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCD28u;
    // 0x1ccd2c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CCD28u, 0x1CCD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCD30u;
label_1ccd30:
    // 0x1ccd30: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1ccd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1ccd34: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ccd34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ccd38: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1ccd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ccd3c: 0x26520080  addiu       $s2, $s2, 0x80
    ctx->pc = 0x1ccd3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x1ccd40: 0xac560040  sw          $s6, 0x40($v0)
    ctx->pc = 0x1ccd40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 22));
    // 0x1ccd44: 0xac550080  sw          $s5, 0x80($v0)
    ctx->pc = 0x1ccd44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 21));
    // 0x1ccd48: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1ccd48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ccd4c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1CCD4Cu;
    {
        const bool branch_taken_0x1ccd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCD4Cu;
        // 0x1ccd50: 0x26730020  addiu       $s3, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccd4c) {
            ctx->pc = 0x1CCCF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cccf0;
        }
    }
    ctx->pc = 0x1CCD54u;
    // 0x1ccd54: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1ccd54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1ccd58: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x1ccd58u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1ccd5c: 0x2ae20008  slti        $v0, $s7, 0x8
    ctx->pc = 0x1ccd5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ccd60: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1CCD60u;
    {
        const bool branch_taken_0x1ccd60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCD60u;
        // 0x1ccd64: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccd60) {
            ctx->pc = 0x1CCCE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccce4;
        }
    }
    ctx->pc = 0x1CCD68u;
    // 0x1ccd68: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1ccd68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1ccd6c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1CCD6Cu;
    SET_GPR_U32(ctx, 31, 0x1CCD74u);
    ctx->pc = 0x1CCD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCD6Cu;
    // 0x1ccd70: 0x2484d270  addiu       $a0, $a0, -0x2D90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1CCD6Cu, 0x1CCD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCD74u;
label_1ccd74:
    // 0x1ccd74: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CCD74u;
    SET_GPR_U32(ctx, 31, 0x1CCD7Cu);
    ctx->pc = 0x1CCD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCD74u;
    // 0x1ccd78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CCD74u, 0x1CCD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCD7Cu;
label_1ccd7c:
    // 0x1ccd7c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ccd7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ccd80: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCD80u;
    {
        const bool branch_taken_0x1ccd80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd80) {
            ctx->pc = 0x1CCDA4u;
            goto label_1ccda4;
        }
    }
    ctx->pc = 0x1CCD88u;
label_1ccd88:
    // 0x1ccd88: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1CCD88u;
    SET_GPR_U32(ctx, 31, 0x1CCD90u);
    ctx->pc = 0x1CCD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCD88u;
    // 0x1ccd8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1CCD88u, 0x1CCD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCD90u;
label_1ccd90:
    // 0x1ccd90: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CCD90u;
    SET_GPR_U32(ctx, 31, 0x1CCD98u);
    ctx->pc = 0x1CCD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCD90u;
    // 0x1ccd94: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CCD90u, 0x1CCD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCD98u;
label_1ccd98:
    // 0x1ccd98: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ccd98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ccd9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CCD9Cu;
    {
        const bool branch_taken_0x1ccd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd9c) {
            ctx->pc = 0x1CCD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccd88;
        }
    }
    ctx->pc = 0x1CCDA4u;
label_1ccda4:
    // 0x1ccda4: 0x0  nop
    ctx->pc = 0x1ccda4u;
    // NOP
    // 0x1ccda8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ccda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ccdac: 0xae020864  sw          $v0, 0x864($s0)
    ctx->pc = 0x1ccdacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 2));
    // 0x1ccdb0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ccdb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ccdb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdb8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CCDB8u;
    {
        const bool branch_taken_0x1ccdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCDB8u;
        // 0x1ccdbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccdb8) {
            ctx->pc = 0x1CCE0Cu;
            goto label_1cce0c;
        }
    }
    ctx->pc = 0x1CCDC0u;
label_1ccdc0:
    // 0x1ccdc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ccdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ccdc4: 0x245300f0  addiu       $s3, $v0, 0xF0
    ctx->pc = 0x1ccdc4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1ccdc8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ccdc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ccdcc: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x1ccdccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
    // 0x1ccdd0: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1ccdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ccdd4: 0xae630014  sw          $v1, 0x14($s3)
    ctx->pc = 0x1ccdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 3));
    // 0x1ccdd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ccdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccddc: 0xac4002d0  sw          $zero, 0x2D0($v0)
    ctx->pc = 0x1ccddcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 720), GPR_U32(ctx, 0));
    // 0x1ccde0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ccde0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ccde4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CCDE4u;
    SET_GPR_U32(ctx, 31, 0x1CCDECu);
    ctx->pc = 0x1CCDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCDE4u;
    // 0x1ccde8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CCDE4u, 0x1CCDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCDECu;
label_1ccdec:
    // 0x1ccdec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ccdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ccdf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccdf4: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1CCDF4u;
    SET_GPR_U32(ctx, 31, 0x1CCDFCu);
    ctx->pc = 0x1CCDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCDF4u;
    // 0x1ccdf8: 0x27a6036c  addiu       $a2, $sp, 0x36C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 876));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1CCDF4u, 0x1CCDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCDFCu;
label_1ccdfc:
    // 0x1ccdfc: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x1ccdfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x1cce00: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x1cce00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1cce04: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1cce04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1cce08: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1cce08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1cce0c:
    // 0x1cce0c: 0x0  nop
    ctx->pc = 0x1cce0cu;
    // NOP
    // 0x1cce10: 0x8e050864  lw          $a1, 0x864($s0)
    ctx->pc = 0x1cce10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2148)));
    // 0x1cce14: 0x285102a  slt         $v0, $s4, $a1
    ctx->pc = 0x1cce14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1cce18: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1CCE18u;
    {
        const bool branch_taken_0x1cce18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCE18u;
        // 0x1cce1c: 0x23d1021  addu        $v0, $s1, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cce18) {
            ctx->pc = 0x1CCDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccdc0;
        }
    }
    ctx->pc = 0x1CCE20u;
    // 0x1cce20: 0xc05cec8  jal         func_173B20
    ctx->pc = 0x1CCE20u;
    SET_GPR_U32(ctx, 31, 0x1CCE28u);
    ctx->pc = 0x1CCE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCE20u;
    // 0x1cce24: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173B20u, 0x1CCE20u, 0x1CCE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE28u;
label_1cce28:
    // 0x1cce28: 0xc05cf74  jal         func_173DD0
    ctx->pc = 0x1CCE28u;
    SET_GPR_U32(ctx, 31, 0x1CCE30u);
    ctx->pc = 0x173DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173DD0u, 0x1CCE28u, 0x1CCE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE30u;
label_1cce30:
    // 0x1cce30: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CCE30u;
    SET_GPR_U32(ctx, 31, 0x1CCE38u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CCE30u, 0x1CCE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE38u;
label_1cce38:
    // 0x1cce38: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1cce38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cce3c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CCE3Cu;
    {
        const bool branch_taken_0x1cce3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCE3Cu;
        // 0x1cce40: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cce3c) {
            ctx->pc = 0x1CCE9Cu;
            goto label_1cce9c;
        }
    }
    ctx->pc = 0x1CCE44u;
    // 0x1cce44: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1cce44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cce48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cce4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cce50:
    // 0x1cce50: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1cce50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1cce54: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1CCE54u;
    SET_GPR_U32(ctx, 31, 0x1CCE5Cu);
    ctx->pc = 0x1CCE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCE54u;
    // 0x1cce58: 0x8c4400d0  lw          $a0, 0xD0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1CCE54u, 0x1CCE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE5Cu;
label_1cce5c:
    // 0x1cce5c: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1cce5cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cce60: 0x2123821  addu        $a3, $s0, $s2
    ctx->pc = 0x1cce60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1cce64: 0x78450020  lq          $a1, 0x20($v0)
    ctx->pc = 0x1cce64u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cce68: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1cce68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cce6c: 0x78440030  lq          $a0, 0x30($v0)
    ctx->pc = 0x1cce6cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1cce70: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cce70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cce74: 0x78430040  lq          $v1, 0x40($v0)
    ctx->pc = 0x1cce74u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1cce78: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1cce78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1cce7c: 0x7ce60320  sq          $a2, 0x320($a3)
    ctx->pc = 0x1cce7cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 800), GPR_VEC(ctx, 6));
    // 0x1cce80: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1cce80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cce84: 0x7ce50330  sq          $a1, 0x330($a3)
    ctx->pc = 0x1cce84u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 816), GPR_VEC(ctx, 5));
    // 0x1cce88: 0x7ce40340  sq          $a0, 0x340($a3)
    ctx->pc = 0x1cce88u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 832), GPR_VEC(ctx, 4));
    // 0x1cce8c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1CCE8Cu;
    {
        const bool branch_taken_0x1cce8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCE8Cu;
        // 0x1cce90: 0x7ce30350  sq          $v1, 0x350($a3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 7), 848), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cce8c) {
            ctx->pc = 0x1CCE50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cce50;
        }
    }
    ctx->pc = 0x1CCE94u;
    // 0x1cce94: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CCE94u;
    {
        const bool branch_taken_0x1cce94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cce94) {
            ctx->pc = 0x1CCEE8u;
            goto label_1ccee8;
        }
    }
    ctx->pc = 0x1CCE9Cu;
label_1cce9c:
    // 0x1cce9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cce9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccea0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ccea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccea4:
    // 0x1ccea4: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1ccea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1ccea8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1CCEA8u;
    SET_GPR_U32(ctx, 31, 0x1CCEB0u);
    ctx->pc = 0x1CCEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCEA8u;
    // 0x1cceac: 0x8c4400e0  lw          $a0, 0xE0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1CCEA8u, 0x1CCEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCEB0u;
label_1cceb0:
    // 0x1cceb0: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1cceb0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cceb4: 0x2123821  addu        $a3, $s0, $s2
    ctx->pc = 0x1cceb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1cceb8: 0x78450020  lq          $a1, 0x20($v0)
    ctx->pc = 0x1cceb8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1ccebc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ccebcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ccec0: 0x78440030  lq          $a0, 0x30($v0)
    ctx->pc = 0x1ccec0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ccec4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ccec4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ccec8: 0x78430040  lq          $v1, 0x40($v0)
    ctx->pc = 0x1ccec8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1ccecc: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1cceccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1cced0: 0x7ce60320  sq          $a2, 0x320($a3)
    ctx->pc = 0x1cced0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 800), GPR_VEC(ctx, 6));
    // 0x1cced4: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1cced4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cced8: 0x7ce50330  sq          $a1, 0x330($a3)
    ctx->pc = 0x1cced8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 816), GPR_VEC(ctx, 5));
    // 0x1ccedc: 0x7ce40340  sq          $a0, 0x340($a3)
    ctx->pc = 0x1ccedcu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 832), GPR_VEC(ctx, 4));
    // 0x1ccee0: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1CCEE0u;
    {
        const bool branch_taken_0x1ccee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCEE0u;
        // 0x1ccee4: 0x7ce30350  sq          $v1, 0x350($a3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 7), 848), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccee0) {
            ctx->pc = 0x1CCEA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccea4;
        }
    }
    ctx->pc = 0x1CCEE8u;
label_1ccee8:
    // 0x1ccee8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ccee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cceec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cceecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccef0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ccef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccef4:
    // 0x1ccef4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CCEF4u;
    SET_GPR_U32(ctx, 31, 0x1CCEFCu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CCEF4u, 0x1CCEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCEFCu;
label_1ccefc:
    // 0x1ccefc: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1ccefcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ccf00: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CCF00u;
    {
        const bool branch_taken_0x1ccf00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCF00u;
        // 0x1ccf04: 0x2111821  addu        $v1, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccf00) {
            ctx->pc = 0x1CCF34u;
            goto label_1ccf34;
        }
    }
    ctx->pc = 0x1CCF08u;
    // 0x1ccf08: 0x3c020061  lui         $v0, 0x61
    ctx->pc = 0x1ccf08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)97 << 16));
    // 0x1ccf0c: 0x24740420  addiu       $s4, $v1, 0x420
    ctx->pc = 0x1ccf0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1056));
    // 0x1ccf10: 0x34450073  ori         $a1, $v0, 0x73
    ctx->pc = 0x1ccf10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)115);
    // 0x1ccf14: 0xc04ddf4  jal         func_1377D0
    ctx->pc = 0x1CCF14u;
    SET_GPR_U32(ctx, 31, 0x1CCF1Cu);
    ctx->pc = 0x1CCF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF14u;
    // 0x1ccf18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1377D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1377D0u, 0x1CCF14u, 0x1CCF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF1Cu;
label_1ccf1c:
    // 0x1ccf1c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1ccf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ccf20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ccf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf24: 0xc04de10  jal         func_137840
    ctx->pc = 0x1CCF24u;
    SET_GPR_U32(ctx, 31, 0x1CCF2Cu);
    ctx->pc = 0x1CCF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF24u;
    // 0x1ccf28: 0x24450320  addiu       $a1, $v0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137840u, 0x1CCF24u, 0x1CCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF2Cu;
label_1ccf2c:
    // 0x1ccf2c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1CCF2Cu;
    {
        const bool branch_taken_0x1ccf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf2c) {
            ctx->pc = 0x1CCF60u;
            goto label_1ccf60;
        }
    }
    ctx->pc = 0x1CCF34u;
label_1ccf34:
    // 0x1ccf34: 0x0  nop
    ctx->pc = 0x1ccf34u;
    // NOP
    // 0x1ccf38: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1ccf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1ccf3c: 0x24540420  addiu       $s4, $v0, 0x420
    ctx->pc = 0x1ccf3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1056));
    // 0x1ccf40: 0x3c020061  lui         $v0, 0x61
    ctx->pc = 0x1ccf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)97 << 16));
    // 0x1ccf44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ccf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf48: 0xc04ddf4  jal         func_1377D0
    ctx->pc = 0x1CCF48u;
    SET_GPR_U32(ctx, 31, 0x1CCF50u);
    ctx->pc = 0x1CCF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF48u;
    // 0x1ccf4c: 0x3445005d  ori         $a1, $v0, 0x5D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)93);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1377D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1377D0u, 0x1CCF48u, 0x1CCF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF50u;
label_1ccf50:
    // 0x1ccf50: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1ccf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ccf54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ccf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf58: 0xc04de10  jal         func_137840
    ctx->pc = 0x1CCF58u;
    SET_GPR_U32(ctx, 31, 0x1CCF60u);
    ctx->pc = 0x1CCF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF58u;
    // 0x1ccf5c: 0x24450320  addiu       $a1, $v0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137840u, 0x1CCF58u, 0x1CCF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF60u;
label_1ccf60:
    // 0x1ccf60: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ccf60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ccf64: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1ccf64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ccf68: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1ccf68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1ccf6c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1CCF6Cu;
    {
        const bool branch_taken_0x1ccf6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCF6Cu;
        // 0x1ccf70: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccf6c) {
            ctx->pc = 0x1CCEF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccef4;
        }
    }
    ctx->pc = 0x1CCF74u;
    // 0x1ccf74: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1CCF74u;
    SET_GPR_U32(ctx, 31, 0x1CCF7Cu);
    ctx->pc = 0x1CCF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF74u;
    // 0x1ccf78: 0x27a40320  addiu       $a0, $sp, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1CCF74u, 0x1CCF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF7Cu;
label_1ccf7c:
    // 0x1ccf7c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CCF7Cu;
    SET_GPR_U32(ctx, 31, 0x1CCF84u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CCF7Cu, 0x1CCF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF84u;
label_1ccf84:
    // 0x1ccf84: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ccf84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ccf88: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CCF88u;
    {
        const bool branch_taken_0x1ccf88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf88) {
            ctx->pc = 0x1CCFA8u;
            goto label_1ccfa8;
        }
    }
    ctx->pc = 0x1CCF90u;
    // 0x1ccf90: 0x3c020061  lui         $v0, 0x61
    ctx->pc = 0x1ccf90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)97 << 16));
    // 0x1ccf94: 0x26040440  addiu       $a0, $s0, 0x440
    ctx->pc = 0x1ccf94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    // 0x1ccf98: 0xc04ddf4  jal         func_1377D0
    ctx->pc = 0x1CCF98u;
    SET_GPR_U32(ctx, 31, 0x1CCFA0u);
    ctx->pc = 0x1CCF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF98u;
    // 0x1ccf9c: 0x34450082  ori         $a1, $v0, 0x82 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)130);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1377D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1377D0u, 0x1CCF98u, 0x1CCFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCFA0u;
label_1ccfa0:
    // 0x1ccfa0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CCFA0u;
    {
        const bool branch_taken_0x1ccfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCFA0u;
        // 0x1ccfa4: 0x26040440  addiu       $a0, $s0, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccfa0) {
            ctx->pc = 0x1CCFBCu;
            goto label_1ccfbc;
        }
    }
    ctx->pc = 0x1CCFA8u;
label_1ccfa8:
    // 0x1ccfa8: 0x3c020061  lui         $v0, 0x61
    ctx->pc = 0x1ccfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)97 << 16));
    // 0x1ccfac: 0x26040440  addiu       $a0, $s0, 0x440
    ctx->pc = 0x1ccfacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    // 0x1ccfb0: 0xc04ddf4  jal         func_1377D0
    ctx->pc = 0x1CCFB0u;
    SET_GPR_U32(ctx, 31, 0x1CCFB8u);
    ctx->pc = 0x1CCFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCFB0u;
    // 0x1ccfb4: 0x3445008d  ori         $a1, $v0, 0x8D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1377D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1377D0u, 0x1CCFB0u, 0x1CCFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCFB8u;
label_1ccfb8:
    // 0x1ccfb8: 0x26040440  addiu       $a0, $s0, 0x440
    ctx->pc = 0x1ccfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
label_1ccfbc:
    // 0x1ccfbc: 0xc04de10  jal         func_137840
    ctx->pc = 0x1CCFBCu;
    SET_GPR_U32(ctx, 31, 0x1CCFC4u);
    ctx->pc = 0x1CCFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCFBCu;
    // 0x1ccfc0: 0x27a50320  addiu       $a1, $sp, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137840u, 0x1CCFBCu, 0x1CCFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCFC4u;
label_1ccfc4:
    // 0x1ccfc4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1ccfc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccfc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ccfc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccfcc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ccfccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ccfd0:
    // 0x1ccfd0: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1ccfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1ccfd4: 0x212a021  addu        $s4, $s0, $s2
    ctx->pc = 0x1ccfd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ccfd8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ccfd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ccfdc: 0x26840450  addiu       $a0, $s4, 0x450
    ctx->pc = 0x1ccfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1104));
    // 0x1ccfe0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ccfe0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ccfe4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CCFE4u;
    SET_GPR_U32(ctx, 31, 0x1CCFECu);
    ctx->pc = 0x1CCFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCFE4u;
    // 0x1ccfe8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CCFE4u, 0x1CCFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCFECu;
label_1ccfec:
    // 0x1ccfec: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1ccfecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1ccff0: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x1ccff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x1ccff4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ccff4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ccff8: 0x26840460  addiu       $a0, $s4, 0x460
    ctx->pc = 0x1ccff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1120));
    // 0x1ccffc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ccffcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1cd000: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD000u;
    SET_GPR_U32(ctx, 31, 0x1CD008u);
    ctx->pc = 0x1CD004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD000u;
    // 0x1cd004: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD000u, 0x1CD008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD008u;
label_1cd008:
    // 0x1cd008: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1cd008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1cd00c: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x1cd00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x1cd010: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cd010u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd014: 0x26840470  addiu       $a0, $s4, 0x470
    ctx->pc = 0x1cd014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1136));
    // 0x1cd018: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cd018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd01c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD01Cu;
    SET_GPR_U32(ctx, 31, 0x1CD024u);
    ctx->pc = 0x1CD020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD01Cu;
    // 0x1cd020: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD01Cu, 0x1CD024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD024u;
label_1cd024:
    // 0x1cd024: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x1cd024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x1cd028: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1cd028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1cd02c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cd02cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd030: 0x26840480  addiu       $a0, $s4, 0x480
    ctx->pc = 0x1cd030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1152));
    // 0x1cd034: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cd034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd038: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD038u;
    SET_GPR_U32(ctx, 31, 0x1CD040u);
    ctx->pc = 0x1CD03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD038u;
    // 0x1cd03c: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD038u, 0x1CD040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD040u;
label_1cd040:
    // 0x1cd040: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1cd040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1cd044: 0x3c03c248  lui         $v1, 0xC248
    ctx->pc = 0x1cd044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49736 << 16));
    // 0x1cd048: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cd048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd04c: 0x26840490  addiu       $a0, $s4, 0x490
    ctx->pc = 0x1cd04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1168));
    // 0x1cd050: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cd050u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd054: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD054u;
    SET_GPR_U32(ctx, 31, 0x1CD05Cu);
    ctx->pc = 0x1CD058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD054u;
    // 0x1cd058: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD054u, 0x1CD05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD05Cu;
label_1cd05c:
    // 0x1cd05c: 0x3c03c248  lui         $v1, 0xC248
    ctx->pc = 0x1cd05cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49736 << 16));
    // 0x1cd060: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1cd060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1cd064: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cd064u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd068: 0x268404a0  addiu       $a0, $s4, 0x4A0
    ctx->pc = 0x1cd068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1184));
    // 0x1cd06c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cd06cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd070: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD070u;
    SET_GPR_U32(ctx, 31, 0x1CD078u);
    ctx->pc = 0x1CD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD070u;
    // 0x1cd074: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD070u, 0x1CD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD078u;
label_1cd078:
    // 0x1cd078: 0x3c03c248  lui         $v1, 0xC248
    ctx->pc = 0x1cd078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49736 << 16));
    // 0x1cd07c: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1cd07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1cd080: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cd080u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd084: 0x268404b0  addiu       $a0, $s4, 0x4B0
    ctx->pc = 0x1cd084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1200));
    // 0x1cd088: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1cd088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1cd08c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD08Cu;
    SET_GPR_U32(ctx, 31, 0x1CD094u);
    ctx->pc = 0x1CD090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD08Cu;
    // 0x1cd090: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD08Cu, 0x1CD094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD094u;
label_1cd094:
    // 0x1cd094: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x1cd094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x1cd098: 0x268404c0  addiu       $a0, $s4, 0x4C0
    ctx->pc = 0x1cd098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1216));
    // 0x1cd09c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd09cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd0a0: 0x0  nop
    ctx->pc = 0x1cd0a0u;
    // NOP
    // 0x1cd0a4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1cd0a4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1cd0a8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD0A8u;
    SET_GPR_U32(ctx, 31, 0x1CD0B0u);
    ctx->pc = 0x1CD0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD0A8u;
    // 0x1cd0ac: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD0A8u, 0x1CD0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD0B0u;
label_1cd0b0:
    // 0x1cd0b0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1cd0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1cd0b4: 0x26840650  addiu       $a0, $s4, 0x650
    ctx->pc = 0x1cd0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1616));
    // 0x1cd0b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd0b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd0bc: 0x0  nop
    ctx->pc = 0x1cd0bcu;
    // NOP
    // 0x1cd0c0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1cd0c0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1cd0c4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD0C4u;
    SET_GPR_U32(ctx, 31, 0x1CD0CCu);
    ctx->pc = 0x1CD0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD0C4u;
    // 0x1cd0c8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD0C4u, 0x1CD0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD0CCu;
label_1cd0cc:
    // 0x1cd0cc: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1cd0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1cd0d0: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1cd0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1cd0d4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cd0d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd0d8: 0x26840660  addiu       $a0, $s4, 0x660
    ctx->pc = 0x1cd0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1632));
    // 0x1cd0dc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1cd0dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1cd0e0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD0E0u;
    SET_GPR_U32(ctx, 31, 0x1CD0E8u);
    ctx->pc = 0x1CD0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD0E0u;
    // 0x1cd0e4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD0E0u, 0x1CD0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD0E8u;
label_1cd0e8:
    // 0x1cd0e8: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1cd0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1cd0ec: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1cd0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1cd0f0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cd0f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd0f4: 0x26840670  addiu       $a0, $s4, 0x670
    ctx->pc = 0x1cd0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1648));
    // 0x1cd0f8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cd0f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd0fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD0FCu;
    SET_GPR_U32(ctx, 31, 0x1CD104u);
    ctx->pc = 0x1CD100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD0FCu;
    // 0x1cd100: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD0FCu, 0x1CD104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD104u;
label_1cd104:
    // 0x1cd104: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1cd104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1cd108: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1cd108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1cd10c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cd10cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd110: 0x26840680  addiu       $a0, $s4, 0x680
    ctx->pc = 0x1cd110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1664));
    // 0x1cd114: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1cd114u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd118: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD118u;
    SET_GPR_U32(ctx, 31, 0x1CD120u);
    ctx->pc = 0x1CD11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD118u;
    // 0x1cd11c: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD118u, 0x1CD120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD120u;
label_1cd120:
    // 0x1cd120: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1cd120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1cd124: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1cd124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1cd128: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1cd128u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd12c: 0x26840690  addiu       $a0, $s4, 0x690
    ctx->pc = 0x1cd12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1680));
    // 0x1cd130: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd134: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD134u;
    SET_GPR_U32(ctx, 31, 0x1CD13Cu);
    ctx->pc = 0x1CD138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD134u;
    // 0x1cd138: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD134u, 0x1CD13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD13Cu;
label_1cd13c:
    // 0x1cd13c: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1cd13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1cd140: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1cd140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1cd144: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd148: 0x268406a0  addiu       $a0, $s4, 0x6A0
    ctx->pc = 0x1cd148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1696));
    // 0x1cd14c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1cd14cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd150: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD150u;
    SET_GPR_U32(ctx, 31, 0x1CD158u);
    ctx->pc = 0x1CD154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD150u;
    // 0x1cd154: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD150u, 0x1CD158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD158u;
label_1cd158:
    // 0x1cd158: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1cd158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1cd15c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1cd15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1cd160: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd164: 0x268406b0  addiu       $a0, $s4, 0x6B0
    ctx->pc = 0x1cd164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1712));
    // 0x1cd168: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1cd168u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1cd16c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD16Cu;
    SET_GPR_U32(ctx, 31, 0x1CD174u);
    ctx->pc = 0x1CD170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD16Cu;
    // 0x1cd170: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD16Cu, 0x1CD174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD174u;
label_1cd174:
    // 0x1cd174: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1cd174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1cd178: 0x268406c0  addiu       $a0, $s4, 0x6C0
    ctx->pc = 0x1cd178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1728));
    // 0x1cd17c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd17cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd180: 0x0  nop
    ctx->pc = 0x1cd180u;
    // NOP
    // 0x1cd184: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1cd184u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1cd188: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CD188u;
    SET_GPR_U32(ctx, 31, 0x1CD190u);
    ctx->pc = 0x1CD18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD188u;
    // 0x1cd18c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CD188u, 0x1CD190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD190u;
label_1cd190:
    // 0x1cd190: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1cd190u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd194: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cd194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd198:
    // 0x1cd198: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1cd198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1cd19c: 0x24440450  addiu       $a0, $v0, 0x450
    ctx->pc = 0x1cd19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1104));
    // 0x1cd1a0: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1cd1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1cd1a4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1cd1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd1a8: 0x24570350  addiu       $s7, $v0, 0x350
    ctx->pc = 0x1cd1a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 848));
    // 0x1cd1ac: 0xc04604a  jal         func_118128
    ctx->pc = 0x1CD1ACu;
    SET_GPR_U32(ctx, 31, 0x1CD1B4u);
    ctx->pc = 0x1CD1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD1ACu;
    // 0x1cd1b0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1CD1ACu, 0x1CD1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD1B4u;
label_1cd1b4:
    // 0x1cd1b4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1cd1b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1cd1b8: 0x2ac20008  slti        $v0, $s6, 0x8
    ctx->pc = 0x1cd1b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1cd1bc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CD1BCu;
    {
        const bool branch_taken_0x1cd1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1BCu;
        // 0x1cd1c0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1bc) {
            ctx->pc = 0x1CD198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd198;
        }
    }
    ctx->pc = 0x1CD1C4u;
    // 0x1cd1c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1cd1c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd1c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cd1c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd1cc:
    // 0x1cd1cc: 0x0  nop
    ctx->pc = 0x1cd1ccu;
    // NOP
    // 0x1cd1d0: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1cd1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1cd1d4: 0x24440650  addiu       $a0, $v0, 0x650
    ctx->pc = 0x1cd1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1616));
    // 0x1cd1d8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1cd1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd1dc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1CD1DCu;
    SET_GPR_U32(ctx, 31, 0x1CD1E4u);
    ctx->pc = 0x1CD1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD1DCu;
    // 0x1cd1e0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1CD1DCu, 0x1CD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD1E4u;
label_1cd1e4:
    // 0x1cd1e4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1cd1e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1cd1e8: 0x2ac20008  slti        $v0, $s6, 0x8
    ctx->pc = 0x1cd1e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1cd1ec: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1CD1ECu;
    {
        const bool branch_taken_0x1cd1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1ECu;
        // 0x1cd1f0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1ec) {
            ctx->pc = 0x1CD1CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd1cc;
        }
    }
    ctx->pc = 0x1CD1F4u;
    // 0x1cd1f4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1cd1f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1cd1f8: 0x26520080  addiu       $s2, $s2, 0x80
    ctx->pc = 0x1cd1f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x1cd1fc: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1cd1fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cd200: 0x1440ff73  bnez        $v0, . + 4 + (-0x8D << 2)
    ctx->pc = 0x1CD200u;
    {
        const bool branch_taken_0x1cd200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD200u;
        // 0x1cd204: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd200) {
            ctx->pc = 0x1CCFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccfd0;
        }
    }
    ctx->pc = 0x1CD208u;
    // 0x1cd208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cd208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd20c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1cd20cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd210:
    // 0x1cd210: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1cd210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1cd214: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1cd214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1cd218: 0xa0800850  sb          $zero, 0x850($a0)
    ctx->pc = 0x1cd218u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2128), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cd21c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1cd21cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cd220: 0xa0800851  sb          $zero, 0x851($a0)
    ctx->pc = 0x1cd220u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2129), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cd224: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1cd224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1cd228: 0xa0800852  sb          $zero, 0x852($a0)
    ctx->pc = 0x1cd228u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2130), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cd22c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1CD22Cu;
    {
        const bool branch_taken_0x1cd22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD22Cu;
        // 0x1cd230: 0xa0800853  sb          $zero, 0x853($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2131), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd22c) {
            ctx->pc = 0x1CD210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd210;
        }
    }
    ctx->pc = 0x1CD234u;
    // 0x1cd234: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1cd234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cd238: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1cd238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1cd23c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1cd23cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cd240: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1cd240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1cd244: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1cd244u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cd248: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cd248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd24c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1cd24cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cd250: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1cd250u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cd254: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1cd254u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cd258: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1cd258u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd25c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1cd25cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd260: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cd260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd264: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cd264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd268: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD268u;
        // 0x1cd26c: 0x27bd0370  addiu       $sp, $sp, 0x370 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD270u;
}
