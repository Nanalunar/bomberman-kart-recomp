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

// Function: sub_001788C0
// Address: 0x1788c0 - 0x178910
void sub_001788C0_0x1788c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001788C0_0x1788c0");
#endif

    switch (ctx->pc) {
        case 0x1788f0u: goto label_1788f0;
        default: break;
    }

    ctx->pc = 0x1788c0u;

    // 0x1788c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1788c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1788c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1788c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1788c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1788c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1788cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1788ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1788d0: 0x8f8391f8  lw          $v1, -0x6E08($gp)
    ctx->pc = 0x1788d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939128)));
    // 0x1788d4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1788D4u;
    {
        const bool branch_taken_0x1788d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1788D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1788D4u;
        // 0x1788d8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1788d4) {
            ctx->pc = 0x1788F8u;
            goto label_1788f8;
        }
    }
    ctx->pc = 0x1788DCu;
    // 0x1788dc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1788dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1788e0: 0x247001f0  addiu       $s0, $v1, 0x1F0
    ctx->pc = 0x1788e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x1788e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1788e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1788e8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1788E8u;
    SET_GPR_U32(ctx, 31, 0x1788F0u);
    ctx->pc = 0x1788ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1788E8u;
    // 0x1788ec: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1788E8u, 0x1788F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1788F0u;
label_1788f0:
    // 0x1788f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1788f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1788f4: 0xa6110004  sh          $s1, 0x4($s0)
    ctx->pc = 0x1788f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 17));
label_1788f8:
    // 0x1788f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1788f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1788fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1788fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178900: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178904: 0x3e00008  jr          $ra
    ctx->pc = 0x178904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178904u;
        // 0x178908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17890Cu;
    // 0x17890c: 0x0  nop
    ctx->pc = 0x17890cu;
    // NOP
    ctx->pc = 0x178910u;
}
