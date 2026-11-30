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

// Function: sub_00143E10
// Address: 0x143e10 - 0x144020
void sub_00143E10_0x143e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143E10_0x143e10");
#endif

    switch (ctx->pc) {
        case 0x143e4cu: goto label_143e4c;
        case 0x143e90u: goto label_143e90;
        case 0x143f20u: goto label_143f20;
        case 0x143f70u: goto label_143f70;
        case 0x143f8cu: goto label_143f8c;
        case 0x143fe0u: goto label_143fe0;
        default: break;
    }

    ctx->pc = 0x143e10u;

    // 0x143e10: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x143e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x143e14: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x143E14u;
    {
        const bool branch_taken_0x143e14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x143E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E14u;
        // 0x143e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e14) {
            ctx->pc = 0x143E34u;
            goto label_143e34;
        }
    }
    ctx->pc = 0x143E1Cu;
    // 0x143e1c: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143e20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x143e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x143e24: 0x8c259270  lw          $a1, -0x6D90($at)
    ctx->pc = 0x143e24u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2A9270u));
    // 0x143e28: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x143E28u;
    {
        const bool branch_taken_0x143e28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x143E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E28u;
        // 0x143e2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e28) {
            ctx->pc = 0x143E38u;
            goto label_143e38;
        }
    }
    ctx->pc = 0x143E30u;
    // 0x143e30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x143e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_143e34:
    // 0x143e34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x143e34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_143e38:
    // 0x143e38: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x143e38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143e3c: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x143e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x143e40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x143e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x143e44: 0x24c69150  addiu       $a2, $a2, -0x6EB0
    ctx->pc = 0x143e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938960));
    // 0x143e48: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x143e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_143e4c:
    // 0x143e4c: 0x1071804  sllv        $v1, $a3, $t0
    ctx->pc = 0x143e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 8) & 0x1F));
    // 0x143e50: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x143e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x143e54: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x143E54u;
    {
        const bool branch_taken_0x143e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x143E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E54u;
        // 0x143e58: 0xc91821  addu        $v1, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e54) {
            ctx->pc = 0x143E6Cu;
            goto label_143e6c;
        }
    }
    ctx->pc = 0x143E5Cu;
    // 0x143e5c: 0x8c630030  lw          $v1, 0x30($v1)
    ctx->pc = 0x143e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x143e60: 0x10650002  beq         $v1, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x143E60u;
    {
        const bool branch_taken_0x143e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x143e60) {
            ctx->pc = 0x143E6Cu;
            goto label_143e6c;
        }
    }
    ctx->pc = 0x143E68u;
    // 0x143e68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x143e68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_143e6c:
    // 0x143e6c: 0x0  nop
    ctx->pc = 0x143e6cu;
    // NOP
    // 0x143e70: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x143e70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x143e74: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x143e74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x143e78: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x143E78u;
    {
        const bool branch_taken_0x143e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x143E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E78u;
        // 0x143e7c: 0x2529003c  addiu       $t1, $t1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e78) {
            ctx->pc = 0x143E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143e4c;
        }
    }
    ctx->pc = 0x143E80u;
    // 0x143e80: 0x3e00008  jr          $ra
    ctx->pc = 0x143E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143E88u;
    // 0x143e88: 0x0  nop
    ctx->pc = 0x143e88u;
    // NOP
    // 0x143e8c: 0x0  nop
    ctx->pc = 0x143e8cu;
    // NOP
label_143e90:
    // 0x143e90: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x143e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x143e94: 0x14a30036  bne         $a1, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x143E94u;
    {
        const bool branch_taken_0x143e94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x143E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E94u;
        // 0x143e98: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e94) {
            ctx->pc = 0x143F70u;
            goto label_143f70;
        }
    }
    ctx->pc = 0x143E9Cu;
    // 0x143e9c: 0x18800020  blez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x143E9Cu;
    {
        const bool branch_taken_0x143e9c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x143EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E9Cu;
        // 0x143ea0: 0x3c01002b  lui         $at, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e9c) {
            ctx->pc = 0x143F20u;
            goto label_143f20;
        }
    }
    ctx->pc = 0x143EA4u;
    // 0x143ea4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143ea8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x143ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x143eac: 0xac249268  sw          $a0, -0x6D98($at)
    ctx->pc = 0x143eacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A9268u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9268u, _value); } while (0);
    // 0x143eb0: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143eb4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x143eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x143eb8: 0xac269274  sw          $a2, -0x6D8C($at)
    ctx->pc = 0x143eb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2A9274u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9274u, _value); } while (0);
    // 0x143ebc: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143ec0: 0xa0249263  sb          $a0, -0x6D9D($at)
    ctx->pc = 0x143ec0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A9263u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9263u, _value); } while (0);
    // 0x143ec4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143ec8: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x143ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x143ecc: 0xac239264  sw          $v1, -0x6D9C($at)
    ctx->pc = 0x143eccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9264u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9264u, _value); } while (0);
    // 0x143ed0: 0x24849250  addiu       $a0, $a0, -0x6DB0
    ctx->pc = 0x143ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939216));
    // 0x143ed4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143ed8: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x143ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x143edc: 0xac20926c  sw          $zero, -0x6D94($at)
    ctx->pc = 0x143edcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A926Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A926Cu, _value); } while (0);
    // 0x143ee0: 0x24639258  addiu       $v1, $v1, -0x6DA8
    ctx->pc = 0x143ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939224));
    // 0x143ee4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143ee8: 0xac209270  sw          $zero, -0x6D90($at)
    ctx->pc = 0x143ee8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9270u, _value); } while (0);
    // 0x143eec: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143eecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143ef0: 0xa0209260  sb          $zero, -0x6DA0($at)
    ctx->pc = 0x143ef0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9260u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9260u, _value); } while (0);
    // 0x143ef4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143ef8: 0xa0209261  sb          $zero, -0x6D9F($at)
    ctx->pc = 0x143ef8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9261u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9261u, _value); } while (0);
    // 0x143efc: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f00: 0xa0209262  sb          $zero, -0x6D9E($at)
    ctx->pc = 0x143f00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9262u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9262u, _value); } while (0);
    // 0x143f04: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x143f04u;
    { uint32_t bits = FAST_READ32(0x2A9250u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143f08: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f0c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x143f0cu;
    { uint32_t bits = FAST_READ32(0x2A9254u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143f10: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x143f10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2A9258u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9258u, _value); } while (0); }
    // 0x143f14: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x143f14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2A925Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A925Cu, _value); } while (0); }
    // 0x143f18: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x143F18u;
    {
        const bool branch_taken_0x143f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143F18u;
        // 0x143f1c: 0xac279278  sw          $a3, -0x6D88($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294939256), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143f18) {
            ctx->pc = 0x143F68u;
            goto label_143f68;
        }
    }
    ctx->pc = 0x143F20u;
label_143f20:
    // 0x143f20: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x143f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x143f24: 0xac269274  sw          $a2, -0x6D8C($at)
    ctx->pc = 0x143f24u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294939252), GPR_U32(ctx, 6));
    // 0x143f28: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f2c: 0xa0239253  sb          $v1, -0x6DAD($at)
    ctx->pc = 0x143f2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9253u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9253u, _value); } while (0);
    // 0x143f30: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x143f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x143f34: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f38: 0xac239254  sw          $v1, -0x6DAC($at)
    ctx->pc = 0x143f38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9254u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9254u, _value); } while (0);
    // 0x143f3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x143f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x143f40: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f44: 0xac239270  sw          $v1, -0x6D90($at)
    ctx->pc = 0x143f44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9270u, _value); } while (0);
    // 0x143f48: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f4c: 0xac279278  sw          $a3, -0x6D88($at)
    ctx->pc = 0x143f4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2A9278u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9278u, _value); } while (0);
    // 0x143f50: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f54: 0xa0209250  sb          $zero, -0x6DB0($at)
    ctx->pc = 0x143f54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9250u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9250u, _value); } while (0);
    // 0x143f58: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f5c: 0xa0209251  sb          $zero, -0x6DAF($at)
    ctx->pc = 0x143f5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9251u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9251u, _value); } while (0);
    // 0x143f60: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x143f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x143f64: 0xa0209252  sb          $zero, -0x6DAE($at)
    ctx->pc = 0x143f64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9252u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9252u, _value); } while (0);
label_143f68:
    // 0x143f68: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x143F68u;
    {
        const bool branch_taken_0x143f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143f68) {
            ctx->pc = 0x144018u;
            goto label_144018;
        }
    }
    ctx->pc = 0x143F70u;
label_143f70:
    // 0x143f70: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x143f70u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143f74: 0x3c0b002b  lui         $t3, 0x2B
    ctx->pc = 0x143f74u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)43 << 16));
    // 0x143f78: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x143f78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x143f7c: 0x256b9150  addiu       $t3, $t3, -0x6EB0
    ctx->pc = 0x143f7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294938960));
    // 0x143f80: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x143f80u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x143f84: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x143f84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x143f88: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x143f88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_143f8c:
    // 0x143f8c: 0x1ac1804  sllv        $v1, $t4, $t5
    ctx->pc = 0x143f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x143f90: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x143f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x143f94: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x143F94u;
    {
        const bool branch_taken_0x143f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x143f94) {
            ctx->pc = 0x144004u;
            goto label_144004;
        }
    }
    ctx->pc = 0x143F9Cu;
    // 0x143f9c: 0x18800010  blez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x143F9Cu;
    {
        const bool branch_taken_0x143f9c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x143FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143F9Cu;
        // 0x143fa0: 0x16e1821  addu        $v1, $t3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143f9c) {
            ctx->pc = 0x143FE0u;
            goto label_143fe0;
        }
    }
    ctx->pc = 0x143FA4u;
    // 0x143fa4: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x143fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x143fa8: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x143fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x143fac: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x143facu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x143fb0: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x143fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
    // 0x143fb4: 0xa0600020  sb          $zero, 0x20($v1)
    ctx->pc = 0x143fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x143fb8: 0xa0600021  sb          $zero, 0x21($v1)
    ctx->pc = 0x143fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x143fbc: 0xa0600022  sb          $zero, 0x22($v1)
    ctx->pc = 0x143fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x143fc0: 0xa06a0023  sb          $t2, 0x23($v1)
    ctx->pc = 0x143fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 35), (uint8_t)GPR_U32(ctx, 10));
    // 0x143fc4: 0xac690024  sw          $t1, 0x24($v1)
    ctx->pc = 0x143fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 9));
    // 0x143fc8: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x143fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143fcc: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x143fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143fd0: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x143fd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x143fd4: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x143fd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x143fd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x143FD8u;
    {
        const bool branch_taken_0x143fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143FD8u;
        // 0x143fdc: 0xac670038  sw          $a3, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143fd8) {
            ctx->pc = 0x144004u;
            goto label_144004;
        }
    }
    ctx->pc = 0x143FE0u;
label_143fe0:
    // 0x143fe0: 0x16e1821  addu        $v1, $t3, $t6
    ctx->pc = 0x143fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x143fe4: 0xa0600010  sb          $zero, 0x10($v1)
    ctx->pc = 0x143fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x143fe8: 0xa0600011  sb          $zero, 0x11($v1)
    ctx->pc = 0x143fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x143fec: 0xa0600012  sb          $zero, 0x12($v1)
    ctx->pc = 0x143fecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x143ff0: 0xa06a0013  sb          $t2, 0x13($v1)
    ctx->pc = 0x143ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 10));
    // 0x143ff4: 0xac690014  sw          $t1, 0x14($v1)
    ctx->pc = 0x143ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 9));
    // 0x143ff8: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x143ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x143ffc: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x143ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
    // 0x144000: 0xac670038  sw          $a3, 0x38($v1)
    ctx->pc = 0x144000u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 7));
label_144004:
    // 0x144004: 0x0  nop
    ctx->pc = 0x144004u;
    // NOP
    // 0x144008: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x144008u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x14400c: 0x29a30004  slti        $v1, $t5, 0x4
    ctx->pc = 0x14400cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x144010: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x144010u;
    {
        const bool branch_taken_0x144010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x144014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144010u;
        // 0x144014: 0x25ce003c  addiu       $t6, $t6, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144010) {
            ctx->pc = 0x143F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143f8c;
        }
    }
    ctx->pc = 0x144018u;
label_144018:
    // 0x144018: 0x3e00008  jr          $ra
    ctx->pc = 0x144018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144020u;
}
