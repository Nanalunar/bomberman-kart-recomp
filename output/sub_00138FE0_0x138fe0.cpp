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

// Function: sub_00138FE0
// Address: 0x138fe0 - 0x139080
void sub_00138FE0_0x138fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138FE0_0x138fe0");
#endif

    switch (ctx->pc) {
        case 0x139010u: goto label_139010;
        default: break;
    }

    ctx->pc = 0x138fe0u;

    // 0x138fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138fe4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138fec: 0x8c235170  lw          $v1, 0x5170($at)
    ctx->pc = 0x138fecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5170u));
    // 0x138ff0: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x138FF0u;
    {
        const bool branch_taken_0x138ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x138FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138FF0u;
        // 0x138ff4: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138ff0) {
            ctx->pc = 0x139070u;
            goto label_139070;
        }
    }
    ctx->pc = 0x138FF8u;
    // 0x138ff8: 0x8c235174  lw          $v1, 0x5174($at)
    ctx->pc = 0x138ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20852)));
    // 0x138ffc: 0x28611c20  slti        $at, $v1, 0x1C20
    ctx->pc = 0x138ffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7200) ? 1 : 0);
    // 0x139000: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x139000u;
    {
        const bool branch_taken_0x139000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139000) {
            ctx->pc = 0x139070u;
            goto label_139070;
        }
    }
    ctx->pc = 0x139008u;
    // 0x139008: 0xc051b20  jal         func_146C80
    ctx->pc = 0x139008u;
    SET_GPR_U32(ctx, 31, 0x139010u);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x139008u, 0x139010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139010u;
label_139010:
    // 0x139010: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x139010u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x139014: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x139014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x139018: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x139018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13901c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13901cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139020: 0x8c285174  lw          $t0, 0x5174($at)
    ctx->pc = 0x139020u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x2A5174u));
    // 0x139024: 0x246351c0  addiu       $v1, $v1, 0x51C0
    ctx->pc = 0x139024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20928));
    // 0x139028: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x139028u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13902c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13902cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139030: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x139030u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139034: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x139034u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x139038: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13903c: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x13903cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x139040: 0x8c265170  lw          $a2, 0x5170($at)
    ctx->pc = 0x139040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20848)));
    // 0x139044: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x139044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x139048: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x139048u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13904c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x13904cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x139050: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139054: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x139054u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x139058: 0xa0c40001  sb          $a0, 0x1($a2)
    ctx->pc = 0x139058u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x13905c: 0xa0c30002  sb          $v1, 0x2($a2)
    ctx->pc = 0x13905cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x139060: 0x8c235174  lw          $v1, 0x5174($at)
    ctx->pc = 0x139060u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5174u));
    // 0x139064: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x139064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x139068: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13906c: 0xac235174  sw          $v1, 0x5174($at)
    ctx->pc = 0x13906cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A5174u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5174u, _value); } while (0);
label_139070:
    // 0x139070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x139070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139074: 0x3e00008  jr          $ra
    ctx->pc = 0x139074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139074u;
        // 0x139078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13907Cu;
    // 0x13907c: 0x0  nop
    ctx->pc = 0x13907cu;
    // NOP
    ctx->pc = 0x139080u;
}
