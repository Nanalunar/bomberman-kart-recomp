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

// Function: sub_00219B90
// Address: 0x219b90 - 0x219c70
void sub_00219B90_0x219b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219B90_0x219b90");
#endif

    switch (ctx->pc) {
        case 0x219c10u: goto label_219c10;
        default: break;
    }

    ctx->pc = 0x219b90u;

    // 0x219b90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x219b94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219b98: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x219b98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x219b9c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x219b9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x219ba0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x219ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x219ba4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219ba4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219ba8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219ba8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x219bac: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x219bacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219bb0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219bb4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219bb4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219bb8: 0x4400012  bltz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x219BB8u;
    {
        const bool branch_taken_0x219bb8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x219bb8) {
            ctx->pc = 0x219C04u;
            goto label_219c04;
        }
    }
    ctx->pc = 0x219BC0u;
    // 0x219bc0: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x219bc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219bc4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219bc8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219bc8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219bcc: 0x2841002a  slti        $at, $v0, 0x2A
    ctx->pc = 0x219bccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x219bd0: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x219BD0u;
    {
        const bool branch_taken_0x219bd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219bd0) {
            ctx->pc = 0x219C04u;
            goto label_219c04;
        }
    }
    ctx->pc = 0x219BD8u;
    // 0x219bd8: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x219bd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219bdc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219be0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219be0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219be4: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x219BE4u;
    {
        const bool branch_taken_0x219be4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x219be4) {
            ctx->pc = 0x219C04u;
            goto label_219c04;
        }
    }
    ctx->pc = 0x219BECu;
    // 0x219bec: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x219becu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219bf0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219bf4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219bf4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219bf8: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x219bf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x219bfc: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x219BFCu;
    {
        const bool branch_taken_0x219bfc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x219bfc) {
            ctx->pc = 0x219C10u;
            goto label_219c10;
        }
    }
    ctx->pc = 0x219C04u;
label_219c04:
    // 0x219c04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219c08: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x219C08u;
    {
        const bool branch_taken_0x219c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c08) {
            ctx->pc = 0x219C5Cu;
            goto label_219c5c;
        }
    }
    ctx->pc = 0x219C10u;
label_219c10:
    // 0x219c10: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x219c10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219c14: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x219c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219c18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x219c18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x219c1c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x219c1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219c20: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x219c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219c24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219c24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219c28: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x219c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x219c2c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x219c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219c30: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x219c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x219c34: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219c38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x219c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x219c3c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x219c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x219c40: 0x8f829484  lw          $v0, -0x6B7C($gp)
    ctx->pc = 0x219c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939780)));
    // 0x219c44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219c48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x219c48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x219c4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x219c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219c50: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219c50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219c54: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219c54u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x219c58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_219c5c:
    // 0x219c5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219c60: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x219c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x219c64: 0x3e00008  jr          $ra
    ctx->pc = 0x219C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219C6Cu;
    // 0x219c6c: 0x0  nop
    ctx->pc = 0x219c6cu;
    // NOP
    ctx->pc = 0x219c70u;
}
