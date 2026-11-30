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

// Function: sub_001233E0
// Address: 0x1233e0 - 0x123430
void sub_001233E0_0x1233e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001233E0_0x1233e0");
#endif

    switch (ctx->pc) {
        case 0x1233f8u: goto label_1233f8;
        case 0x12340cu: goto label_12340c;
        case 0x123414u: goto label_123414;
        case 0x12341cu: goto label_12341c;
        default: break;
    }

    ctx->pc = 0x1233e0u;

    // 0x1233e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1233e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1233e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1233e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1233e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1233e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1233ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1233ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1233f0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1233F0u;
    SET_GPR_U32(ctx, 31, 0x1233F8u);
    ctx->pc = 0x1233F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233F0u;
    // 0x1233f4: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1233F0u, 0x1233F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233F8u;
label_1233f8:
    // 0x1233f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1233F8u;
    {
        const bool branch_taken_0x1233f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1233FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233F8u;
        // 0x1233fc: 0x3401f31c  ori         $at, $zero, 0xF31C (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62236);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233f8) {
            ctx->pc = 0x123414u;
            goto label_123414;
        }
    }
    ctx->pc = 0x123400u;
    // 0x123400: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123400u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123404: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x123404u;
    SET_GPR_U32(ctx, 31, 0x12340Cu);
    ctx->pc = 0x123408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123404u;
    // 0x123408: 0x24843430  addiu       $a0, $a0, 0x3430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x123404u, 0x12340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12340Cu;
label_12340c:
    // 0x12340c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12340Cu;
    {
        const bool branch_taken_0x12340c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12340Cu;
        // 0x123410: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12340c) {
            ctx->pc = 0x123420u;
            goto label_123420;
        }
    }
    ctx->pc = 0x123414u;
label_123414:
    // 0x123414: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x123414u;
    SET_GPR_U32(ctx, 31, 0x12341Cu);
    ctx->pc = 0x123418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123414u;
    // 0x123418: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x123414u, 0x12341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12341Cu;
label_12341c:
    // 0x12341c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12341cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_123420:
    // 0x123420: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123424: 0x3e00008  jr          $ra
    ctx->pc = 0x123424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123424u;
        // 0x123428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12342Cu;
    // 0x12342c: 0x0  nop
    ctx->pc = 0x12342cu;
    // NOP
    ctx->pc = 0x123430u;
}
