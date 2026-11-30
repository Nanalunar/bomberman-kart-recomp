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

// Function: sub_00167080
// Address: 0x167080 - 0x1670d0
void sub_00167080_0x167080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167080_0x167080");
#endif

    switch (ctx->pc) {
        case 0x167098u: goto label_167098;
        case 0x1670a8u: goto label_1670a8;
        case 0x1670c0u: goto label_1670c0;
        default: break;
    }

    ctx->pc = 0x167080u;

    // 0x167080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x167084: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x167084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x167088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16708c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x167090: 0xc050f84  jal         func_143E10
    ctx->pc = 0x167090u;
    SET_GPR_U32(ctx, 31, 0x167098u);
    ctx->pc = 0x167094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167090u;
    // 0x167094: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x167090u, 0x167098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167098u;
label_167098:
    // 0x167098: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x167098u;
    {
        const bool branch_taken_0x167098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167098) {
            ctx->pc = 0x1670A8u;
            goto label_1670a8;
        }
    }
    ctx->pc = 0x1670A0u;
    // 0x1670a0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1670A0u;
    SET_GPR_U32(ctx, 31, 0x1670A8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1670A0u, 0x1670A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670A8u;
label_1670a8:
    // 0x1670a8: 0x92030093  lbu         $v1, 0x93($s0)
    ctx->pc = 0x1670a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 147)));
    // 0x1670ac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1670ACu;
    {
        const bool branch_taken_0x1670ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1670B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670ACu;
        // 0x1670b0: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670ac) {
            ctx->pc = 0x1670C0u;
            goto label_1670c0;
        }
    }
    ctx->pc = 0x1670B4u;
    // 0x1670b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1670b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1670b8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1670B8u;
    SET_GPR_U32(ctx, 31, 0x1670C0u);
    ctx->pc = 0x1670BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1670B8u;
    // 0x1670bc: 0x24846e60  addiu       $a0, $a0, 0x6E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1670B8u, 0x1670C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670C0u;
label_1670c0:
    // 0x1670c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1670c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1670c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1670c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1670c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1670C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1670CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670C8u;
        // 0x1670cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1670C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1670D0u;
}
