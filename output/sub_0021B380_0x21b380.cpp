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

// Function: sub_0021B380
// Address: 0x21b380 - 0x21b490
void sub_0021B380_0x21b380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B380_0x21b380");
#endif

    switch (ctx->pc) {
        case 0x21b3b0u: goto label_21b3b0;
        case 0x21b3d8u: goto label_21b3d8;
        default: break;
    }

    ctx->pc = 0x21b380u;

    // 0x21b380: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21b380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21b384: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21b384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21b388: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21b388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21b38c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21b38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21b390: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b394: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x21b394u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x21b398: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x21b398u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x21b39c: 0xa7a60060  sh          $a2, 0x60($sp)
    ctx->pc = 0x21b39cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 6));
    // 0x21b3a0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x21b3a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21b3a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21b3a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b3a8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x21B3A8u;
    {
        const bool branch_taken_0x21b3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b3a8) {
            ctx->pc = 0x21B454u;
            goto label_21b454;
        }
    }
    ctx->pc = 0x21B3B0u;
label_21b3b0:
    // 0x21b3b0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21b3b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21b3b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b3b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b3b8: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x21b3b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21b3bc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b3c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b3c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b3c4: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x21B3C4u;
    {
        const bool branch_taken_0x21b3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b3c4) {
            ctx->pc = 0x21B444u;
            goto label_21b444;
        }
    }
    ctx->pc = 0x21B3CCu;
    // 0x21b3cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21b3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b3d0: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x21B3D0u;
    SET_GPR_U32(ctx, 31, 0x21B3D8u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x21B3D0u, 0x21B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3D8u;
label_21b3d8:
    // 0x21b3d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b3d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b3dc: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x21b3dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21b3e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b3e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b3e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b3e8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21B3E8u;
    {
        const bool branch_taken_0x21b3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b3e8) {
            ctx->pc = 0x21B444u;
            goto label_21b444;
        }
    }
    ctx->pc = 0x21B3F0u;
    // 0x21b3f0: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x21b3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21b3f4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x21b3f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21b3f8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21b3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b3fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b3fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b400: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x21b400u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21b404: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b408: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b408u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b40c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21B40Cu;
    {
        const bool branch_taken_0x21b40c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b40c) {
            ctx->pc = 0x21B444u;
            goto label_21b444;
        }
    }
    ctx->pc = 0x21B414u;
    // 0x21b414: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x21b414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x21b418: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x21b418u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21b41c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21b41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b420: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b420u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b424: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x21b424u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21b428: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b42c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b42cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b430: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B430u;
    {
        const bool branch_taken_0x21b430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b430) {
            ctx->pc = 0x21B444u;
            goto label_21b444;
        }
    }
    ctx->pc = 0x21B438u;
    // 0x21b438: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x21b438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b43c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21B43Cu;
    {
        const bool branch_taken_0x21b43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b43c) {
            ctx->pc = 0x21B46Cu;
            goto label_21b46c;
        }
    }
    ctx->pc = 0x21B444u;
label_21b444:
    // 0x21b444: 0x0  nop
    ctx->pc = 0x21b444u;
    // NOP
    // 0x21b448: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21b448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21b44c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21b44cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b450: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21b450u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21b454:
    // 0x21b454: 0x0  nop
    ctx->pc = 0x21b454u;
    // NOP
    // 0x21b458: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21b458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21b45c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b45cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b460: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x21b460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21b464: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x21B464u;
    {
        const bool branch_taken_0x21b464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b464) {
            ctx->pc = 0x21B3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b3b0;
        }
    }
    ctx->pc = 0x21B46Cu;
label_21b46c:
    // 0x21b46c: 0x0  nop
    ctx->pc = 0x21b46cu;
    // NOP
    // 0x21b470: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x21b470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b474: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21b474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b478: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21b478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b47c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21b47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b480: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b484: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x21b484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21b488: 0x3e00008  jr          $ra
    ctx->pc = 0x21B488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B490u;
}
