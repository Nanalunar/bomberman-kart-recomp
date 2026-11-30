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

// Function: sub_00195870
// Address: 0x195870 - 0x1958b0
void sub_00195870_0x195870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195870_0x195870");
#endif

    switch (ctx->pc) {
        case 0x195884u: goto label_195884;
        default: break;
    }

    ctx->pc = 0x195870u;

    // 0x195870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x195870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x195874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195878: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x195878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19587c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x19587Cu;
    SET_GPR_U32(ctx, 31, 0x195884u);
    ctx->pc = 0x195880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19587Cu;
    // 0x195880: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x19587Cu, 0x195884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195884u;
label_195884:
    // 0x195884: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x195884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x195888: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x195888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19588c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x19588cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x195890: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x195890u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x195894: 0x9023f1b5  lbu         $v1, -0xE4B($at)
    ctx->pc = 0x195894u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x195898: 0xa603003c  sh          $v1, 0x3C($s0)
    ctx->pc = 0x195898u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 3));
    // 0x19589c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19589cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1958a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1958a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1958a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1958A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1958A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1958A4u;
        // 0x1958a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1958A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1958ACu;
    // 0x1958ac: 0x0  nop
    ctx->pc = 0x1958acu;
    // NOP
    ctx->pc = 0x1958b0u;
}
