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

// Function: sub_0018A0C0
// Address: 0x18a0c0 - 0x18a180
void sub_0018A0C0_0x18a0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A0C0_0x18a0c0");
#endif

    switch (ctx->pc) {
        case 0x18a0dcu: goto label_18a0dc;
        case 0x18a0e4u: goto label_18a0e4;
        case 0x18a158u: goto label_18a158;
        case 0x18a168u: goto label_18a168;
        default: break;
    }

    ctx->pc = 0x18a0c0u;

    // 0x18a0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a0c8: 0x90a2000f  lbu         $v0, 0xF($a1)
    ctx->pc = 0x18a0c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x18a0cc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A0CCu;
    {
        const bool branch_taken_0x18a0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a0cc) {
            ctx->pc = 0x18A0E4u;
            goto label_18a0e4;
        }
    }
    ctx->pc = 0x18A0D4u;
    // 0x18a0d4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18A0D4u;
    SET_GPR_U32(ctx, 31, 0x18A0DCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18A0D4u, 0x18A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A0DCu;
label_18a0dc:
    // 0x18a0dc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x18A0DCu;
    {
        const bool branch_taken_0x18a0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A0DCu;
        // 0x18a0e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a0dc) {
            ctx->pc = 0x18A16Cu;
            goto label_18a16c;
        }
    }
    ctx->pc = 0x18A0E4u;
label_18a0e4:
    // 0x18a0e4: 0x94a30032  lhu         $v1, 0x32($a1)
    ctx->pc = 0x18a0e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x18a0e8: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x18a0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x18a0ec: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x18a0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x18a0f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18a0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18a0f4: 0xa4a30032  sh          $v1, 0x32($a1)
    ctx->pc = 0x18a0f4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x18a0f8: 0x94a30032  lhu         $v1, 0x32($a1)
    ctx->pc = 0x18a0f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x18a0fc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x18a0fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x18a100: 0x0  nop
    ctx->pc = 0x18a100u;
    // NOP
    // 0x18a104: 0x0  nop
    ctx->pc = 0x18a104u;
    // NOP
    // 0x18a108: 0x1010  mfhi        $v0
    ctx->pc = 0x18a108u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18a10c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x18a10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x18a110: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18a110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18a114: 0xa4a20030  sh          $v0, 0x30($a1)
    ctx->pc = 0x18a114u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x18a118: 0x84a20030  lh          $v0, 0x30($a1)
    ctx->pc = 0x18a118u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x18a11c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x18a11cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x18a120: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x18A120u;
    {
        const bool branch_taken_0x18a120 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A120u;
        // 0x18a124: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a120) {
            ctx->pc = 0x18A12Cu;
            goto label_18a12c;
        }
    }
    ctx->pc = 0x18A128u;
    // 0x18a128: 0xa4a20030  sh          $v0, 0x30($a1)
    ctx->pc = 0x18a128u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 48), (uint16_t)GPR_U32(ctx, 2));
label_18a12c:
    // 0x18a12c: 0x94a20032  lhu         $v0, 0x32($a1)
    ctx->pc = 0x18a12cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x18a130: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x18a130u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x18a134: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x18A134u;
    {
        const bool branch_taken_0x18a134 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a134) {
            ctx->pc = 0x18A15Cu;
            goto label_18a15c;
        }
    }
    ctx->pc = 0x18A13Cu;
    // 0x18a13c: 0x90a2000f  lbu         $v0, 0xF($a1)
    ctx->pc = 0x18a13cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x18a140: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x18a140u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x18a144: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A144u;
    {
        const bool branch_taken_0x18a144 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a144) {
            ctx->pc = 0x18A158u;
            goto label_18a158;
        }
    }
    ctx->pc = 0x18A14Cu;
    // 0x18a14c: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x18a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x18a150: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18A150u;
    {
        const bool branch_taken_0x18a150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A150u;
        // 0x18a154: 0xa0a2000f  sb          $v0, 0xF($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a150) {
            ctx->pc = 0x18A15Cu;
            goto label_18a15c;
        }
    }
    ctx->pc = 0x18A158u;
label_18a158:
    // 0x18a158: 0xa0a0000f  sb          $zero, 0xF($a1)
    ctx->pc = 0x18a158u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 0));
label_18a15c:
    // 0x18a15c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18a15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18a160: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18A160u;
    SET_GPR_U32(ctx, 31, 0x18A168u);
    ctx->pc = 0x18A164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A160u;
    // 0x18a164: 0x2484a050  addiu       $a0, $a0, -0x5FB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18A160u, 0x18A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A168u;
label_18a168:
    // 0x18a168: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18a168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18a16c:
    // 0x18a16c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a16cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a170: 0x3e00008  jr          $ra
    ctx->pc = 0x18A170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A170u;
        // 0x18a174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A178u;
    // 0x18a178: 0x0  nop
    ctx->pc = 0x18a178u;
    // NOP
    // 0x18a17c: 0x0  nop
    ctx->pc = 0x18a17cu;
    // NOP
    ctx->pc = 0x18a180u;
}
