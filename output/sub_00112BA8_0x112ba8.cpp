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

// Function: sub_00112BA8
// Address: 0x112ba8 - 0x112c88
void sub_00112BA8_0x112ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112BA8_0x112ba8");
#endif

    switch (ctx->pc) {
        case 0x112bd4u: goto label_112bd4;
        case 0x112be4u: goto label_112be4;
        case 0x112bf0u: goto label_112bf0;
        case 0x112c04u: goto label_112c04;
        case 0x112c0cu: goto label_112c0c;
        case 0x112c1cu: goto label_112c1c;
        case 0x112c58u: goto label_112c58;
        case 0x112c64u: goto label_112c64;
        default: break;
    }

    ctx->pc = 0x112ba8u;

    // 0x112ba8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x112ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x112bac: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x112bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x112bb0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x112bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x112bb4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x112bb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112bb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112bbc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x112bbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112bc0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x112bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x112bc4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x112bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x112bc8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x112bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x112bcc: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x112BCCu;
    SET_GPR_U32(ctx, 31, 0x112BD4u);
    ctx->pc = 0x112BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112BCCu;
    // 0x112bd0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x112BCCu, 0x112BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112BD4u;
label_112bd4:
    // 0x112bd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x112bd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112bd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x112bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112bdc: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x112BDCu;
    SET_GPR_U32(ctx, 31, 0x112BE4u);
    ctx->pc = 0x112BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112BDCu;
    // 0x112be0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x112BDCu, 0x112BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112BE4u;
label_112be4:
    // 0x112be4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x112BE4u;
    {
        const bool branch_taken_0x112be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112BE4u;
        // 0x112be8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112be4) {
            ctx->pc = 0x112C1Cu;
            goto label_112c1c;
        }
    }
    ctx->pc = 0x112BECu;
    // 0x112bec: 0x0  nop
    ctx->pc = 0x112becu;
    // NOP
label_112bf0:
    // 0x112bf0: 0x56600006  bnel        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x112BF0u;
    {
        const bool branch_taken_0x112bf0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x112bf0) {
            ctx->pc = 0x112BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112BF0u;
            // 0x112bf4: 0x96020012  lhu         $v0, 0x12($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112C0Cu;
            goto label_112c0c;
        }
    }
    ctx->pc = 0x112BF8u;
    // 0x112bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112bfc: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x112BFCu;
    SET_GPR_U32(ctx, 31, 0x112C04u);
    ctx->pc = 0x112C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112BFCu;
    // 0x112c00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x112BFCu, 0x112C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112C04u;
label_112c04:
    // 0x112c04: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x112C04u;
    {
        const bool branch_taken_0x112c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C04u;
        // 0x112c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c04) {
            ctx->pc = 0x112C68u;
            goto label_112c68;
        }
    }
    ctx->pc = 0x112C0Cu;
label_112c0c:
    // 0x112c0c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x112c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x112c10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x112c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x112c14: 0xc040738  jal         func_101CE0
    ctx->pc = 0x112C14u;
    SET_GPR_U32(ctx, 31, 0x112C1Cu);
    ctx->pc = 0x112C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112C14u;
    // 0x112c18: 0xa6020012  sh          $v0, 0x12($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x112C14u, 0x112C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112C1Cu;
label_112c1c:
    // 0x112c1c: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x112c1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x112c20: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x112c20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x112c24: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x112c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x112c28: 0x9603000e  lhu         $v1, 0xE($s0)
    ctx->pc = 0x112c28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x112c2c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x112c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x112c30: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x112c30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x112c34: 0x10c3ffee  beq         $a2, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x112C34u;
    {
        const bool branch_taken_0x112c34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x112C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C34u;
        // 0x112c38: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c34) {
            ctx->pc = 0x112BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112bf0;
        }
    }
    ctx->pc = 0x112C3Cu;
    // 0x112c3c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x112c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x112c40: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x112c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x112c44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x112c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x112c48: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x112c48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x112c4c: 0xa606000c  sh          $a2, 0xC($s0)
    ctx->pc = 0x112c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x112c50: 0xc040730  jal         func_101CC0
    ctx->pc = 0x112C50u;
    SET_GPR_U32(ctx, 31, 0x112C58u);
    ctx->pc = 0x112C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112C50u;
    // 0x112c54: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x112C50u, 0x112C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112C58u;
label_112c58:
    // 0x112c58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112c5c: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x112C5Cu;
    SET_GPR_U32(ctx, 31, 0x112C64u);
    ctx->pc = 0x112C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112C5Cu;
    // 0x112c60: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x112C5Cu, 0x112C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112C64u;
label_112c64:
    // 0x112c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x112c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_112c68:
    // 0x112c68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x112c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x112c6c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x112c6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x112c70: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x112c70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x112c74: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x112c74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112c78: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x112c78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112c7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112c7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112c80: 0x3e00008  jr          $ra
    ctx->pc = 0x112C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C80u;
        // 0x112c84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112C88u;
}
