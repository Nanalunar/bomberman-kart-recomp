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

// Function: sub_00126BC0
// Address: 0x126bc0 - 0x126c20
void sub_00126BC0_0x126bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126BC0_0x126bc0");
#endif

    switch (ctx->pc) {
        case 0x126bccu: goto label_126bcc;
        case 0x126c00u: goto label_126c00;
        default: break;
    }

    ctx->pc = 0x126bc0u;

    // 0x126bc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x126bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x126bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126bc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x126bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_126bcc:
    // 0x126bcc: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x126bccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x126bd0: 0x8ce20120  lw          $v0, 0x120($a3)
    ctx->pc = 0x126bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 288)));
    // 0x126bd4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x126BD4u;
    {
        const bool branch_taken_0x126bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x126bd4) {
            ctx->pc = 0x126C00u;
            goto label_126c00;
        }
    }
    ctx->pc = 0x126BDCu;
    // 0x126bdc: 0x8ce20124  lw          $v0, 0x124($a3)
    ctx->pc = 0x126bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 292)));
    // 0x126be0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x126be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x126be4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x126BE4u;
    {
        const bool branch_taken_0x126be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126BE4u;
        // 0x126be8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126be4) {
            ctx->pc = 0x126C00u;
            goto label_126c00;
        }
    }
    ctx->pc = 0x126BECu;
    // 0x126bec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x126becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x126bf0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x126bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x126bf4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x126bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x126bf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x126BF8u;
    {
        const bool branch_taken_0x126bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126BF8u;
        // 0x126bfc: 0x8c420124  lw          $v0, 0x124($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126bf8) {
            ctx->pc = 0x126C14u;
            goto label_126c14;
        }
    }
    ctx->pc = 0x126C00u;
label_126c00:
    // 0x126c00: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x126c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x126c04: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x126c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x126c08: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x126C08u;
    {
        const bool branch_taken_0x126c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126C08u;
        // 0x126c0c: 0x24c60140  addiu       $a2, $a2, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126c08) {
            ctx->pc = 0x126BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126bcc;
        }
    }
    ctx->pc = 0x126C10u;
    // 0x126c10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x126c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126c14:
    // 0x126c14: 0x3e00008  jr          $ra
    ctx->pc = 0x126C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126C1Cu;
    // 0x126c1c: 0x0  nop
    ctx->pc = 0x126c1cu;
    // NOP
    ctx->pc = 0x126c20u;
}
