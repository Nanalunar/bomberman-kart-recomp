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

// Function: sub_001A68C0
// Address: 0x1a68c0 - 0x1a6900
void sub_001A68C0_0x1a68c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A68C0_0x1a68c0");
#endif

    switch (ctx->pc) {
        case 0x1a68d0u: goto label_1a68d0;
        case 0x1a68e0u: goto label_1a68e0;
        case 0x1a68ecu: goto label_1a68ec;
        default: break;
    }

    ctx->pc = 0x1a68c0u;

    // 0x1a68c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a68c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a68c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a68c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a68c8: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1A68C8u;
    SET_GPR_U32(ctx, 31, 0x1A68D0u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1A68C8u, 0x1A68D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68D0u;
label_1a68d0:
    // 0x1a68d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A68D0u;
    {
        const bool branch_taken_0x1a68d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A68D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68D0u;
        // 0x1a68d4: 0x34048000  ori         $a0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a68d0) {
            ctx->pc = 0x1A68ECu;
            goto label_1a68ec;
        }
    }
    ctx->pc = 0x1A68D8u;
    // 0x1a68d8: 0xc04fdd0  jal         func_13F740
    ctx->pc = 0x1A68D8u;
    SET_GPR_U32(ctx, 31, 0x1A68E0u);
    ctx->pc = 0x13F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F740u, 0x1A68D8u, 0x1A68E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68E0u;
label_1a68e0:
    // 0x1a68e0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a68e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a68e4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A68E4u;
    SET_GPR_U32(ctx, 31, 0x1A68ECu);
    ctx->pc = 0x1A68E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68E4u;
    // 0x1a68e8: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A68E4u, 0x1A68ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68ECu;
label_1a68ec:
    // 0x1a68ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a68ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a68f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A68F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68F0u;
        // 0x1a68f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A68F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A68F8u;
    // 0x1a68f8: 0x0  nop
    ctx->pc = 0x1a68f8u;
    // NOP
    // 0x1a68fc: 0x0  nop
    ctx->pc = 0x1a68fcu;
    // NOP
    ctx->pc = 0x1a6900u;
}
