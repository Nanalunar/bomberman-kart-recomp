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

// Function: sub_001902D0
// Address: 0x1902d0 - 0x190310
void sub_001902D0_0x1902d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001902D0_0x1902d0");
#endif

    switch (ctx->pc) {
        case 0x190300u: goto label_190300;
        default: break;
    }

    ctx->pc = 0x1902d0u;

    // 0x1902d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1902d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1902d4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1902d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1902d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1902d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1902dc: 0x244a0010  addiu       $t2, $v0, 0x10
    ctx->pc = 0x1902dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1902e0: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1902e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1902e4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1902e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1902e8: 0x8c4600c4  lw          $a2, 0xC4($v0)
    ctx->pc = 0x1902e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x1902ec: 0x25470080  addiu       $a3, $t2, 0x80
    ctx->pc = 0x1902ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 128));
    // 0x1902f0: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x1902f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1902f4: 0x25480090  addiu       $t0, $t2, 0x90
    ctx->pc = 0x1902f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 144));
    // 0x1902f8: 0xc064330  jal         func_190CC0
    ctx->pc = 0x1902F8u;
    SET_GPR_U32(ctx, 31, 0x190300u);
    ctx->pc = 0x1902FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1902F8u;
    // 0x1902fc: 0x254b0040  addiu       $t3, $t2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x1902F8u, 0x190300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190300u;
label_190300:
    // 0x190300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x190300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190304: 0x3e00008  jr          $ra
    ctx->pc = 0x190304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190304u;
        // 0x190308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19030Cu;
    // 0x19030c: 0x0  nop
    ctx->pc = 0x19030cu;
    // NOP
    ctx->pc = 0x190310u;
}
