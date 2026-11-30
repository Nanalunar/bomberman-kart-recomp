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

// Function: sub_0013E3A0
// Address: 0x13e3a0 - 0x13e410
void sub_0013E3A0_0x13e3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E3A0_0x13e3a0");
#endif

    switch (ctx->pc) {
        case 0x13e3b4u: goto label_13e3b4;
        case 0x13e3d8u: goto label_13e3d8;
        case 0x13e3e0u: goto label_13e3e0;
        case 0x13e3e8u: goto label_13e3e8;
        case 0x13e3f4u: goto label_13e3f4;
        default: break;
    }

    ctx->pc = 0x13e3a0u;

    // 0x13e3a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e3a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e3a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e3ac: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E3ACu;
    SET_GPR_U32(ctx, 31, 0x13E3B4u);
    ctx->pc = 0x13E3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E3ACu;
    // 0x13e3b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E3ACu, 0x13E3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E3B4u;
label_13e3b4:
    // 0x13e3b4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x13E3B4u;
    {
        const bool branch_taken_0x13e3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e3b4) {
            ctx->pc = 0x13E3F4u;
            goto label_13e3f4;
        }
    }
    ctx->pc = 0x13E3BCu;
    // 0x13e3bc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x13e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13e3c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13e3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e3c4: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E3C4u;
    {
        const bool branch_taken_0x13e3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x13E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E3C4u;
        // 0x13e3c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e3c4) {
            ctx->pc = 0x13E3E0u;
            goto label_13e3e0;
        }
    }
    ctx->pc = 0x13E3CCu;
    // 0x13e3cc: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e3d0: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E3D0u;
    SET_GPR_U32(ctx, 31, 0x13E3D8u);
    ctx->pc = 0x13E3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E3D0u;
    // 0x13e3d4: 0x2484ead0  addiu       $a0, $a0, -0x1530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E3D0u, 0x13E3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E3D8u;
label_13e3d8:
    // 0x13e3d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13E3D8u;
    {
        const bool branch_taken_0x13e3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E3D8u;
        // 0x13e3dc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e3d8) {
            ctx->pc = 0x13E3F8u;
            goto label_13e3f8;
        }
    }
    ctx->pc = 0x13E3E0u;
label_13e3e0:
    // 0x13e3e0: 0xc04f7ec  jal         func_13DFB0
    ctx->pc = 0x13E3E0u;
    SET_GPR_U32(ctx, 31, 0x13E3E8u);
    ctx->pc = 0x13DFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFB0u, 0x13E3E0u, 0x13E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E3E8u;
label_13e3e8:
    // 0x13e3e8: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e3ec: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E3ECu;
    SET_GPR_U32(ctx, 31, 0x13E3F4u);
    ctx->pc = 0x13E3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E3ECu;
    // 0x13e3f0: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E3ECu, 0x13E3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E3F4u;
label_13e3f4:
    // 0x13e3f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13e3f8:
    // 0x13e3f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x13E3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E3FCu;
        // 0x13e400: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E404u;
    // 0x13e404: 0x0  nop
    ctx->pc = 0x13e404u;
    // NOP
    // 0x13e408: 0x0  nop
    ctx->pc = 0x13e408u;
    // NOP
    // 0x13e40c: 0x0  nop
    ctx->pc = 0x13e40cu;
    // NOP
    ctx->pc = 0x13e410u;
}
