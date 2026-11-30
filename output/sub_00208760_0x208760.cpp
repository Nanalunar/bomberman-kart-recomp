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

// Function: sub_00208760
// Address: 0x208760 - 0x208800
void sub_00208760_0x208760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208760_0x208760");
#endif

    switch (ctx->pc) {
        case 0x208774u: goto label_208774;
        case 0x20877cu: goto label_20877c;
        case 0x208794u: goto label_208794;
        case 0x2087a8u: goto label_2087a8;
        case 0x2087b0u: goto label_2087b0;
        case 0x2087b8u: goto label_2087b8;
        case 0x2087c0u: goto label_2087c0;
        case 0x2087ccu: goto label_2087cc;
        default: break;
    }

    ctx->pc = 0x208760u;

    // 0x208760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x208764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x208768: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x208768u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x20876c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20876Cu;
    {
        const bool branch_taken_0x20876c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20876c) {
            ctx->pc = 0x2087D8u;
            goto label_2087d8;
        }
    }
    ctx->pc = 0x208774u;
label_208774:
    // 0x208774: 0xc0823b8  jal         func_208EE0
    ctx->pc = 0x208774u;
    SET_GPR_U32(ctx, 31, 0x20877Cu);
    ctx->pc = 0x208EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208EE0u, 0x208774u, 0x20877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20877Cu;
label_20877c:
    // 0x20877c: 0x8f829388  lw          $v0, -0x6C78($gp)
    ctx->pc = 0x20877cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x208780: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x208780u;
    {
        const bool branch_taken_0x208780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208780) {
            ctx->pc = 0x20879Cu;
            goto label_20879c;
        }
    }
    ctx->pc = 0x208788u;
    // 0x208788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20878c: 0xc080cc8  jal         func_203320
    ctx->pc = 0x20878Cu;
    SET_GPR_U32(ctx, 31, 0x208794u);
    ctx->pc = 0x203320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203320u, 0x20878Cu, 0x208794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208794u;
label_208794:
    // 0x208794: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x208794u;
    {
        const bool branch_taken_0x208794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208794) {
            ctx->pc = 0x2087D8u;
            goto label_2087d8;
        }
    }
    ctx->pc = 0x20879Cu;
label_20879c:
    // 0x20879c: 0x0  nop
    ctx->pc = 0x20879cu;
    // NOP
    // 0x2087a0: 0xc082ef0  jal         func_20BBC0
    ctx->pc = 0x2087A0u;
    SET_GPR_U32(ctx, 31, 0x2087A8u);
    ctx->pc = 0x20BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BBC0u, 0x2087A0u, 0x2087A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087A8u;
label_2087a8:
    // 0x2087a8: 0xc081e18  jal         func_207860
    ctx->pc = 0x2087A8u;
    SET_GPR_U32(ctx, 31, 0x2087B0u);
    ctx->pc = 0x207860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207860u, 0x2087A8u, 0x2087B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087B0u;
label_2087b0:
    // 0x2087b0: 0xc0831d0  jal         func_20C740
    ctx->pc = 0x2087B0u;
    SET_GPR_U32(ctx, 31, 0x2087B8u);
    ctx->pc = 0x20C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C740u, 0x2087B0u, 0x2087B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087B8u;
label_2087b8:
    // 0x2087b8: 0xc0820e4  jal         func_208390
    ctx->pc = 0x2087B8u;
    SET_GPR_U32(ctx, 31, 0x2087C0u);
    ctx->pc = 0x208390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208390u, 0x2087B8u, 0x2087C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087C0u;
label_2087c0:
    // 0x2087c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2087c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2087c4: 0xc080cc8  jal         func_203320
    ctx->pc = 0x2087C4u;
    SET_GPR_U32(ctx, 31, 0x2087CCu);
    ctx->pc = 0x203320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203320u, 0x2087C4u, 0x2087CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087CCu;
label_2087cc:
    // 0x2087cc: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x2087ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2087d0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2087d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2087d4: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x2087d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
label_2087d8:
    // 0x2087d8: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x2087d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2087dc: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2087DCu;
    {
        const bool branch_taken_0x2087dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2087dc) {
            ctx->pc = 0x208774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208774;
        }
    }
    ctx->pc = 0x2087E4u;
    // 0x2087e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2087e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2087e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2087e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2087ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2087ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2087ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2087F4u;
    // 0x2087f4: 0x0  nop
    ctx->pc = 0x2087f4u;
    // NOP
    // 0x2087f8: 0x0  nop
    ctx->pc = 0x2087f8u;
    // NOP
    // 0x2087fc: 0x0  nop
    ctx->pc = 0x2087fcu;
    // NOP
    ctx->pc = 0x208800u;
}
