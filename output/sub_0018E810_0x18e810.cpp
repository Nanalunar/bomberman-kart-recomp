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

// Function: sub_0018E810
// Address: 0x18e810 - 0x18e850
void sub_0018E810_0x18e810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E810_0x18e810");
#endif

    ctx->pc = 0x18e810u;

    // 0x18e810: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x18e810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x18e814: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18e814u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18e818: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x18e818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18e81c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18E81Cu;
    {
        const bool branch_taken_0x18e81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E81Cu;
        // 0x18e820: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e81c) {
            ctx->pc = 0x18E82Cu;
            goto label_18e82c;
        }
    }
    ctx->pc = 0x18E824u;
    // 0x18e824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e828: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x18e828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_18e82c:
    // 0x18e82c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18e830: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18e830u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18e834: 0x24420410  addiu       $v0, $v0, 0x410
    ctx->pc = 0x18e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1040));
    // 0x18e838: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18e838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18e83c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18e840: 0x3e00008  jr          $ra
    ctx->pc = 0x18E840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E840u;
        // 0x18e844: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E848u;
    // 0x18e848: 0x0  nop
    ctx->pc = 0x18e848u;
    // NOP
    // 0x18e84c: 0x0  nop
    ctx->pc = 0x18e84cu;
    // NOP
    ctx->pc = 0x18e850u;
}
