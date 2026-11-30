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

// Function: sub_00162FE0
// Address: 0x162fe0 - 0x163030
void sub_00162FE0_0x162fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162FE0_0x162fe0");
#endif

    switch (ctx->pc) {
        case 0x163000u: goto label_163000;
        case 0x163014u: goto label_163014;
        default: break;
    }

    ctx->pc = 0x162fe0u;

    // 0x162fe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x162fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x162fe4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x162fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x162fe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x162fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x162fec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x162fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x162ff0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x162ff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162ff4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x162ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162ff8: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x162FF8u;
    SET_GPR_U32(ctx, 31, 0x163000u);
    ctx->pc = 0x162FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162FF8u;
    // 0x162ffc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x162FF8u, 0x163000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163000u;
label_163000:
    // 0x163000: 0x101a80  sll         $v1, $s0, 10
    ctx->pc = 0x163000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 10));
    // 0x163004: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x163004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163008: 0x33102  srl         $a2, $v1, 4
    ctx->pc = 0x163008u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x16300c: 0xc040414  jal         func_101050
    ctx->pc = 0x16300Cu;
    SET_GPR_U32(ctx, 31, 0x163014u);
    ctx->pc = 0x163010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16300Cu;
    // 0x163010: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101050u, 0x16300Cu, 0x163014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163014u;
label_163014:
    // 0x163014: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x163014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x163018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16301c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16301cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163020: 0x3e00008  jr          $ra
    ctx->pc = 0x163020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163020u;
        // 0x163024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163028u;
    // 0x163028: 0x0  nop
    ctx->pc = 0x163028u;
    // NOP
    // 0x16302c: 0x0  nop
    ctx->pc = 0x16302cu;
    // NOP
    ctx->pc = 0x163030u;
}
