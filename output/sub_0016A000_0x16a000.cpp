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

// Function: sub_0016A000
// Address: 0x16a000 - 0x16a310
void sub_0016A000_0x16a000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A000_0x16a000");
#endif

    switch (ctx->pc) {
        case 0x16a020u: goto label_16a020;
        case 0x16a02cu: goto label_16a02c;
        case 0x16a03cu: goto label_16a03c;
        case 0x16a044u: goto label_16a044;
        case 0x16a060u: goto label_16a060;
        case 0x16a0bcu: goto label_16a0bc;
        case 0x16a0f4u: goto label_16a0f4;
        case 0x16a110u: goto label_16a110;
        case 0x16a140u: goto label_16a140;
        case 0x16a15cu: goto label_16a15c;
        case 0x16a18cu: goto label_16a18c;
        case 0x16a1d4u: goto label_16a1d4;
        case 0x16a1f4u: goto label_16a1f4;
        case 0x16a20cu: goto label_16a20c;
        case 0x16a224u: goto label_16a224;
        case 0x16a230u: goto label_16a230;
        case 0x16a244u: goto label_16a244;
        case 0x16a2b4u: goto label_16a2b4;
        case 0x16a2c0u: goto label_16a2c0;
        case 0x16a2ccu: goto label_16a2cc;
        case 0x16a2e4u: goto label_16a2e4;
        default: break;
    }

    ctx->pc = 0x16a000u;

    // 0x16a000: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16a000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16a004: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x16a004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x16a008: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16a008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16a00c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16a00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16a010: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16a010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16a014: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16a014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a018: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16A018u;
    SET_GPR_U32(ctx, 31, 0x16A020u);
    ctx->pc = 0x16A01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A018u;
    // 0x16a01c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16A018u, 0x16A020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A020u;
label_16a020:
    // 0x16a020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a024: 0xc047600  jal         func_11D800
    ctx->pc = 0x16A024u;
    SET_GPR_U32(ctx, 31, 0x16A02Cu);
    ctx->pc = 0x16A028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A024u;
    // 0x16a028: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16A024u, 0x16A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A02Cu;
label_16a02c:
    // 0x16a02c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a030: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16a030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16a034: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16A034u;
    SET_GPR_U32(ctx, 31, 0x16A03Cu);
    ctx->pc = 0x16A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A034u;
    // 0x16a038: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16A034u, 0x16A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A03Cu;
label_16a03c:
    // 0x16a03c: 0xc046650  jal         func_119940
    ctx->pc = 0x16A03Cu;
    SET_GPR_U32(ctx, 31, 0x16A044u);
    ctx->pc = 0x16A040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A03Cu;
    // 0x16a040: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16A03Cu, 0x16A044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A044u;
label_16a044:
    // 0x16a044: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16a044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16a048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a04c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16a04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a050: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16a050u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16a054: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16a054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a058: 0xc047618  jal         func_11D860
    ctx->pc = 0x16A058u;
    SET_GPR_U32(ctx, 31, 0x16A060u);
    ctx->pc = 0x16A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A058u;
    // 0x16a05c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16A058u, 0x16A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A060u;
label_16a060:
    // 0x16a060: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16a060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a064: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a068: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x16a068u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x16a06c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16a06cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16a070: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16a070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16a074: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a074u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a078: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16a078u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16a07c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a080: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a084: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16a084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16a088: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16a088u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16a08c: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16a08cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16a090: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a094: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16a094u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16a098: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a09c: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16a09cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16a0a0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a0a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a0a4: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16a0a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16a0a8: 0x86280034  lh          $t0, 0x34($s1)
    ctx->pc = 0x16a0a8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x16a0ac: 0x86290040  lh          $t1, 0x40($s1)
    ctx->pc = 0x16a0acu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x16a0b0: 0x862a0058  lh          $t2, 0x58($s1)
    ctx->pc = 0x16a0b0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x16a0b4: 0xc05d900  jal         func_176400
    ctx->pc = 0x16A0B4u;
    SET_GPR_U32(ctx, 31, 0x16A0BCu);
    ctx->pc = 0x16A0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A0B4u;
    // 0x16a0b8: 0x240b0c00  addiu       $t3, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16A0B4u, 0x16A0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0BCu;
label_16a0bc:
    // 0x16a0bc: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16a0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16a0c0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16a0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16a0c4: 0x8c29fcd0  lw          $t1, -0x330($at)
    ctx->pc = 0x16a0c4u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16a0c8: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16a0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16a0cc: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16a0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16a0d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a0d4: 0x2405ffcc  addiu       $a1, $zero, -0x34
    ctx->pc = 0x16a0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967244));
    // 0x16a0d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16a0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a0dc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a0dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a0e0: 0xaf8991e0  sw          $t1, -0x6E20($gp)
    ctx->pc = 0x16a0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 9));
    // 0x16a0e4: 0x86290010  lh          $t1, 0x10($s1)
    ctx->pc = 0x16a0e4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x16a0e8: 0x862a0074  lh          $t2, 0x74($s1)
    ctx->pc = 0x16a0e8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x16a0ec: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x16A0ECu;
    SET_GPR_U32(ctx, 31, 0x16A0F4u);
    ctx->pc = 0x16A0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A0ECu;
    // 0x16a0f0: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x16A0ECu, 0x16A0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0F4u;
label_16a0f4:
    // 0x16a0f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a0f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a0fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16a0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a100: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a100u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a104: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x16a104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16a108: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x16A108u;
    SET_GPR_U32(ctx, 31, 0x16A110u);
    ctx->pc = 0x16A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A108u;
    // 0x16a10c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x16A108u, 0x16A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A110u;
label_16a110:
    // 0x16a110: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x16a110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x16a114: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a118: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a11c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16a11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a120: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a120u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a124: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16a124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16a128: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x16a128u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16a12c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x16a12cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a130: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16a130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16a134: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x16a134u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16a138: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x16A138u;
    SET_GPR_U32(ctx, 31, 0x16A140u);
    ctx->pc = 0x16A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A138u;
    // 0x16a13c: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x16A138u, 0x16A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A140u;
label_16a140:
    // 0x16a140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a148: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16a148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a14c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a14cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a150: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x16a150u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16a154: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x16A154u;
    SET_GPR_U32(ctx, 31, 0x16A15Cu);
    ctx->pc = 0x16A158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A154u;
    // 0x16a158: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x16A154u, 0x16A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A15Cu;
label_16a15c:
    // 0x16a15c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16a15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16a160: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a164: 0x2463f9e4  addiu       $v1, $v1, -0x61C
    ctx->pc = 0x16a164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965732));
    // 0x16a168: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a16c: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16a16cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16a170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16a170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a174: 0x8629001c  lh          $t1, 0x1C($s1)
    ctx->pc = 0x16a174u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x16a178: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a178u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a17c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16a17cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16a180: 0x240a0013  addiu       $t2, $zero, 0x13
    ctx->pc = 0x16a180u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x16a184: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x16A184u;
    SET_GPR_U32(ctx, 31, 0x16A18Cu);
    ctx->pc = 0x16A188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A184u;
    // 0x16a188: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x16A184u, 0x16A18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A18Cu;
label_16a18c:
    // 0x16a18c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16a18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16a190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16a190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a194: 0x8c23fcf0  lw          $v1, -0x310($at)
    ctx->pc = 0x16a194u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BFCF0u));
    // 0x16a198: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16a198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16a19c: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x16a19cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
    // 0x16a1a0: 0x8c22fcd0  lw          $v0, -0x330($at)
    ctx->pc = 0x16a1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16a1a4: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x16a1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x16a1a8: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x16a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x16a1ac: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x16A1ACu;
    {
        const bool branch_taken_0x16a1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a1ac) {
            ctx->pc = 0x16A260u;
            goto label_16a260;
        }
    }
    ctx->pc = 0x16A1B4u;
    // 0x16a1b4: 0x86290070  lh          $t1, 0x70($s1)
    ctx->pc = 0x16a1b4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x16a1b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16a1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a1bc: 0x92280275  lbu         $t0, 0x275($s1)
    ctx->pc = 0x16a1bcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 629)));
    // 0x16a1c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a1c4: 0x2406ffba  addiu       $a2, $zero, -0x46
    ctx->pc = 0x16a1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967226));
    // 0x16a1c8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a1c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a1cc: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16A1CCu;
    SET_GPR_U32(ctx, 31, 0x16A1D4u);
    ctx->pc = 0x16A1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A1CCu;
    // 0x16a1d0: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16A1CCu, 0x16A1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A1D4u;
label_16a1d4:
    // 0x16a1d4: 0x86290070  lh          $t1, 0x70($s1)
    ctx->pc = 0x16a1d4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x16a1d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a1dc: 0x92280275  lbu         $t0, 0x275($s1)
    ctx->pc = 0x16a1dcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 629)));
    // 0x16a1e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a1e4: 0x2406ffba  addiu       $a2, $zero, -0x46
    ctx->pc = 0x16a1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967226));
    // 0x16a1e8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a1e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a1ec: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16A1ECu;
    SET_GPR_U32(ctx, 31, 0x16A1F4u);
    ctx->pc = 0x16A1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A1ECu;
    // 0x16a1f0: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16A1ECu, 0x16A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A1F4u;
label_16a1f4:
    // 0x16a1f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16a1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a1f8: 0x86220272  lh          $v0, 0x272($s1)
    ctx->pc = 0x16a1f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 626)));
    // 0x16a1fc: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16A1FCu;
    {
        const bool branch_taken_0x16a1fc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x16A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1FCu;
        // 0x16a200: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a1fc) {
            ctx->pc = 0x16A228u;
            goto label_16a228;
        }
    }
    ctx->pc = 0x16A204u;
    // 0x16a204: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16A204u;
    SET_GPR_U32(ctx, 31, 0x16A20Cu);
    ctx->pc = 0x16A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A204u;
    // 0x16a208: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16A204u, 0x16A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A20Cu;
label_16a20c:
    // 0x16a20c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x16a20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16a210: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16a210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16a214: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16a214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16a218: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16a218u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16a21c: 0xc05e610  jal         func_179840
    ctx->pc = 0x16A21Cu;
    SET_GPR_U32(ctx, 31, 0x16A224u);
    ctx->pc = 0x16A220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A21Cu;
    // 0x16a220: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16A21Cu, 0x16A224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A224u;
label_16a224:
    // 0x16a224: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16a224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16a228:
    // 0x16a228: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16A228u;
    {
        const bool branch_taken_0x16a228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A228u;
        // 0x16a22c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a228) {
            ctx->pc = 0x16A250u;
            goto label_16a250;
        }
    }
    ctx->pc = 0x16A230u;
label_16a230:
    // 0x16a230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16a230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a234: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x16a234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x16a238: 0x8c47007c  lw          $a3, 0x7C($v0)
    ctx->pc = 0x16a238u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x16a23c: 0xc05b568  jal         func_16D5A0
    ctx->pc = 0x16A23Cu;
    SET_GPR_U32(ctx, 31, 0x16A244u);
    ctx->pc = 0x16A240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A23Cu;
    // 0x16a240: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D5A0u, 0x16A23Cu, 0x16A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A244u;
label_16a244:
    // 0x16a244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16a244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a248: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x16a248u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x16a24c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x16a24cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_16a250:
    // 0x16a250: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x16a250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x16a254: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x16a254u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16a258: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x16A258u;
    {
        const bool branch_taken_0x16a258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A258u;
        // 0x16a25c: 0x2331021  addu        $v0, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a258) {
            ctx->pc = 0x16A230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a230;
        }
    }
    ctx->pc = 0x16A260u;
label_16a260:
    // 0x16a260: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16a260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16a264: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a268: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16a268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16a26c: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16a26cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16a270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16a270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a274: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a278: 0x2405ff8a  addiu       $a1, $zero, -0x76
    ctx->pc = 0x16a278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x16a27c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16a27cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16a280: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x16a280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16a284: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a288: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a288u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a28c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16a28cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16a290: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x16a290u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16a294: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a298: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16a298u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16a29c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a29cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a2a0: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16a2a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16a2a4: 0x86281284  lh          $t0, 0x1284($s1)
    ctx->pc = 0x16a2a4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4740)));
    // 0x16a2a8: 0x86291286  lh          $t1, 0x1286($s1)
    ctx->pc = 0x16a2a8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4742)));
    // 0x16a2ac: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16A2ACu;
    SET_GPR_U32(ctx, 31, 0x16A2B4u);
    ctx->pc = 0x16A2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2ACu;
    // 0x16a2b0: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16A2ACu, 0x16A2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2B4u;
label_16a2b4:
    // 0x16a2b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16a2b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a2b8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16A2B8u;
    SET_GPR_U32(ctx, 31, 0x16A2C0u);
    ctx->pc = 0x16A2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2B8u;
    // 0x16a2bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16A2B8u, 0x16A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2C0u;
label_16a2c0:
    // 0x16a2c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x16a2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16a2c4: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16A2C4u;
    SET_GPR_U32(ctx, 31, 0x16A2CCu);
    ctx->pc = 0x16A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2C4u;
    // 0x16a2c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16A2C4u, 0x16A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2CCu;
label_16a2cc:
    // 0x16a2cc: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16a2d0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16a2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16a2d4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16a2d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a2d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16a2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a2dc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16A2DCu;
    SET_GPR_U32(ctx, 31, 0x16A2E4u);
    ctx->pc = 0x16A2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A2DCu;
    // 0x16a2e0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16A2DCu, 0x16A2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2E4u;
label_16a2e4:
    // 0x16a2e4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x16a2e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a2e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x16a2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16a2ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16a2ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16a2f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16a2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a2f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16a2f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a2f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16a2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x16A2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A2FCu;
        // 0x16a300: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A304u;
    // 0x16a304: 0x0  nop
    ctx->pc = 0x16a304u;
    // NOP
    // 0x16a308: 0x0  nop
    ctx->pc = 0x16a308u;
    // NOP
    // 0x16a30c: 0x0  nop
    ctx->pc = 0x16a30cu;
    // NOP
    ctx->pc = 0x16a310u;
}
