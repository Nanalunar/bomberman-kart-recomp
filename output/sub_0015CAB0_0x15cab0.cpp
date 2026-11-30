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

// Function: sub_0015CAB0
// Address: 0x15cab0 - 0x15cb20
void sub_0015CAB0_0x15cab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CAB0_0x15cab0");
#endif

    switch (ctx->pc) {
        case 0x15cac8u: goto label_15cac8;
        case 0x15cad8u: goto label_15cad8;
        case 0x15caf8u: goto label_15caf8;
        case 0x15cb08u: goto label_15cb08;
        default: break;
    }

    ctx->pc = 0x15cab0u;

    // 0x15cab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15cab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15cab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15cab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15cab8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15cab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15cabc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x15cabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x15cac0: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x15CAC0u;
    SET_GPR_U32(ctx, 31, 0x15CAC8u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x15CAC0u, 0x15CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CAC8u;
label_15cac8:
    // 0x15cac8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15cac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cacc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15caccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cad0: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x15CAD0u;
    SET_GPR_U32(ctx, 31, 0x15CAD8u);
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x15CAD0u, 0x15CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CAD8u;
label_15cad8:
    // 0x15cad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15cad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cadc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15cae0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15cae4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x15cae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15cae8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15cae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15caec: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x15caecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x15caf0: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x15CAF0u;
    SET_GPR_U32(ctx, 31, 0x15CAF8u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x15CAF0u, 0x15CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CAF8u;
label_15caf8:
    // 0x15caf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15caf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cafc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15cafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cb00: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x15CB00u;
    SET_GPR_U32(ctx, 31, 0x15CB08u);
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x15CB00u, 0x15CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CB08u;
label_15cb08:
    // 0x15cb08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15cb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15cb0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15cb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15cb10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15cb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15cb14: 0x3e00008  jr          $ra
    ctx->pc = 0x15CB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CB1Cu;
    // 0x15cb1c: 0x0  nop
    ctx->pc = 0x15cb1cu;
    // NOP
    ctx->pc = 0x15cb20u;
}
