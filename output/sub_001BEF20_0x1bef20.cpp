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

// Function: sub_001BEF20
// Address: 0x1bef20 - 0x1bef80
void sub_001BEF20_0x1bef20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEF20_0x1bef20");
#endif

    switch (ctx->pc) {
        case 0x1bef5cu: goto label_1bef5c;
        default: break;
    }

    ctx->pc = 0x1bef20u;

    // 0x1bef20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bef24: 0x30c8ffff  andi        $t0, $a2, 0xFFFF
    ctx->pc = 0x1bef24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1bef28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bef28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bef2c: 0x240611e0  addiu       $a2, $zero, 0x11E0
    ctx->pc = 0x1bef2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4576));
    // 0x1bef30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bef30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bef34: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1bef34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1bef38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bef38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bef3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bef3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bef40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef44: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bef44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bef48: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bef48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bef4c: 0x2484ef90  addiu       $a0, $a0, -0x1070
    ctx->pc = 0x1bef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963088));
    // 0x1bef50: 0x24a5ef80  addiu       $a1, $a1, -0x1080
    ctx->pc = 0x1bef50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963072));
    // 0x1bef54: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1BEF54u;
    SET_GPR_U32(ctx, 31, 0x1BEF5Cu);
    ctx->pc = 0x1BEF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEF54u;
    // 0x1bef58: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1BEF54u, 0x1BEF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF5Cu;
label_1bef5c:
    // 0x1bef5c: 0xac510128  sw          $s1, 0x128($v0)
    ctx->pc = 0x1bef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 296), GPR_U32(ctx, 17));
    // 0x1bef60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bef60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bef64: 0xac50013c  sw          $s0, 0x13C($v0)
    ctx->pc = 0x1bef64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 316), GPR_U32(ctx, 16));
    // 0x1bef68: 0xac43012c  sw          $v1, 0x12C($v0)
    ctx->pc = 0x1bef68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 300), GPR_U32(ctx, 3));
    // 0x1bef6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bef6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bef70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bef70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bef74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bef74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bef78: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF78u;
        // 0x1bef7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEF80u;
}
