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

// Function: sub_0011E720
// Address: 0x11e720 - 0x11e7c0
void sub_0011E720_0x11e720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E720_0x11e720");
#endif

    ctx->pc = 0x11e720u;

    // 0x11e720: 0x45940  sll         $t3, $a0, 5
    ctx->pc = 0x11e720u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x11e724: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11e724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11e728: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x11e728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x11e72c: 0x2463a5c4  addiu       $v1, $v1, -0x5A3C
    ctx->pc = 0x11e72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944196));
    // 0x11e730: 0x2484a5c0  addiu       $a0, $a0, -0x5A40
    ctx->pc = 0x11e730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944192));
    // 0x11e734: 0x8b4821  addu        $t1, $a0, $t3
    ctx->pc = 0x11e734u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x11e738: 0x6b2021  addu        $a0, $v1, $t3
    ctx->pc = 0x11e738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x11e73c: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x11e73cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x11e740: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x11e740u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x11e744: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11e744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11e748: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x11e748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e74c: 0x2463a5c8  addiu       $v1, $v1, -0x5A38
    ctx->pc = 0x11e74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944200));
    // 0x11e750: 0x6b5021  addu        $t2, $v1, $t3
    ctx->pc = 0x11e750u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x11e754: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11e754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11e758: 0x2463a5cc  addiu       $v1, $v1, -0x5A34
    ctx->pc = 0x11e758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944204));
    // 0x11e75c: 0x6b4821  addu        $t1, $v1, $t3
    ctx->pc = 0x11e75cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x11e760: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11e760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11e764: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x11e764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x11e768: 0x2463a5d0  addiu       $v1, $v1, -0x5A30
    ctx->pc = 0x11e768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944208));
    // 0x11e76c: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x11e76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e770: 0x6b3021  addu        $a2, $v1, $t3
    ctx->pc = 0x11e770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x11e774: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11e774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11e778: 0x2463a5d4  addiu       $v1, $v1, -0x5A2C
    ctx->pc = 0x11e778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944212));
    // 0x11e77c: 0x6b2821  addu        $a1, $v1, $t3
    ctx->pc = 0x11e77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x11e780: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11e780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11e784: 0x2463a5d8  addiu       $v1, $v1, -0x5A28
    ctx->pc = 0x11e784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944216));
    // 0x11e788: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x11e788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x11e78c: 0x6b2021  addu        $a0, $v1, $t3
    ctx->pc = 0x11e78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x11e790: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x11e790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e794: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11e794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11e798: 0x2463a5dc  addiu       $v1, $v1, -0x5A24
    ctx->pc = 0x11e798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944220));
    // 0x11e79c: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x11e79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x11e7a0: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x11e7a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x11e7a4: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x11e7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e7a8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x11e7a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x11e7ac: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x11e7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e7b0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x11e7b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x11e7b4: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x11e7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x11E7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E7B8u;
        // 0x11e7bc: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E7C0u;
}
