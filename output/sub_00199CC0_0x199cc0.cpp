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

// Function: sub_00199CC0
// Address: 0x199cc0 - 0x19a290
void sub_00199CC0_0x199cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199CC0_0x199cc0");
#endif

    switch (ctx->pc) {
        case 0x199ce4u: goto label_199ce4;
        case 0x199cf0u: goto label_199cf0;
        case 0x199d00u: goto label_199d00;
        case 0x199d08u: goto label_199d08;
        case 0x199d24u: goto label_199d24;
        case 0x199de0u: goto label_199de0;
        case 0x199e58u: goto label_199e58;
        case 0x199e8cu: goto label_199e8c;
        case 0x199fe0u: goto label_199fe0;
        case 0x19a0ccu: goto label_19a0cc;
        case 0x19a130u: goto label_19a130;
        case 0x19a14cu: goto label_19a14c;
        case 0x19a174u: goto label_19a174;
        case 0x19a18cu: goto label_19a18c;
        case 0x19a1a8u: goto label_19a1a8;
        case 0x19a1d0u: goto label_19a1d0;
        case 0x19a220u: goto label_19a220;
        case 0x19a23cu: goto label_19a23c;
        case 0x19a24cu: goto label_19a24c;
        case 0x19a260u: goto label_19a260;
        default: break;
    }

    ctx->pc = 0x199cc0u;

    // 0x199cc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x199cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x199cc4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x199cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x199cc8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x199cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x199ccc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x199cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x199cd0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x199cd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199cd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x199cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x199cd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x199cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x199cdc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x199CDCu;
    SET_GPR_U32(ctx, 31, 0x199CE4u);
    ctx->pc = 0x199CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CDCu;
    // 0x199ce0: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x199CDCu, 0x199CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CE4u;
label_199ce4:
    // 0x199ce4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199ce8: 0xc047600  jal         func_11D800
    ctx->pc = 0x199CE8u;
    SET_GPR_U32(ctx, 31, 0x199CF0u);
    ctx->pc = 0x199CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CE8u;
    // 0x199cec: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x199CE8u, 0x199CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CF0u;
label_199cf0:
    // 0x199cf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199cf4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x199cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x199cf8: 0xc04760c  jal         func_11D830
    ctx->pc = 0x199CF8u;
    SET_GPR_U32(ctx, 31, 0x199D00u);
    ctx->pc = 0x199CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CF8u;
    // 0x199cfc: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x199CF8u, 0x199D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D00u;
label_199d00:
    // 0x199d00: 0xc046650  jal         func_119940
    ctx->pc = 0x199D00u;
    SET_GPR_U32(ctx, 31, 0x199D08u);
    ctx->pc = 0x199D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D00u;
    // 0x199d04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x199D00u, 0x199D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D08u;
label_199d08:
    // 0x199d08: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x199d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x199d0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x199d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x199d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199d14: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x199d14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x199d18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x199d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x199d1c: 0xc047618  jal         func_11D860
    ctx->pc = 0x199D1Cu;
    SET_GPR_U32(ctx, 31, 0x199D24u);
    ctx->pc = 0x199D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D1Cu;
    // 0x199d20: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x199D1Cu, 0x199D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D24u;
label_199d24:
    // 0x199d24: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x199d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x199d28: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199d2c: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x199d2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x199d30: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x199d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x199d34: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199d38: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x199d38u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x199d3c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x199d3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x199d40: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x199d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x199d44: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199d48: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x199d48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x199d4c: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x199d4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x199d50: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x199d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x199d54: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199d58: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x199d58u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199d5c: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x199d5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x199d60: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x199d60u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199d64: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199d68: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x199d68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x199d6c: 0x8e8d004c  lw          $t5, 0x4C($s4)
    ctx->pc = 0x199d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
    // 0x199d70: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x199d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x199d74: 0xddac0000  ld          $t4, 0x0($t5)
    ctx->pc = 0x199d74u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x199d78: 0xdda90008  ld          $t1, 0x8($t5)
    ctx->pc = 0x199d78u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x199d7c: 0xdda80010  ld          $t0, 0x10($t5)
    ctx->pc = 0x199d7cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x199d80: 0xdda30018  ld          $v1, 0x18($t5)
    ctx->pc = 0x199d80u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x199d84: 0xfc4c0000  sd          $t4, 0x0($v0)
    ctx->pc = 0x199d84u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 12));
    // 0x199d88: 0xfc490008  sd          $t1, 0x8($v0)
    ctx->pc = 0x199d88u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 9));
    // 0x199d8c: 0xfc480010  sd          $t0, 0x10($v0)
    ctx->pc = 0x199d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 8));
    // 0x199d90: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x199d90u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x199d94: 0xddac0020  ld          $t4, 0x20($t5)
    ctx->pc = 0x199d94u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x199d98: 0xdda90028  ld          $t1, 0x28($t5)
    ctx->pc = 0x199d98u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x199d9c: 0xdda80030  ld          $t0, 0x30($t5)
    ctx->pc = 0x199d9cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x199da0: 0xdda30038  ld          $v1, 0x38($t5)
    ctx->pc = 0x199da0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 56)));
    // 0x199da4: 0xfc4c0020  sd          $t4, 0x20($v0)
    ctx->pc = 0x199da4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 12));
    // 0x199da8: 0xfc490028  sd          $t1, 0x28($v0)
    ctx->pc = 0x199da8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 9));
    // 0x199dac: 0xfc480030  sd          $t0, 0x30($v0)
    ctx->pc = 0x199dacu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 8));
    // 0x199db0: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x199db0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x199db4: 0xdda80040  ld          $t0, 0x40($t5)
    ctx->pc = 0x199db4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x199db8: 0xdda30048  ld          $v1, 0x48($t5)
    ctx->pc = 0x199db8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x199dbc: 0xfc480040  sd          $t0, 0x40($v0)
    ctx->pc = 0x199dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 8));
    // 0x199dc0: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x199dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x199dc4: 0x86880054  lh          $t0, 0x54($s4)
    ctx->pc = 0x199dc4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x199dc8: 0x86890058  lh          $t1, 0x58($s4)
    ctx->pc = 0x199dc8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x199dcc: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x199dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x199dd0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x199dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x199dd4: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x199dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x199dd8: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x199DD8u;
    SET_GPR_U32(ctx, 31, 0x199DE0u);
    ctx->pc = 0x199DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199DD8u;
    // 0x199ddc: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x199DD8u, 0x199DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199DE0u;
label_199de0:
    // 0x199de0: 0x8e8c0050  lw          $t4, 0x50($s4)
    ctx->pc = 0x199de0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x199de4: 0x24510050  addiu       $s1, $v0, 0x50
    ctx->pc = 0x199de4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x199de8: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x199de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x199dec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x199decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x199df0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199df4: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x199df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x199df8: 0xdd8b0000  ld          $t3, 0x0($t4)
    ctx->pc = 0x199df8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x199dfc: 0xdd8a0008  ld          $t2, 0x8($t4)
    ctx->pc = 0x199dfcu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x199e00: 0xdd890010  ld          $t1, 0x10($t4)
    ctx->pc = 0x199e00u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x199e04: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x199e04u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x199e08: 0xfc4b0000  sd          $t3, 0x0($v0)
    ctx->pc = 0x199e08u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 11));
    // 0x199e0c: 0xfc4a0008  sd          $t2, 0x8($v0)
    ctx->pc = 0x199e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 10));
    // 0x199e10: 0xfc490010  sd          $t1, 0x10($v0)
    ctx->pc = 0x199e10u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 9));
    // 0x199e14: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x199e14u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x199e18: 0xdd8b0020  ld          $t3, 0x20($t4)
    ctx->pc = 0x199e18u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x199e1c: 0xdd8a0028  ld          $t2, 0x28($t4)
    ctx->pc = 0x199e1cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x199e20: 0xdd890030  ld          $t1, 0x30($t4)
    ctx->pc = 0x199e20u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x199e24: 0xdd830038  ld          $v1, 0x38($t4)
    ctx->pc = 0x199e24u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 56)));
    // 0x199e28: 0xfc4b0020  sd          $t3, 0x20($v0)
    ctx->pc = 0x199e28u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 11));
    // 0x199e2c: 0xfc4a0028  sd          $t2, 0x28($v0)
    ctx->pc = 0x199e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 10));
    // 0x199e30: 0xfc490030  sd          $t1, 0x30($v0)
    ctx->pc = 0x199e30u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 9));
    // 0x199e34: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x199e34u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x199e38: 0xdd890040  ld          $t1, 0x40($t4)
    ctx->pc = 0x199e38u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x199e3c: 0xdd830048  ld          $v1, 0x48($t4)
    ctx->pc = 0x199e3cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 72)));
    // 0x199e40: 0xfc490040  sd          $t1, 0x40($v0)
    ctx->pc = 0x199e40u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 9));
    // 0x199e44: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x199e44u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x199e48: 0x86920056  lh          $s2, 0x56($s4)
    ctx->pc = 0x199e48u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 86)));
    // 0x199e4c: 0x8693005a  lh          $s3, 0x5A($s4)
    ctx->pc = 0x199e4cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 90)));
    // 0x199e50: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x199E50u;
    SET_GPR_U32(ctx, 31, 0x199E58u);
    ctx->pc = 0x199E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E50u;
    // 0x199e54: 0x27a8007e  addiu       $t0, $sp, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x199E50u, 0x199E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E58u;
label_199e58:
    // 0x199e58: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x199e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x199e5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x199e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199e60: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x199e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x199e64: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x199e64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199e68: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x199e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x199e6c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x199e6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199e70: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x199e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x199e74: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x199e74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x199e78: 0x87a5007c  lh          $a1, 0x7C($sp)
    ctx->pc = 0x199e78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x199e7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x199e7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199e80: 0x87a6007e  lh          $a2, 0x7E($sp)
    ctx->pc = 0x199e80u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x199e84: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x199E84u;
    SET_GPR_U32(ctx, 31, 0x199E8Cu);
    ctx->pc = 0x199E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E84u;
    // 0x199e88: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x199E84u, 0x199E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E8Cu;
label_199e8c:
    // 0x199e8c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x199e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x199e90: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199e94: 0xa025d938  sb          $a1, -0x26C8($at)
    ctx->pc = 0x199e94u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x199e98: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x199e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x199e9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199ea0: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x199ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x199ea4: 0xa025d939  sb          $a1, -0x26C7($at)
    ctx->pc = 0x199ea4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x199ea8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199eac: 0xa025d93a  sb          $a1, -0x26C6($at)
    ctx->pc = 0x199eacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x199eb0: 0x9285006c  lbu         $a1, 0x6C($s4)
    ctx->pc = 0x199eb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 108)));
    // 0x199eb4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199eb8: 0xa025d93b  sb          $a1, -0x26C5($at)
    ctx->pc = 0x199eb8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x199ebc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199ec0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x199ec0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x199ec4: 0x8683005e  lh          $v1, 0x5E($s4)
    ctx->pc = 0x199ec4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 94)));
    // 0x199ec8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x199ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x199ecc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x199eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x199ed0: 0x8c68002c  lw          $t0, 0x2C($v1)
    ctx->pc = 0x199ed0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x199ed4: 0xdd070000  ld          $a3, 0x0($t0)
    ctx->pc = 0x199ed4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x199ed8: 0xdd060008  ld          $a2, 0x8($t0)
    ctx->pc = 0x199ed8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x199edc: 0xdd050010  ld          $a1, 0x10($t0)
    ctx->pc = 0x199edcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x199ee0: 0xdd030018  ld          $v1, 0x18($t0)
    ctx->pc = 0x199ee0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x199ee4: 0xfc470000  sd          $a3, 0x0($v0)
    ctx->pc = 0x199ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 7));
    // 0x199ee8: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x199ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x199eec: 0xfc450010  sd          $a1, 0x10($v0)
    ctx->pc = 0x199eecu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5));
    // 0x199ef0: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x199ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x199ef4: 0xdd070020  ld          $a3, 0x20($t0)
    ctx->pc = 0x199ef4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x199ef8: 0xdd060028  ld          $a2, 0x28($t0)
    ctx->pc = 0x199ef8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x199efc: 0xdd050030  ld          $a1, 0x30($t0)
    ctx->pc = 0x199efcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x199f00: 0xdd030038  ld          $v1, 0x38($t0)
    ctx->pc = 0x199f00u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 56)));
    // 0x199f04: 0xfc470020  sd          $a3, 0x20($v0)
    ctx->pc = 0x199f04u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 7));
    // 0x199f08: 0xfc460028  sd          $a2, 0x28($v0)
    ctx->pc = 0x199f08u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 6));
    // 0x199f0c: 0xfc450030  sd          $a1, 0x30($v0)
    ctx->pc = 0x199f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 5));
    // 0x199f10: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x199f10u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x199f14: 0xdd050040  ld          $a1, 0x40($t0)
    ctx->pc = 0x199f14u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x199f18: 0xdd030048  ld          $v1, 0x48($t0)
    ctx->pc = 0x199f18u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x199f1c: 0xfc450040  sd          $a1, 0x40($v0)
    ctx->pc = 0x199f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 5));
    // 0x199f20: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x199f20u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x199f24: 0x8682005e  lh          $v0, 0x5E($s4)
    ctx->pc = 0x199f24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 94)));
    // 0x199f28: 0x86850062  lh          $a1, 0x62($s4)
    ctx->pc = 0x199f28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 98)));
    // 0x199f2c: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x199f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x199f30: 0xd41021  addu        $v0, $a2, $s4
    ctx->pc = 0x199f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x199f34: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x199F34u;
    {
        const bool branch_taken_0x199f34 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x199F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F34u;
        // 0x199f38: 0x8447003c  lh          $a3, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f34) {
            ctx->pc = 0x199F4Cu;
            goto label_199f4c;
        }
    }
    ctx->pc = 0x199F3Cu;
    // 0x199f3c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x199f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x199f40: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x199f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x199f44: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x199f44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199f48: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x199f48u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_199f4c:
    // 0x199f4c: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x199F4Cu;
    {
        const bool branch_taken_0x199f4c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x199F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F4Cu;
        // 0x199f50: 0x51823  negu        $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f4c) {
            ctx->pc = 0x199F64u;
            goto label_199f64;
        }
    }
    ctx->pc = 0x199F54u;
    // 0x199f54: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x199f54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x199f58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x199f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x199f5c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x199f5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199f60: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x199f60u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_199f64:
    // 0x199f64: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x199F64u;
    {
        const bool branch_taken_0x199f64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x199F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F64u;
        // 0x199f68: 0xd41021  addu        $v0, $a2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f64) {
            ctx->pc = 0x199F70u;
            goto label_199f70;
        }
    }
    ctx->pc = 0x199F6Cu;
    // 0x199f6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x199f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199f70:
    // 0x199f70: 0x84490044  lh          $t1, 0x44($v0)
    ctx->pc = 0x199f70u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x199f74: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x199f74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x199f78: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x199f78u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x199f7c: 0x62843  sra         $a1, $a2, 1
    ctx->pc = 0x199f7cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 1));
    // 0x199f80: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x199f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x199f84: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x199f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x199f88: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x199f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x199f8c: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x199F8Cu;
    {
        const bool branch_taken_0x199f8c = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x199F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F8Cu;
        // 0x199f90: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f8c) {
            ctx->pc = 0x199F9Cu;
            goto label_199f9c;
        }
    }
    ctx->pc = 0x199F94u;
    // 0x199f94: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x199f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x199f98: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x199f98u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_199f9c:
    // 0x199f9c: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x199f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x199fa0: 0x2403fec0  addiu       $v1, $zero, -0x140
    ctx->pc = 0x199fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x199fa4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x199fa4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x199fa8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x199fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x199fac: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x199facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x199fb0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x199fb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x199fb4: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x199fb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199fb8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x199fb8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x199fbc: 0x96820058  lhu         $v0, 0x58($s4)
    ctx->pc = 0x199fbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x199fc0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x199fc0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x199fc4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x199fc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x199fc8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x199fc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199fcc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x199fccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199fd0: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x199fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x199fd4: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x199fd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199fd8: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x199FD8u;
    SET_GPR_U32(ctx, 31, 0x199FE0u);
    ctx->pc = 0x199FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FD8u;
    // 0x199fdc: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x199FD8u, 0x199FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FE0u;
label_199fe0:
    // 0x199fe0: 0x9283006d  lbu         $v1, 0x6D($s4)
    ctx->pc = 0x199fe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 109)));
    // 0x199fe4: 0x1860003a  blez        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x199FE4u;
    {
        const bool branch_taken_0x199fe4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x199FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FE4u;
        // 0x199fe8: 0x26830004  addiu       $v1, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199fe4) {
            ctx->pc = 0x19A0D0u;
            goto label_19a0d0;
        }
    }
    ctx->pc = 0x199FECu;
    // 0x199fec: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x199fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x199ff0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199ff4: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x199ff4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x199ff8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x199ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x199ffc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199ffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a000: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19a000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19a004: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x19a004u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19a008: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x19a008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19a00c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a010: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19a010u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19a014: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x19a014u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19a018: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19a018u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a01c: 0x9286006d  lbu         $a2, 0x6D($s4)
    ctx->pc = 0x19a01cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 109)));
    // 0x19a020: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a024: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19a024u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a028: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x19a028u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19a02c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a02cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a030: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19a030u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19a034: 0x86830060  lh          $v1, 0x60($s4)
    ctx->pc = 0x19a034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x19a038: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19a038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19a03c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x19a03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x19a040: 0x8c6c002c  lw          $t4, 0x2C($v1)
    ctx->pc = 0x19a040u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x19a044: 0xdd890000  ld          $t1, 0x0($t4)
    ctx->pc = 0x19a044u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19a048: 0xdd880008  ld          $t0, 0x8($t4)
    ctx->pc = 0x19a048u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x19a04c: 0xdd860010  ld          $a2, 0x10($t4)
    ctx->pc = 0x19a04cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x19a050: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x19a050u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x19a054: 0xfc490000  sd          $t1, 0x0($v0)
    ctx->pc = 0x19a054u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 9));
    // 0x19a058: 0xfc480008  sd          $t0, 0x8($v0)
    ctx->pc = 0x19a058u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 8));
    // 0x19a05c: 0xfc460010  sd          $a2, 0x10($v0)
    ctx->pc = 0x19a05cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 6));
    // 0x19a060: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19a060u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19a064: 0xdd890020  ld          $t1, 0x20($t4)
    ctx->pc = 0x19a064u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x19a068: 0xdd880028  ld          $t0, 0x28($t4)
    ctx->pc = 0x19a068u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x19a06c: 0xdd860030  ld          $a2, 0x30($t4)
    ctx->pc = 0x19a06cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x19a070: 0xdd830038  ld          $v1, 0x38($t4)
    ctx->pc = 0x19a070u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 56)));
    // 0x19a074: 0xfc490020  sd          $t1, 0x20($v0)
    ctx->pc = 0x19a074u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 9));
    // 0x19a078: 0xfc480028  sd          $t0, 0x28($v0)
    ctx->pc = 0x19a078u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 8));
    // 0x19a07c: 0xfc460030  sd          $a2, 0x30($v0)
    ctx->pc = 0x19a07cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 6));
    // 0x19a080: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19a080u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19a084: 0xdd860040  ld          $a2, 0x40($t4)
    ctx->pc = 0x19a084u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x19a088: 0xdd830048  ld          $v1, 0x48($t4)
    ctx->pc = 0x19a088u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 72)));
    // 0x19a08c: 0xfc460040  sd          $a2, 0x40($v0)
    ctx->pc = 0x19a08cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 6));
    // 0x19a090: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19a090u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19a094: 0x86820060  lh          $v0, 0x60($s4)
    ctx->pc = 0x19a094u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x19a098: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x19a098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x19a09c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x19a09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x19a0a0: 0x8448003c  lh          $t0, 0x3C($v0)
    ctx->pc = 0x19a0a0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x19a0a4: 0x84490044  lh          $t1, 0x44($v0)
    ctx->pc = 0x19a0a4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x19a0a8: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x19a0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x19a0ac: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19a0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x19a0b0: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x19a0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x19a0b4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x19a0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x19a0b8: 0x96820058  lhu         $v0, 0x58($s4)
    ctx->pc = 0x19a0b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x19a0bc: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x19a0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x19a0c0: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19a0c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19a0c4: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19A0C4u;
    SET_GPR_U32(ctx, 31, 0x19A0CCu);
    ctx->pc = 0x19A0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A0C4u;
    // 0x19a0c8: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19A0C4u, 0x19A0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A0CCu;
label_19a0cc:
    // 0x19a0cc: 0x26830004  addiu       $v1, $s4, 0x4
    ctx->pc = 0x19a0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_19a0d0:
    // 0x19a0d0: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x19a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x19a0d4: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x19a0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x19a0d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a0dc: 0x8e870028  lw          $a3, 0x28($s4)
    ctx->pc = 0x19a0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x19a0e0: 0x3c0301bf  lui         $v1, 0x1BF
    ctx->pc = 0x19a0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)447 << 16));
    // 0x19a0e4: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x19a0e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x19a0e8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x19a0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a0ec: 0x3c03027f  lui         $v1, 0x27F
    ctx->pc = 0x19a0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)639 << 16));
    // 0x19a0f0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x19a0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x19a0f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a0f8: 0xac25d93c  sw          $a1, -0x26C4($at)
    ctx->pc = 0x19a0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294957372), GPR_U32(ctx, 5));
    // 0x19a0fc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a100: 0xaf8791dc  sw          $a3, -0x6E24($gp)
    ctx->pc = 0x19a100u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 7));
    // 0x19a104: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x19a104u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19a108: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a10c: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x19a10cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19a110: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a114: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x19a114u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19a118: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a11c: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x19a11cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19a120: 0x96820058  lhu         $v0, 0x58($s4)
    ctx->pc = 0x19a120u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x19a124: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x19a124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19a128: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x19A128u;
    SET_GPR_U32(ctx, 31, 0x19A130u);
    ctx->pc = 0x19A12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A128u;
    // 0x19a12c: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x19A128u, 0x19A130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A130u;
label_19a130:
    // 0x19a130: 0x86850062  lh          $a1, 0x62($s4)
    ctx->pc = 0x19a130u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 98)));
    // 0x19a134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a138: 0x8689005e  lh          $t1, 0x5E($s4)
    ctx->pc = 0x19a138u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 94)));
    // 0x19a13c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a140: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19a140u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19a144: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19A144u;
    SET_GPR_U32(ctx, 31, 0x19A14Cu);
    ctx->pc = 0x19A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A144u;
    // 0x19a148: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19A144u, 0x19A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A14Cu;
label_19a14c:
    // 0x19a14c: 0x86830068  lh          $v1, 0x68($s4)
    ctx->pc = 0x19a14cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x19a150: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19A150u;
    {
        const bool branch_taken_0x19a150 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x19A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A150u;
        // 0x19a154: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a150) {
            ctx->pc = 0x19A178u;
            goto label_19a178;
        }
    }
    ctx->pc = 0x19A158u;
    // 0x19a158: 0x86850064  lh          $a1, 0x64($s4)
    ctx->pc = 0x19a158u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x19a15c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a160: 0x86890060  lh          $t1, 0x60($s4)
    ctx->pc = 0x19a160u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x19a164: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a168: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19a168u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19a16c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19A16Cu;
    SET_GPR_U32(ctx, 31, 0x19A174u);
    ctx->pc = 0x19A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A16Cu;
    // 0x19a170: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19A16Cu, 0x19A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A174u;
label_19a174:
    // 0x19a174: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a178:
    // 0x19a178: 0x3c0201bf  lui         $v0, 0x1BF
    ctx->pc = 0x19a178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)447 << 16));
    // 0x19a17c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x19a17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19a180: 0x3c02027f  lui         $v0, 0x27F
    ctx->pc = 0x19a180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)639 << 16));
    // 0x19a184: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x19A184u;
    SET_GPR_U32(ctx, 31, 0x19A18Cu);
    ctx->pc = 0x19A188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A184u;
    // 0x19a188: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x19A184u, 0x19A18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A18Cu;
label_19a18c:
    // 0x19a18c: 0x8689005c  lh          $t1, 0x5C($s4)
    ctx->pc = 0x19a18cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x19a190: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19a194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a198: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a19c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19a19cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19a1a0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19A1A0u;
    SET_GPR_U32(ctx, 31, 0x19A1A8u);
    ctx->pc = 0x19A1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A1A0u;
    // 0x19a1a4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19A1A0u, 0x19A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A1A8u;
label_19a1a8:
    // 0x19a1a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1ac: 0x86820068  lh          $v0, 0x68($s4)
    ctx->pc = 0x19a1acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x19a1b0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x19A1B0u;
    {
        const bool branch_taken_0x19a1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1B0u;
        // 0x19a1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1b0) {
            ctx->pc = 0x19A244u;
            goto label_19a244;
        }
    }
    ctx->pc = 0x19A1B8u;
    // 0x19a1b8: 0x8682006e  lh          $v0, 0x6E($s4)
    ctx->pc = 0x19a1b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 110)));
    // 0x19a1bc: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x19a1bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x19a1c0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A1C0u;
    {
        const bool branch_taken_0x19a1c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a1c0) {
            ctx->pc = 0x19A1D0u;
            goto label_19a1d0;
        }
    }
    ctx->pc = 0x19A1C8u;
    // 0x19a1c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19A1C8u;
    {
        const bool branch_taken_0x19a1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1C8u;
        // 0x19a1cc: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1c8) {
            ctx->pc = 0x19A1D4u;
            goto label_19a1d4;
        }
    }
    ctx->pc = 0x19A1D0u;
label_19a1d0:
    // 0x19a1d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19a1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19a1d4:
    // 0x19a1d4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a1d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a1d8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x19a1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a1dc: 0xa022d93b  sb          $v0, -0x26C5($at)
    ctx->pc = 0x19a1dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19a1e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1e4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19a1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19a1e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a1ec: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x19a1ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19a1f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19a1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1f4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a1f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a1f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1fc: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x19a1fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19a200: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19a200u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19a204: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a208: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19a208u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a20c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x19a20cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19a210: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19a210u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a214: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19a214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19a218: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19A218u;
    SET_GPR_U32(ctx, 31, 0x19A220u);
    ctx->pc = 0x19A21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A218u;
    // 0x19a21c: 0xa023d93a  sb          $v1, -0x26C6($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957370), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19A218u, 0x19A220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A220u;
label_19a220:
    // 0x19a220: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19a224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a228: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a22c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19a22cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19a230: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x19a230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a234: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19A234u;
    SET_GPR_U32(ctx, 31, 0x19A23Cu);
    ctx->pc = 0x19A238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A234u;
    // 0x19a238: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19A234u, 0x19A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A23Cu;
label_19a23c:
    // 0x19a23c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a244:
    // 0x19a244: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x19A244u;
    SET_GPR_U32(ctx, 31, 0x19A24Cu);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x19A244u, 0x19A24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A24Cu;
label_19a24c:
    // 0x19a24c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19a24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19a250: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19a250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19a254: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19a254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a258: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x19A258u;
    SET_GPR_U32(ctx, 31, 0x19A260u);
    ctx->pc = 0x19A25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A258u;
    // 0x19a25c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x19A258u, 0x19A260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A260u;
label_19a260:
    // 0x19a260: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19a260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a264: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19a264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19a268: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x19a268u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a26c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19a26cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a270: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19a270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a274: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19a274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a278: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19a278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a27c: 0x3e00008  jr          $ra
    ctx->pc = 0x19A27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A27Cu;
        // 0x19a280: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A284u;
    // 0x19a284: 0x0  nop
    ctx->pc = 0x19a284u;
    // NOP
    // 0x19a288: 0x0  nop
    ctx->pc = 0x19a288u;
    // NOP
    // 0x19a28c: 0x0  nop
    ctx->pc = 0x19a28cu;
    // NOP
    ctx->pc = 0x19a290u;
}
