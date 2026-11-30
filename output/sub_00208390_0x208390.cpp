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

// Function: sub_00208390
// Address: 0x208390 - 0x208420
void sub_00208390_0x208390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208390_0x208390");
#endif

    switch (ctx->pc) {
        case 0x2083b0u: goto label_2083b0;
        case 0x2083b8u: goto label_2083b8;
        case 0x2083d4u: goto label_2083d4;
        case 0x2083e0u: goto label_2083e0;
        case 0x2083e4u: goto label_2083e4;
        case 0x2083f0u: goto label_2083f0;
        default: break;
    }

    ctx->pc = 0x208390u;

    // 0x208390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x208390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x208394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x208394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x208398: 0x87839468  lh          $v1, -0x6B98($gp)
    ctx->pc = 0x208398u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939752)));
    // 0x20839c: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x20839Cu;
    {
        const bool branch_taken_0x20839c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20839c) {
            ctx->pc = 0x20840Cu;
            goto label_20840c;
        }
    }
    ctx->pc = 0x2083A4u;
    // 0x2083a4: 0x8f849470  lw          $a0, -0x6B90($gp)
    ctx->pc = 0x2083a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939760)));
    // 0x2083a8: 0xc080bec  jal         func_202FB0
    ctx->pc = 0x2083A8u;
    SET_GPR_U32(ctx, 31, 0x2083B0u);
    ctx->pc = 0x202FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202FB0u, 0x2083A8u, 0x2083B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083B0u;
label_2083b0:
    // 0x2083b0: 0xc08327c  jal         func_20C9F0
    ctx->pc = 0x2083B0u;
    SET_GPR_U32(ctx, 31, 0x2083B8u);
    ctx->pc = 0x20C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C9F0u, 0x2083B0u, 0x2083B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083B8u;
label_2083b8:
    // 0x2083b8: 0x93829390  lbu         $v0, -0x6C70($gp)
    ctx->pc = 0x2083b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939536)));
    // 0x2083bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2083bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2083c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2083C0u;
    {
        const bool branch_taken_0x2083c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2083c0) {
            ctx->pc = 0x2083D4u;
            goto label_2083d4;
        }
    }
    ctx->pc = 0x2083C8u;
    // 0x2083c8: 0x8f849470  lw          $a0, -0x6B90($gp)
    ctx->pc = 0x2083c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939760)));
    // 0x2083cc: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x2083CCu;
    SET_GPR_U32(ctx, 31, 0x2083D4u);
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x2083CCu, 0x2083D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083D4u;
label_2083d4:
    // 0x2083d4: 0x8f849470  lw          $a0, -0x6B90($gp)
    ctx->pc = 0x2083d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939760)));
    // 0x2083d8: 0xc082108  jal         func_208420
    ctx->pc = 0x2083D8u;
    SET_GPR_U32(ctx, 31, 0x2083E0u);
    ctx->pc = 0x208420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208420u, 0x2083D8u, 0x2083E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083E0u;
label_2083e0:
    // 0x2083e0: 0xaf80946c  sw          $zero, -0x6B94($gp)
    ctx->pc = 0x2083e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939756), GPR_U32(ctx, 0));
label_2083e4:
    // 0x2083e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2083e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2083e8: 0xc082174  jal         func_2085D0
    ctx->pc = 0x2083E8u;
    SET_GPR_U32(ctx, 31, 0x2083F0u);
    ctx->pc = 0x2085D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2085D0u, 0x2083E8u, 0x2083F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2083F0u;
label_2083f0:
    // 0x2083f0: 0x0  nop
    ctx->pc = 0x2083f0u;
    // NOP
    // 0x2083f4: 0x0  nop
    ctx->pc = 0x2083f4u;
    // NOP
    // 0x2083f8: 0x0  nop
    ctx->pc = 0x2083f8u;
    // NOP
    // 0x2083fc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2083FCu;
    {
        const bool branch_taken_0x2083fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2083fc) {
            ctx->pc = 0x2083E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2083e4;
        }
    }
    ctx->pc = 0x208404u;
    // 0x208404: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208408: 0xaf83946c  sw          $v1, -0x6B94($gp)
    ctx->pc = 0x208408u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939756), GPR_U32(ctx, 3));
label_20840c:
    // 0x20840c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20840cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208410: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x208410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x208414: 0x3e00008  jr          $ra
    ctx->pc = 0x208414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20841Cu;
    // 0x20841c: 0x0  nop
    ctx->pc = 0x20841cu;
    // NOP
    ctx->pc = 0x208420u;
}
