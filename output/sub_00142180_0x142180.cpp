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

// Function: sub_00142180
// Address: 0x142180 - 0x1421f0
void sub_00142180_0x142180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142180_0x142180");
#endif

    switch (ctx->pc) {
        case 0x142190u: goto label_142190;
        case 0x1421a0u: goto label_1421a0;
        case 0x1421ccu: goto label_1421cc;
        case 0x1421d8u: goto label_1421d8;
        default: break;
    }

    ctx->pc = 0x142180u;

    // 0x142180: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x142180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x142184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x142184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x142188: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x142188u;
    SET_GPR_U32(ctx, 31, 0x142190u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x142188u, 0x142190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142190u;
label_142190:
    // 0x142190: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x142190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x142194: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x142194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142198: 0xc0413d6  jal         func_104F58
    ctx->pc = 0x142198u;
    SET_GPR_U32(ctx, 31, 0x1421A0u);
    ctx->pc = 0x104F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104F58u, 0x142198u, 0x1421A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1421A0u;
label_1421a0:
    // 0x1421a0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1421a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1421a4: 0x24051011  addiu       $a1, $zero, 0x1011
    ctx->pc = 0x1421a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
    // 0x1421a8: 0x3c060014  lui         $a2, 0x14
    ctx->pc = 0x1421a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20 << 16));
    // 0x1421ac: 0x24c621f0  addiu       $a2, $a2, 0x21F0
    ctx->pc = 0x1421acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8688));
    // 0x1421b0: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x1421b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x1421b4: 0x24e75b80  addiu       $a3, $a3, 0x5B80
    ctx->pc = 0x1421b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23424));
    // 0x1421b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1421b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1421bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1421bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1421c0: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x1421c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1421c4: 0xc0413fc  jal         func_104FF0
    ctx->pc = 0x1421C4u;
    SET_GPR_U32(ctx, 31, 0x1421CCu);
    ctx->pc = 0x104FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FF0u, 0x1421C4u, 0x1421CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1421CCu;
label_1421cc:
    // 0x1421cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1421ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1421d0: 0xc041502  jal         func_105408
    ctx->pc = 0x1421D0u;
    SET_GPR_U32(ctx, 31, 0x1421D8u);
    ctx->pc = 0x105408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105408u, 0x1421D0u, 0x1421D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1421D8u;
label_1421d8:
    // 0x1421d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1421d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1421dc: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1421dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1421e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1421E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1421E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1421E8u;
    // 0x1421e8: 0x0  nop
    ctx->pc = 0x1421e8u;
    // NOP
    // 0x1421ec: 0x0  nop
    ctx->pc = 0x1421ecu;
    // NOP
    ctx->pc = 0x1421f0u;
}
