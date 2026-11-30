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

// Function: sub_0023B780
// Address: 0x23b780 - 0x23b840
void sub_0023B780_0x23b780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B780_0x23b780");
#endif

    switch (ctx->pc) {
        case 0x23b7c8u: goto label_23b7c8;
        default: break;
    }

    ctx->pc = 0x23b780u;

    // 0x23b780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23b780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23b784: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x23b784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x23b788: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x23b788u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x23b78c: 0x87839574  lh          $v1, -0x6A8C($gp)
    ctx->pc = 0x23b78cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940020)));
    // 0x23b790: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23b790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23b794: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b794u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b798: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x23B798u;
    {
        const bool branch_taken_0x23b798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b798) {
            ctx->pc = 0x23B834u;
            goto label_23b834;
        }
    }
    ctx->pc = 0x23B7A0u;
    // 0x23b7a0: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x23b7a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b7a4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23b7a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23b7a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23b7a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23b7ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23b7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b7b0: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23B7B0u;
    {
        const bool branch_taken_0x23b7b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b7b0) {
            ctx->pc = 0x23B7C8u;
            goto label_23b7c8;
        }
    }
    ctx->pc = 0x23B7B8u;
    // 0x23b7b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B7B8u;
    {
        const bool branch_taken_0x23b7b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b7b8) {
            ctx->pc = 0x23B7C8u;
            goto label_23b7c8;
        }
    }
    ctx->pc = 0x23B7C0u;
    // 0x23b7c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23B7C0u;
    {
        const bool branch_taken_0x23b7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b7c0) {
            ctx->pc = 0x23B834u;
            goto label_23b834;
        }
    }
    ctx->pc = 0x23B7C8u;
label_23b7c8:
    // 0x23b7c8: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x23b7c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b7cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23b7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23b7d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b7d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b7d4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23b7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23b7d8: 0x27838cb0  addiu       $v1, $gp, -0x7350
    ctx->pc = 0x23b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937776));
    // 0x23b7dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23b7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23b7e0: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x23b7e0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23b7e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23b7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b7e8: 0xa064003b  sb          $a0, 0x3B($v1)
    ctx->pc = 0x23b7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 59), (uint8_t)GPR_U32(ctx, 4));
    // 0x23b7ec: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x23b7ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b7f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23b7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23b7f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b7f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b7f8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23b7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23b7fc: 0x27838cb0  addiu       $v1, $gp, -0x7350
    ctx->pc = 0x23b7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937776));
    // 0x23b800: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23b800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23b804: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x23b804u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23b808: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23b808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b80c: 0xa064003c  sb          $a0, 0x3C($v1)
    ctx->pc = 0x23b80cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x23b810: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x23b810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b814: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23b814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23b818: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b818u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b81c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23b81cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23b820: 0x27838cb0  addiu       $v1, $gp, -0x7350
    ctx->pc = 0x23b820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937776));
    // 0x23b824: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23b824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23b828: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x23b828u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23b82c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b830: 0xa064003d  sb          $a0, 0x3D($v1)
    ctx->pc = 0x23b830u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 4));
label_23b834:
    // 0x23b834: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23b834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23b838: 0x3e00008  jr          $ra
    ctx->pc = 0x23B838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B840u;
}
