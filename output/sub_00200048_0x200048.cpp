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

// Function: sub_00200048
// Address: 0x200048 - 0x2000a8
void sub_00200048_0x200048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200048_0x200048");
#endif

    switch (ctx->pc) {
        case 0x200078u: goto label_200078;
        default: break;
    }

    ctx->pc = 0x200048u;

    // 0x200048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20004c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20004cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x200050: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x200054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x200054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200058: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x20005c: 0x24512240  addiu       $s1, $v0, 0x2240
    ctx->pc = 0x20005cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8768));
    // 0x200060: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x200060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200064: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x200064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200068: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x200068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20006c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20006cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x200070: 0xc04089a  jal         func_102268
    ctx->pc = 0x200070u;
    SET_GPR_U32(ctx, 31, 0x200078u);
    ctx->pc = 0x200074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200070u;
    // 0x200074: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102268u, 0x200070u, 0x200078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200078u;
label_200078:
    // 0x200078: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x200078u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20007c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x20007cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x200080: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x200080u;
    {
        const bool branch_taken_0x200080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x200084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200080u;
        // 0x200084: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200080) {
            ctx->pc = 0x200094u;
            goto label_200094;
        }
    }
    ctx->pc = 0x200088u;
    // 0x200088: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x200088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20008c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20008Cu;
    {
        const bool branch_taken_0x20008c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20008c) {
            ctx->pc = 0x200090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20008Cu;
            // 0x200090: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200094u;
            goto label_200094;
        }
    }
    ctx->pc = 0x200094u;
label_200094:
    // 0x200094: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200094u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200098: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200098u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20009c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20009cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2000a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2000A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2000A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2000A0u;
        // 0x2000a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2000A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2000A8u;
}
