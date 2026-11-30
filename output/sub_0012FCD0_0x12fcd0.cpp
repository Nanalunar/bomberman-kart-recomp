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

// Function: sub_0012FCD0
// Address: 0x12fcd0 - 0x12fd20
void sub_0012FCD0_0x12fcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FCD0_0x12fcd0");
#endif

    ctx->pc = 0x12fcd0u;

    // 0x12fcd0: 0x90850b56  lbu         $a1, 0xB56($a0)
    ctx->pc = 0x12fcd0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2902)));
    // 0x12fcd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12fcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fcd8: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x12FCD8u;
    {
        const bool branch_taken_0x12fcd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x12fcd8) {
            ctx->pc = 0x12FCFCu;
            goto label_12fcfc;
        }
    }
    ctx->pc = 0x12FCE0u;
    // 0x12fce0: 0xac800ad8  sw          $zero, 0xAD8($a0)
    ctx->pc = 0x12fce0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2776), GPR_U32(ctx, 0));
    // 0x12fce4: 0xac800adc  sw          $zero, 0xADC($a0)
    ctx->pc = 0x12fce4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2780), GPR_U32(ctx, 0));
    // 0x12fce8: 0xac800ad4  sw          $zero, 0xAD4($a0)
    ctx->pc = 0x12fce8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2772), GPR_U32(ctx, 0));
    // 0x12fcec: 0xac800ac4  sw          $zero, 0xAC4($a0)
    ctx->pc = 0x12fcecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2756), GPR_U32(ctx, 0));
    // 0x12fcf0: 0xac800acc  sw          $zero, 0xACC($a0)
    ctx->pc = 0x12fcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2764), GPR_U32(ctx, 0));
    // 0x12fcf4: 0xac800ac8  sw          $zero, 0xAC8($a0)
    ctx->pc = 0x12fcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2760), GPR_U32(ctx, 0));
    // 0x12fcf8: 0xac800ad0  sw          $zero, 0xAD0($a0)
    ctx->pc = 0x12fcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2768), GPR_U32(ctx, 0));
label_12fcfc:
    // 0x12fcfc: 0xa0801968  sb          $zero, 0x1968($a0)
    ctx->pc = 0x12fcfcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6504), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fd00: 0xa0801969  sb          $zero, 0x1969($a0)
    ctx->pc = 0x12fd00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6505), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fd04: 0xa080196a  sb          $zero, 0x196A($a0)
    ctx->pc = 0x12fd04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6506), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fd08: 0xa080196b  sb          $zero, 0x196B($a0)
    ctx->pc = 0x12fd08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6507), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fd0c: 0xa080196c  sb          $zero, 0x196C($a0)
    ctx->pc = 0x12fd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6508), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fd10: 0x3e00008  jr          $ra
    ctx->pc = 0x12FD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FD10u;
        // 0x12fd14: 0xa080196d  sb          $zero, 0x196D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 6509), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FD18u;
    // 0x12fd18: 0x0  nop
    ctx->pc = 0x12fd18u;
    // NOP
    // 0x12fd1c: 0x0  nop
    ctx->pc = 0x12fd1cu;
    // NOP
    ctx->pc = 0x12fd20u;
}
