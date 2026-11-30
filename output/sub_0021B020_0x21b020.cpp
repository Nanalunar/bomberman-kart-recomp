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

// Function: sub_0021B020
// Address: 0x21b020 - 0x21b140
void sub_0021B020_0x21b020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B020_0x21b020");
#endif

    switch (ctx->pc) {
        case 0x21b04cu: goto label_21b04c;
        case 0x21b098u: goto label_21b098;
        case 0x21b0bcu: goto label_21b0bc;
        case 0x21b0e0u: goto label_21b0e0;
        case 0x21b0ecu: goto label_21b0ec;
        case 0x21b124u: goto label_21b124;
        default: break;
    }

    ctx->pc = 0x21b020u;

    // 0x21b020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21b020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21b024: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21b028: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b02c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21b02cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x21b030: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x21b030u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x21b034: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x21b034u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x21b038: 0xa7a70050  sh          $a3, 0x50($sp)
    ctx->pc = 0x21b038u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 7));
    // 0x21b03c: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x21b03cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b040: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x21b040u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b044: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x21B044u;
    SET_GPR_U32(ctx, 31, 0x21B04Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x21B044u, 0x21B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B04Cu;
label_21b04c:
    // 0x21b04c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21b04cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b050: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21b050u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21b054: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21b054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b058: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b058u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b05c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x21B05Cu;
    {
        const bool branch_taken_0x21b05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b05c) {
            ctx->pc = 0x21B124u;
            goto label_21b124;
        }
    }
    ctx->pc = 0x21B064u;
    // 0x21b064: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21b064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b068: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b068u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b06c: 0x2042fff5  addi        $v0, $v0, -0xB
    ctx->pc = 0x21b06cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967285, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x21b070: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x21b070u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x21b074: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x21B074u;
    {
        const bool branch_taken_0x21b074 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b074) {
            ctx->pc = 0x21B0ECu;
            goto label_21b0ec;
        }
    }
    ctx->pc = 0x21B07Cu;
    // 0x21b07c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21b07cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21b080: 0x24636240  addiu       $v1, $v1, 0x6240
    ctx->pc = 0x21b080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25152));
    // 0x21b084: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b088: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b08c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b090: 0x400008  jr          $v0
    ctx->pc = 0x21B090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21B098u: goto label_21b098;
            case 0x21B0BCu: goto label_21b0bc;
            case 0x21B0E0u: goto label_21b0e0;
            case 0x21B0ECu: goto label_21b0ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B090u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21B098u;
label_21b098:
    // 0x21b098: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x21b098u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21b09c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21b09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b0a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b0a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b0a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b0a8: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x21B0A8u;
    {
        const bool branch_taken_0x21b0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b0a8) {
            ctx->pc = 0x21B118u;
            goto label_21b118;
        }
    }
    ctx->pc = 0x21B0B0u;
    // 0x21b0b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b0b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b0b4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x21B0B4u;
    {
        const bool branch_taken_0x21b0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b0b4) {
            ctx->pc = 0x21B118u;
            goto label_21b118;
        }
    }
    ctx->pc = 0x21B0BCu;
label_21b0bc:
    // 0x21b0bc: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x21b0bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21b0c0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21b0c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b0c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b0c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b0c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b0cc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21B0CCu;
    {
        const bool branch_taken_0x21b0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b0cc) {
            ctx->pc = 0x21B118u;
            goto label_21b118;
        }
    }
    ctx->pc = 0x21B0D4u;
    // 0x21b0d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b0d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b0d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21B0D8u;
    {
        const bool branch_taken_0x21b0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b0d8) {
            ctx->pc = 0x21B118u;
            goto label_21b118;
        }
    }
    ctx->pc = 0x21B0E0u;
label_21b0e0:
    // 0x21b0e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b0e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b0e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21B0E4u;
    {
        const bool branch_taken_0x21b0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b0e4) {
            ctx->pc = 0x21B118u;
            goto label_21b118;
        }
    }
    ctx->pc = 0x21B0ECu;
label_21b0ec:
    // 0x21b0ec: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21b0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b0f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b0f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b0f4: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x21b0f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x21b0f8: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B0F8u;
    {
        const bool branch_taken_0x21b0f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b0f8) {
            ctx->pc = 0x21B118u;
            goto label_21b118;
        }
    }
    ctx->pc = 0x21B100u;
    // 0x21b100: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21b100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b104: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b104u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b108: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21b108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21b10c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21B10Cu;
    {
        const bool branch_taken_0x21b10c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b10c) {
            ctx->pc = 0x21B118u;
            goto label_21b118;
        }
    }
    ctx->pc = 0x21B114u;
    // 0x21b114: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b118:
    // 0x21b118: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b11c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21B11Cu;
    {
        const bool branch_taken_0x21b11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b11c) {
            ctx->pc = 0x21B128u;
            goto label_21b128;
        }
    }
    ctx->pc = 0x21B124u;
label_21b124:
    // 0x21b124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21b128:
    // 0x21b128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21b128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b12c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b130: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21b130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x21b134: 0x3e00008  jr          $ra
    ctx->pc = 0x21B134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B13Cu;
    // 0x21b13c: 0x0  nop
    ctx->pc = 0x21b13cu;
    // NOP
    ctx->pc = 0x21b140u;
}
