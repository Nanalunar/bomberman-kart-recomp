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

// Function: sub_0016E100
// Address: 0x16e100 - 0x16e350
void sub_0016E100_0x16e100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E100_0x16e100");
#endif

    switch (ctx->pc) {
        case 0x16e154u: goto label_16e154;
        case 0x16e164u: goto label_16e164;
        case 0x16e16cu: goto label_16e16c;
        case 0x16e174u: goto label_16e174;
        case 0x16e1a4u: goto label_16e1a4;
        case 0x16e1d4u: goto label_16e1d4;
        case 0x16e31cu: goto label_16e31c;
        default: break;
    }

    ctx->pc = 0x16e100u;

    // 0x16e100: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x16e100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x16e104: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x16e104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x16e108: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x16e108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x16e10c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16e10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16e110: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16e110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16e114: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x16e114u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e118: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16e118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16e11c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x16e11cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e120: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16e120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16e124: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16e124u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e128: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16e128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16e12c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16e12cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16e130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16e134: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x16e134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x16e138: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16e138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16e13c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x16e13cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e140: 0x8f8491e0  lw          $a0, -0x6E20($gp)
    ctx->pc = 0x16e140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x16e144: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x16e144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e148: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16e148u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16e14c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16E14Cu;
    SET_GPR_U32(ctx, 31, 0x16E154u);
    ctx->pc = 0x16E150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E14Cu;
    // 0x16e150: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16E14Cu, 0x16E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E154u;
label_16e154:
    // 0x16e154: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x16e154u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16e158: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e15c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16E15Cu;
    SET_GPR_U32(ctx, 31, 0x16E164u);
    ctx->pc = 0x16E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E15Cu;
    // 0x16e160: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16E15Cu, 0x16E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E164u;
label_16e164:
    // 0x16e164: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16E164u;
    SET_GPR_U32(ctx, 31, 0x16E16Cu);
    ctx->pc = 0x16E168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E164u;
    // 0x16e168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16E164u, 0x16E16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E16Cu;
label_16e16c:
    // 0x16e16c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x16e16cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x16e170: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16e170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16e174:
    // 0x16e174: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16e174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e178: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16e178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16e17c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16e17cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16e180: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16e180u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16e184: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16e188: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16e188u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16e18c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16E18Cu;
    {
        const bool branch_taken_0x16e18c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E18Cu;
        // 0x16e190: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e18c) {
            ctx->pc = 0x16E174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e174;
        }
    }
    ctx->pc = 0x16E194u;
    // 0x16e194: 0x118c3c  dsll32      $s1, $s1, 16
    ctx->pc = 0x16e194u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16e198: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x16e198u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x16e19c: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x16E19Cu;
    SET_GPR_U32(ctx, 31, 0x16E1A4u);
    ctx->pc = 0x16E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E19Cu;
    // 0x16e1a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x16E19Cu, 0x16E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E1A4u;
label_16e1a4:
    // 0x16e1a4: 0x27b7009e  addiu       $s7, $sp, 0x9E
    ctx->pc = 0x16e1a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 158));
    // 0x16e1a8: 0x96e30000  lhu         $v1, 0x0($s7)
    ctx->pc = 0x16e1a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x16e1ac: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x16e1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e1b0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E1B0u;
    {
        const bool branch_taken_0x16e1b0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1B0u;
        // 0x16e1b4: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e1b0) {
            ctx->pc = 0x16E1C0u;
            goto label_16e1c0;
        }
    }
    ctx->pc = 0x16E1B8u;
    // 0x16e1b8: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x16e1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x16e1bc: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x16e1bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_16e1c0:
    // 0x16e1c0: 0x15943c  dsll32      $s2, $s5, 16
    ctx->pc = 0x16e1c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16e1c4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16e1c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16e1c8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x16e1c8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x16e1cc: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x16E1CCu;
    SET_GPR_U32(ctx, 31, 0x16E1D4u);
    ctx->pc = 0x16E1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E1CCu;
    // 0x16e1d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x16E1CCu, 0x16E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E1D4u;
label_16e1d4:
    // 0x16e1d4: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x16e1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x16e1d8: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x16e1d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16e1dc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x16e1dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16e1e0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E1E0u;
    {
        const bool branch_taken_0x16e1e0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1E0u;
        // 0x16e1e4: 0x41303  sra         $v0, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e1e0) {
            ctx->pc = 0x16E1F0u;
            goto label_16e1f0;
        }
    }
    ctx->pc = 0x16E1E8u;
    // 0x16e1e8: 0x24820fff  addiu       $v0, $a0, 0xFFF
    ctx->pc = 0x16e1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x16e1ec: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x16e1ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_16e1f0:
    // 0x16e1f0: 0x96e90000  lhu         $t1, 0x0($s7)
    ctx->pc = 0x16e1f0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x16e1f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16e1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16e1f8: 0x27a40092  addiu       $a0, $sp, 0x92
    ctx->pc = 0x16e1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 146));
    // 0x16e1fc: 0x134100  sll         $t0, $s3, 4
    ctx->pc = 0x16e1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x16e200: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x16e200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x16e204: 0x163900  sll         $a3, $s6, 4
    ctx->pc = 0x16e204u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x16e208: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x16e208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e20c: 0x1304823  subu        $t1, $t1, $s0
    ctx->pc = 0x16e20cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x16e210: 0xa6e90000  sh          $t1, 0x0($s7)
    ctx->pc = 0x16e210u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x16e214: 0x94690000  lhu         $t1, 0x0($v1)
    ctx->pc = 0x16e214u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16e218: 0x1224823  subu        $t1, $t1, $v0
    ctx->pc = 0x16e218u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x16e21c: 0xa4690000  sh          $t1, 0x0($v1)
    ctx->pc = 0x16e21cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x16e220: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x16e220u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16e224: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x16e224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x16e228: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x16e228u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16e22c: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x16e22cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16e230: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x16e230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x16e234: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x16e234u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16e238: 0x83a300a5  lb          $v1, 0xA5($sp)
    ctx->pc = 0x16e238u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 165)));
    // 0x16e23c: 0x14660017  bne         $v1, $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x16E23Cu;
    {
        const bool branch_taken_0x16e23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x16e23c) {
            ctx->pc = 0x16E29Cu;
            goto label_16e29c;
        }
    }
    ctx->pc = 0x16E244u;
    // 0x16e244: 0x621000a  bgez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x16E244u;
    {
        const bool branch_taken_0x16e244 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x16e244) {
            ctx->pc = 0x16E270u;
            goto label_16e270;
        }
    }
    ctx->pc = 0x16E24Cu;
    // 0x16e24c: 0x97a600a6  lhu         $a2, 0xA6($sp)
    ctx->pc = 0x16e24cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 166)));
    // 0x16e250: 0x3207ffff  andi        $a3, $s0, 0xFFFF
    ctx->pc = 0x16e250u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16e254: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x16e254u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16e258: 0xe63018  mult        $a2, $a3, $a2
    ctx->pc = 0x16e258u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x16e25c: 0x63343  sra         $a2, $a2, 13
    ctx->pc = 0x16e25cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 13));
    // 0x16e260: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x16e260u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16e264: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16e264u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16e268: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x16e268u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x16e26c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x16e26cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_16e270:
    // 0x16e270: 0x1a40000a  blez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x16E270u;
    {
        const bool branch_taken_0x16e270 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x16e270) {
            ctx->pc = 0x16E29Cu;
            goto label_16e29c;
        }
    }
    ctx->pc = 0x16E278u;
    // 0x16e278: 0x97a600a6  lhu         $a2, 0xA6($sp)
    ctx->pc = 0x16e278u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 166)));
    // 0x16e27c: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x16e27cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16e280: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x16e280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16e284: 0xe63018  mult        $a2, $a3, $a2
    ctx->pc = 0x16e284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x16e288: 0x63343  sra         $a2, $a2, 13
    ctx->pc = 0x16e288u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 13));
    // 0x16e28c: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x16e28cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16e290: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16e290u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16e294: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x16e294u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x16e298: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x16e298u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_16e29c:
    // 0x16e29c: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x16E29Cu;
    {
        const bool branch_taken_0x16e29c = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x16e29c) {
            ctx->pc = 0x16E2D4u;
            goto label_16e2d4;
        }
    }
    ctx->pc = 0x16E2A4u;
    // 0x16e2a4: 0x97a300a6  lhu         $v1, 0xA6($sp)
    ctx->pc = 0x16e2a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 166)));
    // 0x16e2a8: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x16e2a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16e2ac: 0x97a7009a  lhu         $a3, 0x9A($sp)
    ctx->pc = 0x16e2acu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x16e2b0: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x16e2b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x16e2b4: 0xf03821  addu        $a3, $a3, $s0
    ctx->pc = 0x16e2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x16e2b8: 0xa7a7009a  sh          $a3, 0x9A($sp)
    ctx->pc = 0x16e2b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 7));
    // 0x16e2bc: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x16e2bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16e2c0: 0x63303  sra         $a2, $a2, 12
    ctx->pc = 0x16e2c0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 12));
    // 0x16e2c4: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x16e2c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16e2c8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16e2c8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16e2cc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x16e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x16e2d0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x16e2d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_16e2d4:
    // 0x16e2d4: 0x1a40000d  blez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x16E2D4u;
    {
        const bool branch_taken_0x16e2d4 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x16e2d4) {
            ctx->pc = 0x16E30Cu;
            goto label_16e30c;
        }
    }
    ctx->pc = 0x16E2DCu;
    // 0x16e2dc: 0x97a6009c  lhu         $a2, 0x9C($sp)
    ctx->pc = 0x16e2dcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x16e2e0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16e2e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16e2e4: 0x97a300a6  lhu         $v1, 0xA6($sp)
    ctx->pc = 0x16e2e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 166)));
    // 0x16e2e8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x16e2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x16e2ec: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x16e2ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e2f0: 0xa7a2009c  sh          $v0, 0x9C($sp)
    ctx->pc = 0x16e2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 2));
    // 0x16e2f4: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x16e2f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16e2f8: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x16e2f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x16e2fc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x16e2fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x16e300: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16e300u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16e304: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16e308: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x16e308u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_16e30c:
    // 0x16e30c: 0x8f8591dc  lw          $a1, -0x6E24($gp)
    ctx->pc = 0x16e30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x16e310: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16e310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e314: 0xc05b6c0  jal         func_16DB00
    ctx->pc = 0x16E314u;
    SET_GPR_U32(ctx, 31, 0x16E31Cu);
    ctx->pc = 0x16E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E314u;
    // 0x16e318: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB00u, 0x16E314u, 0x16E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E31Cu;
label_16e31c:
    // 0x16e31c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x16e31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16e320: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x16e320u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16e324: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16e324u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e328: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16e328u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16e32c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16e32cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e330: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16e330u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e334: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16e334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16e338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e33c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16e33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e340: 0x3e00008  jr          $ra
    ctx->pc = 0x16E340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E340u;
        // 0x16e344: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E348u;
    // 0x16e348: 0x0  nop
    ctx->pc = 0x16e348u;
    // NOP
    // 0x16e34c: 0x0  nop
    ctx->pc = 0x16e34cu;
    // NOP
    ctx->pc = 0x16e350u;
}
