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

// Function: sub_00190650
// Address: 0x190650 - 0x1906a0
void sub_00190650_0x190650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190650_0x190650");
#endif

    switch (ctx->pc) {
        case 0x190688u: goto label_190688;
        default: break;
    }

    ctx->pc = 0x190650u;

    // 0x190650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x190650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x190654: 0x24aa0010  addiu       $t2, $a1, 0x10
    ctx->pc = 0x190654u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x190658: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x190658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19065c: 0x25470080  addiu       $a3, $t2, 0x80
    ctx->pc = 0x19065cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 128));
    // 0x190660: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x190660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x190664: 0x25480090  addiu       $t0, $t2, 0x90
    ctx->pc = 0x190664u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 144));
    // 0x190668: 0x84a200b8  lh          $v0, 0xB8($a1)
    ctx->pc = 0x190668u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 184)));
    // 0x19066c: 0x254b0040  addiu       $t3, $t2, 0x40
    ctx->pc = 0x19066cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x190670: 0x8ca600c4  lw          $a2, 0xC4($a1)
    ctx->pc = 0x190670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 196)));
    // 0x190674: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x190674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x190678: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x190678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x19067c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x19067cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190680: 0xc064330  jal         func_190CC0
    ctx->pc = 0x190680u;
    SET_GPR_U32(ctx, 31, 0x190688u);
    ctx->pc = 0x190684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190680u;
    // 0x190684: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x190680u, 0x190688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190688u;
label_190688:
    // 0x190688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x190688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19068c: 0x3e00008  jr          $ra
    ctx->pc = 0x19068Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19068Cu;
        // 0x190690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19068Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190694u;
    // 0x190694: 0x0  nop
    ctx->pc = 0x190694u;
    // NOP
    // 0x190698: 0x0  nop
    ctx->pc = 0x190698u;
    // NOP
    // 0x19069c: 0x0  nop
    ctx->pc = 0x19069cu;
    // NOP
    ctx->pc = 0x1906a0u;
}
