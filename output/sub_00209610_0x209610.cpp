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

// Function: sub_00209610
// Address: 0x209610 - 0x209670
void sub_00209610_0x209610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209610_0x209610");
#endif

    switch (ctx->pc) {
        case 0x209654u: goto label_209654;
        default: break;
    }

    ctx->pc = 0x209610u;

label_209610:
    // 0x209610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x209610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x209614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209618: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x209618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20961c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20961cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209620: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x209620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209624: 0x3207c  dsll32      $a0, $v1, 1
    ctx->pc = 0x209624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 1));
    // 0x209628: 0x4207e  dsrl32      $a0, $a0, 1
    ctx->pc = 0x209628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 1));
    // 0x20962c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20962cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209630: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x209630u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x209634: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x209634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209638: 0x8c630074  lw          $v1, 0x74($v1)
    ctx->pc = 0x209638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x20963c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20963Cu;
    {
        const bool branch_taken_0x20963c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20963c) {
            ctx->pc = 0x209654u;
            goto label_209654;
        }
    }
    ctx->pc = 0x209644u;
    // 0x209644: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209648: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x209648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x20964c: 0xc082584  jal         func_209610
    ctx->pc = 0x20964Cu;
    SET_GPR_U32(ctx, 31, 0x209654u);
    ctx->pc = 0x209610u;
    goto label_209610;
    ctx->pc = 0x209654u;
label_209654:
    // 0x209654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209658: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x209658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20965c: 0x3e00008  jr          $ra
    ctx->pc = 0x20965Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20965Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209664u;
    // 0x209664: 0x0  nop
    ctx->pc = 0x209664u;
    // NOP
    // 0x209668: 0x0  nop
    ctx->pc = 0x209668u;
    // NOP
    // 0x20966c: 0x0  nop
    ctx->pc = 0x20966cu;
    // NOP
    ctx->pc = 0x209670u;
}
