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

// Function: sub_0017F420
// Address: 0x17f420 - 0x17f450
void sub_0017F420_0x17f420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F420_0x17f420");
#endif

    ctx->pc = 0x17f420u;

    // 0x17f420: 0x8f839208  lw          $v1, -0x6DF8($gp)
    ctx->pc = 0x17f420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17f424: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F424u;
    {
        const bool branch_taken_0x17f424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f424) {
            ctx->pc = 0x17F444u;
            goto label_17f444;
        }
    }
    ctx->pc = 0x17F42Cu;
    // 0x17f42c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x17f42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f430: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x17f430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x17f434: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f434u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f438: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17f438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17f43c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17f43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f440: 0xe46c0010  swc1        $f12, 0x10($v1)
    ctx->pc = 0x17f440u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
label_17f444:
    // 0x17f444: 0x3e00008  jr          $ra
    ctx->pc = 0x17F444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F44Cu;
    // 0x17f44c: 0x0  nop
    ctx->pc = 0x17f44cu;
    // NOP
    ctx->pc = 0x17f450u;
}
