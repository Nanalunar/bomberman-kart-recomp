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

// Function: sub_00152CE0
// Address: 0x152ce0 - 0x152d60
void sub_00152CE0_0x152ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152CE0_0x152ce0");
#endif

    switch (ctx->pc) {
        case 0x152d18u: goto label_152d18;
        case 0x152d20u: goto label_152d20;
        case 0x152d38u: goto label_152d38;
        case 0x152d48u: goto label_152d48;
        default: break;
    }

    ctx->pc = 0x152ce0u;

    // 0x152ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x152ce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x152ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152ce8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x152ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x152cec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x152cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x152cf0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x152cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x152cf4: 0x8ca30478  lw          $v1, 0x478($a1)
    ctx->pc = 0x152cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1144)));
    // 0x152cf8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x152cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152cfc: 0x90831d38  lbu         $v1, 0x1D38($a0)
    ctx->pc = 0x152cfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7480)));
    // 0x152d00: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x152D00u;
    {
        const bool branch_taken_0x152d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D00u;
        // 0x152d04: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d00) {
            ctx->pc = 0x152D20u;
            goto label_152d20;
        }
    }
    ctx->pc = 0x152D08u;
    // 0x152d08: 0xa0801d75  sb          $zero, 0x1D75($a0)
    ctx->pc = 0x152d08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7541), (uint8_t)GPR_U32(ctx, 0));
    // 0x152d0c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x152d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x152d10: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x152D10u;
    SET_GPR_U32(ctx, 31, 0x152D18u);
    ctx->pc = 0x152D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D10u;
    // 0x152d14: 0x24843100  addiu       $a0, $a0, 0x3100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x152D10u, 0x152D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D18u;
label_152d18:
    // 0x152d18: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x152D18u;
    {
        const bool branch_taken_0x152d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D18u;
        // 0x152d1c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d18) {
            ctx->pc = 0x152D4Cu;
            goto label_152d4c;
        }
    }
    ctx->pc = 0x152D20u;
label_152d20:
    // 0x152d20: 0x8e020490  lw          $v0, 0x490($s0)
    ctx->pc = 0x152d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1168)));
    // 0x152d24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x152D24u;
    {
        const bool branch_taken_0x152d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x152d24) {
            ctx->pc = 0x152D38u;
            goto label_152d38;
        }
    }
    ctx->pc = 0x152D2Cu;
    // 0x152d2c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x152d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x152d30: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x152D30u;
    SET_GPR_U32(ctx, 31, 0x152D38u);
    ctx->pc = 0x152D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D30u;
    // 0x152d34: 0x24841970  addiu       $a0, $a0, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x152D30u, 0x152D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D38u;
label_152d38:
    // 0x152d38: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x152d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x152d3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x152d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152d40: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x152D40u;
    SET_GPR_U32(ctx, 31, 0x152D48u);
    ctx->pc = 0x152D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152D40u;
    // 0x152d44: 0x24841e80  addiu       $a0, $a0, 0x1E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x152D40u, 0x152D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152D48u;
label_152d48:
    // 0x152d48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x152d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_152d4c:
    // 0x152d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x152d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152d50: 0x3e00008  jr          $ra
    ctx->pc = 0x152D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D50u;
        // 0x152d54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152D58u;
    // 0x152d58: 0x0  nop
    ctx->pc = 0x152d58u;
    // NOP
    // 0x152d5c: 0x0  nop
    ctx->pc = 0x152d5cu;
    // NOP
    ctx->pc = 0x152d60u;
}
