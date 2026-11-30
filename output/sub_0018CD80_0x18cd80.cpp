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

// Function: sub_0018CD80
// Address: 0x18cd80 - 0x18cf10
void sub_0018CD80_0x18cd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CD80_0x18cd80");
#endif

    switch (ctx->pc) {
        case 0x18cdacu: goto label_18cdac;
        case 0x18cdbcu: goto label_18cdbc;
        case 0x18ce60u: goto label_18ce60;
        case 0x18cedcu: goto label_18cedc;
        default: break;
    }

    ctx->pc = 0x18cd80u;

    // 0x18cd80: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x18cd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x18cd84: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x18cd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x18cd88: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x18cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x18cd8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18cd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18cd90: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18cd90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cd94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18cd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18cd98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18cd9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18cd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18cda0: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x18cda0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18cda4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18CDA4u;
    SET_GPR_U32(ctx, 31, 0x18CDACu);
    ctx->pc = 0x18CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CDA4u;
    // 0x18cda8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18CDA4u, 0x18CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CDACu;
label_18cdac:
    // 0x18cdac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18cdacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cdb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18cdb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cdb4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x18CDB4u;
    {
        const bool branch_taken_0x18cdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CDB4u;
        // 0x18cdb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cdb4) {
            ctx->pc = 0x18CE90u;
            goto label_18ce90;
        }
    }
    ctx->pc = 0x18CDBCu;
label_18cdbc:
    // 0x18cdbc: 0x96030042  lhu         $v1, 0x42($s0)
    ctx->pc = 0x18cdbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18cdc0: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x18CDC0u;
    {
        const bool branch_taken_0x18cdc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cdc0) {
            ctx->pc = 0x18CE7Cu;
            goto label_18ce7c;
        }
    }
    ctx->pc = 0x18CDC8u;
    // 0x18cdc8: 0x7a050010  lq          $a1, 0x10($s0)
    ctx->pc = 0x18cdc8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x18cdcc: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x18cdccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18cdd0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x18cdd0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x18cdd4: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x18cdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x18cdd8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x18cdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x18cddc: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x18cddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x18cde0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x18cde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x18cde4: 0x24860100  addiu       $a2, $a0, 0x100
    ctx->pc = 0x18cde4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x18cde8: 0x24690070  addiu       $t1, $v1, 0x70
    ctx->pc = 0x18cde8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x18cdec: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x18cdecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x18cdf0: 0x28e3000a  slti        $v1, $a3, 0xA
    ctx->pc = 0x18cdf0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x18cdf4: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x18cdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x18cdf8: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x18cdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x18cdfc: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x18cdfcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18ce00: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x18ce00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x18ce04: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x18ce04u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x18ce08: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x18ce08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x18ce0c: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x18ce0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x18ce10: 0xa1280000  sb          $t0, 0x0($t1)
    ctx->pc = 0x18ce10u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x18ce14: 0xa1270001  sb          $a3, 0x1($t1)
    ctx->pc = 0x18ce14u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x18ce18: 0xa1260002  sb          $a2, 0x2($t1)
    ctx->pc = 0x18ce18u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x18ce1c: 0xa1250003  sb          $a1, 0x3($t1)
    ctx->pc = 0x18ce1cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x18ce20: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18ce20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ce24: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18ce24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ce28: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x18ce28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x18ce2c: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x18CE2Cu;
    {
        const bool branch_taken_0x18ce2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE2Cu;
        // 0x18ce30: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce2c) {
            ctx->pc = 0x18CE6Cu;
            goto label_18ce6c;
        }
    }
    ctx->pc = 0x18CE34u;
    // 0x18ce34: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x18ce34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ce38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18ce38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ce3c: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x18ce3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x18ce40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18ce40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ce44: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x18ce44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x18ce48: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x18ce48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x18ce4c: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x18ce4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x18ce50: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x18ce50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18ce54: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x18ce54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18ce58: 0xc056a24  jal         func_15A890
    ctx->pc = 0x18CE58u;
    SET_GPR_U32(ctx, 31, 0x18CE60u);
    ctx->pc = 0x18CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CE58u;
    // 0x18ce5c: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x18CE58u, 0x18CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CE60u;
label_18ce60:
    // 0x18ce60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18ce60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ce64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18CE64u;
    {
        const bool branch_taken_0x18ce64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE64u;
        // 0x18ce68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce64) {
            ctx->pc = 0x18CE7Cu;
            goto label_18ce7c;
        }
    }
    ctx->pc = 0x18CE6Cu;
label_18ce6c:
    // 0x18ce6c: 0x0  nop
    ctx->pc = 0x18ce6cu;
    // NOP
    // 0x18ce70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18ce74: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x18ce74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18ce78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18ce78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_18ce7c:
    // 0x18ce7c: 0x0  nop
    ctx->pc = 0x18ce7cu;
    // NOP
    // 0x18ce80: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x18ce80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18ce84: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x18ce84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18ce88: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18ce88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18ce8c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18ce8cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_18ce90:
    // 0x18ce90: 0x86630008  lh          $v1, 0x8($s3)
    ctx->pc = 0x18ce90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x18ce94: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x18ce94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x18ce98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18ce98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18ce9c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x18ce9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18cea0: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x18CEA0u;
    {
        const bool branch_taken_0x18cea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEA0u;
        // 0x18cea4: 0x2543c  dsll32      $t2, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cea0) {
            ctx->pc = 0x18CDBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cdbc;
        }
    }
    ctx->pc = 0x18CEA8u;
    // 0x18cea8: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x18cea8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x18ceac: 0x1940000d  blez        $t2, . + 4 + (0xD << 2)
    ctx->pc = 0x18CEACu;
    {
        const bool branch_taken_0x18ceac = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x18CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEACu;
        // 0x18ceb0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ceac) {
            ctx->pc = 0x18CEE4u;
            goto label_18cee4;
        }
    }
    ctx->pc = 0x18CEB4u;
    // 0x18ceb4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x18ceb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ceb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18ceb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cebc: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x18cebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x18cec0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18cec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cec4: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x18cec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x18cec8: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x18cec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x18cecc: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x18ceccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x18ced0: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x18ced0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18ced4: 0xc056a24  jal         func_15A890
    ctx->pc = 0x18CED4u;
    SET_GPR_U32(ctx, 31, 0x18CEDCu);
    ctx->pc = 0x18CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CED4u;
    // 0x18ced8: 0x27a900a0  addiu       $t1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x18CED4u, 0x18CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CEDCu;
label_18cedc:
    // 0x18cedc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18cedcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cee0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x18cee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_18cee4:
    // 0x18cee4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x18cee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18cee8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18cee8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18ceec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18ceecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18cef0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18cef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18cef4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18cef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18cef8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18cef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cefc: 0x3e00008  jr          $ra
    ctx->pc = 0x18CEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEFCu;
        // 0x18cf00: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CF04u;
    // 0x18cf04: 0x0  nop
    ctx->pc = 0x18cf04u;
    // NOP
    // 0x18cf08: 0x0  nop
    ctx->pc = 0x18cf08u;
    // NOP
    // 0x18cf0c: 0x0  nop
    ctx->pc = 0x18cf0cu;
    // NOP
    ctx->pc = 0x18cf10u;
}
