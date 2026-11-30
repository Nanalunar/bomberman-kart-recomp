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

// Function: sub_001FD880
// Address: 0x1fd880 - 0x1fd8e0
void sub_001FD880_0x1fd880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD880_0x1fd880");
#endif

    switch (ctx->pc) {
        case 0x1fd8b0u: goto label_1fd8b0;
        default: break;
    }

    ctx->pc = 0x1fd880u;

    // 0x1fd880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fd884: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1fd884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1fd888: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fd888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fd88c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fd88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd890: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fd890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fd894: 0x24512240  addiu       $s1, $v0, 0x2240
    ctx->pc = 0x1fd894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8768));
    // 0x1fd898: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1fd898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd89c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1fd89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd8a0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1fd8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd8a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fd8a8: 0xc0408ba  jal         func_1022E8
    ctx->pc = 0x1FD8A8u;
    SET_GPR_U32(ctx, 31, 0x1FD8B0u);
    ctx->pc = 0x1FD8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD8A8u;
    // 0x1fd8ac: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1022E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1022E8u, 0x1FD8A8u, 0x1FD8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD8B0u;
label_1fd8b0:
    // 0x1fd8b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fd8b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd8b4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1fd8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd8b8: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD8B8u;
    {
        const bool branch_taken_0x1fd8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1FD8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8B8u;
        // 0x1fd8bc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8b8) {
            ctx->pc = 0x1FD8CCu;
            goto label_1fd8cc;
        }
    }
    ctx->pc = 0x1FD8C0u;
    // 0x1fd8c0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1fd8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fd8c4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD8C4u;
    {
        const bool branch_taken_0x1fd8c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd8c4) {
            ctx->pc = 0x1FD8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD8C4u;
            // 0x1fd8c8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD8CCu;
            goto label_1fd8cc;
        }
    }
    ctx->pc = 0x1FD8CCu;
label_1fd8cc:
    // 0x1fd8cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fd8ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd8d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fd8d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fd8d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8D8u;
        // 0x1fd8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD8E0u;
}
