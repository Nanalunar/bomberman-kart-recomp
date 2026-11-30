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

// Function: sub_00197ED0
// Address: 0x197ed0 - 0x197f10
void sub_00197ED0_0x197ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197ED0_0x197ed0");
#endif

    switch (ctx->pc) {
        case 0x197ee0u: goto label_197ee0;
        case 0x197eecu: goto label_197eec;
        case 0x197ef8u: goto label_197ef8;
        default: break;
    }

    ctx->pc = 0x197ed0u;

    // 0x197ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197ed8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x197ED8u;
    SET_GPR_U32(ctx, 31, 0x197EE0u);
    ctx->pc = 0x197EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197ED8u;
    // 0x197edc: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x197ED8u, 0x197EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197EE0u;
label_197ee0:
    // 0x197ee0: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x197ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x197ee4: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x197EE4u;
    SET_GPR_U32(ctx, 31, 0x197EECu);
    ctx->pc = 0x197EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EE4u;
    // 0x197ee8: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x197EE4u, 0x197EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197EECu;
label_197eec:
    // 0x197eec: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x197eecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x197ef0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x197EF0u;
    SET_GPR_U32(ctx, 31, 0x197EF8u);
    ctx->pc = 0x197EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EF0u;
    // 0x197ef4: 0x24847f10  addiu       $a0, $a0, 0x7F10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x197EF0u, 0x197EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197EF8u;
label_197ef8:
    // 0x197ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197efc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197efcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197f00: 0x3e00008  jr          $ra
    ctx->pc = 0x197F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F00u;
        // 0x197f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197F08u;
    // 0x197f08: 0x0  nop
    ctx->pc = 0x197f08u;
    // NOP
    // 0x197f0c: 0x0  nop
    ctx->pc = 0x197f0cu;
    // NOP
    ctx->pc = 0x197f10u;
}
