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

// Function: sub_00167610
// Address: 0x167610 - 0x167670
void sub_00167610_0x167610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167610_0x167610");
#endif

    switch (ctx->pc) {
        case 0x167648u: goto label_167648;
        default: break;
    }

    ctx->pc = 0x167610u;

    // 0x167610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x167610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x167614: 0x24061290  addiu       $a2, $zero, 0x1290
    ctx->pc = 0x167614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4752));
    // 0x167618: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x167618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16761c: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x16761cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x167620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x167620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x167624: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x167624u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x167628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16762c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16762cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167630: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x167630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167634: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x167634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x167638: 0x24847670  addiu       $a0, $a0, 0x7670
    ctx->pc = 0x167638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30320));
    // 0x16763c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16763cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167640: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x167640u;
    SET_GPR_U32(ctx, 31, 0x167648u);
    ctx->pc = 0x167644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167640u;
    // 0x167644: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x167640u, 0x167648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167648u;
label_167648:
    // 0x167648: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x167648u;
    {
        const bool branch_taken_0x167648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167648) {
            ctx->pc = 0x16765Cu;
            goto label_16765c;
        }
    }
    ctx->pc = 0x167650u;
    // 0x167650: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x167650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x167654: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x167654u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x167658: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x167658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_16765c:
    // 0x16765c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16765cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x167660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x167660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167664: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x167664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167668: 0x3e00008  jr          $ra
    ctx->pc = 0x167668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167668u;
        // 0x16766c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167670u;
}
