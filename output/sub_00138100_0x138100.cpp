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

// Function: sub_00138100
// Address: 0x138100 - 0x138200
void sub_00138100_0x138100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138100_0x138100");
#endif

    switch (ctx->pc) {
        case 0x13811cu: goto label_13811c;
        case 0x13813cu: goto label_13813c;
        case 0x138180u: goto label_138180;
        case 0x1381b8u: goto label_1381b8;
        default: break;
    }

    ctx->pc = 0x138100u;

    // 0x138100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138104: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x138104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x138108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x138108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13810c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138110: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x138110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138114: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138114u;
    SET_GPR_U32(ctx, 31, 0x13811Cu);
    ctx->pc = 0x138118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138114u;
    // 0x138118: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138114u, 0x13811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13811Cu;
label_13811c:
    // 0x13811c: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x13811Cu;
    {
        const bool branch_taken_0x13811c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x13811c) {
            ctx->pc = 0x1381E0u;
            goto label_1381e0;
        }
    }
    ctx->pc = 0x138124u;
    // 0x138124: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x138124u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x138128: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x138128u;
    {
        const bool branch_taken_0x138128 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138128u;
        // 0x13812c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138128) {
            ctx->pc = 0x138138u;
            goto label_138138;
        }
    }
    ctx->pc = 0x138130u;
    // 0x138130: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x138130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x138134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x138134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_138138:
    // 0x138138: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13813c:
    // 0x13813c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x13813cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x138140: 0x8c630ac4  lw          $v1, 0xAC4($v1)
    ctx->pc = 0x138140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2756)));
    // 0x138144: 0x1471000e  bne         $v1, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x138144u;
    {
        const bool branch_taken_0x138144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x138144) {
            ctx->pc = 0x138180u;
            goto label_138180;
        }
    }
    ctx->pc = 0x13814Cu;
    // 0x13814c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13814cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x138150: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x138150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x138154: 0x8c830acc  lw          $v1, 0xACC($a0)
    ctx->pc = 0x138154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2764)));
    // 0x138158: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x138158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x13815c: 0xac830acc  sw          $v1, 0xACC($a0)
    ctx->pc = 0x13815cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2764), GPR_U32(ctx, 3));
    // 0x138160: 0x8c830acc  lw          $v1, 0xACC($a0)
    ctx->pc = 0x138160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2764)));
    // 0x138164: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x138164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x138168: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x138168u;
    {
        const bool branch_taken_0x138168 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138168u;
        // 0x13816c: 0x24850acc  addiu       $a1, $a0, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138168) {
            ctx->pc = 0x1381E0u;
            goto label_1381e0;
        }
    }
    ctx->pc = 0x138170u;
    // 0x138170: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x138170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x138174: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x138174u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x138178: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x138178u;
    {
        const bool branch_taken_0x138178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138178u;
        // 0x13817c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138178) {
            ctx->pc = 0x1381E4u;
            goto label_1381e4;
        }
    }
    ctx->pc = 0x138180u;
label_138180:
    // 0x138180: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x138180u;
    {
        const bool branch_taken_0x138180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x138180) {
            ctx->pc = 0x1381B8u;
            goto label_1381b8;
        }
    }
    ctx->pc = 0x138188u;
    // 0x138188: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x138188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13818c: 0xac510ad4  sw          $s1, 0xAD4($v0)
    ctx->pc = 0x13818cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2772), GPR_U32(ctx, 17));
    // 0x138190: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x138190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x138194: 0xacb10ac4  sw          $s1, 0xAC4($a1)
    ctx->pc = 0x138194u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2756), GPR_U32(ctx, 17));
    // 0x138198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x138198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13819c: 0xacb00acc  sw          $s0, 0xACC($a1)
    ctx->pc = 0x13819cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2764), GPR_U32(ctx, 16));
    // 0x1381a0: 0x832004  sllv        $a0, $v1, $a0
    ctx->pc = 0x1381a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x1381a4: 0xac400ad8  sw          $zero, 0xAD8($v0)
    ctx->pc = 0x1381a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2776), GPR_U32(ctx, 0));
    // 0x1381a8: 0x8c430adc  lw          $v1, 0xADC($v0)
    ctx->pc = 0x1381a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2780)));
    // 0x1381ac: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1381acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1381b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1381B0u;
    {
        const bool branch_taken_0x1381b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1381B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381B0u;
        // 0x1381b4: 0xac430adc  sw          $v1, 0xADC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2780), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1381b0) {
            ctx->pc = 0x1381E0u;
            goto label_1381e0;
        }
    }
    ctx->pc = 0x1381B8u;
label_1381b8:
    // 0x1381b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1381b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1381bc: 0x1880ffdf  blez        $a0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1381BCu;
    {
        const bool branch_taken_0x1381bc = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1381C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381BCu;
        // 0x1381c0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1381bc) {
            ctx->pc = 0x13813Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13813c;
        }
    }
    ctx->pc = 0x1381C4u;
    // 0x1381c4: 0xac510ad4  sw          $s1, 0xAD4($v0)
    ctx->pc = 0x1381c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2772), GPR_U32(ctx, 17));
    // 0x1381c8: 0xac510ac4  sw          $s1, 0xAC4($v0)
    ctx->pc = 0x1381c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2756), GPR_U32(ctx, 17));
    // 0x1381cc: 0xac500acc  sw          $s0, 0xACC($v0)
    ctx->pc = 0x1381ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2764), GPR_U32(ctx, 16));
    // 0x1381d0: 0x8c430adc  lw          $v1, 0xADC($v0)
    ctx->pc = 0x1381d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2780)));
    // 0x1381d4: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1381d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1381d8: 0xac430adc  sw          $v1, 0xADC($v0)
    ctx->pc = 0x1381d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2780), GPR_U32(ctx, 3));
    // 0x1381dc: 0xac400ad8  sw          $zero, 0xAD8($v0)
    ctx->pc = 0x1381dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2776), GPR_U32(ctx, 0));
label_1381e0:
    // 0x1381e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1381e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1381e4:
    // 0x1381e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1381e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1381e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1381e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1381ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1381ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1381F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1381ECu;
        // 0x1381f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1381ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1381F4u;
    // 0x1381f4: 0x0  nop
    ctx->pc = 0x1381f4u;
    // NOP
    // 0x1381f8: 0x0  nop
    ctx->pc = 0x1381f8u;
    // NOP
    // 0x1381fc: 0x0  nop
    ctx->pc = 0x1381fcu;
    // NOP
    ctx->pc = 0x138200u;
}
