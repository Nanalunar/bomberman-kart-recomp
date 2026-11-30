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

// Function: sub_0019CE00
// Address: 0x19ce00 - 0x19ce60
void sub_0019CE00_0x19ce00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CE00_0x19ce00");
#endif

    switch (ctx->pc) {
        case 0x19ce28u: goto label_19ce28;
        case 0x19ce50u: goto label_19ce50;
        default: break;
    }

    ctx->pc = 0x19ce00u;

    // 0x19ce00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19ce00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19ce04: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x19ce04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x19ce08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ce08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ce0c: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x19ce0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x19ce10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ce10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ce14: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19ce14u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19ce18: 0xdf828298  ld          $v0, -0x7D68($gp)
    ctx->pc = 0x19ce18u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935192)));
    // 0x19ce1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19ce1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ce20: 0xc069820  jal         func_1A6080
    ctx->pc = 0x19CE20u;
    SET_GPR_U32(ctx, 31, 0x19CE28u);
    ctx->pc = 0x19CE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CE20u;
    // 0x19ce24: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6080u, 0x19CE20u, 0x19CE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE28u;
label_19ce28:
    // 0x19ce28: 0x10443c  dsll32      $t0, $s0, 16
    ctx->pc = 0x19ce28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19ce2c: 0x2404fef0  addiu       $a0, $zero, -0x110
    ctx->pc = 0x19ce2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967024));
    // 0x19ce30: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x19ce30u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x19ce34: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x19ce34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x19ce38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19ce38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ce3c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x19ce3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ce40: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x19ce40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19ce44: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x19ce44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x19ce48: 0xc0696f0  jal         func_1A5BC0
    ctx->pc = 0x19CE48u;
    SET_GPR_U32(ctx, 31, 0x19CE50u);
    ctx->pc = 0x19CE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CE48u;
    // 0x19ce4c: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x19CE48u, 0x19CE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE50u;
label_19ce50:
    // 0x19ce50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19ce50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ce54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ce54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ce58: 0x3e00008  jr          $ra
    ctx->pc = 0x19CE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE58u;
        // 0x19ce5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CE60u;
}
