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

// Function: sub_0010E3D8
// Address: 0x10e3d8 - 0x10e420
void sub_0010E3D8_0x10e3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E3D8_0x10e3d8");
#endif

    switch (ctx->pc) {
        case 0x10e3f0u: goto label_10e3f0;
        case 0x10e400u: goto label_10e400;
        case 0x10e410u: goto label_10e410;
        default: break;
    }

    ctx->pc = 0x10e3d8u;

    // 0x10e3d8: 0x4843e800  cfc2.ni     $v1, $vi29
    ctx->pc = 0x10e3d8u;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
    // 0x10e3dc: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x10e3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x10e3e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E3E0u;
    {
        const bool branch_taken_0x10e3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E3E0u;
        // 0x10e3e4: 0x30620400  andi        $v0, $v1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e3e0) {
            ctx->pc = 0x10E3F0u;
            goto label_10e3f0;
        }
    }
    ctx->pc = 0x10E3E8u;
    // 0x10e3e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x10E3E8u;
    {
        const bool branch_taken_0x10e3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E3E8u;
        // 0x10e3ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e3e8) {
            ctx->pc = 0x10E418u;
            goto label_10e418;
        }
    }
    ctx->pc = 0x10E3F0u;
label_10e3f0:
    // 0x10e3f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E3F0u;
    {
        const bool branch_taken_0x10e3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E3F0u;
        // 0x10e3f4: 0x30620800  andi        $v0, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e3f0) {
            ctx->pc = 0x10E400u;
            goto label_10e400;
        }
    }
    ctx->pc = 0x10E3F8u;
    // 0x10e3f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10E3F8u;
    {
        const bool branch_taken_0x10e3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E3F8u;
        // 0x10e3fc: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e3f8) {
            ctx->pc = 0x10E418u;
            goto label_10e418;
        }
    }
    ctx->pc = 0x10E400u;
label_10e400:
    // 0x10e400: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E400u;
    {
        const bool branch_taken_0x10e400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E400u;
        // 0x10e404: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e400) {
            ctx->pc = 0x10E410u;
            goto label_10e410;
        }
    }
    ctx->pc = 0x10E408u;
    // 0x10e408: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10E408u;
    {
        const bool branch_taken_0x10e408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E408u;
        // 0x10e40c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e408) {
            ctx->pc = 0x10E418u;
            goto label_10e418;
        }
    }
    ctx->pc = 0x10E410u;
label_10e410:
    // 0x10e410: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x10e410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10e414: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x10e414u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_10e418:
    // 0x10e418: 0x3e00008  jr          $ra
    ctx->pc = 0x10E418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E418u;
        // 0x10e41c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E420u;
}
