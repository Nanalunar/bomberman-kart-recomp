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

// Function: sub_00206050
// Address: 0x206050 - 0x206090
void sub_00206050_0x206050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206050_0x206050");
#endif

    switch (ctx->pc) {
        case 0x206060u: goto label_206060;
        case 0x206078u: goto label_206078;
        default: break;
    }

    ctx->pc = 0x206050u;

    // 0x206050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x206050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x206054: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x206054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x206058: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x206058u;
    SET_GPR_U32(ctx, 31, 0x206060u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x206058u, 0x206060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206060u;
label_206060:
    // 0x206060: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206060u;
    {
        const bool branch_taken_0x206060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206060) {
            ctx->pc = 0x206078u;
            goto label_206078;
        }
    }
    ctx->pc = 0x206068u;
    // 0x206068: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x206068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x20606c: 0x24846090  addiu       $a0, $a0, 0x6090
    ctx->pc = 0x20606cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24720));
    // 0x206070: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x206070u;
    SET_GPR_U32(ctx, 31, 0x206078u);
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x206070u, 0x206078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206078u;
label_206078:
    // 0x206078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x206078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20607c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20607cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x206080: 0x3e00008  jr          $ra
    ctx->pc = 0x206080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206088u;
    // 0x206088: 0x0  nop
    ctx->pc = 0x206088u;
    // NOP
    // 0x20608c: 0x0  nop
    ctx->pc = 0x20608cu;
    // NOP
    ctx->pc = 0x206090u;
}
