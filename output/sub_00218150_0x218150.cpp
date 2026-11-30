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

// Function: sub_00218150
// Address: 0x218150 - 0x2181b0
void sub_00218150_0x218150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218150_0x218150");
#endif

    switch (ctx->pc) {
        case 0x218190u: goto label_218190;
        default: break;
    }

    ctx->pc = 0x218150u;

    // 0x218150: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218154: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21815c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21815cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x218160: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x218160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x218164: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x218164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218168: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x218168u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21816c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x21816cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x218170: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x218170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218174: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x218174u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x218178: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x218178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21817c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x21817cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218180: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x218180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x218184: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x218184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218188: 0xc085e60  jal         func_217980
    ctx->pc = 0x218188u;
    SET_GPR_U32(ctx, 31, 0x218190u);
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x218188u, 0x218190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218190u;
label_218190:
    // 0x218190: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218198: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21819c: 0x3e00008  jr          $ra
    ctx->pc = 0x21819Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21819Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2181A4u;
    // 0x2181a4: 0x0  nop
    ctx->pc = 0x2181a4u;
    // NOP
    // 0x2181a8: 0x0  nop
    ctx->pc = 0x2181a8u;
    // NOP
    // 0x2181ac: 0x0  nop
    ctx->pc = 0x2181acu;
    // NOP
    ctx->pc = 0x2181b0u;
}
