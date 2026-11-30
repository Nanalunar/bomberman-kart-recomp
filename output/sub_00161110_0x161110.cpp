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

// Function: sub_00161110
// Address: 0x161110 - 0x161240
void sub_00161110_0x161110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161110_0x161110");
#endif

    switch (ctx->pc) {
        case 0x16114cu: goto label_16114c;
        case 0x16115cu: goto label_16115c;
        case 0x161170u: goto label_161170;
        case 0x161184u: goto label_161184;
        case 0x161190u: goto label_161190;
        case 0x161198u: goto label_161198;
        case 0x1611a8u: goto label_1611a8;
        case 0x1611bcu: goto label_1611bc;
        case 0x1611d0u: goto label_1611d0;
        case 0x1611dcu: goto label_1611dc;
        case 0x1611e4u: goto label_1611e4;
        case 0x1611ecu: goto label_1611ec;
        case 0x1611f8u: goto label_1611f8;
        case 0x161204u: goto label_161204;
        case 0x16120cu: goto label_16120c;
        case 0x161214u: goto label_161214;
        case 0x161220u: goto label_161220;
        case 0x16122cu: goto label_16122c;
        default: break;
    }

    ctx->pc = 0x161110u;

    // 0x161110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161114: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161118: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x161118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16111c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x16111cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x161120: 0x2042000a  addi        $v0, $v0, 0xA
    ctx->pc = 0x161120u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)10, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x161124: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x161124u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x161128: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x161128u;
    {
        const bool branch_taken_0x161128 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x16112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161128u;
        // 0x16112c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161128) {
            ctx->pc = 0x16120Cu;
            goto label_16120c;
        }
    }
    ctx->pc = 0x161130u;
    // 0x161130: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x161130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x161134: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x161134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x161138: 0x24633b10  addiu       $v1, $v1, 0x3B10
    ctx->pc = 0x161138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15120));
    // 0x16113c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16113cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161140: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x161140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x161144: 0x400008  jr          $v0
    ctx->pc = 0x161144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16114Cu: goto label_16114c;
            case 0x161198u: goto label_161198;
            case 0x1611E4u: goto label_1611e4;
            case 0x16120Cu: goto label_16120c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161144u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16114Cu;
label_16114c:
    // 0x16114c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16114cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x161150: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x161150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161154: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x161154u;
    SET_GPR_U32(ctx, 31, 0x16115Cu);
    ctx->pc = 0x161158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161154u;
    // 0x161158: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x161154u, 0x16115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16115Cu;
label_16115c:
    // 0x16115c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16115cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161160: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x161160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x161164: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x161164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161168: 0xc06f93c  jal         func_1BE4F0
    ctx->pc = 0x161168u;
    SET_GPR_U32(ctx, 31, 0x161170u);
    ctx->pc = 0x16116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161168u;
    // 0x16116c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4F0u, 0x161168u, 0x161170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161170u;
label_161170:
    // 0x161170: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x161170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x161174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x161178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16117c: 0xc058ec0  jal         func_163B00
    ctx->pc = 0x16117Cu;
    SET_GPR_U32(ctx, 31, 0x161184u);
    ctx->pc = 0x161180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16117Cu;
    // 0x161180: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B00u, 0x16117Cu, 0x161184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161184u;
label_161184:
    // 0x161184: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161188: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161188u;
    SET_GPR_U32(ctx, 31, 0x161190u);
    ctx->pc = 0x16118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161188u;
    // 0x16118c: 0x24840f30  addiu       $a0, $a0, 0xF30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161188u, 0x161190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161190u;
label_161190:
    // 0x161190: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x161190u;
    {
        const bool branch_taken_0x161190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161190u;
        // 0x161194: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161190) {
            ctx->pc = 0x161230u;
            goto label_161230;
        }
    }
    ctx->pc = 0x161198u;
label_161198:
    // 0x161198: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x161198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16119c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16119cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611a0: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1611A0u;
    SET_GPR_U32(ctx, 31, 0x1611A8u);
    ctx->pc = 0x1611A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611A0u;
    // 0x1611a4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1611A0u, 0x1611A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611A8u;
label_1611a8:
    // 0x1611a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1611a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611ac: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1611acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1611b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1611b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611b4: 0xc06f93c  jal         func_1BE4F0
    ctx->pc = 0x1611B4u;
    SET_GPR_U32(ctx, 31, 0x1611BCu);
    ctx->pc = 0x1611B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611B4u;
    // 0x1611b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4F0u, 0x1611B4u, 0x1611BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611BCu;
label_1611bc:
    // 0x1611bc: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x1611bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1611c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1611c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1611c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611c8: 0xc058ec0  jal         func_163B00
    ctx->pc = 0x1611C8u;
    SET_GPR_U32(ctx, 31, 0x1611D0u);
    ctx->pc = 0x1611CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611C8u;
    // 0x1611cc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B00u, 0x1611C8u, 0x1611D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611D0u;
label_1611d0:
    // 0x1611d0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1611d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1611d4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1611D4u;
    SET_GPR_U32(ctx, 31, 0x1611DCu);
    ctx->pc = 0x1611D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611D4u;
    // 0x1611d8: 0x24840e70  addiu       $a0, $a0, 0xE70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1611D4u, 0x1611DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611DCu;
label_1611dc:
    // 0x1611dc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1611DCu;
    {
        const bool branch_taken_0x1611dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1611dc) {
            ctx->pc = 0x16122Cu;
            goto label_16122c;
        }
    }
    ctx->pc = 0x1611E4u;
label_1611e4:
    // 0x1611e4: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1611E4u;
    SET_GPR_U32(ctx, 31, 0x1611ECu);
    ctx->pc = 0x1611E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611E4u;
    // 0x1611e8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1611E4u, 0x1611ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611ECu;
label_1611ec:
    // 0x1611ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1611ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611f0: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x1611F0u;
    SET_GPR_U32(ctx, 31, 0x1611F8u);
    ctx->pc = 0x1611F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611F0u;
    // 0x1611f4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x1611F0u, 0x1611F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611F8u;
label_1611f8:
    // 0x1611f8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1611f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1611fc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1611FCu;
    SET_GPR_U32(ctx, 31, 0x161204u);
    ctx->pc = 0x161200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611FCu;
    // 0x161200: 0x24840fe0  addiu       $a0, $a0, 0xFE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1611FCu, 0x161204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161204u;
label_161204:
    // 0x161204: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x161204u;
    {
        const bool branch_taken_0x161204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161204) {
            ctx->pc = 0x16122Cu;
            goto label_16122c;
        }
    }
    ctx->pc = 0x16120Cu;
label_16120c:
    // 0x16120c: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x16120Cu;
    SET_GPR_U32(ctx, 31, 0x161214u);
    ctx->pc = 0x161210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16120Cu;
    // 0x161210: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x16120Cu, 0x161214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161214u;
label_161214:
    // 0x161214: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x161214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161218: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x161218u;
    SET_GPR_U32(ctx, 31, 0x161220u);
    ctx->pc = 0x16121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161218u;
    // 0x16121c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x161218u, 0x161220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161220u;
label_161220:
    // 0x161220: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161224: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161224u;
    SET_GPR_U32(ctx, 31, 0x16122Cu);
    ctx->pc = 0x161228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161224u;
    // 0x161228: 0x24840fe0  addiu       $a0, $a0, 0xFE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161224u, 0x16122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16122Cu;
label_16122c:
    // 0x16122c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16122cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_161230:
    // 0x161230: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x161230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161234: 0x3e00008  jr          $ra
    ctx->pc = 0x161234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161234u;
        // 0x161238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16123Cu;
    // 0x16123c: 0x0  nop
    ctx->pc = 0x16123cu;
    // NOP
    ctx->pc = 0x161240u;
}
