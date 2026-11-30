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

// Function: sub_00160650
// Address: 0x160650 - 0x1606b0
void sub_00160650_0x160650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160650_0x160650");
#endif

    switch (ctx->pc) {
        case 0x160668u: goto label_160668;
        case 0x16069cu: goto label_16069c;
        default: break;
    }

    ctx->pc = 0x160650u;

    // 0x160650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160654: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160658: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x16065c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16065cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160660: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160660u;
    SET_GPR_U32(ctx, 31, 0x160668u);
    ctx->pc = 0x160664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160660u;
    // 0x160664: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160660u, 0x160668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160668u;
label_160668:
    // 0x160668: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x16066c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x16066Cu;
    {
        const bool branch_taken_0x16066c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16066c) {
            ctx->pc = 0x16069Cu;
            goto label_16069c;
        }
    }
    ctx->pc = 0x160674u;
    // 0x160674: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160678: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x16067c: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x16067Cu;
    {
        const bool branch_taken_0x16067c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16067c) {
            ctx->pc = 0x16069Cu;
            goto label_16069c;
        }
    }
    ctx->pc = 0x160684u;
    // 0x160684: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x160684u;
    {
        const bool branch_taken_0x160684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160684) {
            ctx->pc = 0x160694u;
            goto label_160694;
        }
    }
    ctx->pc = 0x16068Cu;
    // 0x16068c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x16068cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160690: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x160690u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_160694:
    // 0x160694: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160694u;
    SET_GPR_U32(ctx, 31, 0x16069Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160694u, 0x16069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16069Cu;
label_16069c:
    // 0x16069c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16069cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1606a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1606a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1606a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1606A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1606A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1606A4u;
        // 0x1606a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1606A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1606ACu;
    // 0x1606ac: 0x0  nop
    ctx->pc = 0x1606acu;
    // NOP
    ctx->pc = 0x1606b0u;
}
