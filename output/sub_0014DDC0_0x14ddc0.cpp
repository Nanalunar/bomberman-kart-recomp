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

// Function: sub_0014DDC0
// Address: 0x14ddc0 - 0x14de00
void sub_0014DDC0_0x14ddc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DDC0_0x14ddc0");
#endif

    ctx->pc = 0x14ddc0u;

    // 0x14ddc0: 0x28a10006  slti        $at, $a1, 0x6
    ctx->pc = 0x14ddc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14ddc4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14DDC4u;
    {
        const bool branch_taken_0x14ddc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDC4u;
        // 0x14ddc8: 0x41840  sll         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ddc4) {
            ctx->pc = 0x14DDD0u;
            goto label_14ddd0;
        }
    }
    ctx->pc = 0x14DDCCu;
    // 0x14ddcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14ddccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ddd0:
    // 0x14ddd0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14ddd4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14ddd8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14dddc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x14dddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x14dde0: 0x2463d0a8  addiu       $v1, $v1, -0x2F58
    ctx->pc = 0x14dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955176));
    // 0x14dde4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14dde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14dde8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ddec: 0x804edec  j           func_13B7B0
    ctx->pc = 0x14DDECu;
    ctx->pc = 0x14DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DDECu;
    // 0x14ddf0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    sub_0013B7B0_0x13b7b0(rdram, ctx, runtime); return;
    ctx->pc = 0x14DDF4u;
    // 0x14ddf4: 0x0  nop
    ctx->pc = 0x14ddf4u;
    // NOP
    // 0x14ddf8: 0x0  nop
    ctx->pc = 0x14ddf8u;
    // NOP
    // 0x14ddfc: 0x0  nop
    ctx->pc = 0x14ddfcu;
    // NOP
    ctx->pc = 0x14de00u;
}
