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

// Function: sub_0019CB00
// Address: 0x19cb00 - 0x19ce00
void sub_0019CB00_0x19cb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CB00_0x19cb00");
#endif

    switch (ctx->pc) {
        case 0x19cb1cu: goto label_19cb1c;
        case 0x19cb28u: goto label_19cb28;
        case 0x19cb38u: goto label_19cb38;
        case 0x19cb40u: goto label_19cb40;
        case 0x19cb5cu: goto label_19cb5c;
        case 0x19cc10u: goto label_19cc10;
        case 0x19cc58u: goto label_19cc58;
        case 0x19cc74u: goto label_19cc74;
        case 0x19cc90u: goto label_19cc90;
        case 0x19cd10u: goto label_19cd10;
        case 0x19cd9cu: goto label_19cd9c;
        case 0x19cdacu: goto label_19cdac;
        case 0x19cdbcu: goto label_19cdbc;
        case 0x19cdc4u: goto label_19cdc4;
        case 0x19cdd8u: goto label_19cdd8;
        default: break;
    }

    ctx->pc = 0x19cb00u;

    // 0x19cb00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19cb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19cb04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19cb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19cb08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19cb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19cb0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19cb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19cb10: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19cb10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb14: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x19CB14u;
    SET_GPR_U32(ctx, 31, 0x19CB1Cu);
    ctx->pc = 0x19CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB14u;
    // 0x19cb18: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x19CB14u, 0x19CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB1Cu;
label_19cb1c:
    // 0x19cb1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19cb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb20: 0xc047600  jal         func_11D800
    ctx->pc = 0x19CB20u;
    SET_GPR_U32(ctx, 31, 0x19CB28u);
    ctx->pc = 0x19CB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB20u;
    // 0x19cb24: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x19CB20u, 0x19CB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB28u;
label_19cb28:
    // 0x19cb28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19cb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb2c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x19cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x19cb30: 0xc04760c  jal         func_11D830
    ctx->pc = 0x19CB30u;
    SET_GPR_U32(ctx, 31, 0x19CB38u);
    ctx->pc = 0x19CB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB30u;
    // 0x19cb34: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x19CB30u, 0x19CB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB38u;
label_19cb38:
    // 0x19cb38: 0xc046650  jal         func_119940
    ctx->pc = 0x19CB38u;
    SET_GPR_U32(ctx, 31, 0x19CB40u);
    ctx->pc = 0x19CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB38u;
    // 0x19cb3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x19CB38u, 0x19CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB40u;
label_19cb40:
    // 0x19cb40: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x19cb40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19cb44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19cb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19cb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cb4c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x19cb4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x19cb50: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x19cb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19cb54: 0xc047618  jal         func_11D860
    ctx->pc = 0x19CB54u;
    SET_GPR_U32(ctx, 31, 0x19CB5Cu);
    ctx->pc = 0x19CB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB54u;
    // 0x19cb58: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x19CB54u, 0x19CB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB5Cu;
label_19cb5c:
    // 0x19cb5c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19cb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19cb60: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19cb60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19cb64: 0xa025d938  sb          $a1, -0x26C8($at)
    ctx->pc = 0x19cb64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19cb68: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19cb68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19cb6c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19cb6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19cb70: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x19cb70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x19cb74: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19cb74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19cb78: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x19cb78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x19cb7c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19cb7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19cb80: 0x240901c0  addiu       $t1, $zero, 0x1C0
    ctx->pc = 0x19cb80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x19cb84: 0xa025d939  sb          $a1, -0x26C7($at)
    ctx->pc = 0x19cb84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19cb88: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19cb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19cb8c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19cb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19cb90: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19cb90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19cb94: 0xa025d93a  sb          $a1, -0x26C6($at)
    ctx->pc = 0x19cb94u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19cb98: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x19cb98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19cb9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19cb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19cba0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19cba0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cba4: 0xa025d93b  sb          $a1, -0x26C5($at)
    ctx->pc = 0x19cba4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19cba8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19cba8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbac: 0x8e4f00a0  lw          $t7, 0xA0($s2)
    ctx->pc = 0x19cbacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x19cbb0: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x19cbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19cbb4: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x19cbb4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19cbb8: 0xdded0008  ld          $t5, 0x8($t7)
    ctx->pc = 0x19cbb8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x19cbbc: 0xddec0010  ld          $t4, 0x10($t7)
    ctx->pc = 0x19cbbcu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x19cbc0: 0xdde30018  ld          $v1, 0x18($t7)
    ctx->pc = 0x19cbc0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x19cbc4: 0xfc4e0000  sd          $t6, 0x0($v0)
    ctx->pc = 0x19cbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 14));
    // 0x19cbc8: 0xfc4d0008  sd          $t5, 0x8($v0)
    ctx->pc = 0x19cbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 13));
    // 0x19cbcc: 0xfc4c0010  sd          $t4, 0x10($v0)
    ctx->pc = 0x19cbccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 12));
    // 0x19cbd0: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19cbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19cbd4: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x19cbd4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x19cbd8: 0xdded0028  ld          $t5, 0x28($t7)
    ctx->pc = 0x19cbd8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x19cbdc: 0xddec0030  ld          $t4, 0x30($t7)
    ctx->pc = 0x19cbdcu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x19cbe0: 0xdde30038  ld          $v1, 0x38($t7)
    ctx->pc = 0x19cbe0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x19cbe4: 0xfc4e0020  sd          $t6, 0x20($v0)
    ctx->pc = 0x19cbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 14));
    // 0x19cbe8: 0xfc4d0028  sd          $t5, 0x28($v0)
    ctx->pc = 0x19cbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 13));
    // 0x19cbec: 0xfc4c0030  sd          $t4, 0x30($v0)
    ctx->pc = 0x19cbecu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 12));
    // 0x19cbf0: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19cbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19cbf4: 0xddec0040  ld          $t4, 0x40($t7)
    ctx->pc = 0x19cbf4u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x19cbf8: 0xdde30048  ld          $v1, 0x48($t7)
    ctx->pc = 0x19cbf8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x19cbfc: 0xfc4c0040  sd          $t4, 0x40($v0)
    ctx->pc = 0x19cbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 12));
    // 0x19cc00: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19cc00u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19cc04: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x19cc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x19cc08: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19CC08u;
    SET_GPR_U32(ctx, 31, 0x19CC10u);
    ctx->pc = 0x19CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC08u;
    // 0x19cc0c: 0xffa90008  sd          $t1, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19CC08u, 0x19CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC10u;
label_19cc10:
    // 0x19cc10: 0x864310b8  lh          $v1, 0x10B8($s2)
    ctx->pc = 0x19cc10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4280)));
    // 0x19cc14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19cc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19cc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19cc1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc20: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19cc20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19cc24: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x19cc24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x19cc28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19cc2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19cc30: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x19cc30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x19cc34: 0xaf9091e0  sw          $s0, -0x6E20($gp)
    ctx->pc = 0x19cc34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 16));
    // 0x19cc38: 0x864210b8  lh          $v0, 0x10B8($s2)
    ctx->pc = 0x19cc38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4280)));
    // 0x19cc3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19cc40: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19cc44: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x19cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x19cc48: 0xaf8291dc  sw          $v0, -0x6E24($gp)
    ctx->pc = 0x19cc48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    // 0x19cc4c: 0x864910b6  lh          $t1, 0x10B6($s2)
    ctx->pc = 0x19cc4cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    // 0x19cc50: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19CC50u;
    SET_GPR_U32(ctx, 31, 0x19CC58u);
    ctx->pc = 0x19CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC50u;
    // 0x19cc54: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19CC50u, 0x19CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC58u;
label_19cc58:
    // 0x19cc58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19cc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19cc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19cc60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc64: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19cc64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19cc68: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19cc68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cc6c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19CC6Cu;
    SET_GPR_U32(ctx, 31, 0x19CC74u);
    ctx->pc = 0x19CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC6Cu;
    // 0x19cc70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19CC6Cu, 0x19CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC74u;
label_19cc74:
    // 0x19cc74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19cc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19cc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19cc7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc80: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19cc80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19cc84: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x19cc84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19cc88: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19CC88u;
    SET_GPR_U32(ctx, 31, 0x19CC90u);
    ctx->pc = 0x19CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC88u;
    // 0x19cc8c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19CC88u, 0x19CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC90u;
label_19cc90:
    // 0x19cc90: 0x864310b8  lh          $v1, 0x10B8($s2)
    ctx->pc = 0x19cc90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4280)));
    // 0x19cc94: 0x24510050  addiu       $s1, $v0, 0x50
    ctx->pc = 0x19cc94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19cc98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19cc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19cc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19cca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cca4: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x19cca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x19cca8: 0x27a8005e  addiu       $t0, $sp, 0x5E
    ctx->pc = 0x19cca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x19ccac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19ccacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19ccb0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x19ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x19ccb4: 0x8c630090  lw          $v1, 0x90($v1)
    ctx->pc = 0x19ccb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x19ccb8: 0x8c6c0000  lw          $t4, 0x0($v1)
    ctx->pc = 0x19ccb8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19ccbc: 0xdd8b0000  ld          $t3, 0x0($t4)
    ctx->pc = 0x19ccbcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19ccc0: 0xdd8a0008  ld          $t2, 0x8($t4)
    ctx->pc = 0x19ccc0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x19ccc4: 0xdd890010  ld          $t1, 0x10($t4)
    ctx->pc = 0x19ccc4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x19ccc8: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x19ccc8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x19cccc: 0xfc4b0000  sd          $t3, 0x0($v0)
    ctx->pc = 0x19ccccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 11));
    // 0x19ccd0: 0xfc4a0008  sd          $t2, 0x8($v0)
    ctx->pc = 0x19ccd0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 10));
    // 0x19ccd4: 0xfc490010  sd          $t1, 0x10($v0)
    ctx->pc = 0x19ccd4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 9));
    // 0x19ccd8: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19ccd8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19ccdc: 0xdd8b0020  ld          $t3, 0x20($t4)
    ctx->pc = 0x19ccdcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x19cce0: 0xdd8a0028  ld          $t2, 0x28($t4)
    ctx->pc = 0x19cce0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x19cce4: 0xdd890030  ld          $t1, 0x30($t4)
    ctx->pc = 0x19cce4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x19cce8: 0xdd830038  ld          $v1, 0x38($t4)
    ctx->pc = 0x19cce8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 56)));
    // 0x19ccec: 0xfc4b0020  sd          $t3, 0x20($v0)
    ctx->pc = 0x19ccecu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 11));
    // 0x19ccf0: 0xfc4a0028  sd          $t2, 0x28($v0)
    ctx->pc = 0x19ccf0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 10));
    // 0x19ccf4: 0xfc490030  sd          $t1, 0x30($v0)
    ctx->pc = 0x19ccf4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 9));
    // 0x19ccf8: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19ccf8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19ccfc: 0xdd890040  ld          $t1, 0x40($t4)
    ctx->pc = 0x19ccfcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x19cd00: 0xdd830048  ld          $v1, 0x48($t4)
    ctx->pc = 0x19cd00u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 72)));
    // 0x19cd04: 0xfc490040  sd          $t1, 0x40($v0)
    ctx->pc = 0x19cd04u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 9));
    // 0x19cd08: 0xc05bdd0  jal         func_16F740
    ctx->pc = 0x19CD08u;
    SET_GPR_U32(ctx, 31, 0x19CD10u);
    ctx->pc = 0x19CD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD08u;
    // 0x19cd0c: 0xfc430048  sd          $v1, 0x48($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F740u, 0x19CD08u, 0x19CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD10u;
label_19cd10:
    // 0x19cd10: 0x864310b4  lh          $v1, 0x10B4($s2)
    ctx->pc = 0x19cd10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4276)));
    // 0x19cd14: 0x864210b2  lh          $v0, 0x10B2($s2)
    ctx->pc = 0x19cd14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4274)));
    // 0x19cd18: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x19cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19cd1c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x19cd1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19cd20: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19cd20u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19cd24: 0x18a0001f  blez        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x19CD24u;
    {
        const bool branch_taken_0x19cd24 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x19CD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD24u;
        // 0x19cd28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd24) {
            ctx->pc = 0x19CDA4u;
            goto label_19cda4;
        }
    }
    ctx->pc = 0x19CD2Cu;
    // 0x19cd2c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19cd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19cd30: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x19cd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x19cd34: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x19cd34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19cd38: 0x34428081  ori         $v0, $v0, 0x8081
    ctx->pc = 0x19cd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32897);
    // 0x19cd3c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x19cd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x19cd40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19cd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd44: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x19cd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19cd48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x19cd48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd4c: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x19cd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x19cd50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19cd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd54: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x19cd54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19cd58: 0x61fc2  srl         $v1, $a2, 31
    ctx->pc = 0x19cd58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x19cd5c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19cd5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19cd60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19cd60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd64: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19cd64u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd68: 0x1010  mfhi        $v0
    ctx->pc = 0x19cd68u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19cd6c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x19cd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x19cd70: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x19cd70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x19cd74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19cd78: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x19cd78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19cd7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19cd7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19cd80: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x19cd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x19cd84: 0x87a2005e  lh          $v0, 0x5E($sp)
    ctx->pc = 0x19cd84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19cd88: 0x87ab005c  lh          $t3, 0x5C($sp)
    ctx->pc = 0x19cd88u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19cd8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x19cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19cd90: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19cd90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19cd94: 0xc05b674  jal         func_16D9D0
    ctx->pc = 0x19CD94u;
    SET_GPR_U32(ctx, 31, 0x19CD9Cu);
    ctx->pc = 0x19CD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD94u;
    // 0x19cd98: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D9D0u, 0x19CD94u, 0x19CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD9Cu;
label_19cd9c:
    // 0x19cd9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19cd9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cda0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x19cda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19cda4:
    // 0x19cda4: 0xc066d58  jal         func_19B560
    ctx->pc = 0x19CDA4u;
    SET_GPR_U32(ctx, 31, 0x19CDACu);
    ctx->pc = 0x19B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B560u, 0x19CDA4u, 0x19CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDACu;
label_19cdac:
    // 0x19cdac: 0x264400a4  addiu       $a0, $s2, 0xA4
    ctx->pc = 0x19cdacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 164));
    // 0x19cdb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19cdb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cdb4: 0xc067380  jal         func_19CE00
    ctx->pc = 0x19CDB4u;
    SET_GPR_U32(ctx, 31, 0x19CDBCu);
    ctx->pc = 0x19CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CDB4u;
    // 0x19cdb8: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE00u, 0x19CDB4u, 0x19CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDBCu;
label_19cdbc:
    // 0x19cdbc: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x19CDBCu;
    SET_GPR_U32(ctx, 31, 0x19CDC4u);
    ctx->pc = 0x19CDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CDBCu;
    // 0x19cdc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x19CDBCu, 0x19CDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDC4u;
label_19cdc4:
    // 0x19cdc4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19cdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19cdc8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19cdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19cdcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19cdccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cdd0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x19CDD0u;
    SET_GPR_U32(ctx, 31, 0x19CDD8u);
    ctx->pc = 0x19CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CDD0u;
    // 0x19cdd4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x19CDD0u, 0x19CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDD8u;
label_19cdd8:
    // 0x19cdd8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19cdd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cddc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19cddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19cde0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19cde0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19cde4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19cde4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19cde8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19cde8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19cdec: 0x3e00008  jr          $ra
    ctx->pc = 0x19CDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CDECu;
        // 0x19cdf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CDF4u;
    // 0x19cdf4: 0x0  nop
    ctx->pc = 0x19cdf4u;
    // NOP
    // 0x19cdf8: 0x0  nop
    ctx->pc = 0x19cdf8u;
    // NOP
    // 0x19cdfc: 0x0  nop
    ctx->pc = 0x19cdfcu;
    // NOP
    ctx->pc = 0x19ce00u;
}
