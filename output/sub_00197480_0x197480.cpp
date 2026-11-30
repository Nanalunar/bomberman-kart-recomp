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

// Function: sub_00197480
// Address: 0x197480 - 0x1974c0
void sub_00197480_0x197480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197480_0x197480");
#endif

    switch (ctx->pc) {
        case 0x197490u: goto label_197490;
        case 0x19749cu: goto label_19749c;
        case 0x1974a8u: goto label_1974a8;
        default: break;
    }

    ctx->pc = 0x197480u;

    // 0x197480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197488: 0xc059914  jal         func_166450
    ctx->pc = 0x197488u;
    SET_GPR_U32(ctx, 31, 0x197490u);
    ctx->pc = 0x19748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197488u;
    // 0x19748c: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x197488u, 0x197490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197490u;
label_197490:
    // 0x197490: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x197490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x197494: 0xc059914  jal         func_166450
    ctx->pc = 0x197494u;
    SET_GPR_U32(ctx, 31, 0x19749Cu);
    ctx->pc = 0x197498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197494u;
    // 0x197498: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x197494u, 0x19749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19749Cu;
label_19749c:
    // 0x19749c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x19749cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1974a0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1974A0u;
    SET_GPR_U32(ctx, 31, 0x1974A8u);
    ctx->pc = 0x1974A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974A0u;
    // 0x1974a4: 0x248474c0  addiu       $a0, $a0, 0x74C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1974A0u, 0x1974A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974A8u;
label_1974a8:
    // 0x1974a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1974a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1974ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1974acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1974b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1974B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1974B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974B0u;
        // 0x1974b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1974B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1974B8u;
    // 0x1974b8: 0x0  nop
    ctx->pc = 0x1974b8u;
    // NOP
    // 0x1974bc: 0x0  nop
    ctx->pc = 0x1974bcu;
    // NOP
    ctx->pc = 0x1974c0u;
}
