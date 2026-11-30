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

// Function: sub_00165610
// Address: 0x165610 - 0x165640
void sub_00165610_0x165610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165610_0x165610");
#endif

    switch (ctx->pc) {
        case 0x165624u: goto label_165624;
        case 0x165634u: goto label_165634;
        default: break;
    }

    ctx->pc = 0x165610u;

    // 0x165610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x165614: 0x3c04108d  lui         $a0, 0x108D
    ctx->pc = 0x165614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4237 << 16));
    // 0x165618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16561c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x16561Cu;
    SET_GPR_U32(ctx, 31, 0x165624u);
    ctx->pc = 0x165620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16561Cu;
    // 0x165620: 0xa38091b4  sb          $zero, -0x6E4C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939060), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x16561Cu, 0x165624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165624u;
label_165624:
    // 0x165624: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165628: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x165628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16562c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x16562Cu;
    SET_GPR_U32(ctx, 31, 0x165634u);
    ctx->pc = 0x165630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16562Cu;
    // 0x165630: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x16562Cu, 0x165634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165634u;
label_165634:
    // 0x165634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165638: 0x3e00008  jr          $ra
    ctx->pc = 0x165638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165638u;
        // 0x16563c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165640u;
}
