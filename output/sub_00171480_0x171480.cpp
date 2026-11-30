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

// Function: sub_00171480
// Address: 0x171480 - 0x1714e0
void sub_00171480_0x171480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171480_0x171480");
#endif

    switch (ctx->pc) {
        case 0x171490u: goto label_171490;
        case 0x171498u: goto label_171498;
        case 0x1714a0u: goto label_1714a0;
        case 0x1714a8u: goto label_1714a8;
        default: break;
    }

    ctx->pc = 0x171480u;

    // 0x171480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x171484: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x171484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x171488: 0xc05c508  jal         func_171420
    ctx->pc = 0x171488u;
    SET_GPR_U32(ctx, 31, 0x171490u);
    ctx->pc = 0x17148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171488u;
    // 0x17148c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171420u, 0x171488u, 0x171490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171490u;
label_171490:
    // 0x171490: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x171490u;
    {
        const bool branch_taken_0x171490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171490u;
        // 0x171494: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171490) {
            ctx->pc = 0x1714B4u;
            goto label_1714b4;
        }
    }
    ctx->pc = 0x171498u;
label_171498:
    // 0x171498: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x171498u;
    SET_GPR_U32(ctx, 31, 0x1714A0u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x171498u, 0x1714A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1714A0u;
label_1714a0:
    // 0x1714a0: 0xc05b550  jal         func_16D540
    ctx->pc = 0x1714A0u;
    SET_GPR_U32(ctx, 31, 0x1714A8u);
    ctx->pc = 0x1714A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1714A0u;
    // 0x1714a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D540u, 0x1714A0u, 0x1714A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1714A8u;
label_1714a8:
    // 0x1714a8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1714a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1714ac: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1714acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1714b0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1714b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1714b4:
    // 0x1714b4: 0x0  nop
    ctx->pc = 0x1714b4u;
    // NOP
    // 0x1714b8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1714b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1714bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1714bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1714c0: 0x2883000c  slti        $v1, $a0, 0xC
    ctx->pc = 0x1714c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1714c4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1714C4u;
    {
        const bool branch_taken_0x1714c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1714c4) {
            ctx->pc = 0x171498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171498;
        }
    }
    ctx->pc = 0x1714CCu;
    // 0x1714cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1714ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1714d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1714d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1714d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1714D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1714D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714D4u;
        // 0x1714d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1714D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1714DCu;
    // 0x1714dc: 0x0  nop
    ctx->pc = 0x1714dcu;
    // NOP
    ctx->pc = 0x1714e0u;
}
