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

// Function: sub_00169CA0
// Address: 0x169ca0 - 0x16a000
void sub_00169CA0_0x169ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169CA0_0x169ca0");
#endif

    switch (ctx->pc) {
        case 0x169cc0u: goto label_169cc0;
        case 0x169cccu: goto label_169ccc;
        case 0x169cdcu: goto label_169cdc;
        case 0x169ce4u: goto label_169ce4;
        case 0x169d00u: goto label_169d00;
        case 0x169d88u: goto label_169d88;
        case 0x169dc0u: goto label_169dc0;
        case 0x169ddcu: goto label_169ddc;
        case 0x169e0cu: goto label_169e0c;
        case 0x169e28u: goto label_169e28;
        case 0x169e58u: goto label_169e58;
        case 0x169e68u: goto label_169e68;
        case 0x169e7cu: goto label_169e7c;
        case 0x169ed4u: goto label_169ed4;
        case 0x169ef4u: goto label_169ef4;
        case 0x169f0cu: goto label_169f0c;
        case 0x169f24u: goto label_169f24;
        case 0x169f54u: goto label_169f54;
        case 0x169facu: goto label_169fac;
        case 0x169fb8u: goto label_169fb8;
        case 0x169fc4u: goto label_169fc4;
        case 0x169fdcu: goto label_169fdc;
        default: break;
    }

    ctx->pc = 0x169ca0u;

    // 0x169ca0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x169ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x169ca4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x169ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x169ca8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x169ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x169cac: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x169cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x169cb0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x169cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x169cb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x169cb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cb8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x169CB8u;
    SET_GPR_U32(ctx, 31, 0x169CC0u);
    ctx->pc = 0x169CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CB8u;
    // 0x169cbc: 0x7fb00030  sq          $s0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x169CB8u, 0x169CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CC0u;
label_169cc0:
    // 0x169cc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cc4: 0xc047600  jal         func_11D800
    ctx->pc = 0x169CC4u;
    SET_GPR_U32(ctx, 31, 0x169CCCu);
    ctx->pc = 0x169CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CC4u;
    // 0x169cc8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x169CC4u, 0x169CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CCCu;
label_169ccc:
    // 0x169ccc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cd0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x169cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x169cd4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x169CD4u;
    SET_GPR_U32(ctx, 31, 0x169CDCu);
    ctx->pc = 0x169CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CD4u;
    // 0x169cd8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x169CD4u, 0x169CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CDCu;
label_169cdc:
    // 0x169cdc: 0xc046650  jal         func_119940
    ctx->pc = 0x169CDCu;
    SET_GPR_U32(ctx, 31, 0x169CE4u);
    ctx->pc = 0x169CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CDCu;
    // 0x169ce0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x169CDCu, 0x169CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CE4u;
label_169ce4:
    // 0x169ce4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x169ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x169ce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x169cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169cf0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x169cf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x169cf4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x169cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x169cf8: 0xc047618  jal         func_11D860
    ctx->pc = 0x169CF8u;
    SET_GPR_U32(ctx, 31, 0x169D00u);
    ctx->pc = 0x169CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CF8u;
    // 0x169cfc: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x169CF8u, 0x169D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169D00u;
label_169d00:
    // 0x169d00: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x169d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x169d04: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169d08: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x169d08u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x169d0c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x169d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x169d10: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x169d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x169d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169d18: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x169d18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x169d1c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169d1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169d20: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169d24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x169d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169d28: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x169d28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x169d2c: 0x2405ff04  addiu       $a1, $zero, -0xFC
    ctx->pc = 0x169d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967044));
    // 0x169d30: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169d30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169d34: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x169d34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x169d38: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169d3c: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x169d3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x169d40: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169d44: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x169d44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x169d48: 0x86420044  lh          $v0, 0x44($s2)
    ctx->pc = 0x169d48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x169d4c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x169d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x169d50: 0x8642005c  lh          $v0, 0x5C($s2)
    ctx->pc = 0x169d50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x169d54: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x169d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x169d58: 0x92420277  lbu         $v0, 0x277($s2)
    ctx->pc = 0x169d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 631)));
    // 0x169d5c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x169d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x169d60: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x169d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x169d64: 0x86420060  lh          $v0, 0x60($s2)
    ctx->pc = 0x169d64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x169d68: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x169d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x169d6c: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x169d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x169d70: 0x86480034  lh          $t0, 0x34($s2)
    ctx->pc = 0x169d70u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x169d74: 0x86490040  lh          $t1, 0x40($s2)
    ctx->pc = 0x169d74u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x169d78: 0x864a0058  lh          $t2, 0x58($s2)
    ctx->pc = 0x169d78u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x169d7c: 0x864b0038  lh          $t3, 0x38($s2)
    ctx->pc = 0x169d7cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x169d80: 0xc05d8b4  jal         func_1762D0
    ctx->pc = 0x169D80u;
    SET_GPR_U32(ctx, 31, 0x169D88u);
    ctx->pc = 0x169D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169D80u;
    // 0x169d84: 0x2406ff66  addiu       $a2, $zero, -0x9A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1762D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1762D0u, 0x169D80u, 0x169D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169D88u;
label_169d88:
    // 0x169d88: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x169d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x169d8c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x169d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x169d90: 0x8c29fcd0  lw          $t1, -0x330($at)
    ctx->pc = 0x169d90u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x169d94: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x169d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x169d98: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x169d98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x169d9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169da0: 0x2405ffc8  addiu       $a1, $zero, -0x38
    ctx->pc = 0x169da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x169da4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169da8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169da8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169dac: 0xaf8991e0  sw          $t1, -0x6E20($gp)
    ctx->pc = 0x169dacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 9));
    // 0x169db0: 0x86490010  lh          $t1, 0x10($s2)
    ctx->pc = 0x169db0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x169db4: 0x864a0074  lh          $t2, 0x74($s2)
    ctx->pc = 0x169db4u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x169db8: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x169DB8u;
    SET_GPR_U32(ctx, 31, 0x169DC0u);
    ctx->pc = 0x169DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169DB8u;
    // 0x169dbc: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x169DB8u, 0x169DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169DC0u;
label_169dc0:
    // 0x169dc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169dc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169dc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169dcc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169dccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169dd0: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x169dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x169dd4: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x169DD4u;
    SET_GPR_U32(ctx, 31, 0x169DDCu);
    ctx->pc = 0x169DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169DD4u;
    // 0x169dd8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x169DD4u, 0x169DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169DDCu;
label_169ddc:
    // 0x169ddc: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x169ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x169de0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169de4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169de8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169dec: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169decu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169df0: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x169df0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169df4: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x169df4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x169df8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x169df8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169dfc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x169dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x169e00: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x169e00u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169e04: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x169E04u;
    SET_GPR_U32(ctx, 31, 0x169E0Cu);
    ctx->pc = 0x169E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169E04u;
    // 0x169e08: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x169E04u, 0x169E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E0Cu;
label_169e0c:
    // 0x169e0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e18: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169e18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169e1c: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x169e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x169e20: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x169E20u;
    SET_GPR_U32(ctx, 31, 0x169E28u);
    ctx->pc = 0x169E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169E20u;
    // 0x169e24: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x169E20u, 0x169E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E28u;
label_169e28:
    // 0x169e28: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x169e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x169e2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e30: 0x2463f9e4  addiu       $v1, $v1, -0x61C
    ctx->pc = 0x169e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965732));
    // 0x169e34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e38: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x169e38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x169e3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e40: 0x8649001c  lh          $t1, 0x1C($s2)
    ctx->pc = 0x169e40u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x169e44: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169e44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169e48: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x169e48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169e4c: 0x240a0015  addiu       $t2, $zero, 0x15
    ctx->pc = 0x169e4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x169e50: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x169E50u;
    SET_GPR_U32(ctx, 31, 0x169E58u);
    ctx->pc = 0x169E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169E50u;
    // 0x169e54: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x169E50u, 0x169E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E58u;
label_169e58:
    // 0x169e58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x169e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x169e5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x169E60u;
    {
        const bool branch_taken_0x169e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E60u;
        // 0x169e64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169e60) {
            ctx->pc = 0x169E90u;
            goto label_169e90;
        }
    }
    ctx->pc = 0x169E68u;
label_169e68:
    // 0x169e68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x169e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e6c: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x169e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x169e70: 0x8c47007c  lw          $a3, 0x7C($v0)
    ctx->pc = 0x169e70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x169e74: 0xc05b568  jal         func_16D5A0
    ctx->pc = 0x169E74u;
    SET_GPR_U32(ctx, 31, 0x169E7Cu);
    ctx->pc = 0x169E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169E74u;
    // 0x169e78: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D5A0u, 0x169E74u, 0x169E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E7Cu;
label_169e7c:
    // 0x169e7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x169e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169e80: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x169e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x169e84: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x169e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x169e88: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x169e88u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169e8c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x169e8cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_169e90:
    // 0x169e90: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x169e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x169e94: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x169e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x169e98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x169e98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x169e9c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x169e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x169ea0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x169EA0u;
    {
        const bool branch_taken_0x169ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169EA0u;
        // 0x169ea4: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169ea0) {
            ctx->pc = 0x169E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169e68;
        }
    }
    ctx->pc = 0x169EA8u;
    // 0x169ea8: 0x8e420064  lw          $v0, 0x64($s2)
    ctx->pc = 0x169ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x169eac: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x169EACu;
    {
        const bool branch_taken_0x169eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x169eac) {
            ctx->pc = 0x169F24u;
            goto label_169f24;
        }
    }
    ctx->pc = 0x169EB4u;
    // 0x169eb4: 0x86490070  lh          $t1, 0x70($s2)
    ctx->pc = 0x169eb4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x169eb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x169eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169ebc: 0x92480275  lbu         $t0, 0x275($s2)
    ctx->pc = 0x169ebcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 629)));
    // 0x169ec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169ec4: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x169ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x169ec8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169ec8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169ecc: 0xc05df20  jal         func_177C80
    ctx->pc = 0x169ECCu;
    SET_GPR_U32(ctx, 31, 0x169ED4u);
    ctx->pc = 0x169ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169ECCu;
    // 0x169ed0: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x169ECCu, 0x169ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169ED4u;
label_169ed4:
    // 0x169ed4: 0x86490070  lh          $t1, 0x70($s2)
    ctx->pc = 0x169ed4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x169ed8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169edc: 0x92480275  lbu         $t0, 0x275($s2)
    ctx->pc = 0x169edcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 629)));
    // 0x169ee0: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x169ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x169ee4: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x169ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x169ee8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169ee8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169eec: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x169EECu;
    SET_GPR_U32(ctx, 31, 0x169EF4u);
    ctx->pc = 0x169EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169EECu;
    // 0x169ef0: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x169EECu, 0x169EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169EF4u;
label_169ef4:
    // 0x169ef4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x169ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169ef8: 0x86420272  lh          $v0, 0x272($s2)
    ctx->pc = 0x169ef8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 626)));
    // 0x169efc: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x169EFCu;
    {
        const bool branch_taken_0x169efc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x169efc) {
            ctx->pc = 0x169F24u;
            goto label_169f24;
        }
    }
    ctx->pc = 0x169F04u;
    // 0x169f04: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x169F04u;
    SET_GPR_U32(ctx, 31, 0x169F0Cu);
    ctx->pc = 0x169F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169F04u;
    // 0x169f08: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x169F04u, 0x169F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F0Cu;
label_169f0c:
    // 0x169f0c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x169f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x169f10: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x169f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x169f14: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x169f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x169f18: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x169f18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169f1c: 0xc05e610  jal         func_179840
    ctx->pc = 0x169F1Cu;
    SET_GPR_U32(ctx, 31, 0x169F24u);
    ctx->pc = 0x169F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169F1Cu;
    // 0x169f20: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x169F1Cu, 0x169F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F24u;
label_169f24:
    // 0x169f24: 0x92420274  lbu         $v0, 0x274($s2)
    ctx->pc = 0x169f24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 628)));
    // 0x169f28: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x169F28u;
    {
        const bool branch_taken_0x169f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x169F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169F28u;
        // 0x169f2c: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169f28) {
            ctx->pc = 0x169F5Cu;
            goto label_169f5c;
        }
    }
    ctx->pc = 0x169F30u;
    // 0x169f30: 0x86490000  lh          $t1, 0x0($s2)
    ctx->pc = 0x169f30u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x169f34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x169f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169f38: 0x964b0020  lhu         $t3, 0x20($s2)
    ctx->pc = 0x169f38u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x169f3c: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x169f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x169f40: 0x2406fff8  addiu       $a2, $zero, -0x8
    ctx->pc = 0x169f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x169f44: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169f44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169f48: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x169f48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x169f4c: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x169F4Cu;
    SET_GPR_U32(ctx, 31, 0x169F54u);
    ctx->pc = 0x169F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169F4Cu;
    // 0x169f50: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x169F4Cu, 0x169F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F54u;
label_169f54:
    // 0x169f54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x169f54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169f58: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x169f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_169f5c:
    // 0x169f5c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169f60: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x169f60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x169f64: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x169f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x169f68: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169f6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x169f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169f70: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x169f70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x169f74: 0x2405ff2c  addiu       $a1, $zero, -0xD4
    ctx->pc = 0x169f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967084));
    // 0x169f78: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169f7c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x169f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x169f80: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x169f80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x169f84: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169f84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169f88: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169f8c: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x169f8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x169f90: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x169f90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x169f94: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169f98: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x169f98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x169f9c: 0x86481284  lh          $t0, 0x1284($s2)
    ctx->pc = 0x169f9cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4740)));
    // 0x169fa0: 0x86491286  lh          $t1, 0x1286($s2)
    ctx->pc = 0x169fa0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4742)));
    // 0x169fa4: 0xc05e304  jal         func_178C10
    ctx->pc = 0x169FA4u;
    SET_GPR_U32(ctx, 31, 0x169FACu);
    ctx->pc = 0x169FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169FA4u;
    // 0x169fa8: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x169FA4u, 0x169FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169FACu;
label_169fac:
    // 0x169fac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x169facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169fb0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x169FB0u;
    SET_GPR_U32(ctx, 31, 0x169FB8u);
    ctx->pc = 0x169FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169FB0u;
    // 0x169fb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x169FB0u, 0x169FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169FB8u;
label_169fb8:
    // 0x169fb8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x169fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x169fbc: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x169FBCu;
    SET_GPR_U32(ctx, 31, 0x169FC4u);
    ctx->pc = 0x169FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169FBCu;
    // 0x169fc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x169FBCu, 0x169FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169FC4u;
label_169fc4:
    // 0x169fc4: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x169fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x169fc8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x169fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169fcc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x169fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169fd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x169fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169fd4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x169FD4u;
    SET_GPR_U32(ctx, 31, 0x169FDCu);
    ctx->pc = 0x169FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169FD4u;
    // 0x169fd8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x169FD4u, 0x169FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169FDCu;
label_169fdc:
    // 0x169fdc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x169fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169fe0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x169fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x169fe4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x169fe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x169fe8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x169fe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x169fec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x169fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x169ff0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x169ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x169ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x169FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169FF4u;
        // 0x169ff8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169FFCu;
    // 0x169ffc: 0x0  nop
    ctx->pc = 0x169ffcu;
    // NOP
    ctx->pc = 0x16a000u;
}
