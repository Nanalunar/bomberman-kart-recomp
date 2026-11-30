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

// Function: sub_0019B3C0
// Address: 0x19b3c0 - 0x19b410
void sub_0019B3C0_0x19b3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B3C0_0x19b3c0");
#endif

    switch (ctx->pc) {
        case 0x19b3d4u: goto label_19b3d4;
        case 0x19b3e0u: goto label_19b3e0;
        case 0x19b3f4u: goto label_19b3f4;
        default: break;
    }

    ctx->pc = 0x19b3c0u;

    // 0x19b3c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b3c4: 0x3c04009c  lui         $a0, 0x9C
    ctx->pc = 0x19b3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    // 0x19b3c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b3cc: 0xc0599a4  jal         func_166690
    ctx->pc = 0x19B3CCu;
    SET_GPR_U32(ctx, 31, 0x19B3D4u);
    ctx->pc = 0x19B3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B3CCu;
    // 0x19b3d0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x19B3CCu, 0x19B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B3D4u;
label_19b3d4:
    // 0x19b3d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b3d8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x19B3D8u;
    SET_GPR_U32(ctx, 31, 0x19B3E0u);
    ctx->pc = 0x19B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B3D8u;
    // 0x19b3dc: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x19B3D8u, 0x19B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B3E0u;
label_19b3e0:
    // 0x19b3e0: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x19b3e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x19b3e4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B3E4u;
    {
        const bool branch_taken_0x19b3e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3E4u;
        // 0x19b3e8: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b3e4) {
            ctx->pc = 0x19B3F4u;
            goto label_19b3f4;
        }
    }
    ctx->pc = 0x19B3ECu;
    // 0x19b3ec: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19B3ECu;
    SET_GPR_U32(ctx, 31, 0x19B3F4u);
    ctx->pc = 0x19B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B3ECu;
    // 0x19b3f0: 0x2484b410  addiu       $a0, $a0, -0x4BF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19B3ECu, 0x19B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B3F4u;
label_19b3f4:
    // 0x19b3f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b3f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b3f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b3fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b400: 0x3e00008  jr          $ra
    ctx->pc = 0x19B400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B400u;
        // 0x19b404: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B408u;
    // 0x19b408: 0x0  nop
    ctx->pc = 0x19b408u;
    // NOP
    // 0x19b40c: 0x0  nop
    ctx->pc = 0x19b40cu;
    // NOP
    ctx->pc = 0x19b410u;
}
