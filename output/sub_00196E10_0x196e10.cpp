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

// Function: sub_00196E10
// Address: 0x196e10 - 0x196e80
void sub_00196E10_0x196e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196E10_0x196e10");
#endif

    switch (ctx->pc) {
        case 0x196e24u: goto label_196e24;
        case 0x196e40u: goto label_196e40;
        case 0x196e48u: goto label_196e48;
        case 0x196e5cu: goto label_196e5c;
        case 0x196e64u: goto label_196e64;
        case 0x196e6cu: goto label_196e6c;
        default: break;
    }

    ctx->pc = 0x196e10u;

    // 0x196e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x196e14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196e18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196e1c: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x196E1Cu;
    SET_GPR_U32(ctx, 31, 0x196E24u);
    ctx->pc = 0x196E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E1Cu;
    // 0x196e20: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x196E1Cu, 0x196E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E24u;
label_196e24:
    // 0x196e24: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x196E24u;
    {
        const bool branch_taken_0x196e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x196E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E24u;
        // 0x196e28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196e24) {
            ctx->pc = 0x196E64u;
            goto label_196e64;
        }
    }
    ctx->pc = 0x196E2Cu;
    // 0x196e2c: 0x920206fc  lbu         $v0, 0x6FC($s0)
    ctx->pc = 0x196e2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1788)));
    // 0x196e30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x196E30u;
    {
        const bool branch_taken_0x196e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196e30) {
            ctx->pc = 0x196E50u;
            goto label_196e50;
        }
    }
    ctx->pc = 0x196E38u;
    // 0x196e38: 0xc065aa8  jal         func_196AA0
    ctx->pc = 0x196E38u;
    SET_GPR_U32(ctx, 31, 0x196E40u);
    ctx->pc = 0x196E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E38u;
    // 0x196e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AA0u, 0x196E38u, 0x196E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E40u;
label_196e40:
    // 0x196e40: 0xc04fcec  jal         func_13F3B0
    ctx->pc = 0x196E40u;
    SET_GPR_U32(ctx, 31, 0x196E48u);
    ctx->pc = 0x13F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3B0u, 0x196E40u, 0x196E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E48u;
label_196e48:
    // 0x196e48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x196e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196e4c: 0xa0430704  sb          $v1, 0x704($v0)
    ctx->pc = 0x196e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1796), (uint8_t)GPR_U32(ctx, 3));
label_196e50:
    // 0x196e50: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x196e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x196e54: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x196E54u;
    SET_GPR_U32(ctx, 31, 0x196E5Cu);
    ctx->pc = 0x196E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E54u;
    // 0x196e58: 0x24846c60  addiu       $a0, $a0, 0x6C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x196E54u, 0x196E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E5Cu;
label_196e5c:
    // 0x196e5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x196E5Cu;
    {
        const bool branch_taken_0x196e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E5Cu;
        // 0x196e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196e5c) {
            ctx->pc = 0x196E70u;
            goto label_196e70;
        }
    }
    ctx->pc = 0x196E64u;
label_196e64:
    // 0x196e64: 0xc065bc8  jal         func_196F20
    ctx->pc = 0x196E64u;
    SET_GPR_U32(ctx, 31, 0x196E6Cu);
    ctx->pc = 0x196F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196F20u, 0x196E64u, 0x196E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E6Cu;
label_196e6c:
    // 0x196e6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x196e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196e70:
    // 0x196e70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196e74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196e78: 0x3e00008  jr          $ra
    ctx->pc = 0x196E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E78u;
        // 0x196e7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196E80u;
}
