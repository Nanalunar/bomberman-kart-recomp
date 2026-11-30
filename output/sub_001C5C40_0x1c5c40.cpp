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

// Function: sub_001C5C40
// Address: 0x1c5c40 - 0x1c5cc0
void sub_001C5C40_0x1c5c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5C40_0x1c5c40");
#endif

    switch (ctx->pc) {
        case 0x1c5c64u: goto label_1c5c64;
        case 0x1c5c88u: goto label_1c5c88;
        case 0x1c5c90u: goto label_1c5c90;
        case 0x1c5ca0u: goto label_1c5ca0;
        default: break;
    }

    ctx->pc = 0x1c5c40u;

    // 0x1c5c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c5c44: 0x3c023ac4  lui         $v0, 0x3AC4
    ctx->pc = 0x1c5c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15044 << 16));
    // 0x1c5c48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c5c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c5c4c: 0x34429ba6  ori         $v0, $v0, 0x9BA6
    ctx->pc = 0x1c5c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x1c5c50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c5c54: 0xaca202c4  sw          $v0, 0x2C4($a1)
    ctx->pc = 0x1c5c54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 708), GPR_U32(ctx, 2));
    // 0x1c5c58: 0xc4ac02c4  lwc1        $f12, 0x2C4($a1)
    ctx->pc = 0x1c5c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c5c5c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C5C5Cu;
    SET_GPR_U32(ctx, 31, 0x1C5C64u);
    ctx->pc = 0x1C5C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C5Cu;
    // 0x1c5c60: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C5C5Cu, 0x1C5C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C64u;
label_1c5c64:
    // 0x1c5c64: 0x3c043fa9  lui         $a0, 0x3FA9
    ctx->pc = 0x1c5c64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16297 << 16));
    // 0x1c5c68: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1c5c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1c5c6c: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1c5c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1c5c70: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1c5c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1c5c74: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1c5c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1c5c78: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1c5c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1c5c7c: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1c5c7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1c5c80: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1C5C80u;
    SET_GPR_U32(ctx, 31, 0x1C5C88u);
    ctx->pc = 0x1C5C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C80u;
    // 0x1c5c84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1C5C80u, 0x1C5C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C88u;
label_1c5c88:
    // 0x1c5c88: 0xc044498  jal         func_111260
    ctx->pc = 0x1C5C88u;
    SET_GPR_U32(ctx, 31, 0x1C5C90u);
    ctx->pc = 0x1C5C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C88u;
    // 0x1c5c8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C5C88u, 0x1C5C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C90u;
label_1c5c90:
    // 0x1c5c90: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c5c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c5c94: 0xe60002b4  swc1        $f0, 0x2B4($s0)
    ctx->pc = 0x1c5c94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 692), bits); }
    // 0x1c5c98: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C5C98u;
    SET_GPR_U32(ctx, 31, 0x1C5CA0u);
    ctx->pc = 0x1C5C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C98u;
    // 0x1c5c9c: 0x24845cc0  addiu       $a0, $a0, 0x5CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C5C98u, 0x1C5CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5CA0u;
label_1c5ca0:
    // 0x1c5ca0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c5ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5ca4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c5ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5cac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5CACu;
        // 0x1c5cb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5CB4u;
    // 0x1c5cb4: 0x0  nop
    ctx->pc = 0x1c5cb4u;
    // NOP
    // 0x1c5cb8: 0x0  nop
    ctx->pc = 0x1c5cb8u;
    // NOP
    // 0x1c5cbc: 0x0  nop
    ctx->pc = 0x1c5cbcu;
    // NOP
    ctx->pc = 0x1c5cc0u;
}
