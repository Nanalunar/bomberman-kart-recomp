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

// Function: sub_00218210
// Address: 0x218210 - 0x218280
void sub_00218210_0x218210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218210_0x218210");
#endif

    switch (ctx->pc) {
        case 0x218268u: goto label_218268;
        default: break;
    }

    ctx->pc = 0x218210u;

    // 0x218210: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x218210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x218214: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x218214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x218218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21821c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21821cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218220: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x218220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x218224: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x218224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x218228: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x218228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21822c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21822cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218230: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x218230u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218234: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x218234u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x218238: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x218238u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21823c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x21823cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218240: 0xa4500008  sh          $s0, 0x8($v0)
    ctx->pc = 0x218240u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x218244: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x218244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218248: 0x108c3c  dsll32      $s1, $s0, 16
    ctx->pc = 0x218248u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21824c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21824cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x218250: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x218250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218254: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x218254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218258: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x218258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21825c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21825cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218260: 0xc085e60  jal         func_217980
    ctx->pc = 0x218260u;
    SET_GPR_U32(ctx, 31, 0x218268u);
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x218260u, 0x218268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218268u;
label_218268:
    // 0x218268: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x218268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21826c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21826cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218270: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218274: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x218274u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x218278: 0x3e00008  jr          $ra
    ctx->pc = 0x218278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218280u;
}
