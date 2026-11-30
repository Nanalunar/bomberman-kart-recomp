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

// Function: sub_001CBC00
// Address: 0x1cbc00 - 0x1cc740
void sub_001CBC00_0x1cbc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CBC00_0x1cbc00");
#endif

    switch (ctx->pc) {
        case 0x1cbc38u: goto label_1cbc38;
        case 0x1cbc50u: goto label_1cbc50;
        case 0x1cbcd0u: goto label_1cbcd0;
        case 0x1cbcd8u: goto label_1cbcd8;
        case 0x1cbcf8u: goto label_1cbcf8;
        case 0x1cbd00u: goto label_1cbd00;
        case 0x1cbd48u: goto label_1cbd48;
        case 0x1cbd50u: goto label_1cbd50;
        case 0x1cbd64u: goto label_1cbd64;
        case 0x1cbd84u: goto label_1cbd84;
        case 0x1cbd90u: goto label_1cbd90;
        case 0x1cbd9cu: goto label_1cbd9c;
        case 0x1cbdc8u: goto label_1cbdc8;
        case 0x1cbe00u: goto label_1cbe00;
        case 0x1cbe18u: goto label_1cbe18;
        case 0x1cbe20u: goto label_1cbe20;
        case 0x1cbe38u: goto label_1cbe38;
        case 0x1cbe70u: goto label_1cbe70;
        case 0x1cbe7cu: goto label_1cbe7c;
        case 0x1cbe84u: goto label_1cbe84;
        case 0x1cbea0u: goto label_1cbea0;
        case 0x1cbf2cu: goto label_1cbf2c;
        case 0x1cbf44u: goto label_1cbf44;
        case 0x1cbf68u: goto label_1cbf68;
        case 0x1cbfe4u: goto label_1cbfe4;
        case 0x1cc018u: goto label_1cc018;
        case 0x1cc028u: goto label_1cc028;
        case 0x1cc048u: goto label_1cc048;
        case 0x1cc068u: goto label_1cc068;
        case 0x1cc07cu: goto label_1cc07c;
        case 0x1cc088u: goto label_1cc088;
        case 0x1cc090u: goto label_1cc090;
        case 0x1cc0acu: goto label_1cc0ac;
        case 0x1cc150u: goto label_1cc150;
        case 0x1cc170u: goto label_1cc170;
        case 0x1cc180u: goto label_1cc180;
        case 0x1cc188u: goto label_1cc188;
        case 0x1cc1d8u: goto label_1cc1d8;
        case 0x1cc1f8u: goto label_1cc1f8;
        case 0x1cc208u: goto label_1cc208;
        case 0x1cc21cu: goto label_1cc21c;
        case 0x1cc23cu: goto label_1cc23c;
        case 0x1cc26cu: goto label_1cc26c;
        case 0x1cc27cu: goto label_1cc27c;
        case 0x1cc288u: goto label_1cc288;
        case 0x1cc294u: goto label_1cc294;
        case 0x1cc2b4u: goto label_1cc2b4;
        case 0x1cc2bcu: goto label_1cc2bc;
        case 0x1cc2f8u: goto label_1cc2f8;
        case 0x1cc300u: goto label_1cc300;
        case 0x1cc32cu: goto label_1cc32c;
        case 0x1cc338u: goto label_1cc338;
        case 0x1cc350u: goto label_1cc350;
        case 0x1cc35cu: goto label_1cc35c;
        case 0x1cc36cu: goto label_1cc36c;
        case 0x1cc374u: goto label_1cc374;
        case 0x1cc3a4u: goto label_1cc3a4;
        case 0x1cc3b0u: goto label_1cc3b0;
        case 0x1cc3d4u: goto label_1cc3d4;
        case 0x1cc3fcu: goto label_1cc3fc;
        case 0x1cc4a4u: goto label_1cc4a4;
        case 0x1cc4acu: goto label_1cc4ac;
        case 0x1cc4c0u: goto label_1cc4c0;
        case 0x1cc4d8u: goto label_1cc4d8;
        case 0x1cc538u: goto label_1cc538;
        case 0x1cc548u: goto label_1cc548;
        case 0x1cc554u: goto label_1cc554;
        case 0x1cc55cu: goto label_1cc55c;
        case 0x1cc57cu: goto label_1cc57c;
        case 0x1cc588u: goto label_1cc588;
        case 0x1cc59cu: goto label_1cc59c;
        case 0x1cc5c0u: goto label_1cc5c0;
        case 0x1cc5d4u: goto label_1cc5d4;
        case 0x1cc5e0u: goto label_1cc5e0;
        case 0x1cc5f4u: goto label_1cc5f4;
        case 0x1cc608u: goto label_1cc608;
        case 0x1cc614u: goto label_1cc614;
        case 0x1cc61cu: goto label_1cc61c;
        case 0x1cc644u: goto label_1cc644;
        case 0x1cc66cu: goto label_1cc66c;
        case 0x1cc680u: goto label_1cc680;
        case 0x1cc688u: goto label_1cc688;
        case 0x1cc694u: goto label_1cc694;
        case 0x1cc6a0u: goto label_1cc6a0;
        case 0x1cc6b0u: goto label_1cc6b0;
        case 0x1cc6bcu: goto label_1cc6bc;
        case 0x1cc6c4u: goto label_1cc6c4;
        case 0x1cc6d8u: goto label_1cc6d8;
        case 0x1cc6e0u: goto label_1cc6e0;
        case 0x1cc704u: goto label_1cc704;
        case 0x1cc70cu: goto label_1cc70c;
        default: break;
    }

    ctx->pc = 0x1cbc00u;

    // 0x1cbc00: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1cbc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1cbc04: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1cbc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1cbc08: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1cbc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1cbc0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1cbc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1cbc10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1cbc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1cbc14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1cbc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1cbc18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cbc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1cbc1c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1cbc1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbc20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cbc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cbc24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cbc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbc28: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1cbc28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cbc2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cbc2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbc30: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1CBC30u;
    SET_GPR_U32(ctx, 31, 0x1CBC38u);
    ctx->pc = 0x1CBC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBC30u;
    // 0x1cbc34: 0xaca018e8  sw          $zero, 0x18E8($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 6376), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1CBC30u, 0x1CBC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBC38u;
label_1cbc38:
    // 0x1cbc38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cbc38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbc3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBC3Cu;
    {
        const bool branch_taken_0x1cbc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC3Cu;
        // 0x1cbc40: 0x3c04001d  lui         $a0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbc3c) {
            ctx->pc = 0x1CBC50u;
            goto label_1cbc50;
        }
    }
    ctx->pc = 0x1CBC44u;
    // 0x1cbc44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1cbc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbc48: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1CBC48u;
    SET_GPR_U32(ctx, 31, 0x1CBC50u);
    ctx->pc = 0x1CBC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBC48u;
    // 0x1cbc4c: 0x2484b6c0  addiu       $a0, $a0, -0x4940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1CBC48u, 0x1CBC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBC50u;
label_1cbc50:
    // 0x1cbc50: 0x8e031824  lw          $v1, 0x1824($s0)
    ctx->pc = 0x1cbc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6180)));
    // 0x1cbc54: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBC54u;
    {
        const bool branch_taken_0x1cbc54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc54) {
            ctx->pc = 0x1CBC6Cu;
            goto label_1cbc6c;
        }
    }
    ctx->pc = 0x1CBC5Cu;
    // 0x1cbc5c: 0x8e02181c  lw          $v0, 0x181C($s0)
    ctx->pc = 0x1cbc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6172)));
    // 0x1cbc60: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CBC60u;
    {
        const bool branch_taken_0x1cbc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC60u;
        // 0x1cbc64: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbc60) {
            ctx->pc = 0x1CBC6Cu;
            goto label_1cbc6c;
        }
    }
    ctx->pc = 0x1CBC68u;
    // 0x1cbc68: 0xae021824  sw          $v0, 0x1824($s0)
    ctx->pc = 0x1cbc68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6180), GPR_U32(ctx, 2));
label_1cbc6c:
    // 0x1cbc6c: 0x8e021824  lw          $v0, 0x1824($s0)
    ctx->pc = 0x1cbc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6180)));
    // 0x1cbc70: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CBC70u;
    {
        const bool branch_taken_0x1cbc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc70) {
            ctx->pc = 0x1CBC7Cu;
            goto label_1cbc7c;
        }
    }
    ctx->pc = 0x1CBC78u;
    // 0x1cbc78: 0xae00181c  sw          $zero, 0x181C($s0)
    ctx->pc = 0x1cbc78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6172), GPR_U32(ctx, 0));
label_1cbc7c:
    // 0x1cbc7c: 0xc6002108  lwc1        $f0, 0x2108($s0)
    ctx->pc = 0x1cbc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cbc80: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x1cbc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x1cbc84: 0x3442df3b  ori         $v0, $v0, 0xDF3B
    ctx->pc = 0x1cbc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57147);
    // 0x1cbc88: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cbc88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cbc8c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1cbc8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cbc90: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cbc90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cbc94: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1cbc94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cbc98: 0x0  nop
    ctx->pc = 0x1cbc98u;
    // NOP
    // 0x1cbc9c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CBC9Cu;
    {
        const bool branch_taken_0x1cbc9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC9Cu;
        // 0x1cbca0: 0xe6002108  swc1        $f0, 0x2108($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbc9c) {
            ctx->pc = 0x1CBCA8u;
            goto label_1cbca8;
        }
    }
    ctx->pc = 0x1CBCA4u;
    // 0x1cbca4: 0xe6022108  swc1        $f2, 0x2108($s0)
    ctx->pc = 0x1cbca4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8456), bits); }
label_1cbca8:
    // 0x1cbca8: 0x8e022114  lw          $v0, 0x2114($s0)
    ctx->pc = 0x1cbca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8468)));
    // 0x1cbcac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBCACu;
    {
        const bool branch_taken_0x1cbcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbcac) {
            ctx->pc = 0x1CBCBCu;
            goto label_1cbcbc;
        }
    }
    ctx->pc = 0x1CBCB4u;
    // 0x1cbcb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cbcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cbcb8: 0xae022114  sw          $v0, 0x2114($s0)
    ctx->pc = 0x1cbcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8468), GPR_U32(ctx, 2));
label_1cbcbc:
    // 0x1cbcbc: 0x9202182c  lbu         $v0, 0x182C($s0)
    ctx->pc = 0x1cbcbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6188)));
    // 0x1cbcc0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CBCC0u;
    {
        const bool branch_taken_0x1cbcc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbcc0) {
            ctx->pc = 0x1CBD04u;
            goto label_1cbd04;
        }
    }
    ctx->pc = 0x1CBCC8u;
    // 0x1cbcc8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CBCC8u;
    SET_GPR_U32(ctx, 31, 0x1CBCD0u);
    ctx->pc = 0x1CBCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBCC8u;
    // 0x1cbccc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CBCC8u, 0x1CBCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCD0u;
label_1cbcd0:
    // 0x1cbcd0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CBCD0u;
    SET_GPR_U32(ctx, 31, 0x1CBCD8u);
    ctx->pc = 0x1CBCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBCD0u;
    // 0x1cbcd4: 0xc44c0008  lwc1        $f12, 0x8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CBCD0u, 0x1CBCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCD8u;
label_1cbcd8:
    // 0x1cbcd8: 0x3c0440ae  lui         $a0, 0x40AE
    ctx->pc = 0x1cbcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16558 << 16));
    // 0x1cbcdc: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x1cbcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x1cbce0: 0x34840266  ori         $a0, $a0, 0x266
    ctx->pc = 0x1cbce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)614);
    // 0x1cbce4: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x1cbce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x1cbce8: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1cbce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cbcec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cbcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbcf0: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1CBCF0u;
    SET_GPR_U32(ctx, 31, 0x1CBCF8u);
    ctx->pc = 0x1CBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBCF0u;
    // 0x1cbcf4: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1CBCF0u, 0x1CBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCF8u;
label_1cbcf8:
    // 0x1cbcf8: 0xc044498  jal         func_111260
    ctx->pc = 0x1CBCF8u;
    SET_GPR_U32(ctx, 31, 0x1CBD00u);
    ctx->pc = 0x1CBCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBCF8u;
    // 0x1cbcfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CBCF8u, 0x1CBD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD00u;
label_1cbd00:
    // 0x1cbd00: 0xe6001828  swc1        $f0, 0x1828($s0)
    ctx->pc = 0x1cbd00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 6184), bits); }
label_1cbd04:
    // 0x1cbd04: 0xc6011828  lwc1        $f1, 0x1828($s0)
    ctx->pc = 0x1cbd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 6184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cbd08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cbd08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbd0c: 0x0  nop
    ctx->pc = 0x1cbd0cu;
    // NOP
    // 0x1cbd10: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cbd10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cbd14: 0x0  nop
    ctx->pc = 0x1cbd14u;
    // NOP
    // 0x1cbd18: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CBD18u;
    {
        const bool branch_taken_0x1cbd18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cbd18) {
            ctx->pc = 0x1CBD24u;
            goto label_1cbd24;
        }
    }
    ctx->pc = 0x1CBD20u;
    // 0x1cbd20: 0xe6001828  swc1        $f0, 0x1828($s0)
    ctx->pc = 0x1cbd20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 6184), bits); }
label_1cbd24:
    // 0x1cbd24: 0xc6001828  lwc1        $f0, 0x1828($s0)
    ctx->pc = 0x1cbd24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 6184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cbd28: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1cbd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1cbd2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cbd2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cbd30: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cbd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cbd34: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1cbd34u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1cbd38: 0x0  nop
    ctx->pc = 0x1cbd38u;
    // NOP
    // 0x1cbd3c: 0x0  nop
    ctx->pc = 0x1cbd3cu;
    // NOP
    // 0x1cbd40: 0xc074fdc  jal         func_1D3F70
    ctx->pc = 0x1CBD40u;
    SET_GPR_U32(ctx, 31, 0x1CBD48u);
    ctx->pc = 0x1D3F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3F70u, 0x1CBD40u, 0x1CBD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD48u;
label_1cbd48:
    // 0x1cbd48: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1CBD48u;
    SET_GPR_U32(ctx, 31, 0x1CBD50u);
    ctx->pc = 0x1CBD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD48u;
    // 0x1cbd4c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1CBD48u, 0x1CBD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD50u;
label_1cbd50:
    // 0x1cbd50: 0x2841002e  slti        $at, $v0, 0x2E
    ctx->pc = 0x1cbd50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x1cbd54: 0x142001d3  bnez        $at, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x1CBD54u;
    {
        const bool branch_taken_0x1cbd54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd54) {
            ctx->pc = 0x1CC4A4u;
            goto label_1cc4a4;
        }
    }
    ctx->pc = 0x1CBD5Cu;
    // 0x1cbd5c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1CBD5Cu;
    SET_GPR_U32(ctx, 31, 0x1CBD64u);
    ctx->pc = 0x1CBD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD5Cu;
    // 0x1cbd60: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1CBD5Cu, 0x1CBD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD64u;
label_1cbd64:
    // 0x1cbd64: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x1cbd64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1cbd68: 0x102001ce  beqz        $at, . + 4 + (0x1CE << 2)
    ctx->pc = 0x1CBD68u;
    {
        const bool branch_taken_0x1cbd68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd68) {
            ctx->pc = 0x1CC4A4u;
            goto label_1cc4a4;
        }
    }
    ctx->pc = 0x1CBD70u;
    // 0x1cbd70: 0x9202182c  lbu         $v0, 0x182C($s0)
    ctx->pc = 0x1cbd70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6188)));
    // 0x1cbd74: 0x144001cb  bnez        $v0, . + 4 + (0x1CB << 2)
    ctx->pc = 0x1CBD74u;
    {
        const bool branch_taken_0x1cbd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd74) {
            ctx->pc = 0x1CC4A4u;
            goto label_1cc4a4;
        }
    }
    ctx->pc = 0x1CBD7Cu;
    // 0x1cbd7c: 0xc04e000  jal         func_138000
    ctx->pc = 0x1CBD7Cu;
    SET_GPR_U32(ctx, 31, 0x1CBD84u);
    ctx->pc = 0x1CBD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD7Cu;
    // 0x1cbd80: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1CBD7Cu, 0x1CBD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD84u;
label_1cbd84:
    // 0x1cbd84: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cbd84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cbd88: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1CBD88u;
    SET_GPR_U32(ctx, 31, 0x1CBD90u);
    ctx->pc = 0x1CBD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD88u;
    // 0x1cbd8c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1CBD88u, 0x1CBD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD90u;
label_1cbd90:
    // 0x1cbd90: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cbd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cbd94: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1CBD94u;
    SET_GPR_U32(ctx, 31, 0x1CBD9Cu);
    ctx->pc = 0x1CBD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD94u;
    // 0x1cbd98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1CBD94u, 0x1CBD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD9Cu;
label_1cbd9c:
    // 0x1cbd9c: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1cbd9cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cbda0: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1cbda0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1cbda4: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1cbda4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cbda8: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1cbda8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cbdac: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1cbdacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1cbdb0: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1cbdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1cbdb4: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1cbdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1cbdb8: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1cbdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1cbdbc: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x1cbdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x1cbdc0: 0xc04e37c  jal         func_138DF0
    ctx->pc = 0x1CBDC0u;
    SET_GPR_U32(ctx, 31, 0x1CBDC8u);
    ctx->pc = 0x1CBDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBDC0u;
    // 0x1cbdc4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1CBDC0u, 0x1CBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBDC8u;
label_1cbdc8:
    // 0x1cbdc8: 0x8e0418b8  lw          $a0, 0x18B8($s0)
    ctx->pc = 0x1cbdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6328)));
    // 0x1cbdcc: 0x1080014c  beqz        $a0, . + 4 + (0x14C << 2)
    ctx->pc = 0x1CBDCCu;
    {
        const bool branch_taken_0x1cbdcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdcc) {
            ctx->pc = 0x1CC300u;
            goto label_1cc300;
        }
    }
    ctx->pc = 0x1CBDD4u;
    // 0x1cbdd4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1cbdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cbdd8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cbdd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbddc: 0x0  nop
    ctx->pc = 0x1cbddcu;
    // NOP
    // 0x1cbde0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1cbde0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cbde4: 0x0  nop
    ctx->pc = 0x1cbde4u;
    // NOP
    // 0x1cbde8: 0x45010145  bc1t        . + 4 + (0x145 << 2)
    ctx->pc = 0x1CBDE8u;
    {
        const bool branch_taken_0x1cbde8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CBDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBDE8u;
        // 0x1cbdec: 0x24030021  addiu       $v1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbde8) {
            ctx->pc = 0x1CC300u;
            goto label_1cc300;
        }
    }
    ctx->pc = 0x1CBDF0u;
    // 0x1cbdf0: 0x14430143  bne         $v0, $v1, . + 4 + (0x143 << 2)
    ctx->pc = 0x1CBDF0u;
    {
        const bool branch_taken_0x1cbdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cbdf0) {
            ctx->pc = 0x1CC300u;
            goto label_1cc300;
        }
    }
    ctx->pc = 0x1CBDF8u;
    // 0x1cbdf8: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1CBDF8u;
    SET_GPR_U32(ctx, 31, 0x1CBE00u);
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1CBDF8u, 0x1CBE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE00u;
label_1cbe00:
    // 0x1cbe00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cbe00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbe04: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBE04u;
    {
        const bool branch_taken_0x1cbe04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE04u;
        // 0x1cbe08: 0x3c04001d  lui         $a0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe04) {
            ctx->pc = 0x1CBE18u;
            goto label_1cbe18;
        }
    }
    ctx->pc = 0x1CBE0Cu;
    // 0x1cbe0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1cbe0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbe10: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1CBE10u;
    SET_GPR_U32(ctx, 31, 0x1CBE18u);
    ctx->pc = 0x1CBE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBE10u;
    // 0x1cbe14: 0x2484b5b0  addiu       $a0, $a0, -0x4A50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1CBE10u, 0x1CBE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE18u;
label_1cbe18:
    // 0x1cbe18: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1CBE18u;
    SET_GPR_U32(ctx, 31, 0x1CBE20u);
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1CBE18u, 0x1CBE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE20u;
label_1cbe20:
    // 0x1cbe20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cbe20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cbe24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBE24u;
    {
        const bool branch_taken_0x1cbe24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE24u;
        // 0x1cbe28: 0x3c04001d  lui         $a0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe24) {
            ctx->pc = 0x1CBE38u;
            goto label_1cbe38;
        }
    }
    ctx->pc = 0x1CBE2Cu;
    // 0x1cbe2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1cbe2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbe30: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1CBE30u;
    SET_GPR_U32(ctx, 31, 0x1CBE38u);
    ctx->pc = 0x1CBE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBE30u;
    // 0x1cbe34: 0x2484b240  addiu       $a0, $a0, -0x4DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1CBE30u, 0x1CBE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE38u;
label_1cbe38:
    // 0x1cbe38: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1cbe38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cbe3c: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1cbe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1cbe40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cbe40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cbe44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cbe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cbe48: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1cbe48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1cbe4c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cbe4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cbe50: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x1cbe50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x1cbe54: 0x0  nop
    ctx->pc = 0x1cbe54u;
    // NOP
    // 0x1cbe58: 0x32b50003  andi        $s5, $s5, 0x3
    ctx->pc = 0x1cbe58u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)3);
    // 0x1cbe5c: 0x16a20002  bne         $s5, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CBE5Cu;
    {
        const bool branch_taken_0x1cbe5c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE5Cu;
        // 0x1cbe60: 0x260418c0  addiu       $a0, $s0, 0x18C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe5c) {
            ctx->pc = 0x1CBE68u;
            goto label_1cbe68;
        }
    }
    ctx->pc = 0x1CBE64u;
    // 0x1cbe64: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1cbe64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cbe68:
    // 0x1cbe68: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1CBE68u;
    SET_GPR_U32(ctx, 31, 0x1CBE70u);
    ctx->pc = 0x1CBE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBE68u;
    // 0x1cbe6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1CBE68u, 0x1CBE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE70u;
label_1cbe70:
    // 0x1cbe70: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1cbe70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbe74: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1CBE74u;
    SET_GPR_U32(ctx, 31, 0x1CBE7Cu);
    ctx->pc = 0x1CBE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBE74u;
    // 0x1cbe78: 0x260418c0  addiu       $a0, $s0, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1CBE74u, 0x1CBE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE7Cu;
label_1cbe7c:
    // 0x1cbe7c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CBE7Cu;
    SET_GPR_U32(ctx, 31, 0x1CBE84u);
    ctx->pc = 0x1CBE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBE7Cu;
    // 0x1cbe80: 0x260418c0  addiu       $a0, $s0, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CBE7Cu, 0x1CBE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE84u;
label_1cbe84:
    // 0x1cbe84: 0x8e0418e8  lw          $a0, 0x18E8($s0)
    ctx->pc = 0x1cbe84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cbe88: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1cbe88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cbe8c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1cbe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1cbe90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cbe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cbe94: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1cbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1cbe98: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cbe98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cbe9c: 0x246618ec  addiu       $a2, $v1, 0x18EC
    ctx->pc = 0x1cbe9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6380));
label_1cbea0:
    // 0x1cbea0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1cbea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cbea4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1cbea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1cbea8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1cbea8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1cbeac: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1cbeacu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cbeb0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1cbeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1cbeb4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1cbeb4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cbeb8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CBEB8u;
    {
        const bool branch_taken_0x1cbeb8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1CBEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBEB8u;
        // 0x1cbebc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbeb8) {
            ctx->pc = 0x1CBEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbea0;
        }
    }
    ctx->pc = 0x1CBEC0u;
    // 0x1cbec0: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cbec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cbec4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1cbec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1cbec8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1cbec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1cbecc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cbeccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cbed0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cbed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cbed4: 0xa0441f04  sb          $a0, 0x1F04($v0)
    ctx->pc = 0x1cbed4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7940), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cbed8: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cbed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cbedc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cbedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cbee0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cbee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cbee4: 0xa0441f05  sb          $a0, 0x1F05($v0)
    ctx->pc = 0x1cbee4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7941), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cbee8: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cbeec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cbeecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cbef0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cbef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cbef4: 0xa0441f06  sb          $a0, 0x1F06($v0)
    ctx->pc = 0x1cbef4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7942), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cbef8: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cbef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cbefc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cbefcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cbf00: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cbf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cbf04: 0xa0441f07  sb          $a0, 0x1F07($v0)
    ctx->pc = 0x1cbf04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7943), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cbf08: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cbf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cbf0c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cbf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cbf10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cbf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cbf14: 0xac431f08  sw          $v1, 0x1F08($v0)
    ctx->pc = 0x1cbf14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 7944), GPR_U32(ctx, 3));
    // 0x1cbf18: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cbf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cbf1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cbf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cbf20: 0xae0218e8  sw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cbf20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6376), GPR_U32(ctx, 2));
    // 0x1cbf24: 0xc04e374  jal         func_138DD0
    ctx->pc = 0x1CBF24u;
    SET_GPR_U32(ctx, 31, 0x1CBF2Cu);
    ctx->pc = 0x1CBF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBF24u;
    // 0x1cbf28: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DD0u, 0x1CBF24u, 0x1CBF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBF2Cu;
label_1cbf2c:
    // 0x1cbf2c: 0xae022104  sw          $v0, 0x2104($s0)
    ctx->pc = 0x1cbf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8452), GPR_U32(ctx, 2));
    // 0x1cbf30: 0x8e021824  lw          $v0, 0x1824($s0)
    ctx->pc = 0x1cbf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6180)));
    // 0x1cbf34: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1cbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1cbf38: 0xae021824  sw          $v0, 0x1824($s0)
    ctx->pc = 0x1cbf38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6180), GPR_U32(ctx, 2));
    // 0x1cbf3c: 0xc04e920  jal         func_13A480
    ctx->pc = 0x1CBF3Cu;
    SET_GPR_U32(ctx, 31, 0x1CBF44u);
    ctx->pc = 0x1CBF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBF3Cu;
    // 0x1cbf40: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x1CBF3Cu, 0x1CBF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBF44u;
label_1cbf44:
    // 0x1cbf44: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1cbf44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbf48: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x1cbf48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x1cbf4c: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBF4Cu;
    {
        const bool branch_taken_0x1cbf4c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbf4c) {
            ctx->pc = 0x1CBF68u;
            goto label_1cbf68;
        }
    }
    ctx->pc = 0x1CBF54u;
    // 0x1cbf54: 0x8e02211c  lw          $v0, 0x211C($s0)
    ctx->pc = 0x1cbf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8476)));
    // 0x1cbf58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBF58u;
    {
        const bool branch_taken_0x1cbf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBF58u;
        // 0x1cbf5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbf58) {
            ctx->pc = 0x1CBF68u;
            goto label_1cbf68;
        }
    }
    ctx->pc = 0x1CBF60u;
    // 0x1cbf60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CBF60u;
    {
        const bool branch_taken_0x1cbf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBF60u;
        // 0x1cbf64: 0xae02211c  sw          $v0, 0x211C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8476), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbf60) {
            ctx->pc = 0x1CBF6Cu;
            goto label_1cbf6c;
        }
    }
    ctx->pc = 0x1CBF68u;
label_1cbf68:
    // 0x1cbf68: 0xae00211c  sw          $zero, 0x211C($s0)
    ctx->pc = 0x1cbf68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8476), GPR_U32(ctx, 0));
label_1cbf6c:
    // 0x1cbf6c: 0xc6022104  lwc1        $f2, 0x2104($s0)
    ctx->pc = 0x1cbf6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cbf70: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1cbf70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1cbf74: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1cbf74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1cbf78: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cbf78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbf7c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1cbf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1cbf80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cbf80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cbf84: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1cbf84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1cbf88: 0xe602210c  swc1        $f2, 0x210C($s0)
    ctx->pc = 0x1cbf88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8460), bits); }
    // 0x1cbf8c: 0x46001086  mov.s       $f2, $f2
    ctx->pc = 0x1cbf8cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[2]);
    // 0x1cbf90: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1cbf90u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1cbf94: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1cbf94u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1cbf98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cbf98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cbf9c: 0xe602210c  swc1        $f2, 0x210C($s0)
    ctx->pc = 0x1cbf9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8460), bits); }
    // 0x1cbfa0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBFA0u;
    {
        const bool branch_taken_0x1cbfa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CBFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBFA0u;
        // 0x1cbfa4: 0xe601210c  swc1        $f1, 0x210C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbfa0) {
            ctx->pc = 0x1CBFBCu;
            goto label_1cbfbc;
        }
    }
    ctx->pc = 0x1CBFA8u;
    // 0x1cbfa8: 0x3c024208  lui         $v0, 0x4208
    ctx->pc = 0x1cbfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16904 << 16));
    // 0x1cbfac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbfacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbfb0: 0x0  nop
    ctx->pc = 0x1cbfb0u;
    // NOP
    // 0x1cbfb4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cbfb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cbfb8: 0xe600210c  swc1        $f0, 0x210C($s0)
    ctx->pc = 0x1cbfb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8460), bits); }
label_1cbfbc:
    // 0x1cbfbc: 0xc600210c  lwc1        $f0, 0x210C($s0)
    ctx->pc = 0x1cbfbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cbfc0: 0x3c024188  lui         $v0, 0x4188
    ctx->pc = 0x1cbfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16776 << 16));
    // 0x1cbfc4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cbfc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cbfc8: 0x0  nop
    ctx->pc = 0x1cbfc8u;
    // NOP
    // 0x1cbfcc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1cbfccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1cbfd0: 0xe600210c  swc1        $f0, 0x210C($s0)
    ctx->pc = 0x1cbfd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8460), bits); }
    // 0x1cbfd4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cbfd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cbfd8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1cbfd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1cbfdc: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1CBFDCu;
    SET_GPR_U32(ctx, 31, 0x1CBFE4u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1CBFDCu, 0x1CBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBFE4u;
label_1cbfe4:
    // 0x1cbfe4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cbfe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cbfe8: 0x0  nop
    ctx->pc = 0x1cbfe8u;
    // NOP
    // 0x1cbfec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cbfecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cbff0: 0x3c024188  lui         $v0, 0x4188
    ctx->pc = 0x1cbff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16776 << 16));
    // 0x1cbff4: 0xe600210c  swc1        $f0, 0x210C($s0)
    ctx->pc = 0x1cbff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8460), bits); }
    // 0x1cbff8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cbff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cbffc: 0x0  nop
    ctx->pc = 0x1cbffcu;
    // NOP
    // 0x1cc000: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1cc000u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1cc004: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1cc004u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1cc008: 0x0  nop
    ctx->pc = 0x1cc008u;
    // NOP
    // 0x1cc00c: 0x0  nop
    ctx->pc = 0x1cc00cu;
    // NOP
    // 0x1cc010: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CC010u;
    SET_GPR_U32(ctx, 31, 0x1CC018u);
    ctx->pc = 0x1CC014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC010u;
    // 0x1cc014: 0xe60c210c  swc1        $f12, 0x210C($s0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8460), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CC010u, 0x1CC018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC018u;
label_1cc018:
    // 0x1cc018: 0x3c033fd0  lui         $v1, 0x3FD0
    ctx->pc = 0x1cc018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16336 << 16));
    // 0x1cc01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc020: 0xc040090  jal         func_100240
    ctx->pc = 0x1CC020u;
    SET_GPR_U32(ctx, 31, 0x1CC028u);
    ctx->pc = 0x1CC024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC020u;
    // 0x1cc024: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100240u, 0x1CC020u, 0x1CC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC028u;
label_1cc028:
    // 0x1cc028: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC028u;
    {
        const bool branch_taken_0x1cc028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc028) {
            ctx->pc = 0x1CC040u;
            goto label_1cc040;
        }
    }
    ctx->pc = 0x1CC030u;
    // 0x1cc030: 0x8e022118  lw          $v0, 0x2118($s0)
    ctx->pc = 0x1cc030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8472)));
    // 0x1cc034: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC034u;
    {
        const bool branch_taken_0x1cc034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC034u;
        // 0x1cc038: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc034) {
            ctx->pc = 0x1CC040u;
            goto label_1cc040;
        }
    }
    ctx->pc = 0x1CC03Cu;
    // 0x1cc03c: 0xae022118  sw          $v0, 0x2118($s0)
    ctx->pc = 0x1cc03cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8472), GPR_U32(ctx, 2));
label_1cc040:
    // 0x1cc040: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CC040u;
    SET_GPR_U32(ctx, 31, 0x1CC048u);
    ctx->pc = 0x1CC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC040u;
    // 0x1cc044: 0xc60c210c  lwc1        $f12, 0x210C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CC040u, 0x1CC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC048u;
label_1cc048:
    // 0x1cc048: 0x3c043fe3  lui         $a0, 0x3FE3
    ctx->pc = 0x1cc048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16355 << 16));
    // 0x1cc04c: 0x3c033333  lui         $v1, 0x3333
    ctx->pc = 0x1cc04cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13107 << 16));
    // 0x1cc050: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x1cc050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1cc054: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1cc054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1cc058: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1cc058u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cc05c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc060: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1CC060u;
    SET_GPR_U32(ctx, 31, 0x1CC068u);
    ctx->pc = 0x1CC064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC060u;
    // 0x1cc064: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1CC060u, 0x1CC068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC068u;
label_1cc068:
    // 0x1cc068: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1CC068u;
    {
        const bool branch_taken_0x1cc068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc068) {
            ctx->pc = 0x1CC130u;
            goto label_1cc130;
        }
    }
    ctx->pc = 0x1CC070u;
    // 0x1cc070: 0x260418c0  addiu       $a0, $s0, 0x18C0
    ctx->pc = 0x1cc070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    // 0x1cc074: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1CC074u;
    SET_GPR_U32(ctx, 31, 0x1CC07Cu);
    ctx->pc = 0x1CC078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC074u;
    // 0x1cc078: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1CC074u, 0x1CC07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC07Cu;
label_1cc07c:
    // 0x1cc07c: 0x260418c0  addiu       $a0, $s0, 0x18C0
    ctx->pc = 0x1cc07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    // 0x1cc080: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1CC080u;
    SET_GPR_U32(ctx, 31, 0x1CC088u);
    ctx->pc = 0x1CC084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC080u;
    // 0x1cc084: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1CC080u, 0x1CC088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC088u;
label_1cc088:
    // 0x1cc088: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CC088u;
    SET_GPR_U32(ctx, 31, 0x1CC090u);
    ctx->pc = 0x1CC08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC088u;
    // 0x1cc08c: 0x260418c0  addiu       $a0, $s0, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CC088u, 0x1CC090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC090u;
label_1cc090:
    // 0x1cc090: 0x8e0618e8  lw          $a2, 0x18E8($s0)
    ctx->pc = 0x1cc090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cc094: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1cc094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cc098: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1cc098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1cc09c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1cc09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1cc0a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1cc0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1cc0a4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc0a8: 0x246818ec  addiu       $t0, $v1, 0x18EC
    ctx->pc = 0x1cc0a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 6380));
label_1cc0ac:
    // 0x1cc0ac: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x1cc0acu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cc0b0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1cc0b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1cc0b4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1cc0b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1cc0b8: 0xa5060000  sh          $a2, 0x0($t0)
    ctx->pc = 0x1cc0b8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1cc0bc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1cc0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1cc0c0: 0xa5030002  sh          $v1, 0x2($t0)
    ctx->pc = 0x1cc0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cc0c4: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CC0C4u;
    {
        const bool branch_taken_0x1cc0c4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1CC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC0C4u;
        // 0x1cc0c8: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc0c4) {
            ctx->pc = 0x1CC0ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc0ac;
        }
    }
    ctx->pc = 0x1CC0CCu;
    // 0x1cc0cc: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cc0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cc0d0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1cc0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1cc0d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1cc0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1cc0d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cc0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cc0dc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc0e0: 0xa0461f04  sb          $a2, 0x1F04($v0)
    ctx->pc = 0x1cc0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7940), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cc0e4: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cc0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cc0e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cc0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cc0ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc0f0: 0xa0461f05  sb          $a2, 0x1F05($v0)
    ctx->pc = 0x1cc0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7941), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cc0f4: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cc0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cc0f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cc0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cc0fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc100: 0xa0461f06  sb          $a2, 0x1F06($v0)
    ctx->pc = 0x1cc100u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7942), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cc104: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cc104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cc108: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cc108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cc10c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc110: 0xa0461f07  sb          $a2, 0x1F07($v0)
    ctx->pc = 0x1cc110u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7943), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cc114: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cc114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cc118: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cc118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cc11c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc120: 0xac431f08  sw          $v1, 0x1F08($v0)
    ctx->pc = 0x1cc120u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 7944), GPR_U32(ctx, 3));
    // 0x1cc124: 0x8e0218e8  lw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cc124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6376)));
    // 0x1cc128: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cc128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cc12c: 0xae0218e8  sw          $v0, 0x18E8($s0)
    ctx->pc = 0x1cc12cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6376), GPR_U32(ctx, 2));
label_1cc130:
    // 0x1cc130: 0x8e02211c  lw          $v0, 0x211C($s0)
    ctx->pc = 0x1cc130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8476)));
    // 0x1cc134: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1CC134u;
    {
        const bool branch_taken_0x1cc134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc134) {
            ctx->pc = 0x1CC230u;
            goto label_1cc230;
        }
    }
    ctx->pc = 0x1CC13Cu;
    // 0x1cc13c: 0x8e022118  lw          $v0, 0x2118($s0)
    ctx->pc = 0x1cc13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8472)));
    // 0x1cc140: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1CC140u;
    {
        const bool branch_taken_0x1cc140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc140) {
            ctx->pc = 0x1CC230u;
            goto label_1cc230;
        }
    }
    ctx->pc = 0x1CC148u;
    // 0x1cc148: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CC148u;
    SET_GPR_U32(ctx, 31, 0x1CC150u);
    ctx->pc = 0x1CC14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC148u;
    // 0x1cc14c: 0xc60c210c  lwc1        $f12, 0x210C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CC148u, 0x1CC150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC150u;
label_1cc150:
    // 0x1cc150: 0x3c043fe3  lui         $a0, 0x3FE3
    ctx->pc = 0x1cc150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16355 << 16));
    // 0x1cc154: 0x3c033333  lui         $v1, 0x3333
    ctx->pc = 0x1cc154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13107 << 16));
    // 0x1cc158: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x1cc158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1cc15c: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1cc15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1cc160: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1cc160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cc164: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc168: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1CC168u;
    SET_GPR_U32(ctx, 31, 0x1CC170u);
    ctx->pc = 0x1CC16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC168u;
    // 0x1cc16c: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1CC168u, 0x1CC170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC170u;
label_1cc170:
    // 0x1cc170: 0x3c034014  lui         $v1, 0x4014
    ctx->pc = 0x1cc170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16404 << 16));
    // 0x1cc174: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cc174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc178: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1CC178u;
    SET_GPR_U32(ctx, 31, 0x1CC180u);
    ctx->pc = 0x1CC17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC178u;
    // 0x1cc17c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1CC178u, 0x1CC180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC180u;
label_1cc180:
    // 0x1cc180: 0xc044498  jal         func_111260
    ctx->pc = 0x1CC180u;
    SET_GPR_U32(ctx, 31, 0x1CC188u);
    ctx->pc = 0x1CC184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC180u;
    // 0x1cc184: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CC180u, 0x1CC188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC188u;
label_1cc188:
    // 0x1cc188: 0xc6022108  lwc1        $f2, 0x2108($s0)
    ctx->pc = 0x1cc188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cc18c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cc18cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cc190: 0x0  nop
    ctx->pc = 0x1cc190u;
    // NOP
    // 0x1cc194: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1cc194u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1cc198: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cc198u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc19c: 0x0  nop
    ctx->pc = 0x1cc19cu;
    // NOP
    // 0x1cc1a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC1A0u;
    {
        const bool branch_taken_0x1cc1a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1A0u;
        // 0x1cc1a4: 0xe6002108  swc1        $f0, 0x2108($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc1a0) {
            ctx->pc = 0x1CC1ACu;
            goto label_1cc1ac;
        }
    }
    ctx->pc = 0x1CC1A8u;
    // 0x1cc1a8: 0xe6012108  swc1        $f1, 0x2108($s0)
    ctx->pc = 0x1cc1a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8456), bits); }
label_1cc1ac:
    // 0x1cc1ac: 0xc6002108  lwc1        $f0, 0x2108($s0)
    ctx->pc = 0x1cc1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc1b0: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1cc1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1cc1b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cc1b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cc1b8: 0x0  nop
    ctx->pc = 0x1cc1b8u;
    // NOP
    // 0x1cc1bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cc1bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc1c0: 0x0  nop
    ctx->pc = 0x1cc1c0u;
    // NOP
    // 0x1cc1c4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC1C4u;
    {
        const bool branch_taken_0x1cc1c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cc1c4) {
            ctx->pc = 0x1CC1D0u;
            goto label_1cc1d0;
        }
    }
    ctx->pc = 0x1CC1CCu;
    // 0x1cc1cc: 0xe6012108  swc1        $f1, 0x2108($s0)
    ctx->pc = 0x1cc1ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8456), bits); }
label_1cc1d0:
    // 0x1cc1d0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CC1D0u;
    SET_GPR_U32(ctx, 31, 0x1CC1D8u);
    ctx->pc = 0x1CC1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC1D0u;
    // 0x1cc1d4: 0xc60c210c  lwc1        $f12, 0x210C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CC1D0u, 0x1CC1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC1D8u;
label_1cc1d8:
    // 0x1cc1d8: 0x3c043fe3  lui         $a0, 0x3FE3
    ctx->pc = 0x1cc1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16355 << 16));
    // 0x1cc1dc: 0x3c033333  lui         $v1, 0x3333
    ctx->pc = 0x1cc1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13107 << 16));
    // 0x1cc1e0: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x1cc1e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1cc1e4: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1cc1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1cc1e8: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1cc1e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cc1ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc1f0: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1CC1F0u;
    SET_GPR_U32(ctx, 31, 0x1CC1F8u);
    ctx->pc = 0x1CC1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC1F0u;
    // 0x1cc1f4: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1CC1F0u, 0x1CC1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC1F8u;
label_1cc1f8:
    // 0x1cc1f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC1F8u;
    {
        const bool branch_taken_0x1cc1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc1f8) {
            ctx->pc = 0x1CC21Cu;
            goto label_1cc21c;
        }
    }
    ctx->pc = 0x1CC200u;
    // 0x1cc200: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1CC200u;
    SET_GPR_U32(ctx, 31, 0x1CC208u);
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1CC200u, 0x1CC208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC208u;
label_1cc208:
    // 0x1cc208: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cc208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc20c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC20Cu;
    {
        const bool branch_taken_0x1cc20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC20Cu;
        // 0x1cc210: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc20c) {
            ctx->pc = 0x1CC21Cu;
            goto label_1cc21c;
        }
    }
    ctx->pc = 0x1CC214u;
    // 0x1cc214: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1CC214u;
    SET_GPR_U32(ctx, 31, 0x1CC21Cu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1CC214u, 0x1CC21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC21Cu;
label_1cc21c:
    // 0x1cc21c: 0xc600210c  lwc1        $f0, 0x210C($s0)
    ctx->pc = 0x1cc21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc220: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1cc220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1cc224: 0xe6002110  swc1        $f0, 0x2110($s0)
    ctx->pc = 0x1cc224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8464), bits); }
    // 0x1cc228: 0xae022114  sw          $v0, 0x2114($s0)
    ctx->pc = 0x1cc228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8468), GPR_U32(ctx, 2));
    // 0x1cc22c: 0xae002118  sw          $zero, 0x2118($s0)
    ctx->pc = 0x1cc22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8472), GPR_U32(ctx, 0));
label_1cc230:
    // 0x1cc230: 0xae15211c  sw          $s5, 0x211C($s0)
    ctx->pc = 0x1cc230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8476), GPR_U32(ctx, 21));
    // 0x1cc234: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CC234u;
    SET_GPR_U32(ctx, 31, 0x1CC23Cu);
    ctx->pc = 0x1CC238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC234u;
    // 0x1cc238: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CC234u, 0x1CC23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC23Cu;
label_1cc23c:
    // 0x1cc23c: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1cc23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cc240: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x1cc240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cc244: 0xc6002108  lwc1        $f0, 0x2108($s0)
    ctx->pc = 0x1cc244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc248: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1cc248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1cc24c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1cc24cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1cc250: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x1cc250u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1cc254: 0x46031501  sub.s       $f20, $f2, $f3
    ctx->pc = 0x1cc254u;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1cc258: 0x4603a503  div.s       $f20, $f20, $f3
    ctx->pc = 0x1cc258u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[3]); }
    // 0x1cc25c: 0x0  nop
    ctx->pc = 0x1cc25cu;
    // NOP
    // 0x1cc260: 0x0  nop
    ctx->pc = 0x1cc260u;
    // NOP
    // 0x1cc264: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CC264u;
    SET_GPR_U32(ctx, 31, 0x1CC26Cu);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CC264u, 0x1CC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC26Cu;
label_1cc26c:
    // 0x1cc26c: 0x3c034030  lui         $v1, 0x4030
    ctx->pc = 0x1cc26cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16432 << 16));
    // 0x1cc270: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc274: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1CC274u;
    SET_GPR_U32(ctx, 31, 0x1CC27Cu);
    ctx->pc = 0x1CC278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC274u;
    // 0x1cc278: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1CC274u, 0x1CC27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC27Cu;
label_1cc27c:
    // 0x1cc27c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1cc27cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1cc280: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CC280u;
    SET_GPR_U32(ctx, 31, 0x1CC288u);
    ctx->pc = 0x1CC284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC280u;
    // 0x1cc284: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CC280u, 0x1CC288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC288u;
label_1cc288:
    // 0x1cc288: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1cc288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc28c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1CC28Cu;
    SET_GPR_U32(ctx, 31, 0x1CC294u);
    ctx->pc = 0x1CC290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC28Cu;
    // 0x1cc290: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1CC28Cu, 0x1CC294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC294u;
label_1cc294:
    // 0x1cc294: 0x3c043fac  lui         $a0, 0x3FAC
    ctx->pc = 0x1cc294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16300 << 16));
    // 0x1cc298: 0x3403c000  ori         $v1, $zero, 0xC000
    ctx->pc = 0x1cc298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x1cc29c: 0x348428f5  ori         $a0, $a0, 0x28F5
    ctx->pc = 0x1cc29cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10485);
    // 0x1cc2a0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1cc2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1cc2a4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1cc2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cc2a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cc2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc2ac: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1CC2ACu;
    SET_GPR_U32(ctx, 31, 0x1CC2B4u);
    ctx->pc = 0x1CC2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC2ACu;
    // 0x1cc2b0: 0x642025  or          $a0, $v1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1CC2ACu, 0x1CC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC2B4u;
label_1cc2b4:
    // 0x1cc2b4: 0xc044498  jal         func_111260
    ctx->pc = 0x1CC2B4u;
    SET_GPR_U32(ctx, 31, 0x1CC2BCu);
    ctx->pc = 0x1CC2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC2B4u;
    // 0x1cc2b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CC2B4u, 0x1CC2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC2BCu;
label_1cc2bc:
    // 0x1cc2bc: 0xc6630004  lwc1        $f3, 0x4($s3)
    ctx->pc = 0x1cc2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cc2c0: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x1cc2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x1cc2c4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1cc2c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cc2c8: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x1cc2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x1cc2cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cc2ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cc2d0: 0x0  nop
    ctx->pc = 0x1cc2d0u;
    // NOP
    // 0x1cc2d4: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x1cc2d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x1cc2d8: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x1cc2d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x1cc2dc: 0xc6002108  lwc1        $f0, 0x2108($s0)
    ctx->pc = 0x1cc2dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc2e0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1cc2e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1cc2e4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cc2e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cc2e8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cc2e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cc2ec: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1cc2ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1cc2f0: 0xc04e364  jal         func_138D90
    ctx->pc = 0x1CC2F0u;
    SET_GPR_U32(ctx, 31, 0x1CC2F8u);
    ctx->pc = 0x1CC2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC2F0u;
    // 0x1cc2f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D90u, 0x1CC2F0u, 0x1CC2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC2F8u;
label_1cc2f8:
    // 0x1cc2f8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CC2F8u;
    {
        const bool branch_taken_0x1cc2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc2f8) {
            ctx->pc = 0x1CC338u;
            goto label_1cc338;
        }
    }
    ctx->pc = 0x1CC300u;
label_1cc300:
    // 0x1cc300: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CC300u;
    {
        const bool branch_taken_0x1cc300 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc300) {
            ctx->pc = 0x1CC32Cu;
            goto label_1cc32c;
        }
    }
    ctx->pc = 0x1CC308u;
    // 0x1cc308: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x1cc308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cc30c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cc30cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc310: 0x0  nop
    ctx->pc = 0x1cc310u;
    // NOP
    // 0x1cc314: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1cc314u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc318: 0x0  nop
    ctx->pc = 0x1cc318u;
    // NOP
    // 0x1cc31c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CC31Cu;
    {
        const bool branch_taken_0x1cc31c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CC320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC31Cu;
        // 0x1cc320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc31c) {
            ctx->pc = 0x1CC338u;
            goto label_1cc338;
        }
    }
    ctx->pc = 0x1CC324u;
    // 0x1cc324: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC324u;
    {
        const bool branch_taken_0x1cc324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC324u;
        // 0x1cc328: 0xae0218b8  sw          $v0, 0x18B8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6328), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc324) {
            ctx->pc = 0x1CC338u;
            goto label_1cc338;
        }
    }
    ctx->pc = 0x1CC32Cu;
label_1cc32c:
    // 0x1cc32c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cc32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc330: 0xc04e364  jal         func_138D90
    ctx->pc = 0x1CC330u;
    SET_GPR_U32(ctx, 31, 0x1CC338u);
    ctx->pc = 0x1CC334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC330u;
    // 0x1cc334: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D90u, 0x1CC330u, 0x1CC338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC338u;
label_1cc338:
    // 0x1cc338: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1cc338u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cc33c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1cc33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1cc340: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1cc340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1cc344: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1cc344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cc348: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CC348u;
    SET_GPR_U32(ctx, 31, 0x1CC350u);
    ctx->pc = 0x1CC34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC348u;
    // 0x1cc34c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CC348u, 0x1CC350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC350u;
label_1cc350:
    // 0x1cc350: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1cc350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1cc354: 0xc045d1a  jal         func_117468
    ctx->pc = 0x1CC354u;
    SET_GPR_U32(ctx, 31, 0x1CC35Cu);
    ctx->pc = 0x1CC358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC354u;
    // 0x1cc358: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x1CC354u, 0x1CC35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC35Cu;
label_1cc35c:
    // 0x1cc35c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1cc35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cc360: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1cc360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1cc364: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1CC364u;
    SET_GPR_U32(ctx, 31, 0x1CC36Cu);
    ctx->pc = 0x1CC368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC364u;
    // 0x1cc368: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1CC364u, 0x1CC36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC36Cu;
label_1cc36c:
    // 0x1cc36c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1CC36Cu;
    SET_GPR_U32(ctx, 31, 0x1CC374u);
    ctx->pc = 0x1CC370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC36Cu;
    // 0x1cc370: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1CC36Cu, 0x1CC374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC374u;
label_1cc374:
    // 0x1cc374: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1cc374u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cc378: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1cc378u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1cc37c: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1cc37cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cc380: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1cc380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cc384: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1cc384u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cc388: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1cc388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1cc38c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1cc38cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1cc390: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1cc390u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1cc394: 0x7d060010  sq          $a2, 0x10($t0)
    ctx->pc = 0x1cc394u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 6));
    // 0x1cc398: 0x7d030020  sq          $v1, 0x20($t0)
    ctx->pc = 0x1cc398u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 3));
    // 0x1cc39c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1CC39Cu;
    SET_GPR_U32(ctx, 31, 0x1CC3A4u);
    ctx->pc = 0x1CC3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC39Cu;
    // 0x1cc3a0: 0x7d020030  sq          $v0, 0x30($t0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 8), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1CC39Cu, 0x1CC3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3A4u;
label_1cc3a4:
    // 0x1cc3a4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1cc3a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1cc3a8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CC3A8u;
    SET_GPR_U32(ctx, 31, 0x1CC3B0u);
    ctx->pc = 0x1CC3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC3A8u;
    // 0x1cc3ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CC3A8u, 0x1CC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3B0u;
label_1cc3b0:
    // 0x1cc3b0: 0x3c04bfd9  lui         $a0, 0xBFD9
    ctx->pc = 0x1cc3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49113 << 16));
    // 0x1cc3b4: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1cc3b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1cc3b8: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1cc3b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1cc3bc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1cc3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1cc3c0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1cc3c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cc3c4: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1cc3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1cc3c8: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1cc3c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1cc3cc: 0xc040090  jal         func_100240
    ctx->pc = 0x1CC3CCu;
    SET_GPR_U32(ctx, 31, 0x1CC3D4u);
    ctx->pc = 0x1CC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC3CCu;
    // 0x1cc3d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100240u, 0x1CC3CCu, 0x1CC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3D4u;
label_1cc3d4:
    // 0x1cc3d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CC3D4u;
    {
        const bool branch_taken_0x1cc3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc3d4) {
            ctx->pc = 0x1CC3F4u;
            goto label_1cc3f4;
        }
    }
    ctx->pc = 0x1CC3DCu;
    // 0x1cc3dc: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1cc3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc3e0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1cc3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1cc3e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cc3e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cc3e8: 0x0  nop
    ctx->pc = 0x1cc3e8u;
    // NOP
    // 0x1cc3ec: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1cc3ecu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1cc3f0: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1cc3f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_1cc3f4:
    // 0x1cc3f4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CC3F4u;
    SET_GPR_U32(ctx, 31, 0x1CC3FCu);
    ctx->pc = 0x1CC3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC3F4u;
    // 0x1cc3f8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CC3F4u, 0x1CC3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3FCu;
label_1cc3fc:
    // 0x1cc3fc: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1cc3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cc400: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cc400u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc404: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1cc404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1cc408: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1cc408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cc40c: 0x0  nop
    ctx->pc = 0x1cc40cu;
    // NOP
    // 0x1cc410: 0x460208c1  sub.s       $f3, $f1, $f2
    ctx->pc = 0x1cc410u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1cc414: 0x460218c3  div.s       $f3, $f3, $f2
    ctx->pc = 0x1cc414u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1cc418: 0x0  nop
    ctx->pc = 0x1cc418u;
    // NOP
    // 0x1cc41c: 0x0  nop
    ctx->pc = 0x1cc41cu;
    // NOP
    // 0x1cc420: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1cc420u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc424: 0x0  nop
    ctx->pc = 0x1cc424u;
    // NOP
    // 0x1cc428: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x1CC428u;
    {
        const bool branch_taken_0x1cc428 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cc428) {
            ctx->pc = 0x1CC47Cu;
            goto label_1cc47c;
        }
    }
    ctx->pc = 0x1CC430u;
    // 0x1cc430: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1cc430u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc434: 0x0  nop
    ctx->pc = 0x1cc434u;
    // NOP
    // 0x1cc438: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x1CC438u;
    {
        const bool branch_taken_0x1cc438 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cc438) {
            ctx->pc = 0x1CC47Cu;
            goto label_1cc47c;
        }
    }
    ctx->pc = 0x1CC440u;
    // 0x1cc440: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x1cc440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cc444: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1cc444u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc448: 0x0  nop
    ctx->pc = 0x1cc448u;
    // NOP
    // 0x1cc44c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x1CC44Cu;
    {
        const bool branch_taken_0x1cc44c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cc44c) {
            ctx->pc = 0x1CC47Cu;
            goto label_1cc47c;
        }
    }
    ctx->pc = 0x1CC454u;
    // 0x1cc454: 0x460318c2  mul.s       $f3, $f3, $f3
    ctx->pc = 0x1cc454u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x1cc458: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1cc458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1cc45c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1cc45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1cc460: 0x46141042  mul.s       $f1, $f2, $f20
    ctx->pc = 0x1cc460u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1cc464: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1cc464u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1cc468: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cc468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc46c: 0x0  nop
    ctx->pc = 0x1cc46cu;
    // NOP
    // 0x1cc470: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cc470u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cc474: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1cc474u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1cc478: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x1cc478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_1cc47c:
    // 0x1cc47c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cc47cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc480: 0x0  nop
    ctx->pc = 0x1cc480u;
    // NOP
    // 0x1cc484: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1cc484u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc488: 0x0  nop
    ctx->pc = 0x1cc488u;
    // NOP
    // 0x1cc48c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC48Cu;
    {
        const bool branch_taken_0x1cc48c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cc48c) {
            ctx->pc = 0x1CC498u;
            goto label_1cc498;
        }
    }
    ctx->pc = 0x1CC494u;
    // 0x1cc494: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1cc494u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1cc498:
    // 0x1cc498: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cc498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc49c: 0xc075318  jal         func_1D4C60
    ctx->pc = 0x1CC49Cu;
    SET_GPR_U32(ctx, 31, 0x1CC4A4u);
    ctx->pc = 0x1CC4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC49Cu;
    // 0x1cc4a0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C60u, 0x1CC49Cu, 0x1CC4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC4A4u;
label_1cc4a4:
    // 0x1cc4a4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1CC4A4u;
    SET_GPR_U32(ctx, 31, 0x1CC4ACu);
    ctx->pc = 0x1CC4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC4A4u;
    // 0x1cc4a8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1CC4A4u, 0x1CC4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC4ACu;
label_1cc4ac:
    // 0x1cc4ac: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x1cc4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1cc4b0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CC4B0u;
    {
        const bool branch_taken_0x1cc4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC4B0u;
        // 0x1cc4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc4b0) {
            ctx->pc = 0x1CC4D0u;
            goto label_1cc4d0;
        }
    }
    ctx->pc = 0x1CC4B8u;
    // 0x1cc4b8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1CC4B8u;
    SET_GPR_U32(ctx, 31, 0x1CC4C0u);
    ctx->pc = 0x1CC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC4B8u;
    // 0x1cc4bc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1CC4B8u, 0x1CC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC4C0u;
label_1cc4c0:
    // 0x1cc4c0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1cc4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1cc4c4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1cc4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1cc4c8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1cc4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1cc4cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cc4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1cc4d0:
    // 0x1cc4d0: 0xc049248  jal         func_124920
    ctx->pc = 0x1CC4D0u;
    SET_GPR_U32(ctx, 31, 0x1CC4D8u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1CC4D0u, 0x1CC4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC4D8u;
label_1cc4d8:
    // 0x1cc4d8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CC4D8u;
    {
        const bool branch_taken_0x1cc4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc4d8) {
            ctx->pc = 0x1CC508u;
            goto label_1cc508;
        }
    }
    ctx->pc = 0x1CC4E0u;
    // 0x1cc4e0: 0x92021815  lbu         $v0, 0x1815($s0)
    ctx->pc = 0x1cc4e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6165)));
    // 0x1cc4e4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC4E4u;
    {
        const bool branch_taken_0x1cc4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc4e4) {
            ctx->pc = 0x1CC508u;
            goto label_1cc508;
        }
    }
    ctx->pc = 0x1CC4ECu;
    // 0x1cc4ec: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1cc4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cc4f0: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1cc4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1cc4f4: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1cc4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1cc4f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cc4f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc4fc: 0x0  nop
    ctx->pc = 0x1cc4fcu;
    // NOP
    // 0x1cc500: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cc500u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cc504: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1cc504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1cc508:
    // 0x1cc508: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1cc508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cc50c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cc50cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc510: 0x0  nop
    ctx->pc = 0x1cc510u;
    // NOP
    // 0x1cc514: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cc514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc518: 0x0  nop
    ctx->pc = 0x1cc518u;
    // NOP
    // 0x1cc51c: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x1CC51Cu;
    {
        const bool branch_taken_0x1cc51c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cc51c) {
            ctx->pc = 0x1CC594u;
            goto label_1cc594;
        }
    }
    ctx->pc = 0x1CC524u;
    // 0x1cc524: 0x92021814  lbu         $v0, 0x1814($s0)
    ctx->pc = 0x1cc524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6164)));
    // 0x1cc528: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CC528u;
    {
        const bool branch_taken_0x1cc528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC528u;
        // 0x1cc52c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc528) {
            ctx->pc = 0x1CC58Cu;
            goto label_1cc58c;
        }
    }
    ctx->pc = 0x1CC530u;
    // 0x1cc530: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CC530u;
    SET_GPR_U32(ctx, 31, 0x1CC538u);
    ctx->pc = 0x1CC534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC530u;
    // 0x1cc534: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CC530u, 0x1CC538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC538u;
label_1cc538:
    // 0x1cc538: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cc538u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cc53c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1CC53Cu;
    {
        const bool branch_taken_0x1cc53c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc53c) {
            ctx->pc = 0x1CC568u;
            goto label_1cc568;
        }
    }
    ctx->pc = 0x1CC544u;
    // 0x1cc544: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x1cc544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
label_1cc548:
    // 0x1cc548: 0x26051816  addiu       $a1, $s0, 0x1816
    ctx->pc = 0x1cc548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6166));
    // 0x1cc54c: 0xc064874  jal         func_1921D0
    ctx->pc = 0x1CC54Cu;
    SET_GPR_U32(ctx, 31, 0x1CC554u);
    ctx->pc = 0x1CC550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC54Cu;
    // 0x1cc550: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921D0u, 0x1CC54Cu, 0x1CC554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC554u;
label_1cc554:
    // 0x1cc554: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CC554u;
    SET_GPR_U32(ctx, 31, 0x1CC55Cu);
    ctx->pc = 0x1CC558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC554u;
    // 0x1cc558: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CC554u, 0x1CC55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC55Cu;
label_1cc55c:
    // 0x1cc55c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1cc55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cc560: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CC560u;
    {
        const bool branch_taken_0x1cc560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC560u;
        // 0x1cc564: 0x13243c  dsll32      $a0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc560) {
            ctx->pc = 0x1CC548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc548;
        }
    }
    ctx->pc = 0x1CC568u;
label_1cc568:
    // 0x1cc568: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc56c: 0xa2021816  sb          $v0, 0x1816($s0)
    ctx->pc = 0x1cc56cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6166), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cc570: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cc570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc574: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1CC574u;
    SET_GPR_U32(ctx, 31, 0x1CC57Cu);
    ctx->pc = 0x1CC578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC574u;
    // 0x1cc578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1CC574u, 0x1CC57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC57Cu;
label_1cc57c:
    // 0x1cc57c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cc57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc580: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1CC580u;
    SET_GPR_U32(ctx, 31, 0x1CC588u);
    ctx->pc = 0x1CC584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC580u;
    // 0x1cc584: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1CC580u, 0x1CC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC588u;
label_1cc588:
    // 0x1cc588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc58c:
    // 0x1cc58c: 0xa2021814  sb          $v0, 0x1814($s0)
    ctx->pc = 0x1cc58cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6164), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cc590: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1cc590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1cc594:
    // 0x1cc594: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CC594u;
    SET_GPR_U32(ctx, 31, 0x1CC59Cu);
    ctx->pc = 0x1CC598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC594u;
    // 0x1cc598: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CC594u, 0x1CC59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC59Cu;
label_1cc59c:
    // 0x1cc59c: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1cc59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc5a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1cc5a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cc5a4: 0x0  nop
    ctx->pc = 0x1cc5a4u;
    // NOP
    // 0x1cc5a8: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x1cc5a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc5ac: 0x0  nop
    ctx->pc = 0x1cc5acu;
    // NOP
    // 0x1cc5b0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1CC5B0u;
    {
        const bool branch_taken_0x1cc5b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cc5b0) {
            ctx->pc = 0x1CC5E0u;
            goto label_1cc5e0;
        }
    }
    ctx->pc = 0x1CC5B8u;
    // 0x1cc5b8: 0xc075318  jal         func_1D4C60
    ctx->pc = 0x1CC5B8u;
    SET_GPR_U32(ctx, 31, 0x1CC5C0u);
    ctx->pc = 0x1CC5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC5B8u;
    // 0x1cc5bc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C60u, 0x1CC5B8u, 0x1CC5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC5C0u;
label_1cc5c0:
    // 0x1cc5c0: 0x92021816  lbu         $v0, 0x1816($s0)
    ctx->pc = 0x1cc5c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6166)));
    // 0x1cc5c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC5C4u;
    {
        const bool branch_taken_0x1cc5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC5C4u;
        // 0x1cc5c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc5c4) {
            ctx->pc = 0x1CC5D8u;
            goto label_1cc5d8;
        }
    }
    ctx->pc = 0x1CC5CCu;
    // 0x1cc5cc: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1CC5CCu;
    SET_GPR_U32(ctx, 31, 0x1CC5D4u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1CC5CCu, 0x1CC5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC5D4u;
label_1cc5d4:
    // 0x1cc5d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cc5d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc5d8:
    // 0x1cc5d8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1CC5D8u;
    {
        const bool branch_taken_0x1cc5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC5D8u;
        // 0x1cc5dc: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc5d8) {
            ctx->pc = 0x1CC71Cu;
            goto label_1cc71c;
        }
    }
    ctx->pc = 0x1CC5E0u;
label_1cc5e0:
    // 0x1cc5e0: 0x92021815  lbu         $v0, 0x1815($s0)
    ctx->pc = 0x1cc5e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6165)));
    // 0x1cc5e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CC5E4u;
    {
        const bool branch_taken_0x1cc5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc5e4) {
            ctx->pc = 0x1CC614u;
            goto label_1cc614;
        }
    }
    ctx->pc = 0x1CC5ECu;
    // 0x1cc5ec: 0xc075318  jal         func_1D4C60
    ctx->pc = 0x1CC5ECu;
    SET_GPR_U32(ctx, 31, 0x1CC5F4u);
    ctx->pc = 0x1CC5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC5ECu;
    // 0x1cc5f0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C60u, 0x1CC5ECu, 0x1CC5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC5F4u;
label_1cc5f4:
    // 0x1cc5f4: 0x92021816  lbu         $v0, 0x1816($s0)
    ctx->pc = 0x1cc5f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6166)));
    // 0x1cc5f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC5F8u;
    {
        const bool branch_taken_0x1cc5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC5F8u;
        // 0x1cc5fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc5f8) {
            ctx->pc = 0x1CC60Cu;
            goto label_1cc60c;
        }
    }
    ctx->pc = 0x1CC600u;
    // 0x1cc600: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1CC600u;
    SET_GPR_U32(ctx, 31, 0x1CC608u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1CC600u, 0x1CC608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC608u;
label_1cc608:
    // 0x1cc608: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cc608u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc60c:
    // 0x1cc60c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1CC60Cu;
    {
        const bool branch_taken_0x1cc60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc60c) {
            ctx->pc = 0x1CC718u;
            goto label_1cc718;
        }
    }
    ctx->pc = 0x1CC614u;
label_1cc614:
    // 0x1cc614: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CC614u;
    SET_GPR_U32(ctx, 31, 0x1CC61Cu);
    ctx->pc = 0x1CC618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC614u;
    // 0x1cc618: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CC614u, 0x1CC61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC61Cu;
label_1cc61c:
    // 0x1cc61c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1cc61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cc620: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x1cc620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x1cc624: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cc624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc628: 0x0  nop
    ctx->pc = 0x1cc628u;
    // NOP
    // 0x1cc62c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cc62cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cc630: 0x0  nop
    ctx->pc = 0x1cc630u;
    // NOP
    // 0x1cc634: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC634u;
    {
        const bool branch_taken_0x1cc634 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cc634) {
            ctx->pc = 0x1CC64Cu;
            goto label_1cc64c;
        }
    }
    ctx->pc = 0x1CC63Cu;
    // 0x1cc63c: 0xc04e0d0  jal         func_138340
    ctx->pc = 0x1CC63Cu;
    SET_GPR_U32(ctx, 31, 0x1CC644u);
    ctx->pc = 0x1CC640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC63Cu;
    // 0x1cc640: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138340u, 0x1CC63Cu, 0x1CC644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC644u;
label_1cc644:
    // 0x1cc644: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC644u;
    {
        const bool branch_taken_0x1cc644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc644) {
            ctx->pc = 0x1CC650u;
            goto label_1cc650;
        }
    }
    ctx->pc = 0x1CC64Cu;
label_1cc64c:
    // 0x1cc64c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cc64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc650:
    // 0x1cc650: 0x12400031  beqz        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x1CC650u;
    {
        const bool branch_taken_0x1cc650 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC650u;
        // 0x1cc654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc650) {
            ctx->pc = 0x1CC718u;
            goto label_1cc718;
        }
    }
    ctx->pc = 0x1CC658u;
    // 0x1cc658: 0x92021815  lbu         $v0, 0x1815($s0)
    ctx->pc = 0x1cc658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6165)));
    // 0x1cc65c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1CC65Cu;
    {
        const bool branch_taken_0x1cc65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc65c) {
            ctx->pc = 0x1CC714u;
            goto label_1cc714;
        }
    }
    ctx->pc = 0x1CC664u;
    // 0x1cc664: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1CC664u;
    SET_GPR_U32(ctx, 31, 0x1CC66Cu);
    ctx->pc = 0x1CC668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC664u;
    // 0x1cc668: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1CC664u, 0x1CC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC66Cu;
label_1cc66c:
    // 0x1cc66c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CC66Cu;
    {
        const bool branch_taken_0x1cc66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc66c) {
            ctx->pc = 0x1CC688u;
            goto label_1cc688;
        }
    }
    ctx->pc = 0x1CC674u;
    // 0x1cc674: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cc674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc678: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CC678u;
    SET_GPR_U32(ctx, 31, 0x1CC680u);
    ctx->pc = 0x1CC67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC678u;
    // 0x1cc67c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CC678u, 0x1CC680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC680u;
label_1cc680:
    // 0x1cc680: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC680u;
    {
        const bool branch_taken_0x1cc680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC680u;
        // 0x1cc684: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc680) {
            ctx->pc = 0x1CC698u;
            goto label_1cc698;
        }
    }
    ctx->pc = 0x1CC688u;
label_1cc688:
    // 0x1cc688: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cc688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc68c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CC68Cu;
    SET_GPR_U32(ctx, 31, 0x1CC694u);
    ctx->pc = 0x1CC690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC68Cu;
    // 0x1cc690: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CC68Cu, 0x1CC694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC694u;
label_1cc694:
    // 0x1cc694: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1cc694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1cc698:
    // 0x1cc698: 0xc049224  jal         func_124890
    ctx->pc = 0x1CC698u;
    SET_GPR_U32(ctx, 31, 0x1CC6A0u);
    ctx->pc = 0x1CC69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC698u;
    // 0x1cc69c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1CC698u, 0x1CC6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC6A0u;
label_1cc6a0:
    // 0x1cc6a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc6a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cc6a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc6a8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CC6A8u;
    SET_GPR_U32(ctx, 31, 0x1CC6B0u);
    ctx->pc = 0x1CC6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC6A8u;
    // 0x1cc6ac: 0xa2021815  sb          $v0, 0x1815($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6165), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CC6A8u, 0x1CC6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC6B0u;
label_1cc6b0:
    // 0x1cc6b0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cc6b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cc6b4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1CC6B4u;
    {
        const bool branch_taken_0x1cc6b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc6b4) {
            ctx->pc = 0x1CC6ECu;
            goto label_1cc6ec;
        }
    }
    ctx->pc = 0x1CC6BCu;
label_1cc6bc:
    // 0x1cc6bc: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1CC6BCu;
    SET_GPR_U32(ctx, 31, 0x1CC6C4u);
    ctx->pc = 0x1CC6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC6BCu;
    // 0x1cc6c0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1CC6BCu, 0x1CC6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC6C4u;
label_1cc6c4:
    // 0x1cc6c4: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1cc6c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1cc6c8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1cc6c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc6cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cc6ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cc6d0: 0xc064880  jal         func_192200
    ctx->pc = 0x1CC6D0u;
    SET_GPR_U32(ctx, 31, 0x1CC6D8u);
    ctx->pc = 0x1CC6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC6D0u;
    // 0x1cc6d4: 0x26051816  addiu       $a1, $s0, 0x1816 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6166));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1CC6D0u, 0x1CC6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC6D8u;
label_1cc6d8:
    // 0x1cc6d8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CC6D8u;
    SET_GPR_U32(ctx, 31, 0x1CC6E0u);
    ctx->pc = 0x1CC6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC6D8u;
    // 0x1cc6dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CC6D8u, 0x1CC6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC6E0u;
label_1cc6e0:
    // 0x1cc6e0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cc6e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cc6e4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1CC6E4u;
    {
        const bool branch_taken_0x1cc6e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc6e4) {
            ctx->pc = 0x1CC6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc6bc;
        }
    }
    ctx->pc = 0x1CC6ECu;
label_1cc6ec:
    // 0x1cc6ec: 0x0  nop
    ctx->pc = 0x1cc6ecu;
    // NOP
    // 0x1cc6f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc6f4: 0xa2021816  sb          $v0, 0x1816($s0)
    ctx->pc = 0x1cc6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6166), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cc6f8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1cc6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc6fc: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1CC6FCu;
    SET_GPR_U32(ctx, 31, 0x1CC704u);
    ctx->pc = 0x1CC700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC6FCu;
    // 0x1cc700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1CC6FCu, 0x1CC704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC704u;
label_1cc704:
    // 0x1cc704: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1CC704u;
    SET_GPR_U32(ctx, 31, 0x1CC70Cu);
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1CC704u, 0x1CC70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC70Cu;
label_1cc70c:
    // 0x1cc70c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc710: 0xa202182c  sb          $v0, 0x182C($s0)
    ctx->pc = 0x1cc710u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6188), (uint8_t)GPR_U32(ctx, 2));
label_1cc714:
    // 0x1cc714: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cc714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc718:
    // 0x1cc718: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1cc718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1cc71c:
    // 0x1cc71c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1cc71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1cc720: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1cc720u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cc724: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1cc724u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cc728: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1cc728u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cc72c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1cc72cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc730: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cc730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc734: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cc734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc738: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC738u;
        // 0x1cc73c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC740u;
}
