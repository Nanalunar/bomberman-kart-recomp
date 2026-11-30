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

// Function: sub_0013A440
// Address: 0x13a440 - 0x13a480
void sub_0013A440_0x13a440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A440_0x13a440");
#endif

    ctx->pc = 0x13a440u;

    // 0x13a440: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13a440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13a444: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x13a444u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x13a448: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13a448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a44c: 0x24c651c0  addiu       $a2, $a2, 0x51C0
    ctx->pc = 0x13a44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20928));
    // 0x13a450: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x13a450u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13a454: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x13a454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x13a458: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x13a458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x13a45c: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x13a45cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x13a460: 0x90c40002  lbu         $a0, 0x2($a2)
    ctx->pc = 0x13a460u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x13a464: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13a464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13a468: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x13a468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x13a46c: 0x3e00008  jr          $ra
    ctx->pc = 0x13A46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A46Cu;
        // 0x13a470: 0xa0c30002  sb          $v1, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A474u;
    // 0x13a474: 0x0  nop
    ctx->pc = 0x13a474u;
    // NOP
    // 0x13a478: 0x0  nop
    ctx->pc = 0x13a478u;
    // NOP
    // 0x13a47c: 0x0  nop
    ctx->pc = 0x13a47cu;
    // NOP
    ctx->pc = 0x13a480u;
}
