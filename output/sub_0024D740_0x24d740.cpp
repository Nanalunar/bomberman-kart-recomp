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

// Function: sub_0024D740
// Address: 0x24d740 - 0x24d7c0
void sub_0024D740_0x24d740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D740_0x24d740");
#endif

    switch (ctx->pc) {
        case 0x24d768u: goto label_24d768;
        default: break;
    }

    ctx->pc = 0x24d740u;

    // 0x24d740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24d740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24d744: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24d744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24d748: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24d748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24d74c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d750: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x24d750u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d754: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x24d754u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x24d758: 0x26105680  addiu       $s0, $s0, 0x5680
    ctx->pc = 0x24d758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22144));
    // 0x24d75c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24d75cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d760: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24D760u;
    {
        const bool branch_taken_0x24d760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d760) {
            ctx->pc = 0x24D790u;
            goto label_24d790;
        }
    }
    ctx->pc = 0x24D768u;
label_24d768:
    // 0x24d768: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x24d768u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24d76c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24d76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24d770: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D770u;
    {
        const bool branch_taken_0x24d770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d770) {
            ctx->pc = 0x24D784u;
            goto label_24d784;
        }
    }
    ctx->pc = 0x24D778u;
    // 0x24d778: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x24d778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d77c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24D77Cu;
    {
        const bool branch_taken_0x24d77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d77c) {
            ctx->pc = 0x24D79Cu;
            goto label_24d79c;
        }
    }
    ctx->pc = 0x24D784u;
label_24d784:
    // 0x24d784: 0x0  nop
    ctx->pc = 0x24d784u;
    // NOP
    // 0x24d788: 0x261000b0  addiu       $s0, $s0, 0xB0
    ctx->pc = 0x24d788u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x24d78c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24d78cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_24d790:
    // 0x24d790: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x24d790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x24d794: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x24D794u;
    {
        const bool branch_taken_0x24d794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d794) {
            ctx->pc = 0x24D768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d768;
        }
    }
    ctx->pc = 0x24D79Cu;
label_24d79c:
    // 0x24d79c: 0x0  nop
    ctx->pc = 0x24d79cu;
    // NOP
    // 0x24d7a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x24d7a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24d7a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d7a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d7ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d7b0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x24d7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24d7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D7BCu;
    // 0x24d7bc: 0x0  nop
    ctx->pc = 0x24d7bcu;
    // NOP
    ctx->pc = 0x24d7c0u;
}
