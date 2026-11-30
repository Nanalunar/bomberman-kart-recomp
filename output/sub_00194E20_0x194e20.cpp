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

// Function: sub_00194E20
// Address: 0x194e20 - 0x194ef0
void sub_00194E20_0x194e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194E20_0x194e20");
#endif

    switch (ctx->pc) {
        case 0x194e44u: goto label_194e44;
        case 0x194ea4u: goto label_194ea4;
        default: break;
    }

    ctx->pc = 0x194e20u;

    // 0x194e20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194e24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x194e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x194e28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x194e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x194e2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x194e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x194e30: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x194e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x194e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x194e38: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x194e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e3c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x194E3Cu;
    {
        const bool branch_taken_0x194e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E3Cu;
        // 0x194e40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e3c) {
            ctx->pc = 0x194EB8u;
            goto label_194eb8;
        }
    }
    ctx->pc = 0x194E44u;
label_194e44:
    // 0x194e44: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194e48: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x194e48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x194e4c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x194e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x194e50: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194e54: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x194e54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x194e58: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194e5c: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x194e5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x194e60: 0x9243000c  lbu         $v1, 0xC($s2)
    ctx->pc = 0x194e60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x194e64: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194e68: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x194e68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x194e6c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x194e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x194e70: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x194e70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x194e74: 0x864a000a  lh          $t2, 0xA($s2)
    ctx->pc = 0x194e74u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x194e78: 0x1940000b  blez        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x194E78u;
    {
        const bool branch_taken_0x194e78 = (GPR_S64(ctx, 10) <= 0);
        if (branch_taken_0x194e78) {
            ctx->pc = 0x194EA8u;
            goto label_194ea8;
        }
    }
    ctx->pc = 0x194E80u;
    // 0x194e80: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x194e80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x194e84: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x194E84u;
    {
        const bool branch_taken_0x194e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194e84) {
            ctx->pc = 0x194EA8u;
            goto label_194ea8;
        }
    }
    ctx->pc = 0x194E8Cu;
    // 0x194e8c: 0x86450000  lh          $a1, 0x0($s2)
    ctx->pc = 0x194e8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x194e90: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x194e90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x194e94: 0x86460002  lh          $a2, 0x2($s2)
    ctx->pc = 0x194e94u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x194e98: 0x86490004  lh          $t1, 0x4($s2)
    ctx->pc = 0x194e98u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x194e9c: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x194E9Cu;
    SET_GPR_U32(ctx, 31, 0x194EA4u);
    ctx->pc = 0x194EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E9Cu;
    // 0x194ea0: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x194E9Cu, 0x194EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194EA4u;
label_194ea4:
    // 0x194ea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x194ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194ea8:
    // 0x194ea8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x194ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x194eac: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x194eacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x194eb0: 0x2652000e  addiu       $s2, $s2, 0xE
    ctx->pc = 0x194eb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 14));
    // 0x194eb4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x194eb4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_194eb8:
    // 0x194eb8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x194eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x194ebc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x194ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x194ec0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x194ec0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x194ec4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x194ec4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x194ec8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x194ec8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194ecc: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x194ECCu;
    {
        const bool branch_taken_0x194ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194ECCu;
        // 0x194ed0: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ecc) {
            ctx->pc = 0x194E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194e44;
        }
    }
    ctx->pc = 0x194ED4u;
    // 0x194ed4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x194ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194ed8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x194ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194edc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x194edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x194ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194ee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x194ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x194EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EE8u;
        // 0x194eec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194EF0u;
}
