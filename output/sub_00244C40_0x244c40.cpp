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

// Function: sub_00244C40
// Address: 0x244c40 - 0x244d60
void sub_00244C40_0x244c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244C40_0x244c40");
#endif

    switch (ctx->pc) {
        case 0x244c98u: goto label_244c98;
        case 0x244cc8u: goto label_244cc8;
        case 0x244ce0u: goto label_244ce0;
        case 0x244d0cu: goto label_244d0c;
        default: break;
    }

    ctx->pc = 0x244c40u;

    // 0x244c40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x244c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x244c44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x244c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x244c48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x244c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x244c4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244c50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x244c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x244c54: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x244c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x244c58: 0xa7a50060  sh          $a1, 0x60($sp)
    ctx->pc = 0x244c58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x244c5c: 0xa7a60070  sh          $a2, 0x70($sp)
    ctx->pc = 0x244c5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 6));
    // 0x244c60: 0xa7a70080  sh          $a3, 0x80($sp)
    ctx->pc = 0x244c60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 7));
    // 0x244c64: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x244c64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x244c68: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x244c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244c6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x244c6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x244c70: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x244C70u;
    {
        const bool branch_taken_0x244c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244c70) {
            ctx->pc = 0x244C98u;
            goto label_244c98;
        }
    }
    ctx->pc = 0x244C78u;
    // 0x244c78: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x244c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x244c7c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x244c7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244c80: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x244c80u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x244c84: 0x24020f00  addiu       $v0, $zero, 0xF00
    ctx->pc = 0x244c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3840));
    // 0x244c88: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x244c88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244c8c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x244c8cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x244c90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x244C90u;
    {
        const bool branch_taken_0x244c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244c90) {
            ctx->pc = 0x244CB0u;
            goto label_244cb0;
        }
    }
    ctx->pc = 0x244C98u;
label_244c98:
    // 0x244c98: 0x24020f00  addiu       $v0, $zero, 0xF00
    ctx->pc = 0x244c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3840));
    // 0x244c9c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x244c9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244ca0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x244ca0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x244ca4: 0x24021700  addiu       $v0, $zero, 0x1700
    ctx->pc = 0x244ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5888));
    // 0x244ca8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x244ca8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244cac: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x244cacu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_244cb0:
    // 0x244cb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244cb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x244cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244cb8: 0x87a60070  lh          $a2, 0x70($sp)
    ctx->pc = 0x244cb8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x244cbc: 0x87a70080  lh          $a3, 0x80($sp)
    ctx->pc = 0x244cbcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x244cc0: 0xc0940e4  jal         func_250390
    ctx->pc = 0x244CC0u;
    SET_GPR_U32(ctx, 31, 0x244CC8u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x244CC0u, 0x244CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244CC8u;
label_244cc8:
    // 0x244cc8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x244cc8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244ccc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x244cccu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x244cd0: 0x12203c  dsll32      $a0, $s2, 0
    ctx->pc = 0x244cd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 0));
    // 0x244cd4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x244cd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x244cd8: 0xc082358  jal         func_208D60
    ctx->pc = 0x244CD8u;
    SET_GPR_U32(ctx, 31, 0x244CE0u);
    ctx->pc = 0x208D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D60u, 0x244CD8u, 0x244CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244CE0u;
label_244ce0:
    // 0x244ce0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x244ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x244ce4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x244ce4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x244ce8: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x244ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x244cec: 0x2133b  dsra        $v0, $v0, 12
    ctx->pc = 0x244cecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 12);
    // 0x244cf0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x244cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244cf4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x244cf4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x244cf8: 0xa7a2004c  sh          $v0, 0x4C($sp)
    ctx->pc = 0x244cf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 2));
    // 0x244cfc: 0x12203c  dsll32      $a0, $s2, 0
    ctx->pc = 0x244cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 0));
    // 0x244d00: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x244d00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x244d04: 0xc082384  jal         func_208E10
    ctx->pc = 0x244D04u;
    SET_GPR_U32(ctx, 31, 0x244D0Cu);
    ctx->pc = 0x208E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E10u, 0x244D04u, 0x244D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244D0Cu;
label_244d0c:
    // 0x244d0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x244d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x244d10: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x244d10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x244d14: 0x318b8  dsll        $v1, $v1, 2
    ctx->pc = 0x244d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 2);
    // 0x244d18: 0x31b3b  dsra        $v1, $v1, 12
    ctx->pc = 0x244d18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> 12);
    // 0x244d1c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x244d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244d20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244d20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244d24: 0xa7a3004e  sh          $v1, 0x4E($sp)
    ctx->pc = 0x244d24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 3));
    // 0x244d28: 0x27a3004c  addiu       $v1, $sp, 0x4C
    ctx->pc = 0x244d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x244d2c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x244d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x244d30: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x244d30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x244d34: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x244d34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x244d38: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x244d38u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x244d3c: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x244d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x244d40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x244d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x244d44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x244d44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x244d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244d50: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x244d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x244d54: 0x3e00008  jr          $ra
    ctx->pc = 0x244D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244D5Cu;
    // 0x244d5c: 0x0  nop
    ctx->pc = 0x244d5cu;
    // NOP
    ctx->pc = 0x244d60u;
}
