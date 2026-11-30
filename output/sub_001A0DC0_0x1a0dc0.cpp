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

// Function: sub_001A0DC0
// Address: 0x1a0dc0 - 0x1a0f00
void sub_001A0DC0_0x1a0dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0DC0_0x1a0dc0");
#endif

    switch (ctx->pc) {
        case 0x1a0e18u: goto label_1a0e18;
        case 0x1a0e64u: goto label_1a0e64;
        case 0x1a0e94u: goto label_1a0e94;
        case 0x1a0ea0u: goto label_1a0ea0;
        default: break;
    }

    ctx->pc = 0x1a0dc0u;

    // 0x1a0dc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a0dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1a0dc4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a0dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a0dc8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a0dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a0dcc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a0dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a0dd0: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1a0dd0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0dd4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a0dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a0dd8: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1a0dd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ddc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a0ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a0de0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1a0de0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0de4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a0de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a0de8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1a0de8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a0decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a0df0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a0df0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0df4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a0df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0df8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0df8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0dfc: 0x24840f00  addiu       $a0, $a0, 0xF00
    ctx->pc = 0x1a0dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3840));
    // 0x1a0e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a0e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0e04: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a0e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a0e08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a0e08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0e0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a0e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0e10: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1A0E10u;
    SET_GPR_U32(ctx, 31, 0x1A0E18u);
    ctx->pc = 0x1A0E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0E10u;
    // 0x1a0e14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1A0E10u, 0x1A0E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E18u;
label_1a0e18:
    // 0x1a0e18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a0e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0e1c: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A0E1Cu;
    {
        const bool branch_taken_0x1a0e1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0e1c) {
            ctx->pc = 0x1A0ED0u;
            goto label_1a0ed0;
        }
    }
    ctx->pc = 0x1A0E24u;
    // 0x1a0e24: 0xae160010  sw          $s6, 0x10($s0)
    ctx->pc = 0x1a0e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 22));
    // 0x1a0e28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0e2c: 0xae150014  sw          $s5, 0x14($s0)
    ctx->pc = 0x1a0e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 21));
    // 0x1a0e30: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1a0e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1a0e34: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a0e34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a0e38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1a0e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a0e3c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1a0e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a0e40: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1a0e40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1a0e44: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1a0e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x1a0e48: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x1a0e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x1a0e4c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a0e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a0e50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0E50u;
    {
        const bool branch_taken_0x1a0e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0e50) {
            ctx->pc = 0x1A0E5Cu;
            goto label_1a0e5c;
        }
    }
    ctx->pc = 0x1A0E58u;
    // 0x1a0e58: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a0e58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a0e5c:
    // 0x1a0e5c: 0xc06848c  jal         func_1A1230
    ctx->pc = 0x1A0E5Cu;
    SET_GPR_U32(ctx, 31, 0x1A0E64u);
    ctx->pc = 0x1A0E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0E5Cu;
    // 0x1a0e60: 0x26110020  addiu       $s1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1230u, 0x1A0E5Cu, 0x1A0E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E64u;
label_1a0e64:
    // 0x1a0e64: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1a0e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1a0e68: 0x240303c4  addiu       $v1, $zero, 0x3C4
    ctx->pc = 0x1a0e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
    // 0x1a0e6c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a0e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a0e70: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1a0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1a0e74: 0x24424020  addiu       $v0, $v0, 0x4020
    ctx->pc = 0x1a0e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16416));
    // 0x1a0e78: 0x3c040fa1  lui         $a0, 0xFA1
    ctx->pc = 0x1a0e78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4001 << 16));
    // 0x1a0e7c: 0x26120034  addiu       $s2, $s0, 0x34
    ctx->pc = 0x1a0e7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1a0e80: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x1a0e80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x1a0e84: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x1a0e84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x1a0e88: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1a0e88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1a0e8c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A0E8Cu;
    SET_GPR_U32(ctx, 31, 0x1A0E94u);
    ctx->pc = 0x1A0E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0E8Cu;
    // 0x1a0e90: 0xa2200010  sb          $zero, 0x10($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A0E8Cu, 0x1A0E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E94u;
label_1a0e94:
    // 0x1a0e94: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1a0e94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1a0e98: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x1A0E98u;
    SET_GPR_U32(ctx, 31, 0x1A0EA0u);
    ctx->pc = 0x1A0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0E98u;
    // 0x1a0e9c: 0x3c040fa1  lui         $a0, 0xFA1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4001 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x1A0E98u, 0x1A0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EA0u;
label_1a0ea0:
    // 0x1a0ea0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1a0ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1a0ea4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1a0ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1a0ea8: 0x24634030  addiu       $v1, $v1, 0x4030
    ctx->pc = 0x1a0ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16432));
    // 0x1a0eac: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x1a0eacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x1a0eb0: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x1a0eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a0eb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0eb8: 0xae140048  sw          $s4, 0x48($s0)
    ctx->pc = 0x1a0eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 20));
    // 0x1a0ebc: 0xae130050  sw          $s3, 0x50($s0)
    ctx->pc = 0x1a0ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 19));
    // 0x1a0ec0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a0ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a0ec4: 0xae040054  sw          $a0, 0x54($s0)
    ctx->pc = 0x1a0ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 4));
    // 0x1a0ec8: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x1a0ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a0ecc: 0xa600005c  sh          $zero, 0x5C($s0)
    ctx->pc = 0x1a0eccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 92), (uint16_t)GPR_U32(ctx, 0));
label_1a0ed0:
    // 0x1a0ed0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a0ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a0ed4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a0ed4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a0ed8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a0ed8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a0edc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a0edcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a0ee0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a0ee0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0ee4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a0ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0ee8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a0ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0eec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0EF0u;
        // 0x1a0ef4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0EF8u;
    // 0x1a0ef8: 0x0  nop
    ctx->pc = 0x1a0ef8u;
    // NOP
    // 0x1a0efc: 0x0  nop
    ctx->pc = 0x1a0efcu;
    // NOP
    ctx->pc = 0x1a0f00u;
}
