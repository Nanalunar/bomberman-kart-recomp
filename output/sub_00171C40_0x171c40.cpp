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

// Function: sub_00171C40
// Address: 0x171c40 - 0x171de0
void sub_00171C40_0x171c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171C40_0x171c40");
#endif

    switch (ctx->pc) {
        case 0x171c74u: goto label_171c74;
        case 0x171c88u: goto label_171c88;
        case 0x171ca8u: goto label_171ca8;
        case 0x171ce0u: goto label_171ce0;
        case 0x171d78u: goto label_171d78;
        default: break;
    }

    ctx->pc = 0x171c40u;

    // 0x171c40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x171c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x171c44: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x171c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x171c48: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x171c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x171c4c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x171c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x171c50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x171c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x171c54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x171c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x171c58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x171c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x171c5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x171c60: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x171c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171c64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x171c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x171c68: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x171c68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171c6c: 0xc049240  jal         func_124900
    ctx->pc = 0x171C6Cu;
    SET_GPR_U32(ctx, 31, 0x171C74u);
    ctx->pc = 0x171C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C6Cu;
    // 0x171c70: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x171C6Cu, 0x171C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171C74u;
label_171c74:
    // 0x171c74: 0x8f9591f0  lw          $s5, -0x6E10($gp)
    ctx->pc = 0x171c74u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939120)));
    // 0x171c78: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x171c78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171c7c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x171c7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171c80: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x171C80u;
    {
        const bool branch_taken_0x171c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C80u;
        // 0x171c84: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c80) {
            ctx->pc = 0x171D98u;
            goto label_171d98;
        }
    }
    ctx->pc = 0x171C88u;
label_171c88:
    // 0x171c88: 0x7a220010  lq          $v0, 0x10($s1)
    ctx->pc = 0x171c88u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x171c8c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x171c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x171c90: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x171c90u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x171c94: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x171c94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x171c98: 0xa64200d4  sh          $v0, 0xD4($s2)
    ctx->pc = 0x171c98u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x171c9c: 0x864500d4  lh          $a1, 0xD4($s2)
    ctx->pc = 0x171c9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 212)));
    // 0x171ca0: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x171CA0u;
    SET_GPR_U32(ctx, 31, 0x171CA8u);
    ctx->pc = 0x171CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171CA0u;
    // 0x171ca4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x171CA0u, 0x171CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171CA8u;
label_171ca8:
    // 0x171ca8: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x171ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x171cac: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x171cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x171cb0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x171cb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x171cb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x171cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171cb8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x171cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x171cbc: 0x0  nop
    ctx->pc = 0x171cbcu;
    // NOP
    // 0x171cc0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x171cc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x171cc4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x171cc4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x171cc8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x171cc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x171ccc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x171cccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x171cd0: 0x0  nop
    ctx->pc = 0x171cd0u;
    // NOP
    // 0x171cd4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x171cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x171cd8: 0xc045d64  jal         func_117590
    ctx->pc = 0x171CD8u;
    SET_GPR_U32(ctx, 31, 0x171CE0u);
    ctx->pc = 0x171CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171CD8u;
    // 0x171cdc: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x171CD8u, 0x171CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171CE0u;
label_171ce0:
    // 0x171ce0: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x171ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x171ce4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x171ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x171ce8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x171ce8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x171cec: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x171cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x171cf0: 0x26430030  addiu       $v1, $s2, 0x30
    ctx->pc = 0x171cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x171cf4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x171cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x171cf8: 0xe6410030  swc1        $f1, 0x30($s2)
    ctx->pc = 0x171cf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x171cfc: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x171cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x171d00: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x171d00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x171d04: 0xe6400034  swc1        $f0, 0x34($s2)
    ctx->pc = 0x171d04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
    // 0x171d08: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x171d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x171d0c: 0xe6400038  swc1        $f0, 0x38($s2)
    ctx->pc = 0x171d0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 56), bits); }
    // 0x171d10: 0xae44003c  sw          $a0, 0x3C($s2)
    ctx->pc = 0x171d10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 4));
    // 0x171d14: 0xae430080  sw          $v1, 0x80($s2)
    ctx->pc = 0x171d14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 3));
    // 0x171d18: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x171d18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x171d1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x171d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x171d20: 0xa6430086  sh          $v1, 0x86($s2)
    ctx->pc = 0x171d20u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 134), (uint16_t)GPR_U32(ctx, 3));
    // 0x171d24: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x171d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x171d28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x171D28u;
    {
        const bool branch_taken_0x171d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x171D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D28u;
        // 0x171d2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d28) {
            ctx->pc = 0x171D38u;
            goto label_171d38;
        }
    }
    ctx->pc = 0x171D30u;
    // 0x171d30: 0xa6420086  sh          $v0, 0x86($s2)
    ctx->pc = 0x171d30u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 134), (uint16_t)GPR_U32(ctx, 2));
    // 0x171d34: 0xa6400096  sh          $zero, 0x96($s2)
    ctx->pc = 0x171d34u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 150), (uint16_t)GPR_U32(ctx, 0));
label_171d38:
    // 0x171d38: 0x96430086  lhu         $v1, 0x86($s2)
    ctx->pc = 0x171d38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 134)));
    // 0x171d3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x171d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x171d40: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x171D40u;
    {
        const bool branch_taken_0x171d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x171d40) {
            ctx->pc = 0x171D4Cu;
            goto label_171d4c;
        }
    }
    ctx->pc = 0x171D48u;
    // 0x171d48: 0xa6400086  sh          $zero, 0x86($s2)
    ctx->pc = 0x171d48u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 134), (uint16_t)GPR_U32(ctx, 0));
label_171d4c:
    // 0x171d4c: 0x0  nop
    ctx->pc = 0x171d4cu;
    // NOP
    // 0x171d50: 0x96420086  lhu         $v0, 0x86($s2)
    ctx->pc = 0x171d50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 134)));
    // 0x171d54: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x171d54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x171d58: 0x264400a0  addiu       $a0, $s2, 0xA0
    ctx->pc = 0x171d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 160));
    // 0x171d5c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x171d5cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x171d60: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x171d60u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x171d64: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x171d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x171d68: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x171d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x171d6c: 0xae4200d8  sw          $v0, 0xD8($s2)
    ctx->pc = 0x171d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 2));
    // 0x171d70: 0xc046384  jal         func_118E10
    ctx->pc = 0x171D70u;
    SET_GPR_U32(ctx, 31, 0x171D78u);
    ctx->pc = 0x171D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171D70u;
    // 0x171d74: 0xae4000dc  sw          $zero, 0xDC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x171D70u, 0x171D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171D78u;
label_171d78:
    // 0x171d78: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x171d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x171d7c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x171d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x171d80: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x171d80u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x171d84: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x171d84u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x171d88: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x171d88u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x171d8c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x171d8cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x171d90: 0x26520130  addiu       $s2, $s2, 0x130
    ctx->pc = 0x171d90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 304));
    // 0x171d94: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x171d94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_171d98:
    // 0x171d98: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x171d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x171d9c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x171d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x171da0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x171da0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x171da4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x171da4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x171da8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x171da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x171dac: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x171DACu;
    {
        const bool branch_taken_0x171dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x171DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DACu;
        // 0x171db0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171dac) {
            ctx->pc = 0x171C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171c88;
        }
    }
    ctx->pc = 0x171DB4u;
    // 0x171db4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x171db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x171db8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x171db8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x171dbc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x171dbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x171dc0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x171dc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x171dc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x171dc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x171dc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x171dc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x171dcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x171dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171dd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x171dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x171DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DD4u;
        // 0x171dd8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171DDCu;
    // 0x171ddc: 0x0  nop
    ctx->pc = 0x171ddcu;
    // NOP
    ctx->pc = 0x171de0u;
}
