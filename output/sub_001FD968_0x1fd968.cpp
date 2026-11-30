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

// Function: sub_001FD968
// Address: 0x1fd968 - 0x1fd9c0
void sub_001FD968_0x1fd968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD968_0x1fd968");
#endif

    switch (ctx->pc) {
        case 0x1fd990u: goto label_1fd990;
        default: break;
    }

    ctx->pc = 0x1fd968u;

    // 0x1fd968: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fd96c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1fd96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1fd970: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fd970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fd974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fd974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd978: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fd978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fd97c: 0x24512240  addiu       $s1, $v0, 0x2240
    ctx->pc = 0x1fd97cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8768));
    // 0x1fd980: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1fd980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd984: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fd988: 0xc0408e8  jal         func_1023A0
    ctx->pc = 0x1FD988u;
    SET_GPR_U32(ctx, 31, 0x1FD990u);
    ctx->pc = 0x1FD98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD988u;
    // 0x1fd98c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1023A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1023A0u, 0x1FD988u, 0x1FD990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD990u;
label_1fd990:
    // 0x1fd990: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fd990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd994: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1fd994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd998: 0x54830005  bnel        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD998u;
    {
        const bool branch_taken_0x1fd998 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fd998) {
            ctx->pc = 0x1FD99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD998u;
            // 0x1fd99c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD9B0u;
            goto label_1fd9b0;
        }
    }
    ctx->pc = 0x1FD9A0u;
    // 0x1fd9a0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1fd9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fd9a4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD9A4u;
    {
        const bool branch_taken_0x1fd9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd9a4) {
            ctx->pc = 0x1FD9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD9A4u;
            // 0x1fd9a8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD9ACu;
            goto label_1fd9ac;
        }
    }
    ctx->pc = 0x1FD9ACu;
label_1fd9ac:
    // 0x1fd9ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fd9acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd9b0:
    // 0x1fd9b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fd9b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fd9b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9B8u;
        // 0x1fd9bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD9C0u;
}
