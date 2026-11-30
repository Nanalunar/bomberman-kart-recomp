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

// Function: sub_0017F450
// Address: 0x17f450 - 0x17f480
void sub_0017F450_0x17f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F450_0x17f450");
#endif

    ctx->pc = 0x17f450u;

    // 0x17f450: 0x8f839208  lw          $v1, -0x6DF8($gp)
    ctx->pc = 0x17f450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17f454: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F454u;
    {
        const bool branch_taken_0x17f454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f454) {
            ctx->pc = 0x17F474u;
            goto label_17f474;
        }
    }
    ctx->pc = 0x17F45Cu;
    // 0x17f45c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x17f45cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f460: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x17f460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x17f464: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f464u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f468: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17f468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17f46c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17f46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f470: 0xe46c0014  swc1        $f12, 0x14($v1)
    ctx->pc = 0x17f470u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
label_17f474:
    // 0x17f474: 0x3e00008  jr          $ra
    ctx->pc = 0x17F474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F47Cu;
    // 0x17f47c: 0x0  nop
    ctx->pc = 0x17f47cu;
    // NOP
    ctx->pc = 0x17f480u;
}
