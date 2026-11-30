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

// Function: sub_0013F330
// Address: 0x13f330 - 0x13f3b0
void sub_0013F330_0x13f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F330_0x13f330");
#endif

    switch (ctx->pc) {
        case 0x13f340u: goto label_13f340;
        case 0x13f354u: goto label_13f354;
        default: break;
    }

    ctx->pc = 0x13f330u;

    // 0x13f330: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13f330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f334: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13f334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f338: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x13F338u;
    {
        const bool branch_taken_0x13f338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F338u;
        // 0x13f33c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f338) {
            ctx->pc = 0x13F388u;
            goto label_13f388;
        }
    }
    ctx->pc = 0x13F340u;
label_13f340:
    // 0x13f340: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x13f340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x13f344: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x13f344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x13f348: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x13f348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f34c: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x13F34Cu;
    {
        const bool branch_taken_0x13f34c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f34c) {
            ctx->pc = 0x13F37Cu;
            goto label_13f37c;
        }
    }
    ctx->pc = 0x13F354u;
label_13f354:
    // 0x13f354: 0x0  nop
    ctx->pc = 0x13f354u;
    // NOP
    // 0x13f358: 0x90c30020  lbu         $v1, 0x20($a2)
    ctx->pc = 0x13f358u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x13f35c: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x13f35cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x13f360: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x13F360u;
    {
        const bool branch_taken_0x13f360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f360) {
            ctx->pc = 0x13F36Cu;
            goto label_13f36c;
        }
    }
    ctx->pc = 0x13F368u;
    // 0x13f368: 0xa0c40020  sb          $a0, 0x20($a2)
    ctx->pc = 0x13f368u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 32), (uint8_t)GPR_U32(ctx, 4));
label_13f36c:
    // 0x13f36c: 0x0  nop
    ctx->pc = 0x13f36cu;
    // NOP
    // 0x13f370: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x13f370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13f374: 0x14c0fff7  bnez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13F374u;
    {
        const bool branch_taken_0x13f374 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f374) {
            ctx->pc = 0x13F354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f354;
        }
    }
    ctx->pc = 0x13F37Cu;
label_13f37c:
    // 0x13f37c: 0x0  nop
    ctx->pc = 0x13f37cu;
    // NOP
    // 0x13f380: 0x24e70024  addiu       $a3, $a3, 0x24
    ctx->pc = 0x13f380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
    // 0x13f384: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x13f384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_13f388:
    // 0x13f388: 0x8f8690f8  lw          $a2, -0x6F08($gp)
    ctx->pc = 0x13f388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f38c: 0x94c30038  lhu         $v1, 0x38($a2)
    ctx->pc = 0x13f38cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x13f390: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x13f390u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x13f394: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x13F394u;
    {
        const bool branch_taken_0x13f394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f394) {
            ctx->pc = 0x13F340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f340;
        }
    }
    ctx->pc = 0x13F39Cu;
    // 0x13f39c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F3A4u;
    // 0x13f3a4: 0x0  nop
    ctx->pc = 0x13f3a4u;
    // NOP
    // 0x13f3a8: 0x0  nop
    ctx->pc = 0x13f3a8u;
    // NOP
    // 0x13f3ac: 0x0  nop
    ctx->pc = 0x13f3acu;
    // NOP
    ctx->pc = 0x13f3b0u;
}
