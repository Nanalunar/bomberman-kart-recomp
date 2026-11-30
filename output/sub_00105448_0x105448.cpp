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

// Function: sub_00105448
// Address: 0x105448 - 0x1054a8
void sub_00105448_0x105448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105448_0x105448");
#endif

    switch (ctx->pc) {
        case 0x105480u: goto label_105480;
        case 0x10548cu: goto label_10548c;
        default: break;
    }

    ctx->pc = 0x105448u;

    // 0x105448: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x105448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10544c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10544cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x105450: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x105450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x105454: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x105454u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x105458: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x105458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10545c: 0x8e025fc0  lw          $v0, 0x5FC0($s0)
    ctx->pc = 0x10545cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FC0u));
    // 0x105460: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x105460u;
    {
        const bool branch_taken_0x105460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x105464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105460u;
        // 0x105464: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105460) {
            ctx->pc = 0x105498u;
            goto label_105498;
        }
    }
    ctx->pc = 0x105468u;
    // 0x105468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x105468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10546c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x10546cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x105470: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x105470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x105474: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x105474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105478: 0xc040728  jal         func_101CA0
    ctx->pc = 0x105478u;
    SET_GPR_U32(ctx, 31, 0x105480u);
    ctx->pc = 0x10547Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105478u;
    // 0x10547c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x105478u, 0x105480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105480u;
label_105480:
    // 0x105480: 0xae025fc0  sw          $v0, 0x5FC0($s0)
    ctx->pc = 0x105480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24512), GPR_U32(ctx, 2));
    // 0x105484: 0xc040728  jal         func_101CA0
    ctx->pc = 0x105484u;
    SET_GPR_U32(ctx, 31, 0x10548Cu);
    ctx->pc = 0x105488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105484u;
    // 0x105488: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x105484u, 0x10548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10548Cu;
label_10548c:
    // 0x10548c: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x10548cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x105490: 0xac625fc4  sw          $v0, 0x5FC4($v1)
    ctx->pc = 0x105490u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x255FC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x255FC4u, _value); } while (0);
    // 0x105494: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x105494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_105498:
    // 0x105498: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x105498u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10549c: 0x3e00008  jr          $ra
    ctx->pc = 0x10549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1054A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10549Cu;
        // 0x1054a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10549Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1054A4u;
    // 0x1054a4: 0x0  nop
    ctx->pc = 0x1054a4u;
    // NOP
    ctx->pc = 0x1054a8u;
}
