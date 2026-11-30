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

// Function: sub_00186110
// Address: 0x186110 - 0x186160
void sub_00186110_0x186110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186110_0x186110");
#endif

    switch (ctx->pc) {
        case 0x186138u: goto label_186138;
        default: break;
    }

    ctx->pc = 0x186110u;

    // 0x186110: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x186110u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x186114: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x186114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x186118: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x186118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18611c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x18611cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x186120: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x186120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x186124: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186124u;
    {
        const bool branch_taken_0x186124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186124u;
        // 0x186128: 0xa31023  subu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186124) {
            ctx->pc = 0x186138u;
            goto label_186138;
        }
    }
    ctx->pc = 0x18612Cu;
    // 0x18612c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x18612cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186130: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x186130u;
    {
        const bool branch_taken_0x186130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186130u;
        // 0x186134: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186130) {
            ctx->pc = 0x18614Cu;
            goto label_18614c;
        }
    }
    ctx->pc = 0x186138u;
label_186138:
    // 0x186138: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x186138u;
    {
        const bool branch_taken_0x186138 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x18613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186138u;
        // 0x18613c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186138) {
            ctx->pc = 0x186150u;
            goto label_186150;
        }
    }
    ctx->pc = 0x186140u;
    // 0x186140: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x186140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x186144: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x186144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186148: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x186148u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_18614c:
    // 0x18614c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x18614cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_186150:
    // 0x186150: 0x3e00008  jr          $ra
    ctx->pc = 0x186150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186158u;
    // 0x186158: 0x0  nop
    ctx->pc = 0x186158u;
    // NOP
    // 0x18615c: 0x0  nop
    ctx->pc = 0x18615cu;
    // NOP
    ctx->pc = 0x186160u;
}
