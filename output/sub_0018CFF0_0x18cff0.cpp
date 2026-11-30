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

// Function: sub_0018CFF0
// Address: 0x18cff0 - 0x18d0c0
void sub_0018CFF0_0x18cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CFF0_0x18cff0");
#endif

    switch (ctx->pc) {
        case 0x18d038u: goto label_18d038;
        case 0x18d060u: goto label_18d060;
        default: break;
    }

    ctx->pc = 0x18cff0u;

    // 0x18cff0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18cff4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x18cff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18cff8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18cff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18cffc: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x18cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x18d000: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18d004: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18d004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18d008: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18d008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d00c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18d00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18d010: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18d010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d014: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18d014u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18d018: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x18d018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d01c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x18d01cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x18d020: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18d020u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18d024: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x18d024u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x18d028: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x18d028u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x18d02c: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x18d02cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x18d030: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18D030u;
    SET_GPR_U32(ctx, 31, 0x18D038u);
    ctx->pc = 0x18D034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D030u;
    // 0x18d034: 0xe48c0004  swc1        $f12, 0x4($a0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18D030u, 0x18D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D038u;
label_18d038:
    // 0x18d038: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18d038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d03c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D03Cu;
    {
        const bool branch_taken_0x18d03c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x18D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D03Cu;
        // 0x18d040: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d03c) {
            ctx->pc = 0x18D050u;
            goto label_18d050;
        }
    }
    ctx->pc = 0x18D044u;
    // 0x18d044: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18D044u;
    {
        const bool branch_taken_0x18d044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d044) {
            ctx->pc = 0x18D050u;
            goto label_18d050;
        }
    }
    ctx->pc = 0x18D04Cu;
    // 0x18d04c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x18d04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_18d050:
    // 0x18d050: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D050u;
    {
        const bool branch_taken_0x18d050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D050u;
        // 0x18d054: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d050) {
            ctx->pc = 0x18D060u;
            goto label_18d060;
        }
    }
    ctx->pc = 0x18D058u;
    // 0x18d058: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18D058u;
    {
        const bool branch_taken_0x18d058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D058u;
        // 0x18d05c: 0xe6540008  swc1        $f20, 0x8($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d058) {
            ctx->pc = 0x18D064u;
            goto label_18d064;
        }
    }
    ctx->pc = 0x18D060u;
label_18d060:
    // 0x18d060: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x18d060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_18d064:
    // 0x18d064: 0x3c033fc0  lui         $v1, 0x3FC0
    ctx->pc = 0x18d064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16320 << 16));
    // 0x18d068: 0x3c0441a0  lui         $a0, 0x41A0
    ctx->pc = 0x18d068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16800 << 16));
    // 0x18d06c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18d06cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d070: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18d070u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d074: 0x0  nop
    ctx->pc = 0x18d074u;
    // NOP
    // 0x18d078: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x18d078u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x18d07c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18d07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18d080: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x18d080u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x18d084: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x18d084u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18d088: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x18d088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x18d08c: 0x7a240000  lq          $a0, 0x0($s1)
    ctx->pc = 0x18d08cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18d090: 0x7e440020  sq          $a0, 0x20($s2)
    ctx->pc = 0x18d090u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), GPR_VEC(ctx, 4));
    // 0x18d094: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x18d094u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18d098: 0x7e440030  sq          $a0, 0x30($s2)
    ctx->pc = 0x18d098u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 48), GPR_VEC(ctx, 4));
    // 0x18d09c: 0xa6400040  sh          $zero, 0x40($s2)
    ctx->pc = 0x18d09cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x18d0a0: 0xa6430042  sh          $v1, 0x42($s2)
    ctx->pc = 0x18d0a0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x18d0a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18d0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d0a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18d0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18d0ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18d0acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d0b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18d0b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d0b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18d0b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x18D0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0B8u;
        // 0x18d0bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D0C0u;
}
