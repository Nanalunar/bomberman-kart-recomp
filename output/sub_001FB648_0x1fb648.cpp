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

// Function: sub_001FB648
// Address: 0x1fb648 - 0x1fb6a8
void sub_001FB648_0x1fb648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB648_0x1fb648");
#endif

    switch (ctx->pc) {
        case 0x1fb678u: goto label_1fb678;
        default: break;
    }

    ctx->pc = 0x1fb648u;

    // 0x1fb648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fb648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fb64c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1fb64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1fb650: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fb650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fb654: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fb654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb658: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fb658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fb65c: 0x24512240  addiu       $s1, $v0, 0x2240
    ctx->pc = 0x1fb65cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8768));
    // 0x1fb660: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1fb660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb664: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1fb664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb668: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1fb668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb66c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fb66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fb670: 0xc0408e6  jal         func_102398
    ctx->pc = 0x1FB670u;
    SET_GPR_U32(ctx, 31, 0x1FB678u);
    ctx->pc = 0x1FB674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB670u;
    // 0x1fb674: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102398u, 0x1FB670u, 0x1FB678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB678u;
label_1fb678:
    // 0x1fb678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fb678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb67c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1fb67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fb680: 0x54830005  bnel        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB680u;
    {
        const bool branch_taken_0x1fb680 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fb680) {
            ctx->pc = 0x1FB684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB680u;
            // 0x1fb684: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB698u;
            goto label_1fb698;
        }
    }
    ctx->pc = 0x1FB688u;
    // 0x1fb688: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1fb688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fb68c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FB68Cu;
    {
        const bool branch_taken_0x1fb68c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb68c) {
            ctx->pc = 0x1FB690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB68Cu;
            // 0x1fb690: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB694u;
            goto label_1fb694;
        }
    }
    ctx->pc = 0x1FB694u;
label_1fb694:
    // 0x1fb694: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fb694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fb698:
    // 0x1fb698: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fb698u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fb69c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fb69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6A0u;
        // 0x1fb6a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB6A8u;
}
