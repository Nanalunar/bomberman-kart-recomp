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

// Function: sub_00131F30
// Address: 0x131f30 - 0x131f70
void sub_00131F30_0x131f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131F30_0x131f30");
#endif

    switch (ctx->pc) {
        case 0x131f58u: goto label_131f58;
        case 0x131f64u: goto label_131f64;
        default: break;
    }

    ctx->pc = 0x131f30u;

    // 0x131f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x131f34: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x131f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x131f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x131f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x131f3c: 0xac820ac0  sw          $v0, 0xAC0($a0)
    ctx->pc = 0x131f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2752), GPR_U32(ctx, 2));
    // 0x131f40: 0x2402ffc4  addiu       $v0, $zero, -0x3C
    ctx->pc = 0x131f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x131f44: 0xac820abc  sw          $v0, 0xABC($a0)
    ctx->pc = 0x131f44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2748), GPR_U32(ctx, 2));
    // 0x131f48: 0xa0800b54  sb          $zero, 0xB54($a0)
    ctx->pc = 0x131f48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2900), (uint8_t)GPR_U32(ctx, 0));
    // 0x131f4c: 0xa0800b52  sb          $zero, 0xB52($a0)
    ctx->pc = 0x131f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2898), (uint8_t)GPR_U32(ctx, 0));
    // 0x131f50: 0xc04e080  jal         func_138200
    ctx->pc = 0x131F50u;
    SET_GPR_U32(ctx, 31, 0x131F58u);
    ctx->pc = 0x131F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F50u;
    // 0x131f54: 0x8c840a6c  lw          $a0, 0xA6C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138200u, 0x131F50u, 0x131F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F58u;
label_131f58:
    // 0x131f58: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x131f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x131f5c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x131F5Cu;
    SET_GPR_U32(ctx, 31, 0x131F64u);
    ctx->pc = 0x131F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F5Cu;
    // 0x131f60: 0x24843020  addiu       $a0, $a0, 0x3020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x131F5Cu, 0x131F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F64u;
label_131f64:
    // 0x131f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131f68: 0x3e00008  jr          $ra
    ctx->pc = 0x131F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F68u;
        // 0x131f6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131F70u;
}
