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

// Function: sub_00218420
// Address: 0x218420 - 0x2184e0
void sub_00218420_0x218420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218420_0x218420");
#endif

    switch (ctx->pc) {
        case 0x218440u: goto label_218440;
        default: break;
    }

    ctx->pc = 0x218420u;

    // 0x218420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218424: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x218428: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21842c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21842cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x218430: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x218430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218434: 0x8c700418  lw          $s0, 0x418($v1)
    ctx->pc = 0x218434u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1048)));
    // 0x218438: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x218438u;
    {
        const bool branch_taken_0x218438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218438) {
            ctx->pc = 0x2184A8u;
            goto label_2184a8;
        }
    }
    ctx->pc = 0x218440u;
label_218440:
    // 0x218440: 0x8e110018  lw          $s1, 0x18($s0)
    ctx->pc = 0x218440u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x218444: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x218444u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x218448: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x218448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x21844c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x21844cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x218450: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x218450u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x218454: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x218454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x218458: 0x2463eb10  addiu       $v1, $v1, -0x14F0
    ctx->pc = 0x218458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961936));
    // 0x21845c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x21845cu;
    { uint32_t bits = FAST_READ32(0x26EB10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x218460: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x218460u;
    { uint32_t bits = FAST_READ32(0x26EB14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x218464: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x218464u;
    { uint32_t bits = FAST_READ32(0x26EB18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x218468: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x218468u;
    { uint32_t bits = FAST_READ32(0x26EB1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21846c: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x21846cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x218470: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x218470u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x218474: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x218474u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x218478: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x218478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x21847c: 0xc4630010  lwc1        $f3, 0x10($v1)
    ctx->pc = 0x21847cu;
    { uint32_t bits = FAST_READ32(0x26EB20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x218480: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x218480u;
    { uint32_t bits = FAST_READ32(0x26EB24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x218484: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x218484u;
    { uint32_t bits = FAST_READ32(0x26EB28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x218488: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x218488u;
    { uint32_t bits = FAST_READ32(0x26EB2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21848c: 0xe6030010  swc1        $f3, 0x10($s0)
    ctx->pc = 0x21848cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x218490: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x218490u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x218494: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x218494u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x218498: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x218498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x21849c: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x21849cu;
    { uint32_t bits = FAST_READ32(0x26EB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2184a0: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2184a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x2184a4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2184a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2184a8:
    // 0x2184a8: 0x1600ffe5  bnez        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2184A8u;
    {
        const bool branch_taken_0x2184a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2184a8) {
            ctx->pc = 0x218440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218440;
        }
    }
    ctx->pc = 0x2184B0u;
    // 0x2184b0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2184b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2184b4: 0xac60041c  sw          $zero, 0x41C($v1)
    ctx->pc = 0x2184b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1052), GPR_U32(ctx, 0));
    // 0x2184b8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2184b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2184bc: 0xac600418  sw          $zero, 0x418($v1)
    ctx->pc = 0x2184bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1048), GPR_U32(ctx, 0));
    // 0x2184c0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2184c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2184c4: 0xa460046a  sh          $zero, 0x46A($v1)
    ctx->pc = 0x2184c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1130), (uint16_t)GPR_U32(ctx, 0));
    // 0x2184c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2184c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2184cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2184ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2184d0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2184d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2184d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2184D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2184D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2184DCu;
    // 0x2184dc: 0x0  nop
    ctx->pc = 0x2184dcu;
    // NOP
    ctx->pc = 0x2184e0u;
}
