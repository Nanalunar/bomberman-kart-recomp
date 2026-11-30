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

// Function: sub_00218280
// Address: 0x218280 - 0x2182f0
void sub_00218280_0x218280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218280_0x218280");
#endif

    switch (ctx->pc) {
        case 0x2182d8u: goto label_2182d8;
        default: break;
    }

    ctx->pc = 0x218280u;

    // 0x218280: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x218280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x218284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x218284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x218288: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21828c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21828cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218290: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x218290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x218294: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x218294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x218298: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x218298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21829c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21829cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2182a0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2182a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2182a4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2182a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2182a8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2182a8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2182ac: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2182acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2182b0: 0xa4500008  sh          $s0, 0x8($v0)
    ctx->pc = 0x2182b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x2182b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2182b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2182b8: 0x108c3c  dsll32      $s1, $s0, 16
    ctx->pc = 0x2182b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2182bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2182bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2182c0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2182c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2182c4: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x2182c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2182c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2182c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2182cc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2182ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2182d0: 0xc085e60  jal         func_217980
    ctx->pc = 0x2182D0u;
    SET_GPR_U32(ctx, 31, 0x2182D8u);
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x2182D0u, 0x2182D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2182D8u;
label_2182d8:
    // 0x2182d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2182d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2182dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2182dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2182e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2182e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2182e4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2182e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2182e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2182E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2182E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2182F0u;
}
