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

// Function: sub_00187C70
// Address: 0x187c70 - 0x187e00
void sub_00187C70_0x187c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187C70_0x187c70");
#endif

    switch (ctx->pc) {
        case 0x187c9cu: goto label_187c9c;
        case 0x187cacu: goto label_187cac;
        case 0x187d50u: goto label_187d50;
        case 0x187dccu: goto label_187dcc;
        default: break;
    }

    ctx->pc = 0x187c70u;

    // 0x187c70: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x187c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x187c74: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x187c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x187c78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x187c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x187c7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x187c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x187c80: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x187c80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187c84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x187c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x187c88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x187c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x187c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x187c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x187c90: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x187c90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x187c94: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x187C94u;
    SET_GPR_U32(ctx, 31, 0x187C9Cu);
    ctx->pc = 0x187C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187C94u;
    // 0x187c98: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x187C94u, 0x187C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187C9Cu;
label_187c9c:
    // 0x187c9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x187c9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ca0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x187ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ca4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x187CA4u;
    {
        const bool branch_taken_0x187ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187CA4u;
        // 0x187ca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ca4) {
            ctx->pc = 0x187D80u;
            goto label_187d80;
        }
    }
    ctx->pc = 0x187CACu;
label_187cac:
    // 0x187cac: 0x96030026  lhu         $v1, 0x26($s0)
    ctx->pc = 0x187cacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x187cb0: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x187CB0u;
    {
        const bool branch_taken_0x187cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x187cb0) {
            ctx->pc = 0x187D6Cu;
            goto label_187d6c;
        }
    }
    ctx->pc = 0x187CB8u;
    // 0x187cb8: 0x7a050010  lq          $a1, 0x10($s0)
    ctx->pc = 0x187cb8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x187cbc: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x187cbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x187cc0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x187cc0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x187cc4: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x187cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x187cc8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x187cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x187ccc: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x187cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x187cd0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x187cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x187cd4: 0x24860100  addiu       $a2, $a0, 0x100
    ctx->pc = 0x187cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x187cd8: 0x24690070  addiu       $t1, $v1, 0x70
    ctx->pc = 0x187cd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x187cdc: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x187cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x187ce0: 0x28e3000a  slti        $v1, $a3, 0xA
    ctx->pc = 0x187ce0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x187ce4: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x187ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x187ce8: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x187ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x187cec: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x187cecu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x187cf0: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x187cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x187cf4: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x187cf4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x187cf8: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x187cf8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x187cfc: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x187cfcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x187d00: 0xa1280000  sb          $t0, 0x0($t1)
    ctx->pc = 0x187d00u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x187d04: 0xa1270001  sb          $a3, 0x1($t1)
    ctx->pc = 0x187d04u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x187d08: 0xa1260002  sb          $a2, 0x2($t1)
    ctx->pc = 0x187d08u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x187d0c: 0xa1250003  sb          $a1, 0x3($t1)
    ctx->pc = 0x187d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x187d10: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x187d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x187d14: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x187d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187d18: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x187d18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x187d1c: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x187D1Cu;
    {
        const bool branch_taken_0x187d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x187D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D1Cu;
        // 0x187d20: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d1c) {
            ctx->pc = 0x187D5Cu;
            goto label_187d5c;
        }
    }
    ctx->pc = 0x187D24u;
    // 0x187d24: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x187d24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187d28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d2c: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x187d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x187d30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x187d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d34: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x187d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x187d38: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x187d38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x187d3c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x187d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x187d40: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x187d40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x187d44: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x187d44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x187d48: 0xc056a24  jal         func_15A890
    ctx->pc = 0x187D48u;
    SET_GPR_U32(ctx, 31, 0x187D50u);
    ctx->pc = 0x187D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187D48u;
    // 0x187d4c: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x187D48u, 0x187D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D50u;
label_187d50:
    // 0x187d50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x187d50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187d54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x187D54u;
    {
        const bool branch_taken_0x187d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D54u;
        // 0x187d58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d54) {
            ctx->pc = 0x187D6Cu;
            goto label_187d6c;
        }
    }
    ctx->pc = 0x187D5Cu;
label_187d5c:
    // 0x187d5c: 0x0  nop
    ctx->pc = 0x187d5cu;
    // NOP
    // 0x187d60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x187d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x187d64: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x187d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x187d68: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x187d68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_187d6c:
    // 0x187d6c: 0x0  nop
    ctx->pc = 0x187d6cu;
    // NOP
    // 0x187d70: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x187d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x187d74: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x187d74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x187d78: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x187d78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x187d7c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x187d7cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_187d80:
    // 0x187d80: 0x86630010  lh          $v1, 0x10($s3)
    ctx->pc = 0x187d80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x187d84: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x187d84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x187d88: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x187d88u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x187d8c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x187d8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x187d90: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x187D90u;
    {
        const bool branch_taken_0x187d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x187D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D90u;
        // 0x187d94: 0x2543c  dsll32      $t2, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d90) {
            ctx->pc = 0x187CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187cac;
        }
    }
    ctx->pc = 0x187D98u;
    // 0x187d98: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x187d98u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x187d9c: 0x1940000d  blez        $t2, . + 4 + (0xD << 2)
    ctx->pc = 0x187D9Cu;
    {
        const bool branch_taken_0x187d9c = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x187DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D9Cu;
        // 0x187da0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187d9c) {
            ctx->pc = 0x187DD4u;
            goto label_187dd4;
        }
    }
    ctx->pc = 0x187DA4u;
    // 0x187da4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x187da4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187da8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187dac: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x187dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x187db0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x187db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187db4: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x187db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x187db8: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x187db8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x187dbc: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x187dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x187dc0: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x187dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x187dc4: 0xc056a24  jal         func_15A890
    ctx->pc = 0x187DC4u;
    SET_GPR_U32(ctx, 31, 0x187DCCu);
    ctx->pc = 0x187DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187DC4u;
    // 0x187dc8: 0x27a900a0  addiu       $t1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x187DC4u, 0x187DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187DCCu;
label_187dcc:
    // 0x187dcc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x187dccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187dd0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x187dd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_187dd4:
    // 0x187dd4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x187dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x187dd8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x187dd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x187ddc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x187ddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x187de0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x187de0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187de4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x187de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187de8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x187de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187dec: 0x3e00008  jr          $ra
    ctx->pc = 0x187DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187DECu;
        // 0x187df0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187DF4u;
    // 0x187df4: 0x0  nop
    ctx->pc = 0x187df4u;
    // NOP
    // 0x187df8: 0x0  nop
    ctx->pc = 0x187df8u;
    // NOP
    // 0x187dfc: 0x0  nop
    ctx->pc = 0x187dfcu;
    // NOP
    ctx->pc = 0x187e00u;
}
