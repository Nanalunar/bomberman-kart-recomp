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

// Function: sub_001EB390
// Address: 0x1eb390 - 0x1eb430
void sub_001EB390_0x1eb390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB390_0x1eb390");
#endif

    ctx->pc = 0x1eb390u;

    // 0x1eb390: 0x45940  sll         $t3, $a0, 5
    ctx->pc = 0x1eb390u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1eb394: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1eb394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1eb398: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1eb398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1eb39c: 0x2463c914  addiu       $v1, $v1, -0x36EC
    ctx->pc = 0x1eb39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953236));
    // 0x1eb3a0: 0x2484c910  addiu       $a0, $a0, -0x36F0
    ctx->pc = 0x1eb3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    // 0x1eb3a4: 0x8b4821  addu        $t1, $a0, $t3
    ctx->pc = 0x1eb3a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1eb3a8: 0x6b2021  addu        $a0, $v1, $t3
    ctx->pc = 0x1eb3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1eb3ac: 0xad250000  sw          $a1, 0x0($t1)
    ctx->pc = 0x1eb3acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 5));
    // 0x1eb3b0: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1eb3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1eb3b4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1eb3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1eb3b8: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1eb3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb3bc: 0x2463c918  addiu       $v1, $v1, -0x36E8
    ctx->pc = 0x1eb3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953240));
    // 0x1eb3c0: 0x6b5021  addu        $t2, $v1, $t3
    ctx->pc = 0x1eb3c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1eb3c4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1eb3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1eb3c8: 0x2463c91c  addiu       $v1, $v1, -0x36E4
    ctx->pc = 0x1eb3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953244));
    // 0x1eb3cc: 0x6b4821  addu        $t1, $v1, $t3
    ctx->pc = 0x1eb3ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1eb3d0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1eb3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1eb3d4: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1eb3d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1eb3d8: 0x2463c920  addiu       $v1, $v1, -0x36E0
    ctx->pc = 0x1eb3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953248));
    // 0x1eb3dc: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x1eb3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb3e0: 0x6b3021  addu        $a2, $v1, $t3
    ctx->pc = 0x1eb3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1eb3e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1eb3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1eb3e8: 0x2463c924  addiu       $v1, $v1, -0x36DC
    ctx->pc = 0x1eb3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953252));
    // 0x1eb3ec: 0x6b2821  addu        $a1, $v1, $t3
    ctx->pc = 0x1eb3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1eb3f0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1eb3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1eb3f4: 0x2463c928  addiu       $v1, $v1, -0x36D8
    ctx->pc = 0x1eb3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953256));
    // 0x1eb3f8: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1eb3f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1eb3fc: 0x6b2021  addu        $a0, $v1, $t3
    ctx->pc = 0x1eb3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1eb400: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x1eb400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb404: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1eb404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1eb408: 0x2463c92c  addiu       $v1, $v1, -0x36D4
    ctx->pc = 0x1eb408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953260));
    // 0x1eb40c: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x1eb40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1eb410: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x1eb410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1eb414: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x1eb414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb418: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1eb418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1eb41c: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x1eb41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb420: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1eb420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1eb424: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x1eb424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb428: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB428u;
        // 0x1eb42c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB430u;
}
