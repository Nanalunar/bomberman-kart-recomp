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

// Function: sub_00140840
// Address: 0x140840 - 0x140890
void sub_00140840_0x140840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140840_0x140840");
#endif

    switch (ctx->pc) {
        case 0x14086cu: goto label_14086c;
        default: break;
    }

    ctx->pc = 0x140840u;

    // 0x140840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x140844: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x140848: 0x8f8290fc  lw          $v0, -0x6F04($gp)
    ctx->pc = 0x140848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938876)));
    // 0x14084c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14084cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x140850: 0x3050003f  andi        $s0, $v0, 0x3F
    ctx->pc = 0x140850u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x140854: 0x8f829100  lw          $v0, -0x6F00($gp)
    ctx->pc = 0x140854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938880)));
    // 0x140858: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x140858u;
    {
        const bool branch_taken_0x140858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x140858) {
            ctx->pc = 0x14086Cu;
            goto label_14086c;
        }
    }
    ctx->pc = 0x140860u;
    // 0x140860: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x140860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140864: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x140864u;
    {
        const bool branch_taken_0x140864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140864) {
            ctx->pc = 0x140880u;
            goto label_140880;
        }
    }
    ctx->pc = 0x14086Cu;
label_14086c:
    // 0x14086c: 0x8f8290fc  lw          $v0, -0x6F04($gp)
    ctx->pc = 0x14086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938876)));
    // 0x140870: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x140870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x140874: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x140874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x140878: 0x24425c00  addiu       $v0, $v0, 0x5C00
    ctx->pc = 0x140878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23552));
    // 0x14087c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14087cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_140880:
    // 0x140880: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140884: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x140884u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x140888: 0x3e00008  jr          $ra
    ctx->pc = 0x140888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140890u;
}
