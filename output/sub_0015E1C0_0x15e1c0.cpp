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

// Function: sub_0015E1C0
// Address: 0x15e1c0 - 0x15e240
void sub_0015E1C0_0x15e1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E1C0_0x15e1c0");
#endif

    switch (ctx->pc) {
        case 0x15e1d8u: goto label_15e1d8;
        case 0x15e1e0u: goto label_15e1e0;
        case 0x15e204u: goto label_15e204;
        case 0x15e20cu: goto label_15e20c;
        case 0x15e220u: goto label_15e220;
        default: break;
    }

    ctx->pc = 0x15e1c0u;

    // 0x15e1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e1c8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x15e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x15e1cc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x15e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e1d0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x15E1D0u;
    {
        const bool branch_taken_0x15e1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e1d0) {
            ctx->pc = 0x15E204u;
            goto label_15e204;
        }
    }
    ctx->pc = 0x15E1D8u;
label_15e1d8:
    // 0x15e1d8: 0xc05786c  jal         func_15E1B0
    ctx->pc = 0x15E1D8u;
    SET_GPR_U32(ctx, 31, 0x15E1E0u);
    ctx->pc = 0x15E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E1B0u, 0x15E1D8u, 0x15E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E1E0u;
label_15e1e0:
    // 0x15e1e0: 0x0  nop
    ctx->pc = 0x15e1e0u;
    // NOP
    // 0x15e1e4: 0x0  nop
    ctx->pc = 0x15e1e4u;
    // NOP
    // 0x15e1e8: 0x0  nop
    ctx->pc = 0x15e1e8u;
    // NOP
    // 0x15e1ec: 0x0  nop
    ctx->pc = 0x15e1ecu;
    // NOP
    // 0x15e1f0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15E1F0u;
    {
        const bool branch_taken_0x15e1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e1f0) {
            ctx->pc = 0x15E1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e1d8;
        }
    }
    ctx->pc = 0x15E1F8u;
    // 0x15e1f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15e1fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15E1FCu;
    {
        const bool branch_taken_0x15e1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e1fc) {
            ctx->pc = 0x15E224u;
            goto label_15e224;
        }
    }
    ctx->pc = 0x15E204u;
label_15e204:
    // 0x15e204: 0xc05786c  jal         func_15E1B0
    ctx->pc = 0x15E204u;
    SET_GPR_U32(ctx, 31, 0x15E20Cu);
    ctx->pc = 0x15E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E1B0u, 0x15E204u, 0x15E20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E20Cu;
label_15e20c:
    // 0x15e20c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E20Cu;
    {
        const bool branch_taken_0x15e20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e20c) {
            ctx->pc = 0x15E220u;
            goto label_15e220;
        }
    }
    ctx->pc = 0x15E214u;
    // 0x15e214: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15e214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15e218: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15E218u;
    {
        const bool branch_taken_0x15e218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e218) {
            ctx->pc = 0x15E224u;
            goto label_15e224;
        }
    }
    ctx->pc = 0x15E220u;
label_15e220:
    // 0x15e220: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15e220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15e224:
    // 0x15e224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e228: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15e228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15e22c: 0x3e00008  jr          $ra
    ctx->pc = 0x15E22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E234u;
    // 0x15e234: 0x0  nop
    ctx->pc = 0x15e234u;
    // NOP
    // 0x15e238: 0x0  nop
    ctx->pc = 0x15e238u;
    // NOP
    // 0x15e23c: 0x0  nop
    ctx->pc = 0x15e23cu;
    // NOP
    ctx->pc = 0x15e240u;
}
