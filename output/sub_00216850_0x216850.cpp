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

// Function: sub_00216850
// Address: 0x216850 - 0x216910
void sub_00216850_0x216850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216850_0x216850");
#endif

    switch (ctx->pc) {
        case 0x21686cu: goto label_21686c;
        default: break;
    }

    ctx->pc = 0x216850u;

    // 0x216850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216854: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21685c: 0x8f909338  lw          $s0, -0x6CC8($gp)
    ctx->pc = 0x21685cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939448)));
    // 0x216860: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x216860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216864: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x216864u;
    {
        const bool branch_taken_0x216864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216864) {
            ctx->pc = 0x2168D8u;
            goto label_2168d8;
        }
    }
    ctx->pc = 0x21686Cu;
label_21686c:
    // 0x21686c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21686cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x216870: 0x24636090  addiu       $v1, $v1, 0x6090
    ctx->pc = 0x216870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24720));
    // 0x216874: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x216874u;
    { uint32_t bits = FAST_READ32(0x276090u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x216878: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x216878u;
    { uint32_t bits = FAST_READ32(0x276094u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x21687c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x21687cu;
    { uint32_t bits = FAST_READ32(0x276098u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216880: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x216880u;
    { uint32_t bits = FAST_READ32(0x27609Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216884: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x216884u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x216888: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x216888u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x21688c: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x21688cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x216890: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x216890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x216894: 0xc4630010  lwc1        $f3, 0x10($v1)
    ctx->pc = 0x216894u;
    { uint32_t bits = FAST_READ32(0x2760A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x216898: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x216898u;
    { uint32_t bits = FAST_READ32(0x2760A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x21689c: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x21689cu;
    { uint32_t bits = FAST_READ32(0x2760A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2168a0: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x2168a0u;
    { uint32_t bits = FAST_READ32(0x2760ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2168a4: 0xe6030010  swc1        $f3, 0x10($s0)
    ctx->pc = 0x2168a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x2168a8: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x2168a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x2168ac: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x2168acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x2168b0: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x2168b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x2168b4: 0xc4620020  lwc1        $f2, 0x20($v1)
    ctx->pc = 0x2168b4u;
    { uint32_t bits = FAST_READ32(0x2760B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2168b8: 0xc4610024  lwc1        $f1, 0x24($v1)
    ctx->pc = 0x2168b8u;
    { uint32_t bits = FAST_READ32(0x2760B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2168bc: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x2168bcu;
    { uint32_t bits = FAST_READ32(0x2760B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2168c0: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x2168c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x2168c4: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x2168c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x2168c8: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x2168c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x2168cc: 0x2610002c  addiu       $s0, $s0, 0x2C
    ctx->pc = 0x2168ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x2168d0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x2168d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2168d4: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x2168d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2168d8:
    // 0x2168d8: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x2168d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2168dc: 0x97839334  lhu         $v1, -0x6CCC($gp)
    ctx->pc = 0x2168dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939444)));
    // 0x2168e0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2168e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2168e4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x2168e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2168e8: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2168E8u;
    {
        const bool branch_taken_0x2168e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2168e8) {
            ctx->pc = 0x21686Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21686c;
        }
    }
    ctx->pc = 0x2168F0u;
    // 0x2168f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2168f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2168f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2168f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2168f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2168f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2168fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2168FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2168FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216904u;
    // 0x216904: 0x0  nop
    ctx->pc = 0x216904u;
    // NOP
    // 0x216908: 0x0  nop
    ctx->pc = 0x216908u;
    // NOP
    // 0x21690c: 0x0  nop
    ctx->pc = 0x21690cu;
    // NOP
    ctx->pc = 0x216910u;
}
