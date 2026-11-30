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

// Function: sub_0021B2A0
// Address: 0x21b2a0 - 0x21b380
void sub_0021B2A0_0x21b2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B2A0_0x21b2a0");
#endif

    switch (ctx->pc) {
        case 0x21b2d0u: goto label_21b2d0;
        case 0x21b348u: goto label_21b348;
        default: break;
    }

    ctx->pc = 0x21b2a0u;

    // 0x21b2a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21b2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21b2a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21b2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21b2a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b2ac: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21b2acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x21b2b0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x21b2b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x21b2b4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x21b2b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21b2b8: 0x8f83868c  lw          $v1, -0x7974($gp)
    ctx->pc = 0x21b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936204)));
    // 0x21b2bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21b2c0: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x21B2C0u;
    {
        const bool branch_taken_0x21b2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b2c0) {
            ctx->pc = 0x21B364u;
            goto label_21b364;
        }
    }
    ctx->pc = 0x21B2C8u;
    // 0x21b2c8: 0x8f90868c  lw          $s0, -0x7974($gp)
    ctx->pc = 0x21b2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936204)));
    // 0x21b2cc: 0x0  nop
    ctx->pc = 0x21b2ccu;
    // NOP
label_21b2d0:
    // 0x21b2d0: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x21b2d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21b2d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b2d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b2d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b2dc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21B2DCu;
    {
        const bool branch_taken_0x21b2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b2dc) {
            ctx->pc = 0x21B348u;
            goto label_21b348;
        }
    }
    ctx->pc = 0x21B2E4u;
    // 0x21b2e4: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x21b2e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x21b2e8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21b2e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b2ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b2ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b2f0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x21b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21b2f4: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x21B2F4u;
    {
        const bool branch_taken_0x21b2f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b2f4) {
            ctx->pc = 0x21B348u;
            goto label_21b348;
        }
    }
    ctx->pc = 0x21B2FCu;
    // 0x21b2fc: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x21b2fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x21b300: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21b300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b304: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b304u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b308: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21b308u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b30c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b310: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b310u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b314: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21B314u;
    {
        const bool branch_taken_0x21b314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b314) {
            ctx->pc = 0x21B348u;
            goto label_21b348;
        }
    }
    ctx->pc = 0x21B31Cu;
    // 0x21b31c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x21b31cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x21b320: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21b320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b324: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b324u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b328: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x21b328u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b32c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b330: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b330u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b334: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B334u;
    {
        const bool branch_taken_0x21b334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b334) {
            ctx->pc = 0x21B348u;
            goto label_21b348;
        }
    }
    ctx->pc = 0x21B33Cu;
    // 0x21b33c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x21b33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b340: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21B340u;
    {
        const bool branch_taken_0x21b340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b340) {
            ctx->pc = 0x21B364u;
            goto label_21b364;
        }
    }
    ctx->pc = 0x21B348u;
label_21b348:
    // 0x21b348: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x21b348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x21b34c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21b350: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B350u;
    {
        const bool branch_taken_0x21b350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b350) {
            ctx->pc = 0x21B364u;
            goto label_21b364;
        }
    }
    ctx->pc = 0x21B358u;
    // 0x21b358: 0x8e100074  lw          $s0, 0x74($s0)
    ctx->pc = 0x21b358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x21b35c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x21B35Cu;
    {
        const bool branch_taken_0x21b35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b35c) {
            ctx->pc = 0x21B2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b2d0;
        }
    }
    ctx->pc = 0x21B364u;
label_21b364:
    // 0x21b364: 0x0  nop
    ctx->pc = 0x21b364u;
    // NOP
    // 0x21b368: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x21b368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b36c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21b36cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b370: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b374: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21b374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21b378: 0x3e00008  jr          $ra
    ctx->pc = 0x21B378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B380u;
}
