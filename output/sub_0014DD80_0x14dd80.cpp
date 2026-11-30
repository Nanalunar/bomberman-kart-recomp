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

// Function: sub_0014DD80
// Address: 0x14dd80 - 0x14ddc0
void sub_0014DD80_0x14dd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DD80_0x14dd80");
#endif

    ctx->pc = 0x14dd80u;

    // 0x14dd80: 0x28a10006  slti        $at, $a1, 0x6
    ctx->pc = 0x14dd80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14dd84: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14DD84u;
    {
        const bool branch_taken_0x14dd84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD84u;
        // 0x14dd88: 0x41840  sll         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dd84) {
            ctx->pc = 0x14DD90u;
            goto label_14dd90;
        }
    }
    ctx->pc = 0x14DD8Cu;
    // 0x14dd8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14dd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14dd90:
    // 0x14dd90: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14dd94: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14dd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14dd98: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14dd98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14dd9c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x14dd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x14dda0: 0x2463d090  addiu       $v1, $v1, -0x2F70
    ctx->pc = 0x14dda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955152));
    // 0x14dda4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14dda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14dda8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14dda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ddac: 0x804edec  j           func_13B7B0
    ctx->pc = 0x14DDACu;
    ctx->pc = 0x14DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DDACu;
    // 0x14ddb0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    sub_0013B7B0_0x13b7b0(rdram, ctx, runtime); return;
    ctx->pc = 0x14DDB4u;
    // 0x14ddb4: 0x0  nop
    ctx->pc = 0x14ddb4u;
    // NOP
    // 0x14ddb8: 0x0  nop
    ctx->pc = 0x14ddb8u;
    // NOP
    // 0x14ddbc: 0x0  nop
    ctx->pc = 0x14ddbcu;
    // NOP
    ctx->pc = 0x14ddc0u;
}
