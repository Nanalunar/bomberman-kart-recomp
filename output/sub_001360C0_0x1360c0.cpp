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

// Function: sub_001360C0
// Address: 0x1360c0 - 0x136110
void sub_001360C0_0x1360c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001360C0_0x1360c0");
#endif

    ctx->pc = 0x1360c0u;

    // 0x1360c0: 0x8f8690ac  lw          $a2, -0x6F54($gp)
    ctx->pc = 0x1360c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938796)));
    // 0x1360c4: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1360c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1360c8: 0x10c3000e  beq         $a2, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1360C8u;
    {
        const bool branch_taken_0x1360c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1360c8) {
            ctx->pc = 0x136104u;
            goto label_136104;
        }
    }
    ctx->pc = 0x1360D0u;
    // 0x1360d0: 0x8f8790a8  lw          $a3, -0x6F58($gp)
    ctx->pc = 0x1360d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938792)));
    // 0x1360d4: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x1360D4u;
    {
        const bool branch_taken_0x1360d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1360D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360D4u;
        // 0x1360d8: 0x618c0  sll         $v1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1360d4) {
            ctx->pc = 0x136104u;
            goto label_136104;
        }
    }
    ctx->pc = 0x1360DCu;
    // 0x1360dc: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1360dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1360e0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1360e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1360e4: 0x8f8390ac  lw          $v1, -0x6F54($gp)
    ctx->pc = 0x1360e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938796)));
    // 0x1360e8: 0x8f8490a8  lw          $a0, -0x6F58($gp)
    ctx->pc = 0x1360e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938792)));
    // 0x1360ec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1360ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1360f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1360f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1360f4: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x1360f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x1360f8: 0x8f8390ac  lw          $v1, -0x6F54($gp)
    ctx->pc = 0x1360f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938796)));
    // 0x1360fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1360fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x136100: 0xaf8390ac  sw          $v1, -0x6F54($gp)
    ctx->pc = 0x136100u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938796), GPR_U32(ctx, 3));
label_136104:
    // 0x136104: 0x3e00008  jr          $ra
    ctx->pc = 0x136104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13610Cu;
    // 0x13610c: 0x0  nop
    ctx->pc = 0x13610cu;
    // NOP
    ctx->pc = 0x136110u;
}
