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

// Function: sub_0020E2A0
// Address: 0x20e2a0 - 0x20e350
void sub_0020E2A0_0x20e2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E2A0_0x20e2a0");
#endif

    switch (ctx->pc) {
        case 0x20e2f4u: goto label_20e2f4;
        case 0x20e334u: goto label_20e334;
        default: break;
    }

    ctx->pc = 0x20e2a0u;

    // 0x20e2a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20e2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20e2a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20e2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20e2a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20e2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20e2ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20e2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20e2b0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x20e2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x20e2b4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e2b8: 0x2470007c  addiu       $s0, $v1, 0x7C
    ctx->pc = 0x20e2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 124));
    // 0x20e2bc: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x20e2bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20e2c0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20e2c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e2c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20e2c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20e2c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e2cc: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E2CCu;
    {
        const bool branch_taken_0x20e2cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e2cc) {
            ctx->pc = 0x20E2F4u;
            goto label_20e2f4;
        }
    }
    ctx->pc = 0x20E2D4u;
    // 0x20e2d4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x20e2d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e2d8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e2dc: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20e2dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20e2e0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20e2e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20e2e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20e2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e2e8: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20e2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20e2ec: 0xc081670  jal         func_2059C0
    ctx->pc = 0x20E2ECu;
    SET_GPR_U32(ctx, 31, 0x20E2F4u);
    ctx->pc = 0x2059C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2059C0u, 0x20E2ECu, 0x20E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E2F4u;
label_20e2f4:
    // 0x20e2f4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e2f8: 0x24700090  addiu       $s0, $v1, 0x90
    ctx->pc = 0x20e2f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x20e2fc: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x20e2fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20e300: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20e300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e304: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20e304u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20e308: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e30c: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E30Cu;
    {
        const bool branch_taken_0x20e30c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e30c) {
            ctx->pc = 0x20E334u;
            goto label_20e334;
        }
    }
    ctx->pc = 0x20E314u;
    // 0x20e314: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x20e314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e318: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20e318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e31c: 0x8442044c  lh          $v0, 0x44C($v0)
    ctx->pc = 0x20e31cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1100)));
    // 0x20e320: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20e320u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20e324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20e324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e328: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20e328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20e32c: 0xc081670  jal         func_2059C0
    ctx->pc = 0x20E32Cu;
    SET_GPR_U32(ctx, 31, 0x20E334u);
    ctx->pc = 0x2059C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2059C0u, 0x20E32Cu, 0x20E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E334u;
label_20e334:
    // 0x20e334: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20e334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20e338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e33c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e340: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20e340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20e344: 0x3e00008  jr          $ra
    ctx->pc = 0x20E344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E34Cu;
    // 0x20e34c: 0x0  nop
    ctx->pc = 0x20e34cu;
    // NOP
    ctx->pc = 0x20e350u;
}
