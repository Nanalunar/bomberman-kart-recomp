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

// Function: sub_00196AA0
// Address: 0x196aa0 - 0x196b00
void sub_00196AA0_0x196aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196AA0_0x196aa0");
#endif

    switch (ctx->pc) {
        case 0x196ab8u: goto label_196ab8;
        case 0x196ad8u: goto label_196ad8;
        case 0x196ae8u: goto label_196ae8;
        default: break;
    }

    ctx->pc = 0x196aa0u;

    // 0x196aa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x196aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x196aa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x196aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x196aa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x196aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x196aac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x196aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ab0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x196AB0u;
    SET_GPR_U32(ctx, 31, 0x196AB8u);
    ctx->pc = 0x196AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196AB0u;
    // 0x196ab4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x196AB0u, 0x196AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196AB8u;
label_196ab8:
    // 0x196ab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196abc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x196abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x196ac0: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x196ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x196ac4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x196ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x196ac8: 0x9022f1b4  lbu         $v0, -0xE4C($at)
    ctx->pc = 0x196ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963636)));
    // 0x196acc: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x196accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x196ad0: 0xc065e04  jal         func_197810
    ctx->pc = 0x196AD0u;
    SET_GPR_U32(ctx, 31, 0x196AD8u);
    ctx->pc = 0x196AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196AD0u;
    // 0x196ad4: 0xa6220036  sh          $v0, 0x36($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 54), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197810u, 0x196AD0u, 0x196AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196AD8u;
label_196ad8:
    // 0x196ad8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x196ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x196adc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x196adcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x196ae0: 0xc065e10  jal         func_197840
    ctx->pc = 0x196AE0u;
    SET_GPR_U32(ctx, 31, 0x196AE8u);
    ctx->pc = 0x196AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196AE0u;
    // 0x196ae4: 0x8424ea92  lh          $a0, -0x156E($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961810)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197840u, 0x196AE0u, 0x196AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196AE8u;
label_196ae8:
    // 0x196ae8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x196ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196aec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x196aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196af0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196af4: 0x3e00008  jr          $ra
    ctx->pc = 0x196AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196AF4u;
        // 0x196af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196AFCu;
    // 0x196afc: 0x0  nop
    ctx->pc = 0x196afcu;
    // NOP
    ctx->pc = 0x196b00u;
}
