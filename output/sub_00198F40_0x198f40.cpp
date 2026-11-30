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

// Function: sub_00198F40
// Address: 0x198f40 - 0x1992c0
void sub_00198F40_0x198f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198F40_0x198f40");
#endif

    switch (ctx->pc) {
        case 0x198f60u: goto label_198f60;
        case 0x198f6cu: goto label_198f6c;
        case 0x198f7cu: goto label_198f7c;
        case 0x198f84u: goto label_198f84;
        case 0x198fa0u: goto label_198fa0;
        case 0x19905cu: goto label_19905c;
        case 0x199074u: goto label_199074;
        case 0x1990b0u: goto label_1990b0;
        case 0x1990fcu: goto label_1990fc;
        case 0x19911cu: goto label_19911c;
        case 0x199174u: goto label_199174;
        case 0x19917cu: goto label_19917c;
        case 0x199198u: goto label_199198;
        case 0x1991e8u: goto label_1991e8;
        case 0x199234u: goto label_199234;
        case 0x199280u: goto label_199280;
        case 0x19928cu: goto label_19928c;
        case 0x1992a0u: goto label_1992a0;
        default: break;
    }

    ctx->pc = 0x198f40u;

    // 0x198f40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x198f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x198f44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x198f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x198f48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x198f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x198f4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x198f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x198f50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x198f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x198f54: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x198f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198f58: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x198F58u;
    SET_GPR_U32(ctx, 31, 0x198F60u);
    ctx->pc = 0x198F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F58u;
    // 0x198f5c: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x198F58u, 0x198F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F60u;
label_198f60:
    // 0x198f60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x198f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198f64: 0xc047600  jal         func_11D800
    ctx->pc = 0x198F64u;
    SET_GPR_U32(ctx, 31, 0x198F6Cu);
    ctx->pc = 0x198F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F64u;
    // 0x198f68: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x198F64u, 0x198F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F6Cu;
label_198f6c:
    // 0x198f6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x198f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198f70: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x198f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x198f74: 0xc04760c  jal         func_11D830
    ctx->pc = 0x198F74u;
    SET_GPR_U32(ctx, 31, 0x198F7Cu);
    ctx->pc = 0x198F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F74u;
    // 0x198f78: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x198F74u, 0x198F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F7Cu;
label_198f7c:
    // 0x198f7c: 0xc046650  jal         func_119940
    ctx->pc = 0x198F7Cu;
    SET_GPR_U32(ctx, 31, 0x198F84u);
    ctx->pc = 0x198F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F7Cu;
    // 0x198f80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x198F7Cu, 0x198F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F84u;
label_198f84:
    // 0x198f84: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x198f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x198f88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198f8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x198f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198f90: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x198f90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x198f94: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x198f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x198f98: 0xc047618  jal         func_11D860
    ctx->pc = 0x198F98u;
    SET_GPR_U32(ctx, 31, 0x198FA0u);
    ctx->pc = 0x198F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F98u;
    // 0x198f9c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x198F98u, 0x198FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198FA0u;
label_198fa0:
    // 0x198fa0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x198fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x198fa4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198fa8: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x198fa8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x198fac: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x198facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x198fb0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198fb4: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x198fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x198fb8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x198fb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x198fbc: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x198fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x198fc0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198fc4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x198fc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x198fc8: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x198fc8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x198fcc: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x198fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x198fd0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198fd4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x198fd4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198fd8: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x198fd8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x198fdc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x198fdcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198fe0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198fe4: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x198fe4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x198fe8: 0x8e4d002c  lw          $t5, 0x2C($s2)
    ctx->pc = 0x198fe8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x198fec: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x198fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x198ff0: 0xddac0000  ld          $t4, 0x0($t5)
    ctx->pc = 0x198ff0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x198ff4: 0xdda90008  ld          $t1, 0x8($t5)
    ctx->pc = 0x198ff4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x198ff8: 0xdda80010  ld          $t0, 0x10($t5)
    ctx->pc = 0x198ff8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x198ffc: 0xdda30018  ld          $v1, 0x18($t5)
    ctx->pc = 0x198ffcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x199000: 0xfc4c0000  sd          $t4, 0x0($v0)
    ctx->pc = 0x199000u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 12));
    // 0x199004: 0xfc490008  sd          $t1, 0x8($v0)
    ctx->pc = 0x199004u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 9));
    // 0x199008: 0xfc480010  sd          $t0, 0x10($v0)
    ctx->pc = 0x199008u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 8));
    // 0x19900c: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19900cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x199010: 0xddac0020  ld          $t4, 0x20($t5)
    ctx->pc = 0x199010u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x199014: 0xdda90028  ld          $t1, 0x28($t5)
    ctx->pc = 0x199014u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x199018: 0xdda80030  ld          $t0, 0x30($t5)
    ctx->pc = 0x199018u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x19901c: 0xdda30038  ld          $v1, 0x38($t5)
    ctx->pc = 0x19901cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 56)));
    // 0x199020: 0xfc4c0020  sd          $t4, 0x20($v0)
    ctx->pc = 0x199020u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 12));
    // 0x199024: 0xfc490028  sd          $t1, 0x28($v0)
    ctx->pc = 0x199024u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 9));
    // 0x199028: 0xfc480030  sd          $t0, 0x30($v0)
    ctx->pc = 0x199028u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 8));
    // 0x19902c: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19902cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x199030: 0xdda80040  ld          $t0, 0x40($t5)
    ctx->pc = 0x199030u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x199034: 0xdda30048  ld          $v1, 0x48($t5)
    ctx->pc = 0x199034u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x199038: 0xfc480040  sd          $t0, 0x40($v0)
    ctx->pc = 0x199038u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 8));
    // 0x19903c: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19903cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x199040: 0x86480030  lh          $t0, 0x30($s2)
    ctx->pc = 0x199040u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x199044: 0x86490032  lh          $t1, 0x32($s2)
    ctx->pc = 0x199044u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 50)));
    // 0x199048: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x199048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x19904c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19904cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x199050: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x199050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x199054: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x199054u;
    SET_GPR_U32(ctx, 31, 0x19905Cu);
    ctx->pc = 0x199058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199054u;
    // 0x199058: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x199054u, 0x19905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19905Cu;
label_19905c:
    // 0x19905c: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x19905cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x199060: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x199060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199064: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x199064u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x199068: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19906c: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x19906cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x199070: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x199070u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
label_199074:
    // 0x199074: 0x86430036  lh          $v1, 0x36($s2)
    ctx->pc = 0x199074u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x199078: 0x1470000d  bne         $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x199078u;
    {
        const bool branch_taken_0x199078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x19907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199078u;
        // 0x19907c: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199078) {
            ctx->pc = 0x1990B0u;
            goto label_1990b0;
        }
    }
    ctx->pc = 0x199080u;
    // 0x199080: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199084: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x199084u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x199088: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x199088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19908c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19908cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199090: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x199090u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x199094: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199098: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x199098u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19909c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19909cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1990a0: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x1990a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1990a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1990a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1990a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1990A8u;
    {
        const bool branch_taken_0x1990a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1990ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990A8u;
        // 0x1990ac: 0xa024d93b  sb          $a0, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990a8) {
            ctx->pc = 0x1990E4u;
            goto label_1990e4;
        }
    }
    ctx->pc = 0x1990B0u;
label_1990b0:
    // 0x1990b0: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x1990b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1990b4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1990b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1990b8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1990b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1990bc: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x1990bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1990c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1990c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1990c4: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1990c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1990c8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1990c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1990cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1990ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1990d0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1990d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1990d4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1990d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1990d8: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x1990d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1990dc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1990dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1990e0: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x1990e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
label_1990e4:
    // 0x1990e4: 0x0  nop
    ctx->pc = 0x1990e4u;
    // NOP
    // 0x1990e8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1990e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1990ec: 0x24630980  addiu       $v1, $v1, 0x980
    ctx->pc = 0x1990ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2432));
    // 0x1990f0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1990f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1990f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1990F4u;
    {
        const bool branch_taken_0x1990f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1990F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990F4u;
        // 0x1990f8: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990f4) {
            ctx->pc = 0x199120u;
            goto label_199120;
        }
    }
    ctx->pc = 0x1990FCu;
label_1990fc:
    // 0x1990fc: 0x0  nop
    ctx->pc = 0x1990fcu;
    // NOP
    // 0x199100: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x199100u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x199104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199108: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19910c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19910cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199110: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x199110u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x199114: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x199114u;
    SET_GPR_U32(ctx, 31, 0x19911Cu);
    ctx->pc = 0x199118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199114u;
    // 0x199118: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x199114u, 0x19911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19911Cu;
label_19911c:
    // 0x19911c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x19911cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_199120:
    // 0x199120: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x199120u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x199124: 0x288300ff  slti        $v1, $a0, 0xFF
    ctx->pc = 0x199124u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x199128: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x199128u;
    {
        const bool branch_taken_0x199128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x199128) {
            ctx->pc = 0x1990FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1990fc;
        }
    }
    ctx->pc = 0x199130u;
    // 0x199130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x199130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x199134: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x199134u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x199138: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x199138u;
    {
        const bool branch_taken_0x199138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199138u;
        // 0x19913c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199138) {
            ctx->pc = 0x199074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199074;
        }
    }
    ctx->pc = 0x199140u;
    // 0x199140: 0x86430034  lh          $v1, 0x34($s2)
    ctx->pc = 0x199140u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x199144: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x199144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x199148: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x199148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x19914c: 0x84630038  lh          $v1, 0x38($v1)
    ctx->pc = 0x19914cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x199150: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x199150u;
    {
        const bool branch_taken_0x199150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x199150) {
            ctx->pc = 0x19917Cu;
            goto label_19917c;
        }
    }
    ctx->pc = 0x199158u;
    // 0x199158: 0x86440036  lh          $a0, 0x36($s2)
    ctx->pc = 0x199158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x19915c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199160: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x199160u;
    {
        const bool branch_taken_0x199160 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x199164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199160u;
        // 0x199164: 0x6406006c  daddiu      $a2, $zero, 0x6C (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199160) {
            ctx->pc = 0x199174u;
            goto label_199174;
        }
    }
    ctx->pc = 0x199168u;
    // 0x199168: 0x64060080  daddiu      $a2, $zero, 0x80
    ctx->pc = 0x199168u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x19916c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19916Cu;
    {
        const bool branch_taken_0x19916c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19916Cu;
        // 0x199170: 0x64100050  daddiu      $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19916c) {
            ctx->pc = 0x19919Cu;
            goto label_19919c;
        }
    }
    ctx->pc = 0x199174u;
label_199174:
    // 0x199174: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199174u;
    {
        const bool branch_taken_0x199174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199174u;
        // 0x199178: 0x64100050  daddiu      $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199174) {
            ctx->pc = 0x19919Cu;
            goto label_19919c;
        }
    }
    ctx->pc = 0x19917Cu;
label_19917c:
    // 0x19917c: 0x86440036  lh          $a0, 0x36($s2)
    ctx->pc = 0x19917cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x199180: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x199180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199184: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x199184u;
    {
        const bool branch_taken_0x199184 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x199188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199184u;
        // 0x199188: 0x64060050  daddiu      $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199184) {
            ctx->pc = 0x199198u;
            goto label_199198;
        }
    }
    ctx->pc = 0x19918Cu;
    // 0x19918c: 0x64060050  daddiu      $a2, $zero, 0x50
    ctx->pc = 0x19918cu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
    // 0x199190: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x199190u;
    {
        const bool branch_taken_0x199190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199190u;
        // 0x199194: 0x64100080  daddiu      $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199190) {
            ctx->pc = 0x19919Cu;
            goto label_19919c;
        }
    }
    ctx->pc = 0x199198u;
label_199198:
    // 0x199198: 0x6410006c  daddiu      $s0, $zero, 0x6C
    ctx->pc = 0x199198u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
label_19919c:
    // 0x19919c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19919cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1991a0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1991a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1991a4: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x1991a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1991a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1991a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1991ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1991acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1991b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1991b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1991b4: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1991b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1991b8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1991b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1991bc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1991bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1991c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1991c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1991c4: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1991c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1991c8: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1991c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1991cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1991ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1991d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1991d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1991d4: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x1991d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1991d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1991d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1991dc: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x1991dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1991e0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1991E0u;
    SET_GPR_U32(ctx, 31, 0x1991E8u);
    ctx->pc = 0x1991E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1991E0u;
    // 0x1991e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1991E0u, 0x1991E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1991E8u;
label_1991e8:
    // 0x1991e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1991e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1991ec: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1991ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1991f0: 0xa030d938  sb          $s0, -0x26C8($at)
    ctx->pc = 0x1991f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1991f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1991f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1991f8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1991f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1991fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1991fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199200: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x199200u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x199204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199208: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x199208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19920c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19920cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199210: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x199210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x199214: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x199214u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x199218: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19921c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x19921cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x199220: 0xa030d939  sb          $s0, -0x26C7($at)
    ctx->pc = 0x199220u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x199224: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x199224u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199228: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19922c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19922Cu;
    SET_GPR_U32(ctx, 31, 0x199234u);
    ctx->pc = 0x199230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19922Cu;
    // 0x199230: 0xa030d93a  sb          $s0, -0x26C6($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957370), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19922Cu, 0x199234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199234u;
label_199234:
    // 0x199234: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x199234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x199238: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19923c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19923cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x199240: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x199240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x199244: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199248: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x199248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19924c: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x19924cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x199250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199254: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199258: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19925c: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x19925cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x199260: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x199260u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x199264: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x199264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199268: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x199268u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19926c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19926cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x199270: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x199270u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x199274: 0x86490034  lh          $t1, 0x34($s2)
    ctx->pc = 0x199274u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x199278: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x199278u;
    SET_GPR_U32(ctx, 31, 0x199280u);
    ctx->pc = 0x19927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199278u;
    // 0x19927c: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x199278u, 0x199280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199280u;
label_199280:
    // 0x199280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199284: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x199284u;
    SET_GPR_U32(ctx, 31, 0x19928Cu);
    ctx->pc = 0x199288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199284u;
    // 0x199288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x199284u, 0x19928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19928Cu;
label_19928c:
    // 0x19928c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19928cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x199290: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x199290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x199294: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x199294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199298: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x199298u;
    SET_GPR_U32(ctx, 31, 0x1992A0u);
    ctx->pc = 0x19929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199298u;
    // 0x19929c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x199298u, 0x1992A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1992A0u;
label_1992a0:
    // 0x1992a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1992a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1992a4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1992a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1992a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1992a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1992ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1992acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1992b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1992b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1992b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1992b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1992b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1992B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1992BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992B8u;
        // 0x1992bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1992B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1992C0u;
}
