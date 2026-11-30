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

// Function: sub_00110678
// Address: 0x110678 - 0x1106a8
void sub_00110678_0x110678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110678_0x110678");
#endif

    switch (ctx->pc) {
        case 0x110698u: goto label_110698;
        default: break;
    }

    ctx->pc = 0x110678u;

    // 0x110678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11067c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x11067cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x110680: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x110680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110684: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x110684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x110688: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x110688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x11068c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x11068cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x110690: 0xc044158  jal         func_110560
    ctx->pc = 0x110690u;
    SET_GPR_U32(ctx, 31, 0x110698u);
    ctx->pc = 0x110694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110690u;
    // 0x110694: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110560u, 0x110690u, 0x110698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110698u;
label_110698:
    // 0x110698: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x110698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11069c: 0x3e00008  jr          $ra
    ctx->pc = 0x11069Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1106A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11069Cu;
        // 0x1106a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11069Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1106A4u;
    // 0x1106a4: 0x0  nop
    ctx->pc = 0x1106a4u;
    // NOP
    ctx->pc = 0x1106a8u;
}
