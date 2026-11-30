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

// Function: sub_001150B8
// Address: 0x1150b8 - 0x1150f8
void sub_001150B8_0x1150b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001150B8_0x1150b8");
#endif

    switch (ctx->pc) {
        case 0x1150b8u: goto label_1150b8;
        case 0x1150bcu: goto label_1150bc;
        case 0x1150c0u: goto label_1150c0;
        case 0x1150c4u: goto label_1150c4;
        case 0x1150c8u: goto label_1150c8;
        case 0x1150ccu: goto label_1150cc;
        case 0x1150d0u: goto label_1150d0;
        case 0x1150d4u: goto label_1150d4;
        case 0x1150d8u: goto label_1150d8;
        case 0x1150dcu: goto label_1150dc;
        case 0x1150e0u: goto label_1150e0;
        case 0x1150e4u: goto label_1150e4;
        case 0x1150e8u: goto label_1150e8;
        case 0x1150ecu: goto label_1150ec;
        case 0x1150f0u: goto label_1150f0;
        case 0x1150f4u: goto label_1150f4;
        default: break;
    }

    ctx->pc = 0x1150b8u;

label_1150b8:
    // 0x1150b8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1150b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1150bc:
    // 0x1150bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1150bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1150c0:
    // 0x1150c0: 0x8c45e0c4  lw          $a1, -0x1F3C($v0)
    ctx->pc = 0x1150c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959300)));
label_1150c4:
    // 0x1150c4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_1150c8:
    if (ctx->pc == 0x1150C8u) {
        ctx->pc = 0x1150C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150C4u;
        // 0x1150c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1150CCu;
        goto label_1150cc;
    }
    ctx->pc = 0x1150C4u;
    {
        const bool branch_taken_0x1150c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1150C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150C4u;
        // 0x1150c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1150c4) {
            ctx->pc = 0x1150E8u;
            goto label_1150e8;
        }
    }
    ctx->pc = 0x1150CCu;
label_1150cc:
    // 0x1150cc: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x1150ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
label_1150d0:
    // 0x1150d0: 0x8c437764  lw          $v1, 0x7764($v0)
    ctx->pc = 0x1150d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30564)));
label_1150d4:
    // 0x1150d4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_1150d8:
    if (ctx->pc == 0x1150D8u) {
        ctx->pc = 0x1150D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150D4u;
        // 0x1150d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1150DCu;
        goto label_1150dc;
    }
    ctx->pc = 0x1150D4u;
    {
        const bool branch_taken_0x1150d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1150D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150D4u;
        // 0x1150d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1150d4) {
            ctx->pc = 0x1150ECu;
            goto label_1150ec;
        }
    }
    ctx->pc = 0x1150DCu;
label_1150dc:
    // 0x1150dc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1150dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1150e0:
    // 0x1150e0: 0xa0f809  jalr        $a1
label_1150e4:
    if (ctx->pc == 0x1150E4u) {
        ctx->pc = 0x1150E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150E0u;
        // 0x1150e4: 0x8c44e0c8  lw          $a0, -0x1F38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1150E8u;
        goto label_1150e8;
    }
    ctx->pc = 0x1150E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x1150E8u);
        ctx->pc = 0x1150E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150E0u;
        // 0x1150e4: 0x8c44e0c8  lw          $a0, -0x1F38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959304)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1150E0u, 0x1150E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1150E8u;
label_1150e8:
    // 0x1150e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1150e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1150ec:
    // 0x1150ec: 0x3e00008  jr          $ra
label_1150f0:
    if (ctx->pc == 0x1150F0u) {
        ctx->pc = 0x1150F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150ECu;
        // 0x1150f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1150F4u;
        goto label_1150f4;
    }
    ctx->pc = 0x1150ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1150F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150ECu;
        // 0x1150f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1150ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1150F4u;
label_1150f4:
    // 0x1150f4: 0x0  nop
    ctx->pc = 0x1150f4u;
    // NOP
    ctx->pc = 0x1150f8u;
}
