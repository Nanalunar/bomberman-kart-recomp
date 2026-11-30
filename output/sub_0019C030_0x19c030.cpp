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

// Function: sub_0019C030
// Address: 0x19c030 - 0x19c070
void sub_0019C030_0x19c030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C030_0x19c030");
#endif

    switch (ctx->pc) {
        case 0x19c048u: goto label_19c048;
        case 0x19c058u: goto label_19c058;
        default: break;
    }

    ctx->pc = 0x19c030u;

    // 0x19c030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c034: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c038: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c040: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x19C040u;
    SET_GPR_U32(ctx, 31, 0x19C048u);
    ctx->pc = 0x19C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C040u;
    // 0x19c044: 0x260410c0  addiu       $a0, $s0, 0x10C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x19C040u, 0x19C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C048u;
label_19c048:
    // 0x19c048: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19c048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19c04c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19c04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c050: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x19C050u;
    SET_GPR_U32(ctx, 31, 0x19C058u);
    ctx->pc = 0x19C054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C050u;
    // 0x19c054: 0x2484c070  addiu       $a0, $a0, -0x3F90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x19C050u, 0x19C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C058u;
label_19c058:
    // 0x19c058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c05c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c05cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c060: 0x3e00008  jr          $ra
    ctx->pc = 0x19C060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C060u;
        // 0x19c064: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C068u;
    // 0x19c068: 0x0  nop
    ctx->pc = 0x19c068u;
    // NOP
    // 0x19c06c: 0x0  nop
    ctx->pc = 0x19c06cu;
    // NOP
    ctx->pc = 0x19c070u;
}
