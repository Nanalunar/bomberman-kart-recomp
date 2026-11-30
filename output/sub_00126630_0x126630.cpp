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

// Function: sub_00126630
// Address: 0x126630 - 0x126680
void sub_00126630_0x126630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126630_0x126630");
#endif

    switch (ctx->pc) {
        case 0x126650u: goto label_126650;
        case 0x126660u: goto label_126660;
        default: break;
    }

    ctx->pc = 0x126630u;

    // 0x126630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126634: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12663c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12663cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126640: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x126640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x126644: 0x26050080  addiu       $a1, $s0, 0x80
    ctx->pc = 0x126644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x126648: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x126648u;
    SET_GPR_U32(ctx, 31, 0x126650u);
    ctx->pc = 0x12664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126648u;
    // 0x12664c: 0x260600c0  addiu       $a2, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x126648u, 0x126650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126650u;
label_126650:
    // 0x126650: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x126650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x126654: 0x26050090  addiu       $a1, $s0, 0x90
    ctx->pc = 0x126654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x126658: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x126658u;
    SET_GPR_U32(ctx, 31, 0x126660u);
    ctx->pc = 0x12665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126658u;
    // 0x12665c: 0x260600d0  addiu       $a2, $s0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x126658u, 0x126660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126660u;
label_126660:
    // 0x126660: 0x7a030080  lq          $v1, 0x80($s0)
    ctx->pc = 0x126660u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x126664: 0x7e0300c0  sq          $v1, 0xC0($s0)
    ctx->pc = 0x126664u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 3));
    // 0x126668: 0x7a030090  lq          $v1, 0x90($s0)
    ctx->pc = 0x126668u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x12666c: 0x7e0300d0  sq          $v1, 0xD0($s0)
    ctx->pc = 0x12666cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 208), GPR_VEC(ctx, 3));
    // 0x126670: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126674: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126678: 0x3e00008  jr          $ra
    ctx->pc = 0x126678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126678u;
        // 0x12667c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126680u;
}
