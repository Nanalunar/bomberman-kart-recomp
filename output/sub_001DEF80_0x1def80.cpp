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

// Function: sub_001DEF80
// Address: 0x1def80 - 0x1defb0
void sub_001DEF80_0x1def80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEF80_0x1def80");
#endif

    switch (ctx->pc) {
        case 0x1def98u: goto label_1def98;
        default: break;
    }

    ctx->pc = 0x1def80u;

    // 0x1def80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1def80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1def84: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1def84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1def88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1def88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1def8c: 0x2484efb0  addiu       $a0, $a0, -0x1050
    ctx->pc = 0x1def8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963120));
    // 0x1def90: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DEF90u;
    SET_GPR_U32(ctx, 31, 0x1DEF98u);
    ctx->pc = 0x1DEF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF90u;
    // 0x1def94: 0xa4a002e6  sh          $zero, 0x2E6($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 742), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DEF90u, 0x1DEF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF98u;
label_1def98:
    // 0x1def98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1def98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1def9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1def9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1defa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEFA0u;
        // 0x1defa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEFA8u;
    // 0x1defa8: 0x0  nop
    ctx->pc = 0x1defa8u;
    // NOP
    // 0x1defac: 0x0  nop
    ctx->pc = 0x1defacu;
    // NOP
    ctx->pc = 0x1defb0u;
}
