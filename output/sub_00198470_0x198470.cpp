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

// Function: sub_00198470
// Address: 0x198470 - 0x1984a0
void sub_00198470_0x198470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198470_0x198470");
#endif

    switch (ctx->pc) {
        case 0x198480u: goto label_198480;
        case 0x19848cu: goto label_19848c;
        default: break;
    }

    ctx->pc = 0x198470u;

    // 0x198470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198478: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x198478u;
    SET_GPR_U32(ctx, 31, 0x198480u);
    ctx->pc = 0x19847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198478u;
    // 0x19847c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x198478u, 0x198480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198480u;
label_198480:
    // 0x198480: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x198480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x198484: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x198484u;
    SET_GPR_U32(ctx, 31, 0x19848Cu);
    ctx->pc = 0x198488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198484u;
    // 0x198488: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x198484u, 0x19848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19848Cu;
label_19848c:
    // 0x19848c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19848cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198490: 0x3e00008  jr          $ra
    ctx->pc = 0x198490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198490u;
        // 0x198494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198498u;
    // 0x198498: 0x0  nop
    ctx->pc = 0x198498u;
    // NOP
    // 0x19849c: 0x0  nop
    ctx->pc = 0x19849cu;
    // NOP
    ctx->pc = 0x1984a0u;
}
