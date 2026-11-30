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

// Function: sub_00209670
// Address: 0x209670 - 0x2096d0
void sub_00209670_0x209670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209670_0x209670");
#endif

    switch (ctx->pc) {
        case 0x2096b4u: goto label_2096b4;
        default: break;
    }

    ctx->pc = 0x209670u;

label_209670:
    // 0x209670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x209670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x209674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209678: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x209678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20967c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20967cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209680: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x209680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209684: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x209684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x209688: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x209688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x20968c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20968cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209690: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x209690u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x209694: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x209694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209698: 0x8c630074  lw          $v1, 0x74($v1)
    ctx->pc = 0x209698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x20969c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20969Cu;
    {
        const bool branch_taken_0x20969c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20969c) {
            ctx->pc = 0x2096B4u;
            goto label_2096b4;
        }
    }
    ctx->pc = 0x2096A4u;
    // 0x2096a4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2096a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2096a8: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x2096a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x2096ac: 0xc08259c  jal         func_209670
    ctx->pc = 0x2096ACu;
    SET_GPR_U32(ctx, 31, 0x2096B4u);
    ctx->pc = 0x209670u;
    goto label_209670;
    ctx->pc = 0x2096B4u;
label_2096b4:
    // 0x2096b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2096b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2096b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2096b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2096bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2096BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2096BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2096C4u;
    // 0x2096c4: 0x0  nop
    ctx->pc = 0x2096c4u;
    // NOP
    // 0x2096c8: 0x0  nop
    ctx->pc = 0x2096c8u;
    // NOP
    // 0x2096cc: 0x0  nop
    ctx->pc = 0x2096ccu;
    // NOP
    ctx->pc = 0x2096d0u;
}
