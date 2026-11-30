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

// Function: sub_0019C520
// Address: 0x19c520 - 0x19c560
void sub_0019C520_0x19c520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C520_0x19c520");
#endif

    switch (ctx->pc) {
        case 0x19c538u: goto label_19c538;
        case 0x19c548u: goto label_19c548;
        default: break;
    }

    ctx->pc = 0x19c520u;

    // 0x19c520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c528: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c52c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c530: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x19C530u;
    SET_GPR_U32(ctx, 31, 0x19C538u);
    ctx->pc = 0x19C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C530u;
    // 0x19c534: 0x260410c0  addiu       $a0, $s0, 0x10C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x19C530u, 0x19C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C538u;
label_19c538:
    // 0x19c538: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19c538u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19c53c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19c53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c540: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x19C540u;
    SET_GPR_U32(ctx, 31, 0x19C548u);
    ctx->pc = 0x19C544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C540u;
    // 0x19c544: 0x2484c560  addiu       $a0, $a0, -0x3AA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x19C540u, 0x19C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C548u;
label_19c548:
    // 0x19c548: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c54c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c550: 0x3e00008  jr          $ra
    ctx->pc = 0x19C550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C550u;
        // 0x19c554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C558u;
    // 0x19c558: 0x0  nop
    ctx->pc = 0x19c558u;
    // NOP
    // 0x19c55c: 0x0  nop
    ctx->pc = 0x19c55cu;
    // NOP
    ctx->pc = 0x19c560u;
}
