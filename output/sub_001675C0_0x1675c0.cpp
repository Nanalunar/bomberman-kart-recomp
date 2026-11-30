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

// Function: sub_001675C0
// Address: 0x1675c0 - 0x167610
void sub_001675C0_0x1675c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001675C0_0x1675c0");
#endif

    switch (ctx->pc) {
        case 0x1675ecu: goto label_1675ec;
        default: break;
    }

    ctx->pc = 0x1675c0u;

    // 0x1675c0: 0x30a8ffff  andi        $t0, $a1, 0xFFFF
    ctx->pc = 0x1675c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1675c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1675c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1675c8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1675c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1675cc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x1675ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x1675d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1675d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1675d4: 0x24847530  addiu       $a0, $a0, 0x7530
    ctx->pc = 0x1675d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30000));
    // 0x1675d8: 0x24a57540  addiu       $a1, $a1, 0x7540
    ctx->pc = 0x1675d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30016));
    // 0x1675dc: 0x24060098  addiu       $a2, $zero, 0x98
    ctx->pc = 0x1675dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x1675e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1675e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1675e4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1675E4u;
    SET_GPR_U32(ctx, 31, 0x1675ECu);
    ctx->pc = 0x1675E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1675E4u;
    // 0x1675e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1675E4u, 0x1675ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675ECu;
label_1675ec:
    // 0x1675ec: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1675ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1675f0: 0x2463d670  addiu       $v1, $v1, -0x2990
    ctx->pc = 0x1675f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956656));
    // 0x1675f4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1675f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1675f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1675f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1675fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1675FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675FCu;
        // 0x167600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1675FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167604u;
    // 0x167604: 0x0  nop
    ctx->pc = 0x167604u;
    // NOP
    // 0x167608: 0x0  nop
    ctx->pc = 0x167608u;
    // NOP
    // 0x16760c: 0x0  nop
    ctx->pc = 0x16760cu;
    // NOP
    ctx->pc = 0x167610u;
}
