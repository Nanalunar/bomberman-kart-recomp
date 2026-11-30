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

// Function: sub_001C7EE0
// Address: 0x1c7ee0 - 0x1c7f40
void sub_001C7EE0_0x1c7ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7EE0_0x1c7ee0");
#endif

    switch (ctx->pc) {
        case 0x1c7f04u: goto label_1c7f04;
        case 0x1c7f14u: goto label_1c7f14;
        case 0x1c7f1cu: goto label_1c7f1c;
        case 0x1c7f2cu: goto label_1c7f2c;
        default: break;
    }

    ctx->pc = 0x1c7ee0u;

    // 0x1c7ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c7ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c7ee4: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1c7ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1c7ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c7ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c7eec: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c7eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c7ef0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c7ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c7ef4: 0xaca202c4  sw          $v0, 0x2C4($a1)
    ctx->pc = 0x1c7ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 708), GPR_U32(ctx, 2));
    // 0x1c7ef8: 0xc4ac02c4  lwc1        $f12, 0x2C4($a1)
    ctx->pc = 0x1c7ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c7efc: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C7EFCu;
    SET_GPR_U32(ctx, 31, 0x1C7F04u);
    ctx->pc = 0x1C7F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7EFCu;
    // 0x1c7f00: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C7EFCu, 0x1C7F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F04u;
label_1c7f04:
    // 0x1c7f04: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1c7f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1c7f08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c7f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7f0c: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1C7F0Cu;
    SET_GPR_U32(ctx, 31, 0x1C7F14u);
    ctx->pc = 0x1C7F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F0Cu;
    // 0x1c7f10: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1C7F0Cu, 0x1C7F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F14u;
label_1c7f14:
    // 0x1c7f14: 0xc044498  jal         func_111260
    ctx->pc = 0x1C7F14u;
    SET_GPR_U32(ctx, 31, 0x1C7F1Cu);
    ctx->pc = 0x1C7F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F14u;
    // 0x1c7f18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C7F14u, 0x1C7F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F1Cu;
label_1c7f1c:
    // 0x1c7f1c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c7f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c7f20: 0xe60002b4  swc1        $f0, 0x2B4($s0)
    ctx->pc = 0x1c7f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 692), bits); }
    // 0x1c7f24: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C7F24u;
    SET_GPR_U32(ctx, 31, 0x1C7F2Cu);
    ctx->pc = 0x1C7F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F24u;
    // 0x1c7f28: 0x24847f40  addiu       $a0, $a0, 0x7F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C7F24u, 0x1C7F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F2Cu;
label_1c7f2c:
    // 0x1c7f2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c7f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7f30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c7f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7f34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c7f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7f38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F38u;
        // 0x1c7f3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7F40u;
}
