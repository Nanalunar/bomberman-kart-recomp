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

// Function: sub_00230EC0
// Address: 0x230ec0 - 0x230fd0
void sub_00230EC0_0x230ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230EC0_0x230ec0");
#endif

    switch (ctx->pc) {
        case 0x230f58u: goto label_230f58;
        case 0x230f84u: goto label_230f84;
        case 0x230fb0u: goto label_230fb0;
        default: break;
    }

    ctx->pc = 0x230ec0u;

    // 0x230ec0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x230ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x230ec4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x230ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x230ec8: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x230ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x230ecc: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x230eccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x230ed0: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x230ed0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230ed4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230ed8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230ed8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230edc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x230edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x230ee0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x230ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x230ee4: 0x2442eb60  addiu       $v0, $v0, -0x14A0
    ctx->pc = 0x230ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962016));
    // 0x230ee8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x230ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x230eec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x230eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x230ef0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x230ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x230ef4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x230ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x230ef8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x230ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x230efc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x230efcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x230f00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x230F00u;
    {
        const bool branch_taken_0x230f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230f00) {
            ctx->pc = 0x230F10u;
            goto label_230f10;
        }
    }
    ctx->pc = 0x230F08u;
    // 0x230f08: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x230f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x230f0c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x230f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_230f10:
    // 0x230f10: 0xa7a00018  sh          $zero, 0x18($sp)
    ctx->pc = 0x230f10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x230f14: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x230f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x230f18: 0xa7a2001a  sh          $v0, 0x1A($sp)
    ctx->pc = 0x230f18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x230f1c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x230f1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230f20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x230f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230f24: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x230F24u;
    {
        const bool branch_taken_0x230f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x230f24) {
            ctx->pc = 0x230F84u;
            goto label_230f84;
        }
    }
    ctx->pc = 0x230F2Cu;
    // 0x230f2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230f30: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x230F30u;
    {
        const bool branch_taken_0x230f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x230f30) {
            ctx->pc = 0x230F84u;
            goto label_230f84;
        }
    }
    ctx->pc = 0x230F38u;
    // 0x230f38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x230f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x230f3c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x230F3Cu;
    {
        const bool branch_taken_0x230f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x230f3c) {
            ctx->pc = 0x230F58u;
            goto label_230f58;
        }
    }
    ctx->pc = 0x230F44u;
    // 0x230f44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x230f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x230f48: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x230F48u;
    {
        const bool branch_taken_0x230f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x230f48) {
            ctx->pc = 0x230F58u;
            goto label_230f58;
        }
    }
    ctx->pc = 0x230F50u;
    // 0x230f50: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x230F50u;
    {
        const bool branch_taken_0x230f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230f50) {
            ctx->pc = 0x230FB0u;
            goto label_230fb0;
        }
    }
    ctx->pc = 0x230F58u;
label_230f58:
    // 0x230f58: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x230f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x230f5c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x230f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x230f60: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x230f60u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x230f64: 0x0  nop
    ctx->pc = 0x230f64u;
    // NOP
    // 0x230f68: 0x0  nop
    ctx->pc = 0x230f68u;
    // NOP
    // 0x230f6c: 0x1012  mflo        $v0
    ctx->pc = 0x230f6cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x230f70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x230f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230f74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x230f74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230f78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x230f78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230f7c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x230F7Cu;
    {
        const bool branch_taken_0x230f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230f7c) {
            ctx->pc = 0x230FB4u;
            goto label_230fb4;
        }
    }
    ctx->pc = 0x230F84u;
label_230f84:
    // 0x230f84: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x230f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x230f88: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x230f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x230f8c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x230f8cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x230f90: 0x0  nop
    ctx->pc = 0x230f90u;
    // NOP
    // 0x230f94: 0x0  nop
    ctx->pc = 0x230f94u;
    // NOP
    // 0x230f98: 0x1012  mflo        $v0
    ctx->pc = 0x230f98u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x230f9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x230f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230fa0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x230fa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230fa4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x230fa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230fa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x230FA8u;
    {
        const bool branch_taken_0x230fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230fa8) {
            ctx->pc = 0x230FB4u;
            goto label_230fb4;
        }
    }
    ctx->pc = 0x230FB0u;
label_230fb0:
    // 0x230fb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x230fb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230fb4:
    // 0x230fb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230fb8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x230fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x230fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x230FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230FC4u;
    // 0x230fc4: 0x0  nop
    ctx->pc = 0x230fc4u;
    // NOP
    // 0x230fc8: 0x0  nop
    ctx->pc = 0x230fc8u;
    // NOP
    // 0x230fcc: 0x0  nop
    ctx->pc = 0x230fccu;
    // NOP
    ctx->pc = 0x230fd0u;
}
