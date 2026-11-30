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

// Function: sub_00187830
// Address: 0x187830 - 0x187bc0
void sub_00187830_0x187830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187830_0x187830");
#endif

    switch (ctx->pc) {
        case 0x187850u: goto label_187850;
        case 0x18787cu: goto label_18787c;
        case 0x18788cu: goto label_18788c;
        case 0x1878a4u: goto label_1878a4;
        case 0x1878bcu: goto label_1878bc;
        case 0x1878d4u: goto label_1878d4;
        case 0x1878dcu: goto label_1878dc;
        case 0x1878ecu: goto label_1878ec;
        case 0x1878fcu: goto label_1878fc;
        case 0x187914u: goto label_187914;
        case 0x18792cu: goto label_18792c;
        case 0x187944u: goto label_187944;
        case 0x18795cu: goto label_18795c;
        case 0x1879a0u: goto label_1879a0;
        case 0x1879c0u: goto label_1879c0;
        case 0x187a0cu: goto label_187a0c;
        case 0x187a60u: goto label_187a60;
        case 0x187a90u: goto label_187a90;
        case 0x187ac8u: goto label_187ac8;
        case 0x187ae4u: goto label_187ae4;
        case 0x187b14u: goto label_187b14;
        case 0x187b20u: goto label_187b20;
        case 0x187b5cu: goto label_187b5c;
        case 0x187b74u: goto label_187b74;
        case 0x187b84u: goto label_187b84;
        case 0x187b90u: goto label_187b90;
        case 0x187b9cu: goto label_187b9c;
        case 0x187ba8u: goto label_187ba8;
        default: break;
    }

    ctx->pc = 0x187830u;

    // 0x187830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x187830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x187834: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x187834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x187838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x187838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18783c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18783cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x187840: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x187840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x187844: 0x84a40070  lh          $a0, 0x70($a1)
    ctx->pc = 0x187844u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x187848: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x187848u;
    SET_GPR_U32(ctx, 31, 0x187850u);
    ctx->pc = 0x18784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187848u;
    // 0x18784c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x187848u, 0x187850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187850u;
label_187850:
    // 0x187850: 0x920300b6  lbu         $v1, 0xB6($s0)
    ctx->pc = 0x187850u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 182)));
    // 0x187854: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x187854u;
    {
        const bool branch_taken_0x187854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x187854) {
            ctx->pc = 0x187950u;
            goto label_187950;
        }
    }
    ctx->pc = 0x18785Cu;
    // 0x18785c: 0x920300b8  lbu         $v1, 0xB8($s0)
    ctx->pc = 0x18785cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x187860: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x187860u;
    {
        const bool branch_taken_0x187860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x187864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187860u;
        // 0x187864: 0x22c3c  dsll32      $a1, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187860) {
            ctx->pc = 0x1878DCu;
            goto label_1878dc;
        }
    }
    ctx->pc = 0x187868u;
    // 0x187868: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x187868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18786c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18786cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187870: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x187870u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x187874: 0xc06175c  jal         func_185D70
    ctx->pc = 0x187874u;
    SET_GPR_U32(ctx, 31, 0x18787Cu);
    ctx->pc = 0x187878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187874u;
    // 0x187878: 0x2406fffe  addiu       $a2, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185D70u, 0x187874u, 0x18787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18787Cu;
label_18787c:
    // 0x18787c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18787cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187884: 0xc061830  jal         func_1860C0
    ctx->pc = 0x187884u;
    SET_GPR_U32(ctx, 31, 0x18788Cu);
    ctx->pc = 0x187888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187884u;
    // 0x187888: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860C0u, 0x187884u, 0x18788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18788Cu;
label_18788c:
    // 0x18788c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18788cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x187890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187894: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x187894u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x187898: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x187898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18789c: 0xc061844  jal         func_186110
    ctx->pc = 0x18789Cu;
    SET_GPR_U32(ctx, 31, 0x1878A4u);
    ctx->pc = 0x1878A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18789Cu;
    // 0x1878a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x18789Cu, 0x1878A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878A4u;
label_1878a4:
    // 0x1878a4: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x1878a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1878a8: 0xa60200d2  sh          $v0, 0xD2($s0)
    ctx->pc = 0x1878a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 210), (uint16_t)GPR_U32(ctx, 2));
    // 0x1878ac: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1878acu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1878b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1878b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1878b4: 0xc061844  jal         func_186110
    ctx->pc = 0x1878B4u;
    SET_GPR_U32(ctx, 31, 0x1878BCu);
    ctx->pc = 0x1878B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1878B4u;
    // 0x1878b8: 0x2406fffe  addiu       $a2, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x1878B4u, 0x1878BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878BCu;
label_1878bc:
    // 0x1878bc: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x1878bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1878c0: 0xa60200d4  sh          $v0, 0xD4($s0)
    ctx->pc = 0x1878c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x1878c4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1878c4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1878c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1878c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1878cc: 0xc061844  jal         func_186110
    ctx->pc = 0x1878CCu;
    SET_GPR_U32(ctx, 31, 0x1878D4u);
    ctx->pc = 0x1878D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1878CCu;
    // 0x1878d0: 0x2406fffd  addiu       $a2, $zero, -0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x1878CCu, 0x1878D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878D4u;
label_1878d4:
    // 0x1878d4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1878D4u;
    {
        const bool branch_taken_0x1878d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1878D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1878D4u;
        // 0x1878d8: 0xa60200d6  sh          $v0, 0xD6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 214), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1878d4) {
            ctx->pc = 0x187948u;
            goto label_187948;
        }
    }
    ctx->pc = 0x1878DCu;
label_1878dc:
    // 0x1878dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1878dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1878e0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1878e0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1878e4: 0xc06175c  jal         func_185D70
    ctx->pc = 0x1878E4u;
    SET_GPR_U32(ctx, 31, 0x1878ECu);
    ctx->pc = 0x1878E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1878E4u;
    // 0x1878e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185D70u, 0x1878E4u, 0x1878ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878ECu;
label_1878ec:
    // 0x1878ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1878ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1878f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1878f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1878f4: 0xc061830  jal         func_1860C0
    ctx->pc = 0x1878F4u;
    SET_GPR_U32(ctx, 31, 0x1878FCu);
    ctx->pc = 0x1878F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1878F4u;
    // 0x1878f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860C0u, 0x1878F4u, 0x1878FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1878FCu;
label_1878fc:
    // 0x1878fc: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1878fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x187900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187904: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x187904u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x187908: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x187908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18790c: 0xc061844  jal         func_186110
    ctx->pc = 0x18790Cu;
    SET_GPR_U32(ctx, 31, 0x187914u);
    ctx->pc = 0x187910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18790Cu;
    // 0x187910: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x18790Cu, 0x187914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187914u;
label_187914:
    // 0x187914: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x187914u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x187918: 0xa60200d2  sh          $v0, 0xD2($s0)
    ctx->pc = 0x187918u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 210), (uint16_t)GPR_U32(ctx, 2));
    // 0x18791c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x18791cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x187920: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187924: 0xc061844  jal         func_186110
    ctx->pc = 0x187924u;
    SET_GPR_U32(ctx, 31, 0x18792Cu);
    ctx->pc = 0x187928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187924u;
    // 0x187928: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x187924u, 0x18792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18792Cu;
label_18792c:
    // 0x18792c: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x18792cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x187930: 0xa60200d4  sh          $v0, 0xD4($s0)
    ctx->pc = 0x187930u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x187934: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x187934u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x187938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18793c: 0xc061844  jal         func_186110
    ctx->pc = 0x18793Cu;
    SET_GPR_U32(ctx, 31, 0x187944u);
    ctx->pc = 0x187940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18793Cu;
    // 0x187940: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x18793Cu, 0x187944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187944u;
label_187944:
    // 0x187944: 0xa60200d6  sh          $v0, 0xD6($s0)
    ctx->pc = 0x187944u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 214), (uint16_t)GPR_U32(ctx, 2));
label_187948:
    // 0x187948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x187948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18794c: 0xa20200b6  sb          $v0, 0xB6($s0)
    ctx->pc = 0x18794cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 2));
label_187950:
    // 0x187950: 0x86040070  lh          $a0, 0x70($s0)
    ctx->pc = 0x187950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x187954: 0xc05bfa0  jal         func_16FE80
    ctx->pc = 0x187954u;
    SET_GPR_U32(ctx, 31, 0x18795Cu);
    ctx->pc = 0x187958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187954u;
    // 0x187958: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FE80u, 0x187954u, 0x18795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18795Cu;
label_18795c:
    // 0x18795c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x18795cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x187960: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x187960u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x187964: 0x28810081  slti        $at, $a0, 0x81
    ctx->pc = 0x187964u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x187968: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x187968u;
    {
        const bool branch_taken_0x187968 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x187968) {
            ctx->pc = 0x18797Cu;
            goto label_18797c;
        }
    }
    ctx->pc = 0x187970u;
    // 0x187970: 0x28820f80  slti        $v0, $a0, 0xF80
    ctx->pc = 0x187970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3968) ? 1 : 0);
    // 0x187974: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x187974u;
    {
        const bool branch_taken_0x187974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x187978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187974u;
        // 0x187978: 0x28820780  slti        $v0, $a0, 0x780 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1920) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187974) {
            ctx->pc = 0x1879A0u;
            goto label_1879a0;
        }
    }
    ctx->pc = 0x18797Cu;
label_18797c:
    // 0x18797c: 0xc6000054  lwc1        $f0, 0x54($s0)
    ctx->pc = 0x18797cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187980: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x187980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x187984: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x187984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187988: 0x0  nop
    ctx->pc = 0x187988u;
    // NOP
    // 0x18798c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18798cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x187990: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x187990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x187994: 0xa600006e  sh          $zero, 0x6E($s0)
    ctx->pc = 0x187994u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
    // 0x187998: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x187998u;
    {
        const bool branch_taken_0x187998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187998u;
        // 0x18799c: 0xa20000b6  sb          $zero, 0xB6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187998) {
            ctx->pc = 0x187A9Cu;
            goto label_187a9c;
        }
    }
    ctx->pc = 0x1879A0u;
label_1879a0:
    // 0x1879a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1879A0u;
    {
        const bool branch_taken_0x1879a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1879A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1879A0u;
        // 0x1879a4: 0x28810881  slti        $at, $a0, 0x881 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2177) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1879a0) {
            ctx->pc = 0x1879C0u;
            goto label_1879c0;
        }
    }
    ctx->pc = 0x1879A8u;
    // 0x1879a8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1879A8u;
    {
        const bool branch_taken_0x1879a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1879a8) {
            ctx->pc = 0x1879C0u;
            goto label_1879c0;
        }
    }
    ctx->pc = 0x1879B0u;
    // 0x1879b0: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x1879b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x1879b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1879b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1879b8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1879B8u;
    {
        const bool branch_taken_0x1879b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1879BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1879B8u;
        // 0x1879bc: 0xa602006e  sh          $v0, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1879b8) {
            ctx->pc = 0x187A9Cu;
            goto label_187a9c;
        }
    }
    ctx->pc = 0x1879C0u;
label_1879c0:
    // 0x1879c0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1879c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1879c4: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1879c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1879c8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1879c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1879cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1879ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1879d0: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x1879d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1879d4: 0x0  nop
    ctx->pc = 0x1879d4u;
    // NOP
    // 0x1879d8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1879D8u;
    {
        const bool branch_taken_0x1879d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1879DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1879D8u;
        // 0x1879dc: 0x3c024570  lui         $v0, 0x4570 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1879d8) {
            ctx->pc = 0x187A0Cu;
            goto label_187a0c;
        }
    }
    ctx->pc = 0x1879E0u;
    // 0x1879e0: 0x8602006e  lh          $v0, 0x6E($s0)
    ctx->pc = 0x1879e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 110)));
    // 0x1879e4: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1879E4u;
    {
        const bool branch_taken_0x1879e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1879E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1879E4u;
        // 0x1879e8: 0x3c02427e  lui         $v0, 0x427E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17022 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1879e4) {
            ctx->pc = 0x187A9Cu;
            goto label_187a9c;
        }
    }
    ctx->pc = 0x1879ECu;
    // 0x1879ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1879ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1879f0: 0x0  nop
    ctx->pc = 0x1879f0u;
    // NOP
    // 0x1879f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1879f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1879f8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1879f8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1879fc: 0x0  nop
    ctx->pc = 0x1879fcu;
    // NOP
    // 0x187a00: 0x0  nop
    ctx->pc = 0x187a00u;
    // NOP
    // 0x187a04: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x187A04u;
    {
        const bool branch_taken_0x187a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A04u;
        // 0x187a08: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187a04) {
            ctx->pc = 0x187A9Cu;
            goto label_187a9c;
        }
    }
    ctx->pc = 0x187A0Cu;
label_187a0c:
    // 0x187a0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187a0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187a10: 0x0  nop
    ctx->pc = 0x187a10u;
    // NOP
    // 0x187a14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x187a14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187a18: 0x0  nop
    ctx->pc = 0x187a18u;
    // NOP
    // 0x187a1c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x187A1Cu;
    {
        const bool branch_taken_0x187a1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187a1c) {
            ctx->pc = 0x187A60u;
            goto label_187a60;
        }
    }
    ctx->pc = 0x187A24u;
    // 0x187a24: 0x8602006e  lh          $v0, 0x6E($s0)
    ctx->pc = 0x187a24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 110)));
    // 0x187a28: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x187A28u;
    {
        const bool branch_taken_0x187a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x187A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A28u;
        // 0x187a2c: 0x24031000  addiu       $v1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187a28) {
            ctx->pc = 0x187A9Cu;
            goto label_187a9c;
        }
    }
    ctx->pc = 0x187A30u;
    // 0x187a30: 0x3c02c27e  lui         $v0, 0xC27E
    ctx->pc = 0x187a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49790 << 16));
    // 0x187a34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x187a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x187a38: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x187a38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187a3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187a3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187a40: 0x0  nop
    ctx->pc = 0x187a40u;
    // NOP
    // 0x187a44: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x187a44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x187a48: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x187a48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x187a4c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x187a4cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x187a50: 0x0  nop
    ctx->pc = 0x187a50u;
    // NOP
    // 0x187a54: 0x0  nop
    ctx->pc = 0x187a54u;
    // NOP
    // 0x187a58: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x187A58u;
    {
        const bool branch_taken_0x187a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A58u;
        // 0x187a5c: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187a58) {
            ctx->pc = 0x187A9Cu;
            goto label_187a9c;
        }
    }
    ctx->pc = 0x187A60u;
label_187a60:
    // 0x187a60: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x187a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x187a64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187a64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187a68: 0x0  nop
    ctx->pc = 0x187a68u;
    // NOP
    // 0x187a6c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x187a6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187a70: 0x0  nop
    ctx->pc = 0x187a70u;
    // NOP
    // 0x187a74: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x187A74u;
    {
        const bool branch_taken_0x187a74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x187A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A74u;
        // 0x187a78: 0x3c0342fe  lui         $v1, 0x42FE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187a74) {
            ctx->pc = 0x187A90u;
            goto label_187a90;
        }
    }
    ctx->pc = 0x187A7Cu;
    // 0x187a7c: 0x3c03c2fe  lui         $v1, 0xC2FE
    ctx->pc = 0x187a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49918 << 16));
    // 0x187a80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x187a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187a84: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x187a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x187a88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x187A88u;
    {
        const bool branch_taken_0x187a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187A88u;
        // 0x187a8c: 0xa602006e  sh          $v0, 0x6E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187a88) {
            ctx->pc = 0x187A9Cu;
            goto label_187a9c;
        }
    }
    ctx->pc = 0x187A90u;
label_187a90:
    // 0x187a90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x187a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187a94: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x187a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x187a98: 0xa602006e  sh          $v0, 0x6E($s0)
    ctx->pc = 0x187a98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 2));
label_187a9c:
    // 0x187a9c: 0x920300b6  lbu         $v1, 0xB6($s0)
    ctx->pc = 0x187a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 182)));
    // 0x187aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x187aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187aa4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x187AA4u;
    {
        const bool branch_taken_0x187aa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x187AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187AA4u;
        // 0x187aa8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187aa4) {
            ctx->pc = 0x187AE4u;
            goto label_187ae4;
        }
    }
    ctx->pc = 0x187AACu;
    // 0x187aac: 0x8602006e  lh          $v0, 0x6E($s0)
    ctx->pc = 0x187aacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 110)));
    // 0x187ab0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x187AB0u;
    {
        const bool branch_taken_0x187ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187ab0) {
            ctx->pc = 0x187AC8u;
            goto label_187ac8;
        }
    }
    ctx->pc = 0x187AB8u;
    // 0x187ab8: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x187ab8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x187abc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x187abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x187ac0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x187AC0u;
    {
        const bool branch_taken_0x187ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187AC0u;
        // 0x187ac4: 0xa60200b4  sh          $v0, 0xB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ac0) {
            ctx->pc = 0x187ACCu;
            goto label_187acc;
        }
    }
    ctx->pc = 0x187AC8u;
label_187ac8:
    // 0x187ac8: 0xa60000b4  sh          $zero, 0xB4($s0)
    ctx->pc = 0x187ac8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 0));
label_187acc:
    // 0x187acc: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x187accu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x187ad0: 0x2841012d  slti        $at, $v0, 0x12D
    ctx->pc = 0x187ad0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x187ad4: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x187AD4u;
    {
        const bool branch_taken_0x187ad4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x187AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187AD4u;
        // 0x187ad8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ad4) {
            ctx->pc = 0x187B18u;
            goto label_187b18;
        }
    }
    ctx->pc = 0x187ADCu;
    // 0x187adc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x187ADCu;
    {
        const bool branch_taken_0x187adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187ADCu;
        // 0x187ae0: 0xa20200b6  sb          $v0, 0xB6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187adc) {
            ctx->pc = 0x187B18u;
            goto label_187b18;
        }
    }
    ctx->pc = 0x187AE4u;
label_187ae4:
    // 0x187ae4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x187AE4u;
    {
        const bool branch_taken_0x187ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x187ae4) {
            ctx->pc = 0x187B14u;
            goto label_187b14;
        }
    }
    ctx->pc = 0x187AECu;
    // 0x187aec: 0xa600006e  sh          $zero, 0x6E($s0)
    ctx->pc = 0x187aecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 0));
    // 0x187af0: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x187af0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x187af4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x187af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x187af8: 0xa60200b4  sh          $v0, 0xB4($s0)
    ctx->pc = 0x187af8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 2));
    // 0x187afc: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x187afcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x187b00: 0x2841012d  slti        $at, $v0, 0x12D
    ctx->pc = 0x187b00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x187b04: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x187B04u;
    {
        const bool branch_taken_0x187b04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x187B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B04u;
        // 0x187b08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b04) {
            ctx->pc = 0x187B18u;
            goto label_187b18;
        }
    }
    ctx->pc = 0x187B0Cu;
    // 0x187b0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x187B0Cu;
    {
        const bool branch_taken_0x187b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B0Cu;
        // 0x187b10: 0xa20200b6  sb          $v0, 0xB6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 182), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b0c) {
            ctx->pc = 0x187B18u;
            goto label_187b18;
        }
    }
    ctx->pc = 0x187B14u;
label_187b14:
    // 0x187b14: 0xa60000b4  sh          $zero, 0xB4($s0)
    ctx->pc = 0x187b14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 0));
label_187b18:
    // 0x187b18: 0xc04e264  jal         func_138990
    ctx->pc = 0x187B18u;
    SET_GPR_U32(ctx, 31, 0x187B20u);
    ctx->pc = 0x187B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B18u;
    // 0x187b1c: 0x86040070  lh          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x187B18u, 0x187B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B20u;
label_187b20:
    // 0x187b20: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x187b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x187b24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x187b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187b28: 0x0  nop
    ctx->pc = 0x187b28u;
    // NOP
    // 0x187b2c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x187b2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187b30: 0x0  nop
    ctx->pc = 0x187b30u;
    // NOP
    // 0x187b34: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x187B34u;
    {
        const bool branch_taken_0x187b34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B34u;
        // 0x187b38: 0xe6000058  swc1        $f0, 0x58($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b34) {
            ctx->pc = 0x187B5Cu;
            goto label_187b5c;
        }
    }
    ctx->pc = 0x187B3Cu;
    // 0x187b3c: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x187b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x187b40: 0x8602006c  lh          $v0, 0x6C($s0)
    ctx->pc = 0x187b40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x187b44: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x187b44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x187b48: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x187B48u;
    {
        const bool branch_taken_0x187b48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x187b48) {
            ctx->pc = 0x187B78u;
            goto label_187b78;
        }
    }
    ctx->pc = 0x187B50u;
    // 0x187b50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x187b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x187b54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x187B54u;
    {
        const bool branch_taken_0x187b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B54u;
        // 0x187b58: 0xa602006c  sh          $v0, 0x6C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 108), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b54) {
            ctx->pc = 0x187B78u;
            goto label_187b78;
        }
    }
    ctx->pc = 0x187B5Cu;
label_187b5c:
    // 0x187b5c: 0xa600006c  sh          $zero, 0x6C($s0)
    ctx->pc = 0x187b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 108), (uint16_t)GPR_U32(ctx, 0));
    // 0x187b60: 0x8602006e  lh          $v0, 0x6E($s0)
    ctx->pc = 0x187b60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 110)));
    // 0x187b64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x187B64u;
    {
        const bool branch_taken_0x187b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x187B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B64u;
        // 0x187b68: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b64) {
            ctx->pc = 0x187B74u;
            goto label_187b74;
        }
    }
    ctx->pc = 0x187B6Cu;
    // 0x187b6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x187B6Cu;
    {
        const bool branch_taken_0x187b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187B6Cu;
        // 0x187b70: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187b6c) {
            ctx->pc = 0x187B78u;
            goto label_187b78;
        }
    }
    ctx->pc = 0x187B74u;
label_187b74:
    // 0x187b74: 0xa602006a  sh          $v0, 0x6A($s0)
    ctx->pc = 0x187b74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 2));
label_187b78:
    // 0x187b78: 0x8605006e  lh          $a1, 0x6E($s0)
    ctx->pc = 0x187b78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 110)));
    // 0x187b7c: 0xc04e964  jal         func_13A590
    ctx->pc = 0x187B7Cu;
    SET_GPR_U32(ctx, 31, 0x187B84u);
    ctx->pc = 0x187B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B7Cu;
    // 0x187b80: 0x86040070  lh          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A590u, 0x187B7Cu, 0x187B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B84u;
label_187b84:
    // 0x187b84: 0x8605006c  lh          $a1, 0x6C($s0)
    ctx->pc = 0x187b84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x187b88: 0xc04e948  jal         func_13A520
    ctx->pc = 0x187B88u;
    SET_GPR_U32(ctx, 31, 0x187B90u);
    ctx->pc = 0x187B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B88u;
    // 0x187b8c: 0x86040070  lh          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x187B88u, 0x187B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B90u;
label_187b90:
    // 0x187b90: 0x8605006a  lh          $a1, 0x6A($s0)
    ctx->pc = 0x187b90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
    // 0x187b94: 0xc04e938  jal         func_13A4E0
    ctx->pc = 0x187B94u;
    SET_GPR_U32(ctx, 31, 0x187B9Cu);
    ctx->pc = 0x187B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187B94u;
    // 0x187b98: 0x86040070  lh          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4E0u, 0x187B94u, 0x187B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B9Cu;
label_187b9c:
    // 0x187b9c: 0xc60c0054  lwc1        $f12, 0x54($s0)
    ctx->pc = 0x187b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x187ba0: 0xc04e97c  jal         func_13A5F0
    ctx->pc = 0x187BA0u;
    SET_GPR_U32(ctx, 31, 0x187BA8u);
    ctx->pc = 0x187BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187BA0u;
    // 0x187ba4: 0x86040070  lh          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5F0u, 0x187BA0u, 0x187BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187BA8u;
label_187ba8:
    // 0x187ba8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x187ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187bac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x187bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187bb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x187bb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187bb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x187bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x187BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BB8u;
        // 0x187bbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187BC0u;
}
