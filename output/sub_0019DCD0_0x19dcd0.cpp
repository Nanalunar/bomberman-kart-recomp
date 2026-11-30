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

// Function: sub_0019DCD0
// Address: 0x19dcd0 - 0x19ddd0
void sub_0019DCD0_0x19dcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DCD0_0x19dcd0");
#endif

    switch (ctx->pc) {
        case 0x19dd34u: goto label_19dd34;
        case 0x19dd58u: goto label_19dd58;
        case 0x19dd74u: goto label_19dd74;
        default: break;
    }

    ctx->pc = 0x19dcd0u;

    // 0x19dcd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19dcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19dcd4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19dcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19dcd8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19dcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19dcdc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19dcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19dce0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19dce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19dce4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19dce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19dce8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x19dce8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dcec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19dcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19dcf0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x19dcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19dcf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19dcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19dcf8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19dcf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dcfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19dcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19dd00: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x19dd00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd04: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x19dd04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19dd08: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x19dd08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd0c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19dd0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19dd10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19dd10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd14: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19dd14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19dd18: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19dd18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19dd1c: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x19dd1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19dd20: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19dd20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19dd24: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x19dd24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19dd28: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19dd28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19dd2c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19DD2Cu;
    {
        const bool branch_taken_0x19dd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD2Cu;
        // 0x19dd30: 0xa024d93b  sb          $a0, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dd2c) {
            ctx->pc = 0x19DD8Cu;
            goto label_19dd8c;
        }
    }
    ctx->pc = 0x19DD34u;
label_19dd34:
    // 0x19dd34: 0x86620004  lh          $v0, 0x4($s3)
    ctx->pc = 0x19dd34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x19dd38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19dd3c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x19dd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x19dd40: 0xaf8291dc  sw          $v0, -0x6E24($gp)
    ctx->pc = 0x19dd40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    // 0x19dd44: 0x86620002  lh          $v0, 0x2($s3)
    ctx->pc = 0x19dd44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x19dd48: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19dd4c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x19dd4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19dd50: 0xc067840  jal         func_19E100
    ctx->pc = 0x19DD50u;
    SET_GPR_U32(ctx, 31, 0x19DD58u);
    ctx->pc = 0x19DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD50u;
    // 0x19dd54: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E100u, 0x19DD50u, 0x19DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD58u;
label_19dd58:
    // 0x19dd58: 0x86650000  lh          $a1, 0x0($s3)
    ctx->pc = 0x19dd58u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19dd5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19dd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dd60: 0x86660002  lh          $a2, 0x2($s3)
    ctx->pc = 0x19dd60u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x19dd64: 0x8668000a  lh          $t0, 0xA($s3)
    ctx->pc = 0x19dd64u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x19dd68: 0x86690006  lh          $t1, 0x6($s3)
    ctx->pc = 0x19dd68u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x19dd6c: 0xc067788  jal         func_19DE20
    ctx->pc = 0x19DD6Cu;
    SET_GPR_U32(ctx, 31, 0x19DD74u);
    ctx->pc = 0x19DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD6Cu;
    // 0x19dd70: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE20u, 0x19DD6Cu, 0x19DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD74u;
label_19dd74:
    // 0x19dd74: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x19dd74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x19dd78: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x19dd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19dd7c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x19dd7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19dd80: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19dd80u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x19dd84: 0xa4440024  sh          $a0, 0x24($v0)
    ctx->pc = 0x19dd84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x19dd88: 0x26730016  addiu       $s3, $s3, 0x16
    ctx->pc = 0x19dd88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 22));
label_19dd8c:
    // 0x19dd8c: 0x0  nop
    ctx->pc = 0x19dd8cu;
    // NOP
    // 0x19dd90: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x19dd90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19dd94: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x19dd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x19dd98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x19dd98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x19dd9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19dd9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19dda0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x19dda0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19dda4: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x19DDA4u;
    {
        const bool branch_taken_0x19dda4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19dda4) {
            ctx->pc = 0x19DD34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19dd34;
        }
    }
    ctx->pc = 0x19DDACu;
    // 0x19ddac: 0xaf9191dc  sw          $s1, -0x6E24($gp)
    ctx->pc = 0x19ddacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 17));
    // 0x19ddb0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19ddb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19ddb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19ddb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ddb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19ddb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ddbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19ddbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ddc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19ddc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ddc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ddc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ddc8: 0x3e00008  jr          $ra
    ctx->pc = 0x19DDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDC8u;
        // 0x19ddcc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DDD0u;
}
