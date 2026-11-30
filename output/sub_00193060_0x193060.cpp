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

// Function: sub_00193060
// Address: 0x193060 - 0x1930c0
void sub_00193060_0x193060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193060_0x193060");
#endif

    switch (ctx->pc) {
        case 0x193078u: goto label_193078;
        case 0x193080u: goto label_193080;
        case 0x193088u: goto label_193088;
        case 0x193090u: goto label_193090;
        case 0x1930a4u: goto label_1930a4;
        case 0x1930acu: goto label_1930ac;
        default: break;
    }

    ctx->pc = 0x193060u;

    // 0x193060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x193064: 0x3c040072  lui         $a0, 0x72
    ctx->pc = 0x193064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)114 << 16));
    // 0x193068: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19306c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19306cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x193070: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x193070u;
    SET_GPR_U32(ctx, 31, 0x193078u);
    ctx->pc = 0x193074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193070u;
    // 0x193074: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x193070u, 0x193078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193078u;
label_193078:
    // 0x193078: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x193078u;
    SET_GPR_U32(ctx, 31, 0x193080u);
    ctx->pc = 0x19307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193078u;
    // 0x19307c: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x193078u, 0x193080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193080u;
label_193080:
    // 0x193080: 0xc0500e0  jal         func_140380
    ctx->pc = 0x193080u;
    SET_GPR_U32(ctx, 31, 0x193088u);
    ctx->pc = 0x193084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193080u;
    // 0x193084: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x193080u, 0x193088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193088u;
label_193088:
    // 0x193088: 0xc0500e0  jal         func_140380
    ctx->pc = 0x193088u;
    SET_GPR_U32(ctx, 31, 0x193090u);
    ctx->pc = 0x19308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193088u;
    // 0x19308c: 0x8e041440  lw          $a0, 0x1440($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x193088u, 0x193090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193090u;
label_193090:
    // 0x193090: 0x92021456  lbu         $v0, 0x1456($s0)
    ctx->pc = 0x193090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5206)));
    // 0x193094: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x193094u;
    {
        const bool branch_taken_0x193094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x193094) {
            ctx->pc = 0x1930ACu;
            goto label_1930ac;
        }
    }
    ctx->pc = 0x19309Cu;
    // 0x19309c: 0xc0673dc  jal         func_19CF70
    ctx->pc = 0x19309Cu;
    SET_GPR_U32(ctx, 31, 0x1930A4u);
    ctx->pc = 0x19CF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CF70u, 0x19309Cu, 0x1930A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1930A4u;
label_1930a4:
    // 0x1930a4: 0xc0673b8  jal         func_19CEE0
    ctx->pc = 0x1930A4u;
    SET_GPR_U32(ctx, 31, 0x1930ACu);
    ctx->pc = 0x19CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CEE0u, 0x1930A4u, 0x1930ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1930ACu;
label_1930ac:
    // 0x1930ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1930acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1930b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1930b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1930b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1930b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1930b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1930B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1930BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930B8u;
        // 0x1930bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1930B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1930C0u;
}
