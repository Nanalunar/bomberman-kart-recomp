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

// Function: sub_002169D0
// Address: 0x2169d0 - 0x216ad0
void sub_002169D0_0x2169d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002169D0_0x2169d0");
#endif

    switch (ctx->pc) {
        case 0x216a1cu: goto label_216a1c;
        case 0x216a34u: goto label_216a34;
        case 0x216a50u: goto label_216a50;
        default: break;
    }

    ctx->pc = 0x2169d0u;

    // 0x2169d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2169d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2169d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2169d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2169d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2169d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2169dc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2169dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2169e0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x2169e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x2169e4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2169e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2169e8: 0x8c70000c  lw          $s0, 0xC($v1)
    ctx->pc = 0x2169e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2169ec: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2169ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2169f0: 0x8c710010  lw          $s1, 0x10($v1)
    ctx->pc = 0x2169f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2169f4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2169F4u;
    {
        const bool branch_taken_0x2169f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2169f4) {
            ctx->pc = 0x216A1Cu;
            goto label_216a1c;
        }
    }
    ctx->pc = 0x2169FCu;
    // 0x2169fc: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2169FCu;
    {
        const bool branch_taken_0x2169fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2169fc) {
            ctx->pc = 0x216A1Cu;
            goto label_216a1c;
        }
    }
    ctx->pc = 0x216A04u;
    // 0x216a04: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216a08: 0xac600414  sw          $zero, 0x414($v1)
    ctx->pc = 0x216a08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1044), GPR_U32(ctx, 0));
    // 0x216a0c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216a10: 0xac600410  sw          $zero, 0x410($v1)
    ctx->pc = 0x216a10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1040), GPR_U32(ctx, 0));
    // 0x216a14: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x216A14u;
    {
        const bool branch_taken_0x216a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216a14) {
            ctx->pc = 0x216A54u;
            goto label_216a54;
        }
    }
    ctx->pc = 0x216A1Cu;
label_216a1c:
    // 0x216a1c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x216A1Cu;
    {
        const bool branch_taken_0x216a1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x216a1c) {
            ctx->pc = 0x216A34u;
            goto label_216a34;
        }
    }
    ctx->pc = 0x216A24u;
    // 0x216a24: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216a28: 0xac700410  sw          $s0, 0x410($v1)
    ctx->pc = 0x216a28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1040), GPR_U32(ctx, 16));
    // 0x216a2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x216A2Cu;
    {
        const bool branch_taken_0x216a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216a2c) {
            ctx->pc = 0x216A38u;
            goto label_216a38;
        }
    }
    ctx->pc = 0x216A34u;
label_216a34:
    // 0x216a34: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x216a34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_216a38:
    // 0x216a38: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216A38u;
    {
        const bool branch_taken_0x216a38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x216a38) {
            ctx->pc = 0x216A50u;
            goto label_216a50;
        }
    }
    ctx->pc = 0x216A40u;
    // 0x216a40: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216a44: 0xac710414  sw          $s1, 0x414($v1)
    ctx->pc = 0x216a44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1044), GPR_U32(ctx, 17));
    // 0x216a48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x216A48u;
    {
        const bool branch_taken_0x216a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216a48) {
            ctx->pc = 0x216A54u;
            goto label_216a54;
        }
    }
    ctx->pc = 0x216A50u;
label_216a50:
    // 0x216a50: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x216a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_216a54:
    // 0x216a54: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x216a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x216a58: 0x24846090  addiu       $a0, $a0, 0x6090
    ctx->pc = 0x216a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24720));
    // 0x216a5c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x216a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216a60: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x216a60u;
    { uint32_t bits = FAST_READ32(0x276090u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x216a64: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x216a64u;
    { uint32_t bits = FAST_READ32(0x276094u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x216a68: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x216a68u;
    { uint32_t bits = FAST_READ32(0x276098u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216a6c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x216a6cu;
    { uint32_t bits = FAST_READ32(0x27609Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216a70: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x216a70u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x216a74: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x216a74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x216a78: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x216a78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x216a7c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x216a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x216a80: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x216a80u;
    { uint32_t bits = FAST_READ32(0x2760A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x216a84: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x216a84u;
    { uint32_t bits = FAST_READ32(0x2760A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x216a88: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x216a88u;
    { uint32_t bits = FAST_READ32(0x2760A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216a8c: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x216a8cu;
    { uint32_t bits = FAST_READ32(0x2760ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216a90: 0xe4630010  swc1        $f3, 0x10($v1)
    ctx->pc = 0x216a90u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x216a94: 0xe4620014  swc1        $f2, 0x14($v1)
    ctx->pc = 0x216a94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x216a98: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x216a98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x216a9c: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x216a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x216aa0: 0xc4820020  lwc1        $f2, 0x20($a0)
    ctx->pc = 0x216aa0u;
    { uint32_t bits = FAST_READ32(0x2760B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x216aa4: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x216aa4u;
    { uint32_t bits = FAST_READ32(0x2760B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216aa8: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x216aa8u;
    { uint32_t bits = FAST_READ32(0x2760B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216aac: 0xe4620020  swc1        $f2, 0x20($v1)
    ctx->pc = 0x216aacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x216ab0: 0xe4610024  swc1        $f1, 0x24($v1)
    ctx->pc = 0x216ab0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x216ab4: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x216ab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x216ab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216abc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216ac0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x216ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x216ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x216AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216ACCu;
    // 0x216acc: 0x0  nop
    ctx->pc = 0x216accu;
    // NOP
    ctx->pc = 0x216ad0u;
}
