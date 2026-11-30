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

// Function: sub_001FB088
// Address: 0x1fb088 - 0x1fb0e8
void sub_001FB088_0x1fb088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB088_0x1fb088");
#endif

    switch (ctx->pc) {
        case 0x1fb0b4u: goto label_1fb0b4;
        default: break;
    }

    ctx->pc = 0x1fb088u;

    // 0x1fb088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fb088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fb08c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1fb08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1fb090: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fb090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fb094: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fb094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb098: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fb098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fb09c: 0x24512240  addiu       $s1, $v0, 0x2240
    ctx->pc = 0x1fb09cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8768));
    // 0x1fb0a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1fb0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb0a4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1fb0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb0a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fb0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fb0ac: 0xc040916  jal         func_102458
    ctx->pc = 0x1FB0ACu;
    SET_GPR_U32(ctx, 31, 0x1FB0B4u);
    ctx->pc = 0x1FB0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB0ACu;
    // 0x1fb0b0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102458u, 0x1FB0ACu, 0x1FB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB0B4u;
label_1fb0b4:
    // 0x1fb0b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fb0b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb0b8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1fb0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fb0bc: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB0BCu;
    {
        const bool branch_taken_0x1fb0bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1fb0bc) {
            ctx->pc = 0x1FB0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB0BCu;
            // 0x1fb0c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB0D4u;
            goto label_1fb0d4;
        }
    }
    ctx->pc = 0x1FB0C4u;
    // 0x1fb0c4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1fb0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fb0c8: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FB0C8u;
    {
        const bool branch_taken_0x1fb0c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb0c8) {
            ctx->pc = 0x1FB0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB0C8u;
            // 0x1fb0cc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB0D0u;
            goto label_1fb0d0;
        }
    }
    ctx->pc = 0x1FB0D0u;
label_1fb0d0:
    // 0x1fb0d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fb0d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fb0d4:
    // 0x1fb0d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fb0d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fb0d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fb0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB0DCu;
        // 0x1fb0e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB0E4u;
    // 0x1fb0e4: 0x0  nop
    ctx->pc = 0x1fb0e4u;
    // NOP
    ctx->pc = 0x1fb0e8u;
}
