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

// Function: sub_0020F8D0
// Address: 0x20f8d0 - 0x20f930
void sub_0020F8D0_0x20f8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F8D0_0x20f8d0");
#endif

    switch (ctx->pc) {
        case 0x20f900u: goto label_20f900;
        case 0x20f910u: goto label_20f910;
        default: break;
    }

    ctx->pc = 0x20f8d0u;

    // 0x20f8d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20f8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20f8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20f8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20f8d8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20f8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20f8dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f8e0: 0x9063046f  lbu         $v1, 0x46F($v1)
    ctx->pc = 0x20f8e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1135)));
    // 0x20f8e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20f8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f8e8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20F8E8u;
    {
        const bool branch_taken_0x20f8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f8e8) {
            ctx->pc = 0x20F918u;
            goto label_20f918;
        }
    }
    ctx->pc = 0x20F8F0u;
    // 0x20f8f0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20f8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f8f4: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
    // 0x20f8f8: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x20F8F8u;
    SET_GPR_U32(ctx, 31, 0x20F900u);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x20F8F8u, 0x20F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F900u;
label_20f900:
    // 0x20f900: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20f900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f904: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20f904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
    // 0x20f908: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x20F908u;
    SET_GPR_U32(ctx, 31, 0x20F910u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x20F908u, 0x20F910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F910u;
label_20f910:
    // 0x20f910: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20f910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f914: 0xa060046f  sb          $zero, 0x46F($v1)
    ctx->pc = 0x20f914u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1135), (uint8_t)GPR_U32(ctx, 0));
label_20f918:
    // 0x20f918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20f918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f91c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20f91cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20f920: 0x3e00008  jr          $ra
    ctx->pc = 0x20F920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F928u;
    // 0x20f928: 0x0  nop
    ctx->pc = 0x20f928u;
    // NOP
    // 0x20f92c: 0x0  nop
    ctx->pc = 0x20f92cu;
    // NOP
    ctx->pc = 0x20f930u;
}
