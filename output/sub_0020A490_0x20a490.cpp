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

// Function: sub_0020A490
// Address: 0x20a490 - 0x20a4d0
void sub_0020A490_0x20a490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A490_0x20a490");
#endif

    ctx->pc = 0x20a490u;

    // 0x20a490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20a490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20a494: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x20a494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x20a498: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x20a498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x20a49c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x20a49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a4a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a4a4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20a4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20a4a8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20a4ac: 0x2463e1e0  addiu       $v1, $v1, -0x1E20
    ctx->pc = 0x20a4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959584));
    // 0x20a4b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a4b4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x20a4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x20a4b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20a4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20a4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x20A4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A4C4u;
    // 0x20a4c4: 0x0  nop
    ctx->pc = 0x20a4c4u;
    // NOP
    // 0x20a4c8: 0x0  nop
    ctx->pc = 0x20a4c8u;
    // NOP
    // 0x20a4cc: 0x0  nop
    ctx->pc = 0x20a4ccu;
    // NOP
    ctx->pc = 0x20a4d0u;
}
