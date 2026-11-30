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

// Function: sub_001441D0
// Address: 0x1441d0 - 0x144320
void sub_001441D0_0x1441d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001441D0_0x1441d0");
#endif

    switch (ctx->pc) {
        case 0x1441e0u: goto label_1441e0;
        case 0x144260u: goto label_144260;
        case 0x144298u: goto label_144298;
        default: break;
    }

    ctx->pc = 0x1441d0u;

    // 0x1441d0: 0x8051010  j           func_144040
    ctx->pc = 0x1441D0u;
    ctx->pc = 0x1441D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1441D0u;
    // 0x1441d4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144040u, 0x1441D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1441D8u;
    // 0x1441d8: 0x0  nop
    ctx->pc = 0x1441d8u;
    // NOP
    // 0x1441dc: 0x0  nop
    ctx->pc = 0x1441dcu;
    // NOP
label_1441e0:
    // 0x1441e0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1441e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1441e4: 0x14a30027  bne         $a1, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1441E4u;
    {
        const bool branch_taken_0x1441e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1441E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441E4u;
        // 0x1441e8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441e4) {
            ctx->pc = 0x144284u;
            goto label_144284;
        }
    }
    ctx->pc = 0x1441ECu;
    // 0x1441ec: 0x1880001c  blez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1441ECu;
    {
        const bool branch_taken_0x1441ec = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1441F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441ECu;
        // 0x1441f0: 0x3c01002b  lui         $at, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1441ec) {
            ctx->pc = 0x144260u;
            goto label_144260;
        }
    }
    ctx->pc = 0x1441F4u;
    // 0x1441f4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1441f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1441f8: 0x3c09002b  lui         $t1, 0x2B
    ctx->pc = 0x1441f8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)43 << 16));
    // 0x1441fc: 0xac249268  sw          $a0, -0x6D98($at)
    ctx->pc = 0x1441fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A9268u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9268u, _value); } while (0);
    // 0x144200: 0x3c08002b  lui         $t0, 0x2B
    ctx->pc = 0x144200u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)43 << 16));
    // 0x144204: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144208: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x144208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x14420c: 0xac20926c  sw          $zero, -0x6D94($at)
    ctx->pc = 0x14420cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A926Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A926Cu, _value); } while (0);
    // 0x144210: 0x25299250  addiu       $t1, $t1, -0x6DB0
    ctx->pc = 0x144210u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294939216));
    // 0x144214: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144218: 0x25089260  addiu       $t0, $t0, -0x6DA0
    ctx->pc = 0x144218u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294939232));
    // 0x14421c: 0xac209270  sw          $zero, -0x6D90($at)
    ctx->pc = 0x14421cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9270u, _value); } while (0);
    // 0x144220: 0x24639258  addiu       $v1, $v1, -0x6DA8
    ctx->pc = 0x144220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939224));
    // 0x144224: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144228: 0xac269274  sw          $a2, -0x6D8C($at)
    ctx->pc = 0x144228u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2A9274u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9274u, _value); } while (0);
    // 0x14422c: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x14422cu;
    { uint32_t bits = FAST_READ32(0x2A9250u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144230: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144234: 0xc5200004  lwc1        $f0, 0x4($t1)
    ctx->pc = 0x144234u;
    { uint32_t bits = FAST_READ32(0x2A9254u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144238: 0xe5010000  swc1        $f1, 0x0($t0)
    ctx->pc = 0x144238u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2A9260u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9260u, _value); } while (0); }
    // 0x14423c: 0xe5000004  swc1        $f0, 0x4($t0)
    ctx->pc = 0x14423cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2A9264u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9264u, _value); } while (0); }
    // 0x144240: 0xa0209263  sb          $zero, -0x6D9D($at)
    ctx->pc = 0x144240u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A9263u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A9263u, _value); } while (0);
    // 0x144244: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x144244u;
    { uint32_t bits = FAST_READ32(0x2A9250u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144248: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x14424c: 0xc5200004  lwc1        $f0, 0x4($t1)
    ctx->pc = 0x14424cu;
    { uint32_t bits = FAST_READ32(0x2A9254u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144250: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x144250u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2A9258u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9258u, _value); } while (0); }
    // 0x144254: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x144254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2A925Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A925Cu, _value); } while (0); }
    // 0x144258: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x144258u;
    {
        const bool branch_taken_0x144258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144258u;
        // 0x14425c: 0xac279278  sw          $a3, -0x6D88($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294939256), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144258) {
            ctx->pc = 0x144280u;
            goto label_144280;
        }
    }
    ctx->pc = 0x144260u;
label_144260:
    // 0x144260: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x144260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x144264: 0xa0209253  sb          $zero, -0x6DAD($at)
    ctx->pc = 0x144264u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294939219), (uint8_t)GPR_U32(ctx, 0));
    // 0x144268: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x14426c: 0xac239270  sw          $v1, -0x6D90($at)
    ctx->pc = 0x14426cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A9270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9270u, _value); } while (0);
    // 0x144270: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x144274: 0xac269274  sw          $a2, -0x6D8C($at)
    ctx->pc = 0x144274u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2A9274u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9274u, _value); } while (0);
    // 0x144278: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x144278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x14427c: 0xac279278  sw          $a3, -0x6D88($at)
    ctx->pc = 0x14427cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x2A9278u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A9278u, _value); } while (0);
label_144280:
    // 0x144280: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x144280u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144284:
    // 0x144284: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x144284u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144288: 0x3c09002b  lui         $t1, 0x2B
    ctx->pc = 0x144288u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)43 << 16));
    // 0x14428c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x14428cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x144290: 0x25299150  addiu       $t1, $t1, -0x6EB0
    ctx->pc = 0x144290u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294938960));
    // 0x144294: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x144294u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144298:
    // 0x144298: 0x16a1804  sllv        $v1, $t2, $t3
    ctx->pc = 0x144298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 11) & 0x1F));
    // 0x14429c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x14429cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1442a0: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1442A0u;
    {
        const bool branch_taken_0x1442a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1442a0) {
            ctx->pc = 0x144304u;
            goto label_144304;
        }
    }
    ctx->pc = 0x1442A8u;
    // 0x1442a8: 0x18800010  blez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1442A8u;
    {
        const bool branch_taken_0x1442a8 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1442ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1442A8u;
        // 0x1442ac: 0x12c1821  addu        $v1, $t1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1442a8) {
            ctx->pc = 0x1442ECu;
            goto label_1442ec;
        }
    }
    ctx->pc = 0x1442B0u;
    // 0x1442b0: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x1442b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x1442b4: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x1442b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x1442b8: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x1442b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x1442bc: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x1442bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
    // 0x1442c0: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1442c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1442c4: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x1442c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1442c8: 0xe4610020  swc1        $f1, 0x20($v1)
    ctx->pc = 0x1442c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x1442cc: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x1442ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x1442d0: 0xa0600023  sb          $zero, 0x23($v1)
    ctx->pc = 0x1442d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x1442d4: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1442d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1442d8: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x1442d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1442dc: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x1442dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x1442e0: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x1442e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x1442e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1442E4u;
    {
        const bool branch_taken_0x1442e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1442E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1442E4u;
        // 0x1442e8: 0xac670038  sw          $a3, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1442e4) {
            ctx->pc = 0x144304u;
            goto label_144304;
        }
    }
    ctx->pc = 0x1442ECu;
label_1442ec:
    // 0x1442ec: 0x0  nop
    ctx->pc = 0x1442ecu;
    // NOP
    // 0x1442f0: 0x12c1821  addu        $v1, $t1, $t4
    ctx->pc = 0x1442f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x1442f4: 0xa0600013  sb          $zero, 0x13($v1)
    ctx->pc = 0x1442f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x1442f8: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x1442f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x1442fc: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x1442fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
    // 0x144300: 0xac670038  sw          $a3, 0x38($v1)
    ctx->pc = 0x144300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 7));
label_144304:
    // 0x144304: 0x0  nop
    ctx->pc = 0x144304u;
    // NOP
    // 0x144308: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x144308u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x14430c: 0x29630004  slti        $v1, $t3, 0x4
    ctx->pc = 0x14430cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x144310: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x144310u;
    {
        const bool branch_taken_0x144310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x144314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144310u;
        // 0x144314: 0x258c003c  addiu       $t4, $t4, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144310) {
            ctx->pc = 0x144298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144298;
        }
    }
    ctx->pc = 0x144318u;
    // 0x144318: 0x3e00008  jr          $ra
    ctx->pc = 0x144318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144320u;
}
