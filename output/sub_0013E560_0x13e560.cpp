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

// Function: sub_0013E560
// Address: 0x13e560 - 0x13e640
void sub_0013E560_0x13e560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E560_0x13e560");
#endif

    switch (ctx->pc) {
        case 0x13e574u: goto label_13e574;
        case 0x13e584u: goto label_13e584;
        case 0x13e59cu: goto label_13e59c;
        case 0x13e5dcu: goto label_13e5dc;
        case 0x13e5e4u: goto label_13e5e4;
        case 0x13e5ecu: goto label_13e5ec;
        case 0x13e5f8u: goto label_13e5f8;
        case 0x13e600u: goto label_13e600;
        case 0x13e608u: goto label_13e608;
        case 0x13e610u: goto label_13e610;
        case 0x13e618u: goto label_13e618;
        case 0x13e624u: goto label_13e624;
        default: break;
    }

    ctx->pc = 0x13e560u;

    // 0x13e560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e564: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e568: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e56c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E56Cu;
    SET_GPR_U32(ctx, 31, 0x13E574u);
    ctx->pc = 0x13E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E56Cu;
    // 0x13e570: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E56Cu, 0x13E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E574u;
label_13e574:
    // 0x13e574: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x13E574u;
    {
        const bool branch_taken_0x13e574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e574) {
            ctx->pc = 0x13E624u;
            goto label_13e624;
        }
    }
    ctx->pc = 0x13E57Cu;
    // 0x13e57c: 0xc0673b8  jal         func_19CEE0
    ctx->pc = 0x13E57Cu;
    SET_GPR_U32(ctx, 31, 0x13E584u);
    ctx->pc = 0x19CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CEE0u, 0x13E57Cu, 0x13E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E584u;
label_13e584:
    // 0x13e584: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x13e584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13e588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e58c: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x13E58Cu;
    {
        const bool branch_taken_0x13e58c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E58Cu;
        // 0x13e590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e58c) {
            ctx->pc = 0x13E610u;
            goto label_13e610;
        }
    }
    ctx->pc = 0x13E594u;
    // 0x13e594: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13E594u;
    SET_GPR_U32(ctx, 31, 0x13E59Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13E594u, 0x13E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E59Cu;
label_13e59c:
    // 0x13e59c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13e5a0: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x13E5A0u;
    {
        const bool branch_taken_0x13e5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E5A0u;
        // 0x13e5a4: 0x3c040014  lui         $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e5a0) {
            ctx->pc = 0x13E600u;
            goto label_13e600;
        }
    }
    ctx->pc = 0x13E5A8u;
    // 0x13e5a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13e5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13e5ac: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x13E5ACu;
    {
        const bool branch_taken_0x13e5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E5ACu;
        // 0x13e5b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e5ac) {
            ctx->pc = 0x13E5F0u;
            goto label_13e5f0;
        }
    }
    ctx->pc = 0x13E5B4u;
    // 0x13e5b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13e5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13e5b8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x13E5B8u;
    {
        const bool branch_taken_0x13e5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E5B8u;
        // 0x13e5bc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e5b8) {
            ctx->pc = 0x13E5ECu;
            goto label_13e5ec;
        }
    }
    ctx->pc = 0x13E5C0u;
    // 0x13e5c0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13E5C0u;
    {
        const bool branch_taken_0x13e5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13e5c0) {
            ctx->pc = 0x13E5ECu;
            goto label_13e5ec;
        }
    }
    ctx->pc = 0x13E5C8u;
    // 0x13e5c8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13e5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13e5cc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E5CCu;
    {
        const bool branch_taken_0x13e5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E5CCu;
        // 0x13e5d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e5cc) {
            ctx->pc = 0x13E5DCu;
            goto label_13e5dc;
        }
    }
    ctx->pc = 0x13E5D4u;
    // 0x13e5d4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x13E5D4u;
    {
        const bool branch_taken_0x13e5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e5d4) {
            ctx->pc = 0x13E618u;
            goto label_13e618;
        }
    }
    ctx->pc = 0x13E5DCu;
label_13e5dc:
    // 0x13e5dc: 0xc04f7c8  jal         func_13DF20
    ctx->pc = 0x13E5DCu;
    SET_GPR_U32(ctx, 31, 0x13E5E4u);
    ctx->pc = 0x13DF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF20u, 0x13E5DCu, 0x13E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E5E4u;
label_13e5e4:
    // 0x13e5e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x13E5E4u;
    {
        const bool branch_taken_0x13e5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e5e4) {
            ctx->pc = 0x13E618u;
            goto label_13e618;
        }
    }
    ctx->pc = 0x13E5ECu;
label_13e5ec:
    // 0x13e5ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13e5f0:
    // 0x13e5f0: 0xc04f7ec  jal         func_13DFB0
    ctx->pc = 0x13E5F0u;
    SET_GPR_U32(ctx, 31, 0x13E5F8u);
    ctx->pc = 0x13E5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E5F0u;
    // 0x13e5f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFB0u, 0x13E5F0u, 0x13E5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E5F8u;
label_13e5f8:
    // 0x13e5f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13E5F8u;
    {
        const bool branch_taken_0x13e5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e5f8) {
            ctx->pc = 0x13E618u;
            goto label_13e618;
        }
    }
    ctx->pc = 0x13E600u;
label_13e600:
    // 0x13e600: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E600u;
    SET_GPR_U32(ctx, 31, 0x13E608u);
    ctx->pc = 0x13E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E600u;
    // 0x13e604: 0x2484ead0  addiu       $a0, $a0, -0x1530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E600u, 0x13E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E608u;
label_13e608:
    // 0x13e608: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13E608u;
    {
        const bool branch_taken_0x13e608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E608u;
        // 0x13e60c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e608) {
            ctx->pc = 0x13E628u;
            goto label_13e628;
        }
    }
    ctx->pc = 0x13E610u;
label_13e610:
    // 0x13e610: 0xc04f7ac  jal         func_13DEB0
    ctx->pc = 0x13E610u;
    SET_GPR_U32(ctx, 31, 0x13E618u);
    ctx->pc = 0x13DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEB0u, 0x13E610u, 0x13E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E618u;
label_13e618:
    // 0x13e618: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e61c: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E61Cu;
    SET_GPR_U32(ctx, 31, 0x13E624u);
    ctx->pc = 0x13E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E61Cu;
    // 0x13e620: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E61Cu, 0x13E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E624u;
label_13e624:
    // 0x13e624: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13e628:
    // 0x13e628: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e62c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E62Cu;
        // 0x13e630: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E634u;
    // 0x13e634: 0x0  nop
    ctx->pc = 0x13e634u;
    // NOP
    // 0x13e638: 0x0  nop
    ctx->pc = 0x13e638u;
    // NOP
    // 0x13e63c: 0x0  nop
    ctx->pc = 0x13e63cu;
    // NOP
    ctx->pc = 0x13e640u;
}
