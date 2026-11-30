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

// Function: sub_00187E90
// Address: 0x187e90 - 0x187f80
void sub_00187E90_0x187e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187E90_0x187e90");
#endif

    switch (ctx->pc) {
        case 0x187ee0u: goto label_187ee0;
        case 0x187f08u: goto label_187f08;
        case 0x187f20u: goto label_187f20;
        default: break;
    }

    ctx->pc = 0x187e90u;

    // 0x187e90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x187e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x187e94: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x187e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x187e98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x187e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x187e9c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x187e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x187ea0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x187ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x187ea4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x187ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x187ea8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x187ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187eac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x187eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x187eb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x187eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187eb4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x187eb4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x187eb8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x187eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ebc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x187ebcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x187ec0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x187ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x187ec4: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x187ec4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x187ec8: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x187ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x187ecc: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x187eccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x187ed0: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x187ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x187ed4: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x187ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x187ed8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x187ED8u;
    SET_GPR_U32(ctx, 31, 0x187EE0u);
    ctx->pc = 0x187EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187ED8u;
    // 0x187edc: 0xe48c0004  swc1        $f12, 0x4($a0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x187ED8u, 0x187EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EE0u;
label_187ee0:
    // 0x187ee0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x187ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x187ee4: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x187EE4u;
    {
        const bool branch_taken_0x187ee4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x187EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187EE4u;
        // 0x187ee8: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ee4) {
            ctx->pc = 0x187EF8u;
            goto label_187ef8;
        }
    }
    ctx->pc = 0x187EECu;
    // 0x187eec: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x187EECu;
    {
        const bool branch_taken_0x187eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x187eec) {
            ctx->pc = 0x187EF8u;
            goto label_187ef8;
        }
    }
    ctx->pc = 0x187EF4u;
    // 0x187ef4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x187ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_187ef8:
    // 0x187ef8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x187EF8u;
    {
        const bool branch_taken_0x187ef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x187EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187EF8u;
        // 0x187efc: 0x4600a807  neg.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ef8) {
            ctx->pc = 0x187F08u;
            goto label_187f08;
        }
    }
    ctx->pc = 0x187F00u;
    // 0x187f00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x187F00u;
    {
        const bool branch_taken_0x187f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F00u;
        // 0x187f04: 0xe6550008  swc1        $f21, 0x8($s2) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187f00) {
            ctx->pc = 0x187F0Cu;
            goto label_187f0c;
        }
    }
    ctx->pc = 0x187F08u;
label_187f08:
    // 0x187f08: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x187f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_187f0c:
    // 0x187f0c: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x187F0Cu;
    {
        const bool branch_taken_0x187f0c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x187F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F0Cu;
        // 0x187f10: 0x4615a041  sub.s       $f1, $f20, $f21 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187f0c) {
            ctx->pc = 0x187F20u;
            goto label_187f20;
        }
    }
    ctx->pc = 0x187F14u;
    // 0x187f14: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x187f14u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187f18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x187F18u;
    {
        const bool branch_taken_0x187f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F18u;
        // 0x187f1c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187f18) {
            ctx->pc = 0x187F3Cu;
            goto label_187f3c;
        }
    }
    ctx->pc = 0x187F20u;
label_187f20:
    // 0x187f20: 0x102042  srl         $a0, $s0, 1
    ctx->pc = 0x187f20u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x187f24: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x187f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x187f28: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x187f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x187f2c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x187f2cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187f30: 0x0  nop
    ctx->pc = 0x187f30u;
    // NOP
    // 0x187f34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x187f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x187f38: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x187f38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_187f3c:
    // 0x187f3c: 0x0  nop
    ctx->pc = 0x187f3cu;
    // NOP
    // 0x187f40: 0x0  nop
    ctx->pc = 0x187f40u;
    // NOP
    // 0x187f44: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x187f44u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x187f48: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x187f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x187f4c: 0x7a230000  lq          $v1, 0x0($s1)
    ctx->pc = 0x187f4cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x187f50: 0x7e430010  sq          $v1, 0x10($s2)
    ctx->pc = 0x187f50u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 3));
    // 0x187f54: 0xe6540020  swc1        $f20, 0x20($s2)
    ctx->pc = 0x187f54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x187f58: 0xa6400024  sh          $zero, 0x24($s2)
    ctx->pc = 0x187f58u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x187f5c: 0xa6500026  sh          $s0, 0x26($s2)
    ctx->pc = 0x187f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 16));
    // 0x187f60: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x187f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x187f64: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x187f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x187f68: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x187f68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187f6c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x187f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x187f70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x187f70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187f74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x187f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187f78: 0x3e00008  jr          $ra
    ctx->pc = 0x187F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F78u;
        // 0x187f7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187F80u;
}
