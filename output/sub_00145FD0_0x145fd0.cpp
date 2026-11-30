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

// Function: sub_00145FD0
// Address: 0x145fd0 - 0x146030
void sub_00145FD0_0x145fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145FD0_0x145fd0");
#endif

    switch (ctx->pc) {
        case 0x145ff8u: goto label_145ff8;
        case 0x146010u: goto label_146010;
        case 0x14601cu: goto label_14601c;
        default: break;
    }

    ctx->pc = 0x145fd0u;

    // 0x145fd0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x145fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x145fd4: 0x10650012  beq         $v1, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x145FD4u;
    {
        const bool branch_taken_0x145fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x145FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FD4u;
        // 0x145fd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145fd4) {
            ctx->pc = 0x146020u;
            goto label_146020;
        }
    }
    ctx->pc = 0x145FDCu;
    // 0x145fdc: 0x653823  subu        $a3, $v1, $a1
    ctx->pc = 0x145fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x145fe0: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x145fe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x145fe4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x145FE4u;
    {
        const bool branch_taken_0x145fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x145FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FE4u;
        // 0x145fe8: 0x61023  negu        $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145fe4) {
            ctx->pc = 0x145FF8u;
            goto label_145ff8;
        }
    }
    ctx->pc = 0x145FECu;
    // 0x145fec: 0x661023  subu        $v0, $v1, $a2
    ctx->pc = 0x145fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x145ff0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x145FF0u;
    {
        const bool branch_taken_0x145ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FF0u;
        // 0x145ff4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145ff0) {
            ctx->pc = 0x14601Cu;
            goto label_14601c;
        }
    }
    ctx->pc = 0x145FF8u;
label_145ff8:
    // 0x145ff8: 0x47082a  slt         $at, $v0, $a3
    ctx->pc = 0x145ff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x145ffc: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x145FFCu;
    {
        const bool branch_taken_0x145ffc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x145ffc) {
            ctx->pc = 0x146010u;
            goto label_146010;
        }
    }
    ctx->pc = 0x146004u;
    // 0x146004: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x146004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x146008: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x146008u;
    {
        const bool branch_taken_0x146008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146008u;
        // 0x14600c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146008) {
            ctx->pc = 0x14601Cu;
            goto label_14601c;
        }
    }
    ctx->pc = 0x146010u;
label_146010:
    // 0x146010: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x146010u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x146014: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x146014u;
    {
        const bool branch_taken_0x146014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146014u;
        // 0x146018: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146014) {
            ctx->pc = 0x146020u;
            goto label_146020;
        }
    }
    ctx->pc = 0x14601Cu;
label_14601c:
    // 0x14601c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14601cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_146020:
    // 0x146020: 0x3e00008  jr          $ra
    ctx->pc = 0x146020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146028u;
    // 0x146028: 0x0  nop
    ctx->pc = 0x146028u;
    // NOP
    // 0x14602c: 0x0  nop
    ctx->pc = 0x14602cu;
    // NOP
    ctx->pc = 0x146030u;
}
