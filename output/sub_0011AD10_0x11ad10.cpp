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

// Function: sub_0011AD10
// Address: 0x11ad10 - 0x11ada0
void sub_0011AD10_0x11ad10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011AD10_0x11ad10");
#endif

    switch (ctx->pc) {
        case 0x11ad38u: goto label_11ad38;
        case 0x11ad94u: goto label_11ad94;
        default: break;
    }

    ctx->pc = 0x11ad10u;

    // 0x11ad10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11ad10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11ad14: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11ad14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x11ad18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11ad18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11ad1c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ad1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ad20: 0x8f828ea0  lw          $v0, -0x7160($gp)
    ctx->pc = 0x11ad20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938272)));
    // 0x11ad24: 0xac22f550  sw          $v0, -0xAB0($at)
    ctx->pc = 0x11ad24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F550u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F550u, _value); } while (0);
    // 0x11ad28: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ad28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ad2c: 0x8c24f550  lw          $a0, -0xAB0($at)
    ctx->pc = 0x11ad2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29F550u));
    // 0x11ad30: 0xc0451f0  jal         func_1147C0
    ctx->pc = 0x11AD30u;
    SET_GPR_U32(ctx, 31, 0x11AD38u);
    ctx->pc = 0x11AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AD30u;
    // 0x11ad34: 0x24a5f500  addiu       $a1, $a1, -0xB00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147C0u, 0x11AD30u, 0x11AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AD38u;
label_11ad38:
    // 0x11ad38: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ad38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ad3c: 0x3c02fff8  lui         $v0, 0xFFF8
    ctx->pc = 0x11ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65528 << 16));
    // 0x11ad40: 0xdc26f540  ld          $a2, -0xAC0($at)
    ctx->pc = 0x11ad40u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x29F540u));
    // 0x11ad44: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x11ad44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x11ad48: 0x97878ea4  lhu         $a3, -0x715C($gp)
    ctx->pc = 0x11ad48u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938276)));
    // 0x11ad4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11ad4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11ad50: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11ad50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11ad54: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x11ad54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x11ad58: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11ad58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11ad5c: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11ad5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x11ad60: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x11ad60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x11ad64: 0x2484ac80  addiu       $a0, $a0, -0x5380
    ctx->pc = 0x11ad64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945920));
    // 0x11ad68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11ad68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11ad6c: 0x24a5f500  addiu       $a1, $a1, -0xB00
    ctx->pc = 0x11ad6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964480));
    // 0x11ad70: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ad70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ad74: 0xc21824  and         $v1, $a2, $v0
    ctx->pc = 0x11ad74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11ad78: 0xa427f554  sh          $a3, -0xAAC($at)
    ctx->pc = 0x11ad78u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294964564), (uint16_t)GPR_U32(ctx, 7));
    // 0x11ad7c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ad7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ad80: 0x9422f554  lhu         $v0, -0xAAC($at)
    ctx->pc = 0x11ad80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x29F554u));
    // 0x11ad84: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x11ad84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11ad88: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ad88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ad8c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x11AD8Cu;
    SET_GPR_U32(ctx, 31, 0x11AD94u);
    ctx->pc = 0x11AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AD8Cu;
    // 0x11ad90: 0xfc22f540  sd          $v0, -0xAC0($at) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294964544), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x11AD8Cu, 0x11AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AD94u;
label_11ad94:
    // 0x11ad94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11ad94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ad98: 0x3e00008  jr          $ra
    ctx->pc = 0x11AD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11AD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD98u;
        // 0x11ad9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11AD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11ADA0u;
}
