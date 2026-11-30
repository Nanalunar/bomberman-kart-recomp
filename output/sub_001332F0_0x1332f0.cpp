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

// Function: sub_001332F0
// Address: 0x1332f0 - 0x133340
void sub_001332F0_0x1332f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001332F0_0x1332f0");
#endif

    switch (ctx->pc) {
        case 0x133308u: goto label_133308;
        case 0x133310u: goto label_133310;
        case 0x133320u: goto label_133320;
        case 0x13332cu: goto label_13332c;
        default: break;
    }

    ctx->pc = 0x1332f0u;

    // 0x1332f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1332f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1332f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1332f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1332f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1332f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1332fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1332fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133300: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x133300u;
    SET_GPR_U32(ctx, 31, 0x133308u);
    ctx->pc = 0x133304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133300u;
    // 0x133304: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x133300u, 0x133308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133308u;
label_133308:
    // 0x133308: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x133308u;
    SET_GPR_U32(ctx, 31, 0x133310u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x133308u, 0x133310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133310u;
label_133310:
    // 0x133310: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x133310u;
    {
        const bool branch_taken_0x133310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133310) {
            ctx->pc = 0x13332Cu;
            goto label_13332c;
        }
    }
    ctx->pc = 0x133318u;
    // 0x133318: 0xc04d7dc  jal         func_135F70
    ctx->pc = 0x133318u;
    SET_GPR_U32(ctx, 31, 0x133320u);
    ctx->pc = 0x13331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133318u;
    // 0x13331c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135F70u, 0x133318u, 0x133320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133320u;
label_133320:
    // 0x133320: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x133320u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x133324: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x133324u;
    SET_GPR_U32(ctx, 31, 0x13332Cu);
    ctx->pc = 0x133328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133324u;
    // 0x133328: 0x24843160  addiu       $a0, $a0, 0x3160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x133324u, 0x13332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13332Cu;
label_13332c:
    // 0x13332c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13332cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133330: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133334: 0x3e00008  jr          $ra
    ctx->pc = 0x133334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133334u;
        // 0x133338: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13333Cu;
    // 0x13333c: 0x0  nop
    ctx->pc = 0x13333cu;
    // NOP
    ctx->pc = 0x133340u;
}
