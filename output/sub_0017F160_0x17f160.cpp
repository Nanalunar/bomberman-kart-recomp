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

// Function: sub_0017F160
// Address: 0x17f160 - 0x17f1b0
void sub_0017F160_0x17f160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F160_0x17f160");
#endif

    switch (ctx->pc) {
        case 0x17f174u: goto label_17f174;
        case 0x17f17cu: goto label_17f17c;
        default: break;
    }

    ctx->pc = 0x17f160u;

    // 0x17f160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17f164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17f168: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17f16c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17F16Cu;
    {
        const bool branch_taken_0x17f16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F16Cu;
        // 0x17f170: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f16c) {
            ctx->pc = 0x17F188u;
            goto label_17f188;
        }
    }
    ctx->pc = 0x17F174u;
label_17f174:
    // 0x17f174: 0xc05f21c  jal         func_17C870
    ctx->pc = 0x17F174u;
    SET_GPR_U32(ctx, 31, 0x17F17Cu);
    ctx->pc = 0x17F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F174u;
    // 0x17f178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C870u, 0x17F174u, 0x17F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F17Cu;
label_17f17c:
    // 0x17f17c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17f17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17f180: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x17f180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17f184: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x17f184u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_17f188:
    // 0x17f188: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x17f188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x17f18c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f18cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f190: 0x2863000c  slti        $v1, $v1, 0xC
    ctx->pc = 0x17f190u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x17f194: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x17F194u;
    {
        const bool branch_taken_0x17f194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F194u;
        // 0x17f198: 0x2784920c  addiu       $a0, $gp, -0x6DF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f194) {
            ctx->pc = 0x17F174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f174;
        }
    }
    ctx->pc = 0x17F19Cu;
    // 0x17f19c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17f19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f1a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x17F1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F1A4u;
        // 0x17f1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F1ACu;
    // 0x17f1ac: 0x0  nop
    ctx->pc = 0x17f1acu;
    // NOP
    ctx->pc = 0x17f1b0u;
}
