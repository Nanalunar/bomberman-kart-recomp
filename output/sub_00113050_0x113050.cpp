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

// Function: sub_00113050
// Address: 0x113050 - 0x1130d0
void sub_00113050_0x113050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113050_0x113050");
#endif

    switch (ctx->pc) {
        case 0x11306cu: goto label_11306c;
        case 0x1130a8u: goto label_1130a8;
        default: break;
    }

    ctx->pc = 0x113050u;

    // 0x113050: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x113050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113054: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x113054u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x113058: 0x2ca20024  sltiu       $v0, $a1, 0x24
    ctx->pc = 0x113058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x11305c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11305Cu;
    {
        const bool branch_taken_0x11305c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11305Cu;
        // 0x113060: 0x30e7ffff  andi        $a3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11305c) {
            ctx->pc = 0x11306Cu;
            goto label_11306c;
        }
    }
    ctx->pc = 0x113064u;
    // 0x113064: 0x3e00008  jr          $ra
    ctx->pc = 0x113064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113064u;
        // 0x113068: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11306Cu;
label_11306c:
    // 0x11306c: 0x25090024  addiu       $t1, $t0, 0x24
    ctx->pc = 0x11306cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 36));
    // 0x113070: 0x250afff0  addiu       $t2, $t0, -0x10
    ctx->pc = 0x113070u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967280));
    // 0x113074: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x113074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x113078: 0x25030010  addiu       $v1, $t0, 0x10
    ctx->pc = 0x113078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x11307c: 0x12a2023  subu        $a0, $t1, $t2
    ctx->pc = 0x11307cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x113080: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x113080u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x113084: 0xa5020014  sh          $v0, 0x14($t0)
    ctx->pc = 0x113084u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x113088: 0xa4202b  sltu        $a0, $a1, $a0
    ctx->pc = 0x113088u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11308c: 0xa5060004  sh          $a2, 0x4($t0)
    ctx->pc = 0x11308cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x113090: 0xa5000006  sh          $zero, 0x6($t0)
    ctx->pc = 0x113090u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x113094: 0xad000010  sw          $zero, 0x10($t0)
    ctx->pc = 0x113094u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 0));
    // 0x113098: 0xa5000016  sh          $zero, 0x16($t0)
    ctx->pc = 0x113098u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x11309c: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x11309Cu;
    {
        const bool branch_taken_0x11309c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1130A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11309Cu;
        // 0x1130a0: 0xad000020  sw          $zero, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11309c) {
            ctx->pc = 0x1130C8u;
            goto label_1130c8;
        }
    }
    ctx->pc = 0x1130A4u;
    // 0x1130a4: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x1130a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1130a8:
    // 0x1130a8: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x1130a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x1130ac: 0xad090020  sw          $t1, 0x20($t0)
    ctx->pc = 0x1130acu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 9));
    // 0x1130b0: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1130b0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1130b4: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x1130b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x1130b8: 0x1231023  subu        $v0, $t1, $v1
    ctx->pc = 0x1130b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1130bc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1130bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1130c0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1130C0u;
    {
        const bool branch_taken_0x1130c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1130c0) {
            ctx->pc = 0x1130A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1130a8;
        }
    }
    ctx->pc = 0x1130C8u;
label_1130c8:
    // 0x1130c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1130C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1130CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1130C8u;
        // 0x1130cc: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1130C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1130D0u;
}
