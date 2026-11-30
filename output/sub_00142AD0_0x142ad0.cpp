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

// Function: sub_00142AD0
// Address: 0x142ad0 - 0x142b30
void sub_00142AD0_0x142ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142AD0_0x142ad0");
#endif

    ctx->pc = 0x142ad0u;

    // 0x142ad0: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x142ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x142ad4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x142ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x142ad8: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x142ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x142adc: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x142adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x142ae0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x142ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x142ae4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x142ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x142ae8: 0x94a50002  lhu         $a1, 0x2($a1)
    ctx->pc = 0x142ae8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x142aec: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x142aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x142af0: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x142af0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x142af4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x142AF4u;
    {
        const bool branch_taken_0x142af4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x142af4) {
            ctx->pc = 0x142B00u;
            goto label_142b00;
        }
    }
    ctx->pc = 0x142AFCu;
    // 0x142afc: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x142afcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_142b00:
    // 0x142b00: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x142b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x142b04: 0x4610008  bgez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x142B04u;
    {
        const bool branch_taken_0x142b04 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x142b04) {
            ctx->pc = 0x142B28u;
            goto label_142b28;
        }
    }
    ctx->pc = 0x142B0Cu;
    // 0x142b0c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x142b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x142b10: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x142b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x142b14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x142b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x142b18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x142b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x142b1c: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x142b1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x142b20: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x142b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x142b24: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x142b24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_142b28:
    // 0x142b28: 0x3e00008  jr          $ra
    ctx->pc = 0x142B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142B30u;
}
