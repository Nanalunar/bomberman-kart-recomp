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

// Function: sub_0021BAD0
// Address: 0x21bad0 - 0x21be40
void sub_0021BAD0_0x21bad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BAD0_0x21bad0");
#endif

    switch (ctx->pc) {
        case 0x21bb6cu: goto label_21bb6c;
        case 0x21bcc0u: goto label_21bcc0;
        case 0x21bd04u: goto label_21bd04;
        case 0x21bd48u: goto label_21bd48;
        case 0x21bd8cu: goto label_21bd8c;
        default: break;
    }

    ctx->pc = 0x21bad0u;

    // 0x21bad0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21bad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21bad4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21bad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21bad8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21bad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21badc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21badcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21bae0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21bae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21bae4: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x21bae4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x21bae8: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x21bae8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x21baec: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x21baecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21baf0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x21baf0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21baf4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21baf4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x21baf8: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x21baf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21bafc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21bafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bb00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bb00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bb04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21bb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21bb08: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BB08u;
    {
        const bool branch_taken_0x21bb08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21bb08) {
            ctx->pc = 0x21BB1Cu;
            goto label_21bb1c;
        }
    }
    ctx->pc = 0x21BB10u;
    // 0x21bb10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21bb14: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x21bb14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bb18: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21bb18u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_21bb1c:
    // 0x21bb1c: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x21bb1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bb20: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21bb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bb24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bb24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bb28: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21bb2c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21bb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21bb30: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BB30u;
    {
        const bool branch_taken_0x21bb30 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x21bb30) {
            ctx->pc = 0x21BB44u;
            goto label_21bb44;
        }
    }
    ctx->pc = 0x21BB38u;
    // 0x21bb38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21BB38u;
    {
        const bool branch_taken_0x21bb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bb38) {
            ctx->pc = 0x21BB44u;
            goto label_21bb44;
        }
    }
    ctx->pc = 0x21BB40u;
    // 0x21bb40: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x21bb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_21bb44:
    // 0x21bb44: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21bb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bb48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bb48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bb4c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21bb4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bb50: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21bb50u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21bb54: 0x3c040022  lui         $a0, 0x22
    ctx->pc = 0x21bb54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34 << 16));
    // 0x21bb58: 0x2484b970  addiu       $a0, $a0, -0x4690
    ctx->pc = 0x21bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949232));
    // 0x21bb5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21bb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bb60: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21bb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bb64: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x21BB64u;
    SET_GPR_U32(ctx, 31, 0x21BB6Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x21BB64u, 0x21BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB6Cu;
label_21bb6c:
    // 0x21bb6c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21bb6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21bb70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bb70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bb74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21bb74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bb78: 0x27839500  addiu       $v1, $gp, -0x6B00
    ctx->pc = 0x21bb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21bb7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bb80: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x21bb80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x21bb84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21bb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bb88: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21bb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21bb8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bb8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bb90: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21bb90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bb94: 0x27839500  addiu       $v1, $gp, -0x6B00
    ctx->pc = 0x21bb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21bb98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bb9c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21bb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bba0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bba4: 0xa0650064  sb          $a1, 0x64($v1)
    ctx->pc = 0x21bba4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x21bba8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21bba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bbac: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21bbacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21bbb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bbb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bbb4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21bbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bbb8: 0x27839500  addiu       $v1, $gp, -0x6B00
    ctx->pc = 0x21bbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21bbbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bbc0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bbc4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bbc8: 0xa0650065  sb          $a1, 0x65($v1)
    ctx->pc = 0x21bbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x21bbcc: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x21bbccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bbd0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21bbd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21bbd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bbd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bbd8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21bbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21bbdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bbe0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21bbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21bbe4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21bbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21bbe8: 0x2463ebe0  addiu       $v1, $v1, -0x1420
    ctx->pc = 0x21bbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962144));
    // 0x21bbec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bbf0: 0x84650014  lh          $a1, 0x14($v1)
    ctx->pc = 0x21bbf0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x21bbf4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21bbf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21bbf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bbf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bbfc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21bbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bc00: 0x27839500  addiu       $v1, $gp, -0x6B00
    ctx->pc = 0x21bc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21bc04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bc08: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21bc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bc0c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bc10: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x21bc10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x21bc14: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x21bc14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bc18: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21bc18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21bc1c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bc1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bc20: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21bc20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21bc24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bc28: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21bc28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21bc2c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21bc30: 0x2463ebe0  addiu       $v1, $v1, -0x1420
    ctx->pc = 0x21bc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962144));
    // 0x21bc34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bc38: 0x84650016  lh          $a1, 0x16($v1)
    ctx->pc = 0x21bc38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x21bc3c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21bc3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21bc40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bc40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bc44: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bc48: 0x27839500  addiu       $v1, $gp, -0x6B00
    ctx->pc = 0x21bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21bc4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bc50: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21bc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bc54: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bc58: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x21bc58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x21bc5c: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x21bc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x21bc60: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21bc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21bc64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bc64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bc68: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21bc68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bc6c: 0x27839500  addiu       $v1, $gp, -0x6B00
    ctx->pc = 0x21bc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21bc70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bc74: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21bc74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bc78: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bc78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bc7c: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x21bc7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x21bc80: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x21bc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21bc84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bc84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bc88: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21BC88u;
    {
        const bool branch_taken_0x21bc88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bc88) {
            ctx->pc = 0x21BCC0u;
            goto label_21bcc0;
        }
    }
    ctx->pc = 0x21BC90u;
    // 0x21bc90: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x21bc90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bc94: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21bc94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21bc98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bc98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bc9c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21bc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21bca0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bca4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21bca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21bca8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21bca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21bcac: 0x2463ebe0  addiu       $v1, $v1, -0x1420
    ctx->pc = 0x21bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962144));
    // 0x21bcb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bcb4: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x21bcb4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bcb8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x21BCB8u;
    {
        const bool branch_taken_0x21bcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bcb8) {
            ctx->pc = 0x21BDCCu;
            goto label_21bdcc;
        }
    }
    ctx->pc = 0x21BCC0u;
label_21bcc0:
    // 0x21bcc0: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x21bcc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21bcc4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bcc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bcc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bccc: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21BCCCu;
    {
        const bool branch_taken_0x21bccc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bccc) {
            ctx->pc = 0x21BD04u;
            goto label_21bd04;
        }
    }
    ctx->pc = 0x21BCD4u;
    // 0x21bcd4: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x21bcd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bcd8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21bcd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21bcdc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bcdcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bce0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21bce4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bce8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21bce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21bcec: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21bcecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21bcf0: 0x2463ebe0  addiu       $v1, $v1, -0x1420
    ctx->pc = 0x21bcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962144));
    // 0x21bcf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bcf8: 0x8c710004  lw          $s1, 0x4($v1)
    ctx->pc = 0x21bcf8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x21bcfc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x21BCFCu;
    {
        const bool branch_taken_0x21bcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bcfc) {
            ctx->pc = 0x21BDCCu;
            goto label_21bdcc;
        }
    }
    ctx->pc = 0x21BD04u;
label_21bd04:
    // 0x21bd04: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x21bd04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21bd08: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bd08u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bd0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21bd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21bd10: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21BD10u;
    {
        const bool branch_taken_0x21bd10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bd10) {
            ctx->pc = 0x21BD48u;
            goto label_21bd48;
        }
    }
    ctx->pc = 0x21BD18u;
    // 0x21bd18: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x21bd18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bd1c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21bd1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21bd20: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bd20u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bd24: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21bd24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21bd28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bd2c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21bd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21bd30: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21bd30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21bd34: 0x2463ebe0  addiu       $v1, $v1, -0x1420
    ctx->pc = 0x21bd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962144));
    // 0x21bd38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bd3c: 0x8c710008  lw          $s1, 0x8($v1)
    ctx->pc = 0x21bd3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bd40: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x21BD40u;
    {
        const bool branch_taken_0x21bd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd40) {
            ctx->pc = 0x21BDCCu;
            goto label_21bdcc;
        }
    }
    ctx->pc = 0x21BD48u;
label_21bd48:
    // 0x21bd48: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x21bd48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21bd4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bd4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bd50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21bd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21bd54: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21BD54u;
    {
        const bool branch_taken_0x21bd54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bd54) {
            ctx->pc = 0x21BD8Cu;
            goto label_21bd8c;
        }
    }
    ctx->pc = 0x21BD5Cu;
    // 0x21bd5c: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x21bd5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bd60: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21bd60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21bd64: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bd64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bd68: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21bd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21bd6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bd70: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21bd70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21bd74: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21bd78: 0x2463ebe0  addiu       $v1, $v1, -0x1420
    ctx->pc = 0x21bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962144));
    // 0x21bd7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bd80: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x21bd80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x21bd84: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21BD84u;
    {
        const bool branch_taken_0x21bd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd84) {
            ctx->pc = 0x21BDCCu;
            goto label_21bdcc;
        }
    }
    ctx->pc = 0x21BD8Cu;
label_21bd8c:
    // 0x21bd8c: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x21bd8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21bd90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bd90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bd94: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21bd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21bd98: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x21BD98u;
    {
        const bool branch_taken_0x21bd98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bd98) {
            ctx->pc = 0x21BDCCu;
            goto label_21bdcc;
        }
    }
    ctx->pc = 0x21BDA0u;
    // 0x21bda0: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x21bda0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bda4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21bda4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21bda8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21bda8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21bdac: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21bdacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x21bdb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bdb4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21bdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21bdb8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21bdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21bdbc: 0x2463ebe0  addiu       $v1, $v1, -0x1420
    ctx->pc = 0x21bdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962144));
    // 0x21bdc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bdc4: 0x8c710010  lw          $s1, 0x10($v1)
    ctx->pc = 0x21bdc4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x21bdc8: 0x0  nop
    ctx->pc = 0x21bdc8u;
    // NOP
label_21bdcc:
    // 0x21bdcc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21bdccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21bdd0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bdd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bdd4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21bdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bdd8: 0x27839500  addiu       $v1, $gp, -0x6B00
    ctx->pc = 0x21bdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21bddc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bde0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21bde0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bde4: 0xac710024  sw          $s1, 0x24($v1)
    ctx->pc = 0x21bde4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 17));
    // 0x21bde8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x21bde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21bdec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bdecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bdf0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21bdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bdf4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21bdf8: 0x2463ec70  addiu       $v1, $v1, -0x1390
    ctx->pc = 0x21bdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962288));
    // 0x21bdfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21be00: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x21be00u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21be04: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21be04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21be08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21be08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21be0c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21be0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21be10: 0x27839500  addiu       $v1, $gp, -0x6B00
    ctx->pc = 0x21be10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939904));
    // 0x21be14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21be14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21be18: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21be18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21be1c: 0xac710028  sw          $s1, 0x28($v1)
    ctx->pc = 0x21be1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 17));
    // 0x21be20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21be20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21be24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21be24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21be28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21be28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21be2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21be2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21be30: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21be30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x21be34: 0x3e00008  jr          $ra
    ctx->pc = 0x21BE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BE3Cu;
    // 0x21be3c: 0x0  nop
    ctx->pc = 0x21be3cu;
    // NOP
    ctx->pc = 0x21be40u;
}
