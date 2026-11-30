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

// Function: sub_00138D90
// Address: 0x138d90 - 0x138dd0
void sub_00138D90_0x138d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138D90_0x138d90");
#endif

    switch (ctx->pc) {
        case 0x138da4u: goto label_138da4;
        case 0x138dc0u: goto label_138dc0;
        default: break;
    }

    ctx->pc = 0x138d90u;

    // 0x138d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138d94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138d98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138d9c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138D9Cu;
    SET_GPR_U32(ctx, 31, 0x138DA4u);
    ctx->pc = 0x138DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138D9Cu;
    // 0x138da0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138D9Cu, 0x138DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DA4u;
label_138da4:
    // 0x138da4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x138da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x138da8: 0xac501960  sw          $s0, 0x1960($v0)
    ctx->pc = 0x138da8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6496), GPR_U32(ctx, 16));
    // 0x138dac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x138dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138db0: 0x24840250  addiu       $a0, $a0, 0x250
    ctx->pc = 0x138db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 592));
    // 0x138db4: 0xac431964  sw          $v1, 0x1964($v0)
    ctx->pc = 0x138db4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6500), GPR_U32(ctx, 3));
    // 0x138db8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x138DB8u;
    SET_GPR_U32(ctx, 31, 0x138DC0u);
    ctx->pc = 0x138DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138DB8u;
    // 0x138dbc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x138DB8u, 0x138DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DC0u;
label_138dc0:
    // 0x138dc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138dc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x138DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138DC8u;
        // 0x138dcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138DD0u;
}
