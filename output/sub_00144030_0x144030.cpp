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

// Function: sub_00144030
// Address: 0x144030 - 0x1441d0
void sub_00144030_0x144030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144030_0x144030");
#endif

    switch (ctx->pc) {
        case 0x144040u: goto label_144040;
        case 0x1440d0u: goto label_1440d0;
        case 0x144120u: goto label_144120;
        case 0x14413cu: goto label_14413c;
        case 0x144190u: goto label_144190;
        default: break;
    }

    ctx->pc = 0x144030u;

    // 0x144030: 0x8050fa4  j           func_143E90
    ctx->pc = 0x144030u;
    ctx->pc = 0x143E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E90u, 0x144030u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x144038u;
    // 0x144038: 0x0  nop
    ctx->pc = 0x144038u;
    // NOP
    // 0x14403c: 0x0  nop
    ctx->pc = 0x14403cu;
    // NOP
label_144040:
    // 0x144040: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x144040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x144044: 0x14a30036  bne         $a1, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x144044u;
    {
        const bool branch_taken_0x144044 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x144048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144044u;
        // 0x144048: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144044) {
            ctx->pc = 0x144120u;
            goto label_144120;
        }
    }
    ctx->pc = 0x14404Cu;
    // 0x14404c: 0x18800020  blez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x14404Cu;
    {
        const bool branch_taken_0x14404c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x144050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14404Cu;
        // 0x144050: 0x3c01002b  lui         $at, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14404c) {
            ctx->pc = 0x1440D0u;
            goto label_1440d0;
        }
    }
    ctx->pc = 0x144054u;
    // 0x144054: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144058: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x144058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14405c: 0xac249268  sw          $a0, -0x6D98($at)
    ctx->pc = 0x14405cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A9268u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9268u, _value); } while (0);
    // 0x144060: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144064: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x144064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x144068: 0xac269274  sw          $a2, -0x6D8C($at)
    ctx->pc = 0x144068u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2A9274u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9274u, _value); } while (0);
    // 0x14406c: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x14406cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144070: 0xa0249263  sb          $a0, -0x6D9D($at)
    ctx->pc = 0x144070u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A9263u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9263u, _value); } while (0);
    // 0x144074: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144078: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x144078u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x14407c: 0xac239264  sw          $v1, -0x6D9C($at)
    ctx->pc = 0x14407cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9264u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9264u, _value); } while (0);
    // 0x144080: 0x24849250  addiu       $a0, $a0, -0x6DB0
    ctx->pc = 0x144080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939216));
    // 0x144084: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144088: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x144088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x14408c: 0xac20926c  sw          $zero, -0x6D94($at)
    ctx->pc = 0x14408cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A926Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A926Cu, _value); } while (0);
    // 0x144090: 0x24639258  addiu       $v1, $v1, -0x6DA8
    ctx->pc = 0x144090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939224));
    // 0x144094: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144098: 0xac209270  sw          $zero, -0x6D90($at)
    ctx->pc = 0x144098u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9270u, _value); } while (0);
    // 0x14409c: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x14409cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1440a0: 0xa0209260  sb          $zero, -0x6DA0($at)
    ctx->pc = 0x1440a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9260u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9260u, _value); } while (0);
    // 0x1440a4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1440a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1440a8: 0xa0209261  sb          $zero, -0x6D9F($at)
    ctx->pc = 0x1440a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9261u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9261u, _value); } while (0);
    // 0x1440ac: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1440acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1440b0: 0xa0209262  sb          $zero, -0x6D9E($at)
    ctx->pc = 0x1440b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9262u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9262u, _value); } while (0);
    // 0x1440b4: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1440b4u;
    { uint32_t bits = FAST_READ32(0x2A9250u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1440b8: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1440b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1440bc: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x1440bcu;
    { uint32_t bits = FAST_READ32(0x2A9254u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1440c0: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1440c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2A9258u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9258u, _value); } while (0); }
    // 0x1440c4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1440c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2A925Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A925Cu, _value); } while (0); }
    // 0x1440c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1440C8u;
    {
        const bool branch_taken_0x1440c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1440CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1440C8u;
        // 0x1440cc: 0xac279278  sw          $a3, -0x6D88($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294939256), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1440c8) {
            ctx->pc = 0x144118u;
            goto label_144118;
        }
    }
    ctx->pc = 0x1440D0u;
label_1440d0:
    // 0x1440d0: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1440d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1440d4: 0xac269274  sw          $a2, -0x6D8C($at)
    ctx->pc = 0x1440d4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294939252), GPR_U32(ctx, 6));
    // 0x1440d8: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1440d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1440dc: 0xa0239253  sb          $v1, -0x6DAD($at)
    ctx->pc = 0x1440dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9253u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9253u, _value); } while (0);
    // 0x1440e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1440e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1440e4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1440e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1440e8: 0xac239254  sw          $v1, -0x6DAC($at)
    ctx->pc = 0x1440e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9254u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9254u, _value); } while (0);
    // 0x1440ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1440ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1440f0: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1440f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1440f4: 0xac239270  sw          $v1, -0x6D90($at)
    ctx->pc = 0x1440f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9270u, _value); } while (0);
    // 0x1440f8: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1440f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1440fc: 0xac279278  sw          $a3, -0x6D88($at)
    ctx->pc = 0x1440fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2A9278u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9278u, _value); } while (0);
    // 0x144100: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144104: 0xa0209250  sb          $zero, -0x6DB0($at)
    ctx->pc = 0x144104u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9250u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9250u, _value); } while (0);
    // 0x144108: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x14410c: 0xa0209251  sb          $zero, -0x6DAF($at)
    ctx->pc = 0x14410cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9251u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9251u, _value); } while (0);
    // 0x144110: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144114: 0xa0209252  sb          $zero, -0x6DAE($at)
    ctx->pc = 0x144114u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9252u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9252u, _value); } while (0);
label_144118:
    // 0x144118: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x144118u;
    {
        const bool branch_taken_0x144118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144118) {
            ctx->pc = 0x1441C8u;
            goto label_1441c8;
        }
    }
    ctx->pc = 0x144120u;
label_144120:
    // 0x144120: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x144120u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144124: 0x3c0b002b  lui         $t3, 0x2B
    ctx->pc = 0x144124u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)43 << 16));
    // 0x144128: 0x240a0040  addiu       $t2, $zero, 0x40
    ctx->pc = 0x144128u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14412c: 0x256b9150  addiu       $t3, $t3, -0x6EB0
    ctx->pc = 0x14412cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294938960));
    // 0x144130: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x144130u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x144134: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x144134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x144138: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x144138u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14413c:
    // 0x14413c: 0x1ac1804  sllv        $v1, $t4, $t5
    ctx->pc = 0x14413cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x144140: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x144140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x144144: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x144144u;
    {
        const bool branch_taken_0x144144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x144144) {
            ctx->pc = 0x1441B4u;
            goto label_1441b4;
        }
    }
    ctx->pc = 0x14414Cu;
    // 0x14414c: 0x18800010  blez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14414Cu;
    {
        const bool branch_taken_0x14414c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x144150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14414Cu;
        // 0x144150: 0x16e1821  addu        $v1, $t3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14414c) {
            ctx->pc = 0x144190u;
            goto label_144190;
        }
    }
    ctx->pc = 0x144154u;
    // 0x144154: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x144154u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x144158: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x144158u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x14415c: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x14415cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x144160: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x144160u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
    // 0x144164: 0xa0600020  sb          $zero, 0x20($v1)
    ctx->pc = 0x144164u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x144168: 0xa0600021  sb          $zero, 0x21($v1)
    ctx->pc = 0x144168u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x14416c: 0xa0600022  sb          $zero, 0x22($v1)
    ctx->pc = 0x14416cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x144170: 0xa06a0023  sb          $t2, 0x23($v1)
    ctx->pc = 0x144170u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 35), (uint8_t)GPR_U32(ctx, 10));
    // 0x144174: 0xac690024  sw          $t1, 0x24($v1)
    ctx->pc = 0x144174u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 9));
    // 0x144178: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x144178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14417c: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x14417cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144180: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x144180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x144184: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x144184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x144188: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x144188u;
    {
        const bool branch_taken_0x144188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144188u;
        // 0x14418c: 0xac670038  sw          $a3, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144188) {
            ctx->pc = 0x1441B4u;
            goto label_1441b4;
        }
    }
    ctx->pc = 0x144190u;
label_144190:
    // 0x144190: 0x16e1821  addu        $v1, $t3, $t6
    ctx->pc = 0x144190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x144194: 0xa0600010  sb          $zero, 0x10($v1)
    ctx->pc = 0x144194u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x144198: 0xa0600011  sb          $zero, 0x11($v1)
    ctx->pc = 0x144198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x14419c: 0xa0600012  sb          $zero, 0x12($v1)
    ctx->pc = 0x14419cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x1441a0: 0xa06a0013  sb          $t2, 0x13($v1)
    ctx->pc = 0x1441a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 10));
    // 0x1441a4: 0xac690014  sw          $t1, 0x14($v1)
    ctx->pc = 0x1441a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 9));
    // 0x1441a8: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x1441a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x1441ac: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x1441acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
    // 0x1441b0: 0xac670038  sw          $a3, 0x38($v1)
    ctx->pc = 0x1441b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 7));
label_1441b4:
    // 0x1441b4: 0x0  nop
    ctx->pc = 0x1441b4u;
    // NOP
    // 0x1441b8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1441b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1441bc: 0x29a30004  slti        $v1, $t5, 0x4
    ctx->pc = 0x1441bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1441c0: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1441C0u;
    {
        const bool branch_taken_0x1441c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1441C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441C0u;
        // 0x1441c4: 0x25ce003c  addiu       $t6, $t6, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441c0) {
            ctx->pc = 0x14413Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14413c;
        }
    }
    ctx->pc = 0x1441C8u;
label_1441c8:
    // 0x1441c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1441C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1441C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1441D0u;
}
