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

// Function: sub_00209520
// Address: 0x209520 - 0x209570
void sub_00209520_0x209520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209520_0x209520");
#endif

    switch (ctx->pc) {
        case 0x209558u: goto label_209558;
        default: break;
    }

    ctx->pc = 0x209520u;

    // 0x209520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x209520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x209524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209528: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x209528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20952c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x20952cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x209530: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x209530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209534: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x209534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x209538: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x209538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x20953c: 0x2442db20  addiu       $v0, $v0, -0x24E0
    ctx->pc = 0x20953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957856));
    // 0x209540: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x209540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209544: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x209544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209548: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x209548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20954c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20954cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209550: 0xc081a24  jal         func_206890
    ctx->pc = 0x209550u;
    SET_GPR_U32(ctx, 31, 0x209558u);
    ctx->pc = 0x206890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206890u, 0x209550u, 0x209558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209558u;
label_209558:
    // 0x209558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20955c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20955cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x209560: 0x3e00008  jr          $ra
    ctx->pc = 0x209560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209568u;
    // 0x209568: 0x0  nop
    ctx->pc = 0x209568u;
    // NOP
    // 0x20956c: 0x0  nop
    ctx->pc = 0x20956cu;
    // NOP
    ctx->pc = 0x209570u;
}
