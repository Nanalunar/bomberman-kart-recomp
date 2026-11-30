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

// Function: sub_00216910
// Address: 0x216910 - 0x2169d0
void sub_00216910_0x216910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216910_0x216910");
#endif

    switch (ctx->pc) {
        case 0x216930u: goto label_216930;
        default: break;
    }

    ctx->pc = 0x216910u;

    // 0x216910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x216910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x216914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21691c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21691cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x216920: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216924: 0x8c700410  lw          $s0, 0x410($v1)
    ctx->pc = 0x216924u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1040)));
    // 0x216928: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x216928u;
    {
        const bool branch_taken_0x216928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216928) {
            ctx->pc = 0x216998u;
            goto label_216998;
        }
    }
    ctx->pc = 0x216930u;
label_216930:
    // 0x216930: 0x8e11000c  lw          $s1, 0xC($s0)
    ctx->pc = 0x216930u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x216934: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x216934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x216938: 0x24636090  addiu       $v1, $v1, 0x6090
    ctx->pc = 0x216938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24720));
    // 0x21693c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x21693cu;
    { uint32_t bits = FAST_READ32(0x276090u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x216940: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x216940u;
    { uint32_t bits = FAST_READ32(0x276094u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x216944: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x216944u;
    { uint32_t bits = FAST_READ32(0x276098u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216948: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x216948u;
    { uint32_t bits = FAST_READ32(0x27609Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21694c: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x21694cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x216950: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x216950u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x216954: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x216954u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x216958: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x216958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x21695c: 0xc4630010  lwc1        $f3, 0x10($v1)
    ctx->pc = 0x21695cu;
    { uint32_t bits = FAST_READ32(0x2760A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x216960: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x216960u;
    { uint32_t bits = FAST_READ32(0x2760A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x216964: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x216964u;
    { uint32_t bits = FAST_READ32(0x2760A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216968: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x216968u;
    { uint32_t bits = FAST_READ32(0x2760ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21696c: 0xe6030010  swc1        $f3, 0x10($s0)
    ctx->pc = 0x21696cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x216970: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x216970u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x216974: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x216974u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x216978: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x216978u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x21697c: 0xc4620020  lwc1        $f2, 0x20($v1)
    ctx->pc = 0x21697cu;
    { uint32_t bits = FAST_READ32(0x2760B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x216980: 0xc4610024  lwc1        $f1, 0x24($v1)
    ctx->pc = 0x216980u;
    { uint32_t bits = FAST_READ32(0x2760B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216984: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x216984u;
    { uint32_t bits = FAST_READ32(0x2760B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216988: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x216988u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x21698c: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x21698cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x216990: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x216990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x216994: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x216994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_216998:
    // 0x216998: 0x1600ffe5  bnez        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x216998u;
    {
        const bool branch_taken_0x216998 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x216998) {
            ctx->pc = 0x216930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216930;
        }
    }
    ctx->pc = 0x2169A0u;
    // 0x2169a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2169a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2169a4: 0xac600410  sw          $zero, 0x410($v1)
    ctx->pc = 0x2169a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1040), GPR_U32(ctx, 0));
    // 0x2169a8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2169a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2169ac: 0xac600414  sw          $zero, 0x414($v1)
    ctx->pc = 0x2169acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1044), GPR_U32(ctx, 0));
    // 0x2169b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2169b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2169b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2169b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2169b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2169b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2169bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2169BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2169BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2169C4u;
    // 0x2169c4: 0x0  nop
    ctx->pc = 0x2169c4u;
    // NOP
    // 0x2169c8: 0x0  nop
    ctx->pc = 0x2169c8u;
    // NOP
    // 0x2169cc: 0x0  nop
    ctx->pc = 0x2169ccu;
    // NOP
    ctx->pc = 0x2169d0u;
}
