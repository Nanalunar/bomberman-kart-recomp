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

// Function: sub_0021CE60
// Address: 0x21ce60 - 0x21cf20
void sub_0021CE60_0x21ce60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CE60_0x21ce60");
#endif

    switch (ctx->pc) {
        case 0x21ce78u: goto label_21ce78;
        case 0x21ce84u: goto label_21ce84;
        case 0x21cea8u: goto label_21cea8;
        case 0x21ceccu: goto label_21cecc;
        case 0x21cef8u: goto label_21cef8;
        case 0x21cf04u: goto label_21cf04;
        case 0x21cf0cu: goto label_21cf0c;
        default: break;
    }

    ctx->pc = 0x21ce60u;

    // 0x21ce60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ce60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ce64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ce64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ce68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21ce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21ce6c: 0x8f8494f8  lw          $a0, -0x6B08($gp)
    ctx->pc = 0x21ce6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939896)));
    // 0x21ce70: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CE70u;
    SET_GPR_U32(ctx, 31, 0x21CE78u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CE70u, 0x21CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE78u;
label_21ce78:
    // 0x21ce78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21ce78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce7c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21CE7Cu;
    {
        const bool branch_taken_0x21ce7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce7c) {
            ctx->pc = 0x21CED8u;
            goto label_21ced8;
        }
    }
    ctx->pc = 0x21CE84u;
label_21ce84:
    // 0x21ce84: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21ce84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ce88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ce88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ce8c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21ce8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21ce90: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21ce94: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21ce98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21ce9c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x21ce9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21cea0: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CEA0u;
    SET_GPR_U32(ctx, 31, 0x21CEA8u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CEA0u, 0x21CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEA8u;
label_21cea8:
    // 0x21cea8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ceac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ceacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ceb0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21ceb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21ceb4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21ceb8: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21ceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21cebc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cec0: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x21cec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21cec4: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CEC4u;
    SET_GPR_U32(ctx, 31, 0x21CECCu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CEC4u, 0x21CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CECCu;
label_21cecc:
    // 0x21cecc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21ced0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21ced0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ced4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21ced4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21ced8:
    // 0x21ced8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21ced8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cedc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cedcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cee0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x21cee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21cee4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x21CEE4u;
    {
        const bool branch_taken_0x21cee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cee4) {
            ctx->pc = 0x21CE84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ce84;
        }
    }
    ctx->pc = 0x21CEECu;
    // 0x21ceec: 0x8f849500  lw          $a0, -0x6B00($gp)
    ctx->pc = 0x21ceecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939904)));
    // 0x21cef0: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CEF0u;
    SET_GPR_U32(ctx, 31, 0x21CEF8u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CEF0u, 0x21CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CEF8u;
label_21cef8:
    // 0x21cef8: 0x8f849504  lw          $a0, -0x6AFC($gp)
    ctx->pc = 0x21cef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939908)));
    // 0x21cefc: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21CEFCu;
    SET_GPR_U32(ctx, 31, 0x21CF04u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21CEFCu, 0x21CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF04u;
label_21cf04:
    // 0x21cf04: 0xc087198  jal         func_21C660
    ctx->pc = 0x21CF04u;
    SET_GPR_U32(ctx, 31, 0x21CF0Cu);
    ctx->pc = 0x21C660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C660u, 0x21CF04u, 0x21CF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF0Cu;
label_21cf0c:
    // 0x21cf0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21cf0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cf10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cf10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cf14: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21cf14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21cf18: 0x3e00008  jr          $ra
    ctx->pc = 0x21CF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CF20u;
}
