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

// Function: sub_0012F0D0
// Address: 0x12f0d0 - 0x12f190
void sub_0012F0D0_0x12f0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F0D0_0x12f0d0");
#endif

    switch (ctx->pc) {
        case 0x12f0f8u: goto label_12f0f8;
        case 0x12f118u: goto label_12f118;
        case 0x12f120u: goto label_12f120;
        case 0x12f12cu: goto label_12f12c;
        case 0x12f160u: goto label_12f160;
        case 0x12f16cu: goto label_12f16c;
        default: break;
    }

    ctx->pc = 0x12f0d0u;

    // 0x12f0d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12f0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12f0d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12f0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12f0d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12f0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12f0dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12f0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12f0e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x12f0e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f0e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12f0e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x12f0e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f0ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x12f0ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f0f0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12F0F0u;
    SET_GPR_U32(ctx, 31, 0x12F0F8u);
    ctx->pc = 0x12F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F0F0u;
    // 0x12f0f4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12F0F0u, 0x12F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F0F8u;
label_12f0f8:
    // 0x12f0f8: 0x26437fff  addiu       $v1, $s2, 0x7FFF
    ctx->pc = 0x12f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32767));
    // 0x12f0fc: 0x246371b1  addiu       $v1, $v1, 0x71B1
    ctx->pc = 0x12f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29105));
    // 0x12f100: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12f104: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x12f104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12f108: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12F108u;
    {
        const bool branch_taken_0x12f108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f108) {
            ctx->pc = 0x12F118u;
            goto label_12f118;
        }
    }
    ctx->pc = 0x12F110u;
    // 0x12f110: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12F110u;
    {
        const bool branch_taken_0x12f110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F110u;
        // 0x12f114: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f110) {
            ctx->pc = 0x12F170u;
            goto label_12f170;
        }
    }
    ctx->pc = 0x12F118u;
label_12f118:
    // 0x12f118: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12F118u;
    SET_GPR_U32(ctx, 31, 0x12F120u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12F118u, 0x12F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F120u;
label_12f120:
    // 0x12f120: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f124: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12F124u;
    SET_GPR_U32(ctx, 31, 0x12F12Cu);
    ctx->pc = 0x12F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F124u;
    // 0x12f128: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12F124u, 0x12F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F12Cu;
label_12f12c:
    // 0x12f12c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12f12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f130: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x12f130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x12f134: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x12f134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x12f138: 0x24632936  addiu       $v1, $v1, 0x2936
    ctx->pc = 0x12f138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10550));
    // 0x12f13c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x12f13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12f140: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x12f140u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12f144: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12f144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12f148: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f14c: 0x2442293a  addiu       $v0, $v0, 0x293A
    ctx->pc = 0x12f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10554));
    // 0x12f150: 0xa4730000  sh          $s3, 0x0($v1)
    ctx->pc = 0x12f150u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x12f154: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12f154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12f158: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12F158u;
    SET_GPR_U32(ctx, 31, 0x12F160u);
    ctx->pc = 0x12F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F158u;
    // 0x12f15c: 0xa4510000  sh          $s1, 0x0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12F158u, 0x12F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F160u;
label_12f160:
    // 0x12f160: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f164: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12F164u;
    SET_GPR_U32(ctx, 31, 0x12F16Cu);
    ctx->pc = 0x12F168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F164u;
    // 0x12f168: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12F164u, 0x12F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F16Cu;
label_12f16c:
    // 0x12f16c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12f16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12f170:
    // 0x12f170: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12f170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12f174: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12f174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12f178: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12f178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f17c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12f17cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f180: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f184: 0x3e00008  jr          $ra
    ctx->pc = 0x12F184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F184u;
        // 0x12f188: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F18Cu;
    // 0x12f18c: 0x0  nop
    ctx->pc = 0x12f18cu;
    // NOP
    ctx->pc = 0x12f190u;
}
