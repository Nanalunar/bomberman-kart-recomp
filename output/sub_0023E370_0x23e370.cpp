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

// Function: sub_0023E370
// Address: 0x23e370 - 0x23e440
void sub_0023E370_0x23e370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E370_0x23e370");
#endif

    switch (ctx->pc) {
        case 0x23e3ccu: goto label_23e3cc;
        case 0x23e3e4u: goto label_23e3e4;
        case 0x23e418u: goto label_23e418;
        default: break;
    }

    ctx->pc = 0x23e370u;

    // 0x23e370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23e374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23e378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23e378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23e37c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x23e37cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x23e380: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e384: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x23e384u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x23e388: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e38c: 0x842349a0  lh          $v1, 0x49A0($at)
    ctx->pc = 0x23e38cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A0u));
    // 0x23e390: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e394: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e394u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e398: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x23E398u;
    {
        const bool branch_taken_0x23e398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e398) {
            ctx->pc = 0x23E3E4u;
            goto label_23e3e4;
        }
    }
    ctx->pc = 0x23E3A0u;
    // 0x23e3a0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e3a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e3a4: 0x842349a2  lh          $v1, 0x49A2($at)
    ctx->pc = 0x23e3a4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A2u));
    // 0x23e3a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e3ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e3acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e3b0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23E3B0u;
    {
        const bool branch_taken_0x23e3b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e3b0) {
            ctx->pc = 0x23E3E4u;
            goto label_23e3e4;
        }
    }
    ctx->pc = 0x23E3B8u;
    // 0x23e3b8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e3bc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23e3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e3c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23e3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e3c4: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23E3C4u;
    SET_GPR_U32(ctx, 31, 0x23E3CCu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23E3C4u, 0x23E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E3CCu;
label_23e3cc:
    // 0x23e3cc: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x23e3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23e3d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e3d4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e3d8: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23e3d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e3dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23E3DCu;
    {
        const bool branch_taken_0x23e3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e3dc) {
            ctx->pc = 0x23E3F4u;
            goto label_23e3f4;
        }
    }
    ctx->pc = 0x23E3E4u;
label_23e3e4:
    // 0x23e3e4: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x23e3e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23e3e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e3ec: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e3f0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23e3f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_23e3f4:
    // 0x23e3f4: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23e3f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23e3f8: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23e3f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23e3fc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e400: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e404: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e408: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23e408u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e40c: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23e40cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23e410: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23e410u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23e414: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_23e418:
    // 0x23e418: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e41c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e420: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23e420u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23e424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23e428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e42c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23e42cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23e430: 0x3e00008  jr          $ra
    ctx->pc = 0x23E430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E438u;
    // 0x23e438: 0x0  nop
    ctx->pc = 0x23e438u;
    // NOP
    // 0x23e43c: 0x0  nop
    ctx->pc = 0x23e43cu;
    // NOP
    ctx->pc = 0x23e440u;
}
