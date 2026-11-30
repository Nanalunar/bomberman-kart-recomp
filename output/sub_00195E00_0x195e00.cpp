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

// Function: sub_00195E00
// Address: 0x195e00 - 0x195e70
void sub_00195E00_0x195e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195E00_0x195e00");
#endif

    switch (ctx->pc) {
        case 0x195e14u: goto label_195e14;
        case 0x195e24u: goto label_195e24;
        case 0x195e38u: goto label_195e38;
        case 0x195e48u: goto label_195e48;
        case 0x195e54u: goto label_195e54;
        default: break;
    }

    ctx->pc = 0x195e00u;

    // 0x195e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x195e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x195e04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195e08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x195e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x195e0c: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x195E0Cu;
    SET_GPR_U32(ctx, 31, 0x195E14u);
    ctx->pc = 0x195E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195E0Cu;
    // 0x195e10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x195E0Cu, 0x195E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195E14u;
label_195e14:
    // 0x195e14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x195E14u;
    {
        const bool branch_taken_0x195e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195e14) {
            ctx->pc = 0x195E24u;
            goto label_195e24;
        }
    }
    ctx->pc = 0x195E1Cu;
    // 0x195e1c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x195E1Cu;
    {
        const bool branch_taken_0x195e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E1Cu;
        // 0x195e20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e1c) {
            ctx->pc = 0x195E58u;
            goto label_195e58;
        }
    }
    ctx->pc = 0x195E24u;
label_195e24:
    // 0x195e24: 0x92020704  lbu         $v0, 0x704($s0)
    ctx->pc = 0x195e24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1796)));
    // 0x195e28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x195E28u;
    {
        const bool branch_taken_0x195e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E28u;
        // 0x195e2c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e28) {
            ctx->pc = 0x195E40u;
            goto label_195e40;
        }
    }
    ctx->pc = 0x195E30u;
    // 0x195e30: 0xc06561c  jal         func_195870
    ctx->pc = 0x195E30u;
    SET_GPR_U32(ctx, 31, 0x195E38u);
    ctx->pc = 0x195E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195E30u;
    // 0x195e34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195870u, 0x195E30u, 0x195E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195E38u;
label_195e38:
    // 0x195e38: 0xa2000704  sb          $zero, 0x704($s0)
    ctx->pc = 0x195e38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1796), (uint8_t)GPR_U32(ctx, 0));
    // 0x195e3c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x195e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_195e40:
    // 0x195e40: 0xc0510c8  jal         func_144320
    ctx->pc = 0x195E40u;
    SET_GPR_U32(ctx, 31, 0x195E48u);
    ctx->pc = 0x195E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195E40u;
    // 0x195e44: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x195E40u, 0x195E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195E48u;
label_195e48:
    // 0x195e48: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195e48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195e4c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195E4Cu;
    SET_GPR_U32(ctx, 31, 0x195E54u);
    ctx->pc = 0x195E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195E4Cu;
    // 0x195e50: 0x248459a0  addiu       $a0, $a0, 0x59A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195E4Cu, 0x195E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195E54u;
label_195e54:
    // 0x195e54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x195e54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195e58:
    // 0x195e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195e5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x195e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195e60: 0x3e00008  jr          $ra
    ctx->pc = 0x195E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E60u;
        // 0x195e64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195E68u;
    // 0x195e68: 0x0  nop
    ctx->pc = 0x195e68u;
    // NOP
    // 0x195e6c: 0x0  nop
    ctx->pc = 0x195e6cu;
    // NOP
    ctx->pc = 0x195e70u;
}
