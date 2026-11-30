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

// Function: sub_001B50D0
// Address: 0x1b50d0 - 0x1b52b0
void sub_001B50D0_0x1b50d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B50D0_0x1b50d0");
#endif

    switch (ctx->pc) {
        case 0x1b50f0u: goto label_1b50f0;
        case 0x1b5170u: goto label_1b5170;
        case 0x1b5178u: goto label_1b5178;
        case 0x1b5180u: goto label_1b5180;
        case 0x1b518cu: goto label_1b518c;
        case 0x1b5194u: goto label_1b5194;
        case 0x1b519cu: goto label_1b519c;
        case 0x1b51b0u: goto label_1b51b0;
        case 0x1b51c4u: goto label_1b51c4;
        case 0x1b51ccu: goto label_1b51cc;
        case 0x1b51d4u: goto label_1b51d4;
        case 0x1b51dcu: goto label_1b51dc;
        case 0x1b51f8u: goto label_1b51f8;
        case 0x1b5200u: goto label_1b5200;
        case 0x1b5208u: goto label_1b5208;
        case 0x1b5214u: goto label_1b5214;
        case 0x1b522cu: goto label_1b522c;
        case 0x1b5234u: goto label_1b5234;
        case 0x1b523cu: goto label_1b523c;
        case 0x1b5288u: goto label_1b5288;
        default: break;
    }

    ctx->pc = 0x1b50d0u;

    // 0x1b50d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b50d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b50d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b50d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b50d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b50d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b50dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b50dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b50e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b50e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b50e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b50e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b50e8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B50E8u;
    SET_GPR_U32(ctx, 31, 0x1B50F0u);
    ctx->pc = 0x1B50ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B50E8u;
    // 0x1b50ec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B50E8u, 0x1B50F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50F0u;
label_1b50f0:
    // 0x1b50f0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1b50f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1b50f4: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1B50F4u;
    {
        const bool branch_taken_0x1b50f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50F4u;
        // 0x1b50f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b50f4) {
            ctx->pc = 0x1B5194u;
            goto label_1b5194;
        }
    }
    ctx->pc = 0x1B50FCu;
    // 0x1b50fc: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1b50fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b5100: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B5100u;
    {
        const bool branch_taken_0x1b5100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5100u;
        // 0x1b5104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5100) {
            ctx->pc = 0x1B5184u;
            goto label_1b5184;
        }
    }
    ctx->pc = 0x1B5108u;
    // 0x1b5108: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1b5108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b510c: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B510Cu;
    {
        const bool branch_taken_0x1b510c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B5110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B510Cu;
        // 0x1b5110: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b510c) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B5114u;
    // 0x1b5114: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B5114u;
    {
        const bool branch_taken_0x1b5114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5114) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B511Cu;
    // 0x1b511c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1b511cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b5120: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B5120u;
    {
        const bool branch_taken_0x1b5120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B5124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5120u;
        // 0x1b5124: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5120) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B5128u;
    // 0x1b5128: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B5128u;
    {
        const bool branch_taken_0x1b5128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5128) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B5130u;
    // 0x1b5130: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1b5130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b5134: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B5134u;
    {
        const bool branch_taken_0x1b5134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B5138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5134u;
        // 0x1b5138: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5134) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B513Cu;
    // 0x1b513c: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B513Cu;
    {
        const bool branch_taken_0x1b513c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b513c) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B5144u;
    // 0x1b5144: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b5144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5148: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5148u;
    {
        const bool branch_taken_0x1b5148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5148u;
        // 0x1b514c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5148) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B5150u;
    // 0x1b5150: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B5150u;
    {
        const bool branch_taken_0x1b5150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5150) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B5158u;
    // 0x1b5158: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5158u;
    {
        const bool branch_taken_0x1b5158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5158u;
        // 0x1b515c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5158) {
            ctx->pc = 0x1B5180u;
            goto label_1b5180;
        }
    }
    ctx->pc = 0x1B5160u;
    // 0x1b5160: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5160u;
    {
        const bool branch_taken_0x1b5160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5160u;
        // 0x1b5164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5160) {
            ctx->pc = 0x1B5170u;
            goto label_1b5170;
        }
    }
    ctx->pc = 0x1B5168u;
    // 0x1b5168: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B5168u;
    {
        const bool branch_taken_0x1b5168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5168u;
        // 0x1b516c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5168) {
            ctx->pc = 0x1B51A0u;
            goto label_1b51a0;
        }
    }
    ctx->pc = 0x1B5170u;
label_1b5170:
    // 0x1b5170: 0xc06d76c  jal         func_1B5DB0
    ctx->pc = 0x1B5170u;
    SET_GPR_U32(ctx, 31, 0x1B5178u);
    ctx->pc = 0x1B5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5DB0u, 0x1B5170u, 0x1B5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5178u;
label_1b5178:
    // 0x1b5178: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5178u;
    {
        const bool branch_taken_0x1b5178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5178) {
            ctx->pc = 0x1B519Cu;
            goto label_1b519c;
        }
    }
    ctx->pc = 0x1B5180u;
label_1b5180:
    // 0x1b5180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b5180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b5184:
    // 0x1b5184: 0xc06d3b8  jal         func_1B4EE0
    ctx->pc = 0x1B5184u;
    SET_GPR_U32(ctx, 31, 0x1B518Cu);
    ctx->pc = 0x1B4EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4EE0u, 0x1B5184u, 0x1B518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B518Cu;
label_1b518c:
    // 0x1b518c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B518Cu;
    {
        const bool branch_taken_0x1b518c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b518c) {
            ctx->pc = 0x1B519Cu;
            goto label_1b519c;
        }
    }
    ctx->pc = 0x1B5194u;
label_1b5194:
    // 0x1b5194: 0xc06d3b8  jal         func_1B4EE0
    ctx->pc = 0x1B5194u;
    SET_GPR_U32(ctx, 31, 0x1B519Cu);
    ctx->pc = 0x1B4EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4EE0u, 0x1B5194u, 0x1B519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B519Cu;
label_1b519c:
    // 0x1b519c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1b519cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b51a0:
    // 0x1b51a0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B51A0u;
    {
        const bool branch_taken_0x1b51a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51A0u;
        // 0x1b51a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b51a0) {
            ctx->pc = 0x1B51CCu;
            goto label_1b51cc;
        }
    }
    ctx->pc = 0x1B51A8u;
    // 0x1b51a8: 0xc049248  jal         func_124920
    ctx->pc = 0x1B51A8u;
    SET_GPR_U32(ctx, 31, 0x1B51B0u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1B51A8u, 0x1B51B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51B0u;
label_1b51b0:
    // 0x1b51b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B51B0u;
    {
        const bool branch_taken_0x1b51b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b51b0) {
            ctx->pc = 0x1B51CCu;
            goto label_1b51cc;
        }
    }
    ctx->pc = 0x1B51B8u;
    // 0x1b51b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b51b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b51bc: 0xc057154  jal         func_15C550
    ctx->pc = 0x1B51BCu;
    SET_GPR_U32(ctx, 31, 0x1B51C4u);
    ctx->pc = 0x1B51C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51BCu;
    // 0x1b51c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1B51BCu, 0x1B51C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51C4u;
label_1b51c4:
    // 0x1b51c4: 0xc057178  jal         func_15C5E0
    ctx->pc = 0x1B51C4u;
    SET_GPR_U32(ctx, 31, 0x1B51CCu);
    ctx->pc = 0x1B51C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51C4u;
    // 0x1b51c8: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C5E0u, 0x1B51C4u, 0x1B51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51CCu;
label_1b51cc:
    // 0x1b51cc: 0xc06d3b0  jal         func_1B4EC0
    ctx->pc = 0x1B51CCu;
    SET_GPR_U32(ctx, 31, 0x1B51D4u);
    ctx->pc = 0x1B4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4EC0u, 0x1B51CCu, 0x1B51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51D4u;
label_1b51d4:
    // 0x1b51d4: 0xc06d3b4  jal         func_1B4ED0
    ctx->pc = 0x1B51D4u;
    SET_GPR_U32(ctx, 31, 0x1B51DCu);
    ctx->pc = 0x1B51D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51D4u;
    // 0x1b51d8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4ED0u, 0x1B51D4u, 0x1B51DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51DCu;
label_1b51dc:
    // 0x1b51dc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B51DCu;
    {
        const bool branch_taken_0x1b51dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b51dc) {
            ctx->pc = 0x1B51E8u;
            goto label_1b51e8;
        }
    }
    ctx->pc = 0x1B51E4u;
    // 0x1b51e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b51e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b51e8:
    // 0x1b51e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B51E8u;
    {
        const bool branch_taken_0x1b51e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51E8u;
        // 0x1b51ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b51e8) {
            ctx->pc = 0x1B5200u;
            goto label_1b5200;
        }
    }
    ctx->pc = 0x1B51F0u;
    // 0x1b51f0: 0xc06d39c  jal         func_1B4E70
    ctx->pc = 0x1B51F0u;
    SET_GPR_U32(ctx, 31, 0x1B51F8u);
    ctx->pc = 0x1B4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4E70u, 0x1B51F0u, 0x1B51F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51F8u;
label_1b51f8:
    // 0x1b51f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B51F8u;
    {
        const bool branch_taken_0x1b51f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51F8u;
        // 0x1b51fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b51f8) {
            ctx->pc = 0x1B520Cu;
            goto label_1b520c;
        }
    }
    ctx->pc = 0x1B5200u;
label_1b5200:
    // 0x1b5200: 0xc06d3ac  jal         func_1B4EB0
    ctx->pc = 0x1B5200u;
    SET_GPR_U32(ctx, 31, 0x1B5208u);
    ctx->pc = 0x1B5204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5200u;
    // 0x1b5204: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4EB0u, 0x1B5200u, 0x1B5208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5208u;
label_1b5208:
    // 0x1b5208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b520c:
    // 0x1b520c: 0xc049250  jal         func_124940
    ctx->pc = 0x1B520Cu;
    SET_GPR_U32(ctx, 31, 0x1B5214u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1B520Cu, 0x1B5214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5214u;
label_1b5214:
    // 0x1b5214: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b5214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b5218: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5218u;
    {
        const bool branch_taken_0x1b5218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5218u;
        // 0x1b521c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5218) {
            ctx->pc = 0x1B5234u;
            goto label_1b5234;
        }
    }
    ctx->pc = 0x1B5220u;
    // 0x1b5220: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x1b5220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1b5224: 0xc06d3ac  jal         func_1B4EB0
    ctx->pc = 0x1B5224u;
    SET_GPR_U32(ctx, 31, 0x1B522Cu);
    ctx->pc = 0x1B5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5224u;
    // 0x1b5228: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4EB0u, 0x1B5224u, 0x1B522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B522Cu;
label_1b522c:
    // 0x1b522c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B522Cu;
    {
        const bool branch_taken_0x1b522c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B522Cu;
        // 0x1b5230: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b522c) {
            ctx->pc = 0x1B528Cu;
            goto label_1b528c;
        }
    }
    ctx->pc = 0x1B5234u;
label_1b5234:
    // 0x1b5234: 0xc04925c  jal         func_124970
    ctx->pc = 0x1B5234u;
    SET_GPR_U32(ctx, 31, 0x1B523Cu);
    ctx->pc = 0x124970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124970u, 0x1B5234u, 0x1B523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B523Cu;
label_1b523c:
    // 0x1b523c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B523Cu;
    {
        const bool branch_taken_0x1b523c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b523c) {
            ctx->pc = 0x1B5248u;
            goto label_1b5248;
        }
    }
    ctx->pc = 0x1B5244u;
    // 0x1b5244: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b5244u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b5248:
    // 0x1b5248: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1b5248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b524c: 0x1052000c  beq         $v0, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x1B524Cu;
    {
        const bool branch_taken_0x1b524c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B524Cu;
        // 0x1b5250: 0x2421823  subu        $v1, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b524c) {
            ctx->pc = 0x1B5280u;
            goto label_1b5280;
        }
    }
    ctx->pc = 0x1B5254u;
    // 0x1b5254: 0x2861fff0  slti        $at, $v1, -0x10
    ctx->pc = 0x1b5254u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967280) ? 1 : 0);
    // 0x1b5258: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5258u;
    {
        const bool branch_taken_0x1b5258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5258u;
        // 0x1b525c: 0x28610011  slti        $at, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5258) {
            ctx->pc = 0x1B5268u;
            goto label_1b5268;
        }
    }
    ctx->pc = 0x1B5260u;
    // 0x1b5260: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x1b5260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1b5264: 0x28610011  slti        $at, $v1, 0x11
    ctx->pc = 0x1b5264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
label_1b5268:
    // 0x1b5268: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5268u;
    {
        const bool branch_taken_0x1b5268 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5268) {
            ctx->pc = 0x1B5274u;
            goto label_1b5274;
        }
    }
    ctx->pc = 0x1B5270u;
    // 0x1b5270: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b5270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1b5274:
    // 0x1b5274: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1b5274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b5278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b527c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1b527cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1b5280:
    // 0x1b5280: 0xc057178  jal         func_15C5E0
    ctx->pc = 0x1B5280u;
    SET_GPR_U32(ctx, 31, 0x1B5288u);
    ctx->pc = 0x1B5284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5280u;
    // 0x1b5284: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C5E0u, 0x1B5280u, 0x1B5288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5288u;
label_1b5288:
    // 0x1b5288: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b5288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b528c:
    // 0x1b528c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b528cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5290: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b5290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5294: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5298: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b529c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B529Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B529Cu;
        // 0x1b52a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B529Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B52A4u;
    // 0x1b52a4: 0x0  nop
    ctx->pc = 0x1b52a4u;
    // NOP
    // 0x1b52a8: 0x0  nop
    ctx->pc = 0x1b52a8u;
    // NOP
    // 0x1b52ac: 0x0  nop
    ctx->pc = 0x1b52acu;
    // NOP
    ctx->pc = 0x1b52b0u;
}
