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

// Function: sub_0019B2E0
// Address: 0x19b2e0 - 0x19b320
void sub_0019B2E0_0x19b2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B2E0_0x19b2e0");
#endif

    switch (ctx->pc) {
        case 0x19b2f0u: goto label_19b2f0;
        case 0x19b2f8u: goto label_19b2f8;
        case 0x19b300u: goto label_19b300;
        case 0x19b30cu: goto label_19b30c;
        default: break;
    }

    ctx->pc = 0x19b2e0u;

    // 0x19b2e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b2e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b2e8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19B2E8u;
    SET_GPR_U32(ctx, 31, 0x19B2F0u);
    ctx->pc = 0x19B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2E8u;
    // 0x19b2ec: 0x3c04009d  lui         $a0, 0x9D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)157 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19B2E8u, 0x19B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B2F0u;
label_19b2f0:
    // 0x19b2f0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19B2F0u;
    SET_GPR_U32(ctx, 31, 0x19B2F8u);
    ctx->pc = 0x19B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2F0u;
    // 0x19b2f4: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19B2F0u, 0x19B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B2F8u;
label_19b2f8:
    // 0x19b2f8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19B2F8u;
    SET_GPR_U32(ctx, 31, 0x19B300u);
    ctx->pc = 0x19B2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2F8u;
    // 0x19b2fc: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19B2F8u, 0x19B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B300u;
label_19b300:
    // 0x19b300: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19b300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19b304: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19B304u;
    SET_GPR_U32(ctx, 31, 0x19B30Cu);
    ctx->pc = 0x19B308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B304u;
    // 0x19b308: 0x2484b320  addiu       $a0, $a0, -0x4CE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19B304u, 0x19B30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B30Cu;
label_19b30c:
    // 0x19b30c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b310: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b314: 0x3e00008  jr          $ra
    ctx->pc = 0x19B314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B314u;
        // 0x19b318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B31Cu;
    // 0x19b31c: 0x0  nop
    ctx->pc = 0x19b31cu;
    // NOP
    ctx->pc = 0x19b320u;
}
