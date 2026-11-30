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

// Function: sub_0015F360
// Address: 0x15f360 - 0x15f390
void sub_0015F360_0x15f360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F360_0x15f360");
#endif

    switch (ctx->pc) {
        case 0x15f370u: goto label_15f370;
        case 0x15f37cu: goto label_15f37c;
        default: break;
    }

    ctx->pc = 0x15f360u;

    // 0x15f360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15f364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15f368: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x15F368u;
    SET_GPR_U32(ctx, 31, 0x15F370u);
    ctx->pc = 0x15F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F368u;
    // 0x15f36c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x15F368u, 0x15F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F370u;
label_15f370:
    // 0x15f370: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15f370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15f374: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15F374u;
    SET_GPR_U32(ctx, 31, 0x15F37Cu);
    ctx->pc = 0x15F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F374u;
    // 0x15f378: 0x2484f0a0  addiu       $a0, $a0, -0xF60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15F374u, 0x15F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F37Cu;
label_15f37c:
    // 0x15f37c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15f37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f380: 0x3e00008  jr          $ra
    ctx->pc = 0x15F380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F380u;
        // 0x15f384: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F388u;
    // 0x15f388: 0x0  nop
    ctx->pc = 0x15f388u;
    // NOP
    // 0x15f38c: 0x0  nop
    ctx->pc = 0x15f38cu;
    // NOP
    ctx->pc = 0x15f390u;
}
