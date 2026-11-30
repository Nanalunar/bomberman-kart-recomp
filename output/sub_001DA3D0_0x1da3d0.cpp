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

// Function: sub_001DA3D0
// Address: 0x1da3d0 - 0x1da4a0
void sub_001DA3D0_0x1da3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA3D0_0x1da3d0");
#endif

    switch (ctx->pc) {
        case 0x1da3e8u: goto label_1da3e8;
        case 0x1da404u: goto label_1da404;
        case 0x1da40cu: goto label_1da40c;
        case 0x1da42cu: goto label_1da42c;
        case 0x1da434u: goto label_1da434;
        case 0x1da440u: goto label_1da440;
        case 0x1da480u: goto label_1da480;
        default: break;
    }

    ctx->pc = 0x1da3d0u;

    // 0x1da3d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1da3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1da3d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1da3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1da3d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1da3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1da3dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1da3dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da3e0: 0xc049240  jal         func_124900
    ctx->pc = 0x1DA3E0u;
    SET_GPR_U32(ctx, 31, 0x1DA3E8u);
    ctx->pc = 0x1DA3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3E0u;
    // 0x1da3e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1DA3E0u, 0x1DA3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3E8u;
label_1da3e8:
    // 0x1da3e8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1da3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1da3ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1da3ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da3f0: 0xa220000c  sb          $zero, 0xC($s1)
    ctx->pc = 0x1da3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da3f4: 0xa220000e  sb          $zero, 0xE($s1)
    ctx->pc = 0x1da3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da3f8: 0xa220000d  sb          $zero, 0xD($s1)
    ctx->pc = 0x1da3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da3fc: 0xa220001b  sb          $zero, 0x1B($s1)
    ctx->pc = 0x1da3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da400: 0xa220001c  sb          $zero, 0x1C($s1)
    ctx->pc = 0x1da400u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 0));
label_1da404:
    // 0x1da404: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1DA404u;
    SET_GPR_U32(ctx, 31, 0x1DA40Cu);
    ctx->pc = 0x1DA408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA404u;
    // 0x1da408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1DA404u, 0x1DA40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA40Cu;
label_1da40c:
    // 0x1da40c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1da40cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1da410: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1da410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1da414: 0x0  nop
    ctx->pc = 0x1da414u;
    // NOP
    // 0x1da418: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DA418u;
    {
        const bool branch_taken_0x1da418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da418) {
            ctx->pc = 0x1DA404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da404;
        }
    }
    ctx->pc = 0x1DA420u;
    // 0x1da420: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1da420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1da424: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1DA424u;
    SET_GPR_U32(ctx, 31, 0x1DA42Cu);
    ctx->pc = 0x1DA428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA424u;
    // 0x1da428: 0x2484a4a0  addiu       $a0, $a0, -0x5B60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1DA424u, 0x1DA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA42Cu;
label_1da42c:
    // 0x1da42c: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1DA42Cu;
    SET_GPR_U32(ctx, 31, 0x1DA434u);
    ctx->pc = 0x1DA430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA42Cu;
    // 0x1da430: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1DA42Cu, 0x1DA434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA434u;
label_1da434:
    // 0x1da434: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1da434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1da438: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1DA438u;
    SET_GPR_U32(ctx, 31, 0x1DA440u);
    ctx->pc = 0x1DA43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA438u;
    // 0x1da43c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1DA438u, 0x1DA440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA440u;
label_1da440:
    // 0x1da440: 0xa2200017  sb          $zero, 0x17($s1)
    ctx->pc = 0x1da440u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da444: 0x3c024479  lui         $v0, 0x4479
    ctx->pc = 0x1da444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17529 << 16));
    // 0x1da448: 0xa2200013  sb          $zero, 0x13($s1)
    ctx->pc = 0x1da448u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da44c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1da44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1da450: 0xa220000f  sb          $zero, 0xF($s1)
    ctx->pc = 0x1da450u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da454: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1da454u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1da458: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x1da458u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da45c: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x1da45cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da460: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x1da460u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da464: 0xa2200019  sb          $zero, 0x19($s1)
    ctx->pc = 0x1da464u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da468: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x1da468u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da46c: 0xa2200011  sb          $zero, 0x11($s1)
    ctx->pc = 0x1da46cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da470: 0xa220001a  sb          $zero, 0x1A($s1)
    ctx->pc = 0x1da470u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da474: 0xa2200016  sb          $zero, 0x16($s1)
    ctx->pc = 0x1da474u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da478: 0xc07509c  jal         func_1D4270
    ctx->pc = 0x1DA478u;
    SET_GPR_U32(ctx, 31, 0x1DA480u);
    ctx->pc = 0x1DA47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA478u;
    // 0x1da47c: 0xa2200012  sb          $zero, 0x12($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4270u, 0x1DA478u, 0x1DA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA480u;
label_1da480:
    // 0x1da480: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1da480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da484: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1da484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1da488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da48c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1da48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da490: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA490u;
        // 0x1da494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA498u;
    // 0x1da498: 0x0  nop
    ctx->pc = 0x1da498u;
    // NOP
    // 0x1da49c: 0x0  nop
    ctx->pc = 0x1da49cu;
    // NOP
    ctx->pc = 0x1da4a0u;
}
