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

// Function: sub_001E6EE0
// Address: 0x1e6ee0 - 0x1e6f30
void sub_001E6EE0_0x1e6ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6EE0_0x1e6ee0");
#endif

    switch (ctx->pc) {
        case 0x1e6ef0u: goto label_1e6ef0;
        case 0x1e6ef8u: goto label_1e6ef8;
        case 0x1e6f1cu: goto label_1e6f1c;
        default: break;
    }

    ctx->pc = 0x1e6ee0u;

    // 0x1e6ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6ee8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1E6EE8u;
    SET_GPR_U32(ctx, 31, 0x1E6EF0u);
    ctx->pc = 0x1E6EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6EE8u;
    // 0x1e6eec: 0x3c040f9d  lui         $a0, 0xF9D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3997 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1E6EE8u, 0x1E6EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6EF0u;
label_1e6ef0:
    // 0x1e6ef0: 0xc059914  jal         func_166450
    ctx->pc = 0x1E6EF0u;
    SET_GPR_U32(ctx, 31, 0x1E6EF8u);
    ctx->pc = 0x1E6EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6EF0u;
    // 0x1e6ef4: 0x3c040f9e  lui         $a0, 0xF9E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3998 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E6EF0u, 0x1E6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6EF8u;
label_1e6ef8:
    // 0x1e6ef8: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e6ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e6efc: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e6efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e6f00: 0x24846f80  addiu       $a0, $a0, 0x6F80
    ctx->pc = 0x1e6f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28544));
    // 0x1e6f04: 0x24a56f30  addiu       $a1, $a1, 0x6F30
    ctx->pc = 0x1e6f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28464));
    // 0x1e6f08: 0x34068240  ori         $a2, $zero, 0x8240
    ctx->pc = 0x1e6f08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33344);
    // 0x1e6f0c: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x1e6f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e6f10: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1e6f10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6f14: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1E6F14u;
    SET_GPR_U32(ctx, 31, 0x1E6F1Cu);
    ctx->pc = 0x1E6F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F14u;
    // 0x1e6f18: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1E6F14u, 0x1E6F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F1Cu;
label_1e6f1c:
    // 0x1e6f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6f20: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F20u;
        // 0x1e6f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6F28u;
    // 0x1e6f28: 0x0  nop
    ctx->pc = 0x1e6f28u;
    // NOP
    // 0x1e6f2c: 0x0  nop
    ctx->pc = 0x1e6f2cu;
    // NOP
    ctx->pc = 0x1e6f30u;
}
