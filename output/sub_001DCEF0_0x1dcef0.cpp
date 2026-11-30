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

// Function: sub_001DCEF0
// Address: 0x1dcef0 - 0x1dd340
void sub_001DCEF0_0x1dcef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCEF0_0x1dcef0");
#endif

    switch (ctx->pc) {
        case 0x1dcf50u: goto label_1dcf50;
        case 0x1dcfacu: goto label_1dcfac;
        case 0x1dcfecu: goto label_1dcfec;
        case 0x1dd124u: goto label_1dd124;
        case 0x1dd12cu: goto label_1dd12c;
        case 0x1dd168u: goto label_1dd168;
        case 0x1dd1bcu: goto label_1dd1bc;
        case 0x1dd1ccu: goto label_1dd1cc;
        case 0x1dd1d8u: goto label_1dd1d8;
        case 0x1dd1e4u: goto label_1dd1e4;
        case 0x1dd200u: goto label_1dd200;
        case 0x1dd234u: goto label_1dd234;
        case 0x1dd240u: goto label_1dd240;
        case 0x1dd250u: goto label_1dd250;
        case 0x1dd258u: goto label_1dd258;
        case 0x1dd264u: goto label_1dd264;
        case 0x1dd26cu: goto label_1dd26c;
        case 0x1dd284u: goto label_1dd284;
        case 0x1dd290u: goto label_1dd290;
        case 0x1dd2a0u: goto label_1dd2a0;
        case 0x1dd2a8u: goto label_1dd2a8;
        case 0x1dd2b4u: goto label_1dd2b4;
        case 0x1dd2c4u: goto label_1dd2c4;
        case 0x1dd2d8u: goto label_1dd2d8;
        case 0x1dd2fcu: goto label_1dd2fc;
        case 0x1dd30cu: goto label_1dd30c;
        case 0x1dd31cu: goto label_1dd31c;
        default: break;
    }

    ctx->pc = 0x1dcef0u;

    // 0x1dcef0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1dcef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1dcef4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1dcef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1dcef8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dcef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1dcefc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dcefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dcf00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dcf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dcf04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dcf04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcf08: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1dcf08u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1dcf0c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1dcf0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1dcf10: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1dcf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dcf14: 0x8ca302f0  lw          $v1, 0x2F0($a1)
    ctx->pc = 0x1dcf14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1dcf18: 0x8ca402f4  lw          $a0, 0x2F4($a1)
    ctx->pc = 0x1dcf18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1dcf1c: 0x8ca602f8  lw          $a2, 0x2F8($a1)
    ctx->pc = 0x1dcf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1dcf20: 0x8ca802fc  lw          $t0, 0x2FC($a1)
    ctx->pc = 0x1dcf20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1dcf24: 0x8cb00300  lw          $s0, 0x300($a1)
    ctx->pc = 0x1dcf24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1dcf28: 0x8f859268  lw          $a1, -0x6D98($gp)
    ctx->pc = 0x1dcf28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939240)));
    // 0x1dcf2c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1dcf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1dcf30: 0xaf859268  sw          $a1, -0x6D98($gp)
    ctx->pc = 0x1dcf30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939240), GPR_U32(ctx, 5));
    // 0x1dcf34: 0x8f859268  lw          $a1, -0x6D98($gp)
    ctx->pc = 0x1dcf34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939240)));
    // 0x1dcf38: 0x28a10011  slti        $at, $a1, 0x11
    ctx->pc = 0x1dcf38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1dcf3c: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1DCF3Cu;
    {
        const bool branch_taken_0x1dcf3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcf3c) {
            ctx->pc = 0x1DCFBCu;
            goto label_1dcfbc;
        }
    }
    ctx->pc = 0x1DCF44u;
    // 0x1dcf44: 0xaf809268  sw          $zero, -0x6D98($gp)
    ctx->pc = 0x1dcf44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939240), GPR_U32(ctx, 0));
    // 0x1dcf48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1dcf48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcf4c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1dcf4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dcf50:
    // 0x1dcf50: 0x892821  addu        $a1, $a0, $t1
    ctx->pc = 0x1dcf50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1dcf54: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1dcf54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1dcf58: 0x14a00014  bnez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DCF58u;
    {
        const bool branch_taken_0x1dcf58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcf58) {
            ctx->pc = 0x1DCFACu;
            goto label_1dcfac;
        }
    }
    ctx->pc = 0x1DCF60u;
    // 0x1dcf60: 0x790b0000  lq          $t3, 0x0($t0)
    ctx->pc = 0x1dcf60u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1dcf64: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x1dcf64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1dcf68: 0x456021  addu        $t4, $v0, $a1
    ctx->pc = 0x1dcf68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1dcf6c: 0x76880  sll         $t5, $a3, 2
    ctx->pc = 0x1dcf6cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1dcf70: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x1dcf70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1dcf74: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1dcf74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dcf78: 0x8d4821  addu        $t1, $a0, $t5
    ctx->pc = 0x1dcf78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x1dcf7c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1dcf7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1dcf80: 0x7d8b0000  sq          $t3, 0x0($t4)
    ctx->pc = 0x1dcf80u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 11));
    // 0x1dcf84: 0xc54021  addu        $t0, $a2, $a1
    ctx->pc = 0x1dcf84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1dcf88: 0xad2a0000  sw          $t2, 0x0($t1)
    ctx->pc = 0x1dcf88u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
    // 0x1dcf8c: 0x6d2821  addu        $a1, $v1, $t5
    ctx->pc = 0x1dcf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1dcf90: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1dcf90u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1dcf94: 0xad000004  sw          $zero, 0x4($t0)
    ctx->pc = 0x1dcf94u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
    // 0x1dcf98: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x1dcf98u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1dcf9c: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x1dcf9cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x1dcfa0: 0xa0a70002  sb          $a3, 0x2($a1)
    ctx->pc = 0x1dcfa0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x1dcfa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DCFA4u;
    {
        const bool branch_taken_0x1dcfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFA4u;
        // 0x1dcfa8: 0xa0a70003  sb          $a3, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcfa4) {
            ctx->pc = 0x1DCFBCu;
            goto label_1dcfbc;
        }
    }
    ctx->pc = 0x1DCFACu;
label_1dcfac:
    // 0x1dcfac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1dcfacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1dcfb0: 0x28e50037  slti        $a1, $a3, 0x37
    ctx->pc = 0x1dcfb0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1dcfb4: 0x14a0ffe6  bnez        $a1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1DCFB4u;
    {
        const bool branch_taken_0x1dcfb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFB4u;
        // 0x1dcfb8: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcfb4) {
            ctx->pc = 0x1DCF50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcf50;
        }
    }
    ctx->pc = 0x1DCFBCu;
label_1dcfbc:
    // 0x1dcfbc: 0x0  nop
    ctx->pc = 0x1dcfbcu;
    // NOP
    // 0x1dcfc0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1dcfc0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcfc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dcfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcfc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1dcfc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcfcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dcfccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcfd0: 0x3c093ecc  lui         $t1, 0x3ECC
    ctx->pc = 0x1dcfd0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16076 << 16));
    // 0x1dcfd4: 0x3c0b3f00  lui         $t3, 0x3F00
    ctx->pc = 0x1dcfd4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16128 << 16));
    // 0x1dcfd8: 0x3529cccd  ori         $t1, $t1, 0xCCCD
    ctx->pc = 0x1dcfd8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)52429);
    // 0x1dcfdc: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x1dcfdcu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1dcfe0: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x1dcfe0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dcfe4: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x1dcfe4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x1dcfe8: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x1dcfe8u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1dcfec:
    // 0x1dcfec: 0x856021  addu        $t4, $a0, $a1
    ctx->pc = 0x1dcfecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1dcff0: 0x8d890000  lw          $t1, 0x0($t4)
    ctx->pc = 0x1dcff0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1dcff4: 0x1120003b  beqz        $t1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1DCFF4u;
    {
        const bool branch_taken_0x1dcff4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcff4) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DCFFCu;
    // 0x1dcffc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1dcffcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1dd000: 0xad890000  sw          $t1, 0x0($t4)
    ctx->pc = 0x1dd000u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 9));
    // 0x1dd004: 0x8d890000  lw          $t1, 0x0($t4)
    ctx->pc = 0x1dd004u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1dd008: 0x29210020  slti        $at, $t1, 0x20
    ctx->pc = 0x1dd008u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1dd00c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD00Cu;
    {
        const bool branch_taken_0x1dd00c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd00c) {
            ctx->pc = 0x1DD034u;
            goto label_1dd034;
        }
    }
    ctx->pc = 0x1DD014u;
    // 0x1dd014: 0xc74821  addu        $t1, $a2, $a3
    ctx->pc = 0x1dd014u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1dd018: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x1dd018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dd01c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1dd01cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1dd020: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1dd020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1dd024: 0xc5200004  lwc1        $f0, 0x4($t1)
    ctx->pc = 0x1dd024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dd028: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1dd028u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1dd02c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1DD02Cu;
    {
        const bool branch_taken_0x1dd02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD02Cu;
        // 0x1dd030: 0xe5200004  swc1        $f0, 0x4($t1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd02c) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DD034u;
label_1dd034:
    // 0x1dd034: 0x0  nop
    ctx->pc = 0x1dd034u;
    // NOP
    // 0x1dd038: 0x485821  addu        $t3, $v0, $t0
    ctx->pc = 0x1dd038u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1dd03c: 0xc5600004  lwc1        $f0, 0x4($t3)
    ctx->pc = 0x1dd03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dd040: 0x656821  addu        $t5, $v1, $a1
    ctx->pc = 0x1dd040u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1dd044: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1dd044u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1dd048: 0xe5600004  swc1        $f0, 0x4($t3)
    ctx->pc = 0x1dd048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x1dd04c: 0x91ab0003  lbu         $t3, 0x3($t5)
    ctx->pc = 0x1dd04cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x1dd050: 0x15600006  bnez        $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD050u;
    {
        const bool branch_taken_0x1dd050 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD050u;
        // 0x1dd054: 0x25a90003  addiu       $t1, $t5, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd050) {
            ctx->pc = 0x1DD06Cu;
            goto label_1dd06c;
        }
    }
    ctx->pc = 0x1DD058u;
    // 0x1dd058: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x1dd058u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x1dd05c: 0xc74821  addu        $t1, $a2, $a3
    ctx->pc = 0x1dd05cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1dd060: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x1dd060u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x1dd064: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1DD064u;
    {
        const bool branch_taken_0x1dd064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD064u;
        // 0x1dd068: 0xad200004  sw          $zero, 0x4($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd064) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DD06Cu;
label_1dd06c:
    // 0x1dd06c: 0x0  nop
    ctx->pc = 0x1dd06cu;
    // NOP
    // 0x1dd070: 0xc75821  addu        $t3, $a2, $a3
    ctx->pc = 0x1dd070u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1dd074: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1dd074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dd078: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1dd078u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1dd07c: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x1dd07cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1dd080: 0xc5600004  lwc1        $f0, 0x4($t3)
    ctx->pc = 0x1dd080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dd084: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1dd084u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1dd088: 0xe5600004  swc1        $f0, 0x4($t3)
    ctx->pc = 0x1dd088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x1dd08c: 0x91ab0000  lbu         $t3, 0x0($t5)
    ctx->pc = 0x1dd08cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1dd090: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD090u;
    {
        const bool branch_taken_0x1dd090 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd090) {
            ctx->pc = 0x1DD0A0u;
            goto label_1dd0a0;
        }
    }
    ctx->pc = 0x1DD098u;
    // 0x1dd098: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1dd098u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1dd09c: 0xa1ab0000  sb          $t3, 0x0($t5)
    ctx->pc = 0x1dd09cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 11));
label_1dd0a0:
    // 0x1dd0a0: 0x91ab0001  lbu         $t3, 0x1($t5)
    ctx->pc = 0x1dd0a0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x1dd0a4: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD0A4u;
    {
        const bool branch_taken_0x1dd0a4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0A4u;
        // 0x1dd0a8: 0x25ac0001  addiu       $t4, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0a4) {
            ctx->pc = 0x1DD0B4u;
            goto label_1dd0b4;
        }
    }
    ctx->pc = 0x1DD0ACu;
    // 0x1dd0ac: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1dd0acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1dd0b0: 0xa18b0000  sb          $t3, 0x0($t4)
    ctx->pc = 0x1dd0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 11));
label_1dd0b4:
    // 0x1dd0b4: 0x0  nop
    ctx->pc = 0x1dd0b4u;
    // NOP
    // 0x1dd0b8: 0x91ab0002  lbu         $t3, 0x2($t5)
    ctx->pc = 0x1dd0b8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1dd0bc: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD0BCu;
    {
        const bool branch_taken_0x1dd0bc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0BCu;
        // 0x1dd0c0: 0x25ac0002  addiu       $t4, $t5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0bc) {
            ctx->pc = 0x1DD0CCu;
            goto label_1dd0cc;
        }
    }
    ctx->pc = 0x1DD0C4u;
    // 0x1dd0c4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1dd0c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1dd0c8: 0xa18b0000  sb          $t3, 0x0($t4)
    ctx->pc = 0x1dd0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 11));
label_1dd0cc:
    // 0x1dd0cc: 0x0  nop
    ctx->pc = 0x1dd0ccu;
    // NOP
    // 0x1dd0d0: 0x912b0000  lbu         $t3, 0x0($t1)
    ctx->pc = 0x1dd0d0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1dd0d4: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD0D4u;
    {
        const bool branch_taken_0x1dd0d4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd0d4) {
            ctx->pc = 0x1DD0E4u;
            goto label_1dd0e4;
        }
    }
    ctx->pc = 0x1DD0DCu;
    // 0x1dd0dc: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1dd0dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1dd0e0: 0xa12b0000  sb          $t3, 0x0($t1)
    ctx->pc = 0x1dd0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 11));
label_1dd0e4:
    // 0x1dd0e4: 0x0  nop
    ctx->pc = 0x1dd0e4u;
    // NOP
    // 0x1dd0e8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1dd0e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1dd0ec: 0x29490037  slti        $t1, $t2, 0x37
    ctx->pc = 0x1dd0ecu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1dd0f0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1dd0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1dd0f4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1dd0f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1dd0f8: 0x1520ffbc  bnez        $t1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1DD0F8u;
    {
        const bool branch_taken_0x1dd0f8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD0F8u;
        // 0x1dd0fc: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd0f8) {
            ctx->pc = 0x1DCFECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcfec;
        }
    }
    ctx->pc = 0x1DD100u;
    // 0x1dd100: 0x8e230278  lw          $v1, 0x278($s1)
    ctx->pc = 0x1dd100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 632)));
    // 0x1dd104: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1dd104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1dd108: 0x8e2202e8  lw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
    // 0x1dd10c: 0x26260290  addiu       $a2, $s1, 0x290
    ctx->pc = 0x1dd10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1dd110: 0x24720010  addiu       $s2, $v1, 0x10
    ctx->pc = 0x1dd110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1dd114: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1dd114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1dd118: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1dd118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1dd11c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DD11Cu;
    SET_GPR_U32(ctx, 31, 0x1DD124u);
    ctx->pc = 0x1DD120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD11Cu;
    // 0x1dd120: 0x24450030  addiu       $a1, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DD11Cu, 0x1DD124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD124u;
label_1dd124:
    // 0x1dd124: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DD124u;
    SET_GPR_U32(ctx, 31, 0x1DD12Cu);
    ctx->pc = 0x1DD128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD124u;
    // 0x1dd128: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DD124u, 0x1DD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD12Cu;
label_1dd12c:
    // 0x1dd12c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1dd12cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd130: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1dd130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1dd134: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd138: 0x0  nop
    ctx->pc = 0x1dd138u;
    // NOP
    // 0x1dd13c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1dd13cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd140: 0x0  nop
    ctx->pc = 0x1dd140u;
    // NOP
    // 0x1dd144: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD144u;
    {
        const bool branch_taken_0x1dd144 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DD148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD144u;
        // 0x1dd148: 0x3c0241a0  lui         $v0, 0x41A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd144) {
            ctx->pc = 0x1DD168u;
            goto label_1dd168;
        }
    }
    ctx->pc = 0x1DD14Cu;
    // 0x1dd14c: 0x8e2202e8  lw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
    // 0x1dd150: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dd150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dd154: 0xae2202e8  sw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 744), GPR_U32(ctx, 2));
    // 0x1dd158: 0x8e2202e8  lw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
    // 0x1dd15c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1dd15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1dd160: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1DD160u;
    {
        const bool branch_taken_0x1dd160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD160u;
        // 0x1dd164: 0xae2202e8  sw          $v0, 0x2E8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd160) {
            ctx->pc = 0x1DD1A0u;
            goto label_1dd1a0;
        }
    }
    ctx->pc = 0x1DD168u;
label_1dd168:
    // 0x1dd168: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd168u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd16c: 0x0  nop
    ctx->pc = 0x1dd16cu;
    // NOP
    // 0x1dd170: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1dd170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd174: 0x0  nop
    ctx->pc = 0x1dd174u;
    // NOP
    // 0x1dd178: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD178u;
    {
        const bool branch_taken_0x1dd178 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dd178) {
            ctx->pc = 0x1DD1A0u;
            goto label_1dd1a0;
        }
    }
    ctx->pc = 0x1DD180u;
    // 0x1dd180: 0x862302e6  lh          $v1, 0x2E6($s1)
    ctx->pc = 0x1dd180u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 742)));
    // 0x1dd184: 0x8e2202e8  lw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
    // 0x1dd188: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DD188u;
    {
        const bool branch_taken_0x1dd188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DD18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD188u;
        // 0x1dd18c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd188) {
            ctx->pc = 0x1DD194u;
            goto label_1dd194;
        }
    }
    ctx->pc = 0x1DD190u;
    // 0x1dd190: 0xa62202e6  sh          $v0, 0x2E6($s1)
    ctx->pc = 0x1dd190u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 742), (uint16_t)GPR_U32(ctx, 2));
label_1dd194:
    // 0x1dd194: 0x862202e6  lh          $v0, 0x2E6($s1)
    ctx->pc = 0x1dd194u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 742)));
    // 0x1dd198: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1dd198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1dd19c: 0xa62202e6  sh          $v0, 0x2E6($s1)
    ctx->pc = 0x1dd19cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 742), (uint16_t)GPR_U32(ctx, 2));
label_1dd1a0:
    // 0x1dd1a0: 0x8e2202e8  lw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dd1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 744)));
    // 0x1dd1a4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1dd1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1dd1a8: 0x26260290  addiu       $a2, $s1, 0x290
    ctx->pc = 0x1dd1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1dd1ac: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1dd1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1dd1b0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1dd1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1dd1b4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DD1B4u;
    SET_GPR_U32(ctx, 31, 0x1DD1BCu);
    ctx->pc = 0x1DD1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD1B4u;
    // 0x1dd1b8: 0x24450030  addiu       $a1, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DD1B4u, 0x1DD1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1BCu;
label_1dd1bc:
    // 0x1dd1bc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1dd1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1dd1c0: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x1dd1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1dd1c4: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1DD1C4u;
    SET_GPR_U32(ctx, 31, 0x1DD1CCu);
    ctx->pc = 0x1DD1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD1C4u;
    // 0x1dd1c8: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1DD1C4u, 0x1DD1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1CCu;
label_1dd1cc:
    // 0x1dd1cc: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1dd1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1dd1d0: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1DD1D0u;
    SET_GPR_U32(ctx, 31, 0x1DD1D8u);
    ctx->pc = 0x1DD1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD1D0u;
    // 0x1dd1d4: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1DD1D0u, 0x1DD1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1D8u;
label_1dd1d8:
    // 0x1dd1d8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dd1d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1dd1dc: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DD1DCu;
    SET_GPR_U32(ctx, 31, 0x1DD1E4u);
    ctx->pc = 0x1DD1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD1DCu;
    // 0x1dd1e0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DD1DCu, 0x1DD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD1E4u;
label_1dd1e4:
    // 0x1dd1e4: 0x0  nop
    ctx->pc = 0x1dd1e4u;
    // NOP
    // 0x1dd1e8: 0x0  nop
    ctx->pc = 0x1dd1e8u;
    // NOP
    // 0x1dd1ec: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1dd1ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1dd1f0: 0x0  nop
    ctx->pc = 0x1dd1f0u;
    // NOP
    // 0x1dd1f4: 0x0  nop
    ctx->pc = 0x1dd1f4u;
    // NOP
    // 0x1dd1f8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DD1F8u;
    SET_GPR_U32(ctx, 31, 0x1DD200u);
    ctx->pc = 0x1DD1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD1F8u;
    // 0x1dd1fc: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DD1F8u, 0x1DD200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD200u;
label_1dd200:
    // 0x1dd200: 0x0  nop
    ctx->pc = 0x1dd200u;
    // NOP
    // 0x1dd204: 0x0  nop
    ctx->pc = 0x1dd204u;
    // NOP
    // 0x1dd208: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x1dd208u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1dd20c: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x1dd20cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x1dd210: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x1dd210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dd214: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dd214u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd218: 0x0  nop
    ctx->pc = 0x1dd218u;
    // NOP
    // 0x1dd21c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dd21cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd220: 0x0  nop
    ctx->pc = 0x1dd220u;
    // NOP
    // 0x1dd224: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x1DD224u;
    {
        const bool branch_taken_0x1dd224 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD224u;
        // 0x1dd228: 0x3c023ff0  lui         $v0, 0x3FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd224) {
            ctx->pc = 0x1DD26Cu;
            goto label_1dd26c;
        }
    }
    ctx->pc = 0x1DD22Cu;
    // 0x1dd22c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DD22Cu;
    SET_GPR_U32(ctx, 31, 0x1DD234u);
    ctx->pc = 0x1DD230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD22Cu;
    // 0x1dd230: 0x2903c  dsll32      $s2, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DD22Cu, 0x1DD234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD234u;
label_1dd234:
    // 0x1dd234: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1dd234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd238: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1DD238u;
    SET_GPR_U32(ctx, 31, 0x1DD240u);
    ctx->pc = 0x1DD23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD238u;
    // 0x1dd23c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1DD238u, 0x1DD240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD240u;
label_1dd240:
    // 0x1dd240: 0x3c034030  lui         $v1, 0x4030
    ctx->pc = 0x1dd240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16432 << 16));
    // 0x1dd244: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1dd244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd248: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1DD248u;
    SET_GPR_U32(ctx, 31, 0x1DD250u);
    ctx->pc = 0x1DD24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD248u;
    // 0x1dd24c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1DD248u, 0x1DD250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD250u;
label_1dd250:
    // 0x1dd250: 0xc044464  jal         func_111190
    ctx->pc = 0x1DD250u;
    SET_GPR_U32(ctx, 31, 0x1DD258u);
    ctx->pc = 0x1DD254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD250u;
    // 0x1dd254: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1DD250u, 0x1DD258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD258u;
label_1dd258:
    // 0x1dd258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1dd258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd25c: 0xc045d64  jal         func_117590
    ctx->pc = 0x1DD25Cu;
    SET_GPR_U32(ctx, 31, 0x1DD264u);
    ctx->pc = 0x1DD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD25Cu;
    // 0x1dd260: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1DD25Cu, 0x1DD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD264u;
label_1dd264:
    // 0x1dd264: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1DD264u;
    {
        const bool branch_taken_0x1dd264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD264u;
        // 0x1dd268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd264) {
            ctx->pc = 0x1DD2B8u;
            goto label_1dd2b8;
        }
    }
    ctx->pc = 0x1DD26Cu;
label_1dd26c:
    // 0x1dd26c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dd26cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dd270: 0x0  nop
    ctx->pc = 0x1dd270u;
    // NOP
    // 0x1dd274: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x1DD274u;
    {
        const bool branch_taken_0x1dd274 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DD278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD274u;
        // 0x1dd278: 0x3c023ff0  lui         $v0, 0x3FF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd274) {
            ctx->pc = 0x1DD2B4u;
            goto label_1dd2b4;
        }
    }
    ctx->pc = 0x1DD27Cu;
    // 0x1dd27c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DD27Cu;
    SET_GPR_U32(ctx, 31, 0x1DD284u);
    ctx->pc = 0x1DD280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD27Cu;
    // 0x1dd280: 0x2903c  dsll32      $s2, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DD27Cu, 0x1DD284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD284u;
label_1dd284:
    // 0x1dd284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1dd284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd288: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1DD288u;
    SET_GPR_U32(ctx, 31, 0x1DD290u);
    ctx->pc = 0x1DD28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD288u;
    // 0x1dd28c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1DD288u, 0x1DD290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD290u;
label_1dd290:
    // 0x1dd290: 0x3c03c030  lui         $v1, 0xC030
    ctx->pc = 0x1dd290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49200 << 16));
    // 0x1dd294: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1dd294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd298: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1DD298u;
    SET_GPR_U32(ctx, 31, 0x1DD2A0u);
    ctx->pc = 0x1DD29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD298u;
    // 0x1dd29c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1DD298u, 0x1DD2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2A0u;
label_1dd2a0:
    // 0x1dd2a0: 0xc044464  jal         func_111190
    ctx->pc = 0x1DD2A0u;
    SET_GPR_U32(ctx, 31, 0x1DD2A8u);
    ctx->pc = 0x1DD2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD2A0u;
    // 0x1dd2a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1DD2A0u, 0x1DD2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2A8u;
label_1dd2a8:
    // 0x1dd2a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1dd2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd2ac: 0xc045d64  jal         func_117590
    ctx->pc = 0x1DD2ACu;
    SET_GPR_U32(ctx, 31, 0x1DD2B4u);
    ctx->pc = 0x1DD2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD2ACu;
    // 0x1dd2b0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1DD2ACu, 0x1DD2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2B4u;
label_1dd2b4:
    // 0x1dd2b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dd2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dd2b8:
    // 0x1dd2b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dd2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd2bc: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1DD2BCu;
    SET_GPR_U32(ctx, 31, 0x1DD2C4u);
    ctx->pc = 0x1DD2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD2BCu;
    // 0x1dd2c0: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1DD2BCu, 0x1DD2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2C4u;
label_1dd2c4:
    // 0x1dd2c4: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1dd2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1dd2c8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1dd2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1dd2cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dd2ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dd2d0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DD2D0u;
    SET_GPR_U32(ctx, 31, 0x1DD2D8u);
    ctx->pc = 0x1DD2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD2D0u;
    // 0x1dd2d4: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DD2D0u, 0x1DD2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2D8u;
label_1dd2d8:
    // 0x1dd2d8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dd2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dd2dc: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1dd2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1dd2e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dd2e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dd2e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dd2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd2e8: 0x46150303  div.s       $f12, $f0, $f21
    ctx->pc = 0x1dd2e8u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x1dd2ec: 0x0  nop
    ctx->pc = 0x1dd2ecu;
    // NOP
    // 0x1dd2f0: 0x0  nop
    ctx->pc = 0x1dd2f0u;
    // NOP
    // 0x1dd2f4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DD2F4u;
    SET_GPR_U32(ctx, 31, 0x1DD2FCu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DD2F4u, 0x1DD2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2FCu;
label_1dd2fc:
    // 0x1dd2fc: 0x26240290  addiu       $a0, $s1, 0x290
    ctx->pc = 0x1dd2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1dd300: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1dd300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1dd304: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DD304u;
    SET_GPR_U32(ctx, 31, 0x1DD30Cu);
    ctx->pc = 0x1DD308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD304u;
    // 0x1dd308: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DD304u, 0x1DD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD30Cu;
label_1dd30c:
    // 0x1dd30c: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dd30cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dd310: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1dd310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd314: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DD314u;
    SET_GPR_U32(ctx, 31, 0x1DD31Cu);
    ctx->pc = 0x1DD318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD314u;
    // 0x1dd318: 0x2484cad0  addiu       $a0, $a0, -0x3530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DD314u, 0x1DD31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD31Cu;
label_1dd31c:
    // 0x1dd31c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1dd31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dd320: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1dd320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1dd324: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dd324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd328: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1dd328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1dd32c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1dd32cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd330: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dd330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd334: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1dd334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd338: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD338u;
        // 0x1dd33c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD340u;
}
