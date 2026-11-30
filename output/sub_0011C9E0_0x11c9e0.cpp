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

// Function: sub_0011C9E0
// Address: 0x11c9e0 - 0x11ca90
void sub_0011C9E0_0x11c9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C9E0_0x11c9e0");
#endif

    switch (ctx->pc) {
        case 0x11c9f0u: goto label_11c9f0;
        case 0x11ca04u: goto label_11ca04;
        case 0x11ca0cu: goto label_11ca0c;
        case 0x11ca20u: goto label_11ca20;
        case 0x11ca5cu: goto label_11ca5c;
        case 0x11ca6cu: goto label_11ca6c;
        default: break;
    }

    ctx->pc = 0x11c9e0u;

    // 0x11c9e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11c9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11c9e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11c9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11c9e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11c9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11c9ec: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x11c9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_11c9f0:
    // 0x11c9f0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11c9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11c9f4: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x11c9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x11c9f8: 0x2484f7c0  addiu       $a0, $a0, -0x840
    ctx->pc = 0x11c9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965184));
    // 0x11c9fc: 0xc044b22  jal         func_112C88
    ctx->pc = 0x11C9FCu;
    SET_GPR_U32(ctx, 31, 0x11CA04u);
    ctx->pc = 0x11CA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C9FCu;
    // 0x11ca00: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112C88u, 0x11C9FCu, 0x11CA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA04u;
label_11ca04:
    // 0x11ca04: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x11CA04u;
    {
        const bool branch_taken_0x11ca04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA04u;
        // 0x11ca08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca04) {
            ctx->pc = 0x11CA60u;
            goto label_11ca60;
        }
    }
    ctx->pc = 0x11CA0Cu;
label_11ca0c:
    // 0x11ca0c: 0x0  nop
    ctx->pc = 0x11ca0cu;
    // NOP
    // 0x11ca10: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x11ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x11ca14: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11ca14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11ca18: 0xc04471a  jal         func_111C68
    ctx->pc = 0x11CA18u;
    SET_GPR_U32(ctx, 31, 0x11CA20u);
    ctx->pc = 0x11CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA18u;
    // 0x11ca1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x11CA18u, 0x11CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA20u;
label_11ca20:
    // 0x11ca20: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x11ca20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x11ca24: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11ca24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11ca28: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x11ca28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x11ca2c: 0x2484f560  addiu       $a0, $a0, -0xAA0
    ctx->pc = 0x11ca2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964576));
    // 0x11ca30: 0x9446000e  lhu         $a2, 0xE($v0)
    ctx->pc = 0x11ca30u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x11ca34: 0x94470008  lhu         $a3, 0x8($v0)
    ctx->pc = 0x11ca34u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11ca38: 0x9448000a  lhu         $t0, 0xA($v0)
    ctx->pc = 0x11ca38u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x11ca3c: 0x94a90006  lhu         $t1, 0x6($a1)
    ctx->pc = 0x11ca3cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x11ca40: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x11ca40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11ca44: 0x91040  sll         $v0, $t1, 1
    ctx->pc = 0x11ca44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x11ca48: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x11ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x11ca4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11ca50: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x11ca50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11ca54: 0xc044cd4  jal         func_113350
    ctx->pc = 0x11CA54u;
    SET_GPR_U32(ctx, 31, 0x11CA5Cu);
    ctx->pc = 0x11CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA54u;
    // 0x11ca58: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113350u, 0x11CA54u, 0x11CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA5Cu;
label_11ca5c:
    // 0x11ca5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11ca5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11ca60:
    // 0x11ca60: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x11ca60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x11ca64: 0xc044708  jal         func_111C20
    ctx->pc = 0x11CA64u;
    SET_GPR_U32(ctx, 31, 0x11CA6Cu);
    ctx->pc = 0x11CA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA64u;
    // 0x11ca68: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x11CA64u, 0x11CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA6Cu;
label_11ca6c:
    // 0x11ca6c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11ca6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11ca70: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x11CA70u;
    {
        const bool branch_taken_0x11ca70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ca70) {
            ctx->pc = 0x11CA0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ca0c;
        }
    }
    ctx->pc = 0x11CA78u;
    // 0x11ca78: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x11ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x11ca7c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x11CA7Cu;
    {
        const bool branch_taken_0x11ca7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA7Cu;
        // 0x11ca80: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca7c) {
            ctx->pc = 0x11C9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c9f0;
        }
    }
    ctx->pc = 0x11CA84u;
    // 0x11ca84: 0x0  nop
    ctx->pc = 0x11ca84u;
    // NOP
    // 0x11ca88: 0x0  nop
    ctx->pc = 0x11ca88u;
    // NOP
    // 0x11ca8c: 0x0  nop
    ctx->pc = 0x11ca8cu;
    // NOP
    ctx->pc = 0x11ca90u;
}
