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

// Function: sub_00206920
// Address: 0x206920 - 0x206980
void sub_00206920_0x206920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206920_0x206920");
#endif

    switch (ctx->pc) {
        case 0x206938u: goto label_206938;
        case 0x206954u: goto label_206954;
        default: break;
    }

    ctx->pc = 0x206920u;

    // 0x206920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x206920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x206924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20692c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20692cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x206930: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x206930u;
    SET_GPR_U32(ctx, 31, 0x206938u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x206930u, 0x206938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206938u;
label_206938:
    // 0x206938: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20693c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20693cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206940: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x206940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x206944: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x206944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x206948: 0x8c443038  lw          $a0, 0x3038($v0)
    ctx->pc = 0x206948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12344)));
    // 0x20694c: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x20694Cu;
    SET_GPR_U32(ctx, 31, 0x206954u);
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x20694Cu, 0x206954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206954u;
label_206954:
    // 0x206954: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x206954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206958: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x206958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20695c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x20695cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x206960: 0xac623038  sw          $v0, 0x3038($v1)
    ctx->pc = 0x206960u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12344), GPR_U32(ctx, 2));
    // 0x206964: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x206964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206968: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20696c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20696cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x206970: 0x3e00008  jr          $ra
    ctx->pc = 0x206970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206978u;
    // 0x206978: 0x0  nop
    ctx->pc = 0x206978u;
    // NOP
    // 0x20697c: 0x0  nop
    ctx->pc = 0x20697cu;
    // NOP
    ctx->pc = 0x206980u;
}
