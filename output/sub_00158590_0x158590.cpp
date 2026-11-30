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

// Function: sub_00158590
// Address: 0x158590 - 0x1585f0
void sub_00158590_0x158590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158590_0x158590");
#endif

    switch (ctx->pc) {
        case 0x1585a8u: goto label_1585a8;
        case 0x1585b0u: goto label_1585b0;
        case 0x1585c0u: goto label_1585c0;
        case 0x1585c8u: goto label_1585c8;
        case 0x1585d4u: goto label_1585d4;
        default: break;
    }

    ctx->pc = 0x158590u;

    // 0x158590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x158590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x158594: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x158594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x158598: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x158598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x15859c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15859cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1585a0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x1585A0u;
    SET_GPR_U32(ctx, 31, 0x1585A8u);
    ctx->pc = 0x1585A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1585A0u;
    // 0x1585a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x1585A0u, 0x1585A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1585A8u;
label_1585a8:
    // 0x1585a8: 0xc04fe20  jal         func_13F880
    ctx->pc = 0x1585A8u;
    SET_GPR_U32(ctx, 31, 0x1585B0u);
    ctx->pc = 0x1585ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1585A8u;
    // 0x1585ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F880u, 0x1585A8u, 0x1585B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1585B0u;
label_1585b0:
    // 0x1585b0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1585B0u;
    {
        const bool branch_taken_0x1585b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1585b0) {
            ctx->pc = 0x1585D4u;
            goto label_1585d4;
        }
    }
    ctx->pc = 0x1585B8u;
    // 0x1585b8: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1585B8u;
    SET_GPR_U32(ctx, 31, 0x1585C0u);
    ctx->pc = 0x1585BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1585B8u;
    // 0x1585bc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1585B8u, 0x1585C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1585C0u;
label_1585c0:
    // 0x1585c0: 0xc0485ec  jal         func_1217B0
    ctx->pc = 0x1585C0u;
    SET_GPR_U32(ctx, 31, 0x1585C8u);
    ctx->pc = 0x1217B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1217B0u, 0x1585C0u, 0x1585C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1585C8u;
label_1585c8:
    // 0x1585c8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1585c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1585cc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1585CCu;
    SET_GPR_U32(ctx, 31, 0x1585D4u);
    ctx->pc = 0x1585D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1585CCu;
    // 0x1585d0: 0x248484f0  addiu       $a0, $a0, -0x7B10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1585CCu, 0x1585D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1585D4u;
label_1585d4:
    // 0x1585d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1585d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1585d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1585d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1585dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1585DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1585E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1585DCu;
        // 0x1585e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1585DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1585E4u;
    // 0x1585e4: 0x0  nop
    ctx->pc = 0x1585e4u;
    // NOP
    // 0x1585e8: 0x0  nop
    ctx->pc = 0x1585e8u;
    // NOP
    // 0x1585ec: 0x0  nop
    ctx->pc = 0x1585ecu;
    // NOP
    ctx->pc = 0x1585f0u;
}
