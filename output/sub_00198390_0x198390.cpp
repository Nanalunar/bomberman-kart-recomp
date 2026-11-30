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

// Function: sub_00198390
// Address: 0x198390 - 0x1983d0
void sub_00198390_0x198390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198390_0x198390");
#endif

    switch (ctx->pc) {
        case 0x1983a0u: goto label_1983a0;
        case 0x1983a8u: goto label_1983a8;
        case 0x1983b4u: goto label_1983b4;
        default: break;
    }

    ctx->pc = 0x198390u;

    // 0x198390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198398: 0xc066ca0  jal         func_19B280
    ctx->pc = 0x198398u;
    SET_GPR_U32(ctx, 31, 0x1983A0u);
    ctx->pc = 0x19839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198398u;
    // 0x19839c: 0x84a40034  lh          $a0, 0x34($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B280u, 0x198398u, 0x1983A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1983A0u;
label_1983a0:
    // 0x1983a0: 0xc06611c  jal         func_198470
    ctx->pc = 0x1983A0u;
    SET_GPR_U32(ctx, 31, 0x1983A8u);
    ctx->pc = 0x198470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198470u, 0x1983A0u, 0x1983A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1983A8u;
label_1983a8:
    // 0x1983a8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1983a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1983ac: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1983ACu;
    SET_GPR_U32(ctx, 31, 0x1983B4u);
    ctx->pc = 0x1983B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1983ACu;
    // 0x1983b0: 0x248483d0  addiu       $a0, $a0, -0x7C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1983ACu, 0x1983B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1983B4u;
label_1983b4:
    // 0x1983b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1983b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1983b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1983b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1983BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1983C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1983BCu;
        // 0x1983c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1983BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1983C4u;
    // 0x1983c4: 0x0  nop
    ctx->pc = 0x1983c4u;
    // NOP
    // 0x1983c8: 0x0  nop
    ctx->pc = 0x1983c8u;
    // NOP
    // 0x1983cc: 0x0  nop
    ctx->pc = 0x1983ccu;
    // NOP
    ctx->pc = 0x1983d0u;
}
