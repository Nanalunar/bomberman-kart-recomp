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

// Function: sub_00159A80
// Address: 0x159a80 - 0x159bf0
void sub_00159A80_0x159a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159A80_0x159a80");
#endif

    switch (ctx->pc) {
        case 0x159ab0u: goto label_159ab0;
        case 0x159ad4u: goto label_159ad4;
        case 0x159ae8u: goto label_159ae8;
        case 0x159b00u: goto label_159b00;
        case 0x159b3cu: goto label_159b3c;
        case 0x159bc8u: goto label_159bc8;
        case 0x159bd8u: goto label_159bd8;
        default: break;
    }

    ctx->pc = 0x159a80u;

    // 0x159a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x159a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x159a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x159a8c: 0x8c82197c  lw          $v0, 0x197C($a0)
    ctx->pc = 0x159a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6524)));
    // 0x159a90: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x159A90u;
    {
        const bool branch_taken_0x159a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A90u;
        // 0x159a94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159a90) {
            ctx->pc = 0x159AE8u;
            goto label_159ae8;
        }
    }
    ctx->pc = 0x159A98u;
    // 0x159a98: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x159a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x159a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x159a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159aa0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x159aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x159aa4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x159aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159aa8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x159AA8u;
    SET_GPR_U32(ctx, 31, 0x159AB0u);
    ctx->pc = 0x159AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AA8u;
    // 0x159aac: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x159AA8u, 0x159AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AB0u;
label_159ab0:
    // 0x159ab0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x159AB0u;
    {
        const bool branch_taken_0x159ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159AB0u;
        // 0x159ab4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159ab0) {
            ctx->pc = 0x159AC0u;
            goto label_159ac0;
        }
    }
    ctx->pc = 0x159AB8u;
    // 0x159ab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x159ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159abc: 0xae021978  sw          $v0, 0x1978($s0)
    ctx->pc = 0x159abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6520), GPR_U32(ctx, 2));
label_159ac0:
    // 0x159ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x159ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ac4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x159ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x159ac8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x159ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159acc: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x159ACCu;
    SET_GPR_U32(ctx, 31, 0x159AD4u);
    ctx->pc = 0x159AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159ACCu;
    // 0x159ad0: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x159ACCu, 0x159AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AD4u;
label_159ad4:
    // 0x159ad4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x159AD4u;
    {
        const bool branch_taken_0x159ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159ad4) {
            ctx->pc = 0x159B64u;
            goto label_159b64;
        }
    }
    ctx->pc = 0x159ADCu;
    // 0x159adc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x159adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x159ae0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x159AE0u;
    {
        const bool branch_taken_0x159ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159AE0u;
        // 0x159ae4: 0xae021978  sw          $v0, 0x1978($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6520), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159ae0) {
            ctx->pc = 0x159B64u;
            goto label_159b64;
        }
    }
    ctx->pc = 0x159AE8u;
label_159ae8:
    // 0x159ae8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x159ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x159aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x159aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159af0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x159af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x159af4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x159af4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159af8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x159AF8u;
    SET_GPR_U32(ctx, 31, 0x159B00u);
    ctx->pc = 0x159AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AF8u;
    // 0x159afc: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x159AF8u, 0x159B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B00u;
label_159b00:
    // 0x159b00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x159B00u;
    {
        const bool branch_taken_0x159b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x159b00) {
            ctx->pc = 0x159B18u;
            goto label_159b18;
        }
    }
    ctx->pc = 0x159B08u;
    // 0x159b08: 0x8e031978  lw          $v1, 0x1978($s0)
    ctx->pc = 0x159b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6520)));
    // 0x159b0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x159b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159b10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x159B10u;
    {
        const bool branch_taken_0x159b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x159B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159B10u;
        // 0x159b14: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159b10) {
            ctx->pc = 0x159B28u;
            goto label_159b28;
        }
    }
    ctx->pc = 0x159B18u;
label_159b18:
    // 0x159b18: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159b1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x159b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x159b20: 0xae02196c  sw          $v0, 0x196C($s0)
    ctx->pc = 0x159b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6508), GPR_U32(ctx, 2));
    // 0x159b24: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x159b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_159b28:
    // 0x159b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x159b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159b2c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x159b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x159b30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x159b30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159b34: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x159B34u;
    SET_GPR_U32(ctx, 31, 0x159B3Cu);
    ctx->pc = 0x159B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B34u;
    // 0x159b38: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x159B34u, 0x159B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B3Cu;
label_159b3c:
    // 0x159b3c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x159B3Cu;
    {
        const bool branch_taken_0x159b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x159b3c) {
            ctx->pc = 0x159B54u;
            goto label_159b54;
        }
    }
    ctx->pc = 0x159B44u;
    // 0x159b44: 0x8e031978  lw          $v1, 0x1978($s0)
    ctx->pc = 0x159b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6520)));
    // 0x159b48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x159b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x159b4c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x159B4Cu;
    {
        const bool branch_taken_0x159b4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x159b4c) {
            ctx->pc = 0x159B60u;
            goto label_159b60;
        }
    }
    ctx->pc = 0x159B54u;
label_159b54:
    // 0x159b54: 0x8e02196c  lw          $v0, 0x196C($s0)
    ctx->pc = 0x159b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159b58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x159b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x159b5c: 0xae02196c  sw          $v0, 0x196C($s0)
    ctx->pc = 0x159b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6508), GPR_U32(ctx, 2));
label_159b60:
    // 0x159b60: 0xae001978  sw          $zero, 0x1978($s0)
    ctx->pc = 0x159b60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6520), GPR_U32(ctx, 0));
label_159b64:
    // 0x159b64: 0x8e03196c  lw          $v1, 0x196C($s0)
    ctx->pc = 0x159b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159b68: 0x8e021970  lw          $v0, 0x1970($s0)
    ctx->pc = 0x159b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6512)));
    // 0x159b6c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x159b6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x159b70: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x159B70u;
    {
        const bool branch_taken_0x159b70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x159B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159B70u;
        // 0x159b74: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159b70) {
            ctx->pc = 0x159B90u;
            goto label_159b90;
        }
    }
    ctx->pc = 0x159B78u;
    // 0x159b78: 0xae031970  sw          $v1, 0x1970($s0)
    ctx->pc = 0x159b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6512), GPR_U32(ctx, 3));
    // 0x159b7c: 0x2402ffd8  addiu       $v0, $zero, -0x28
    ctx->pc = 0x159b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x159b80: 0x8e031970  lw          $v1, 0x1970($s0)
    ctx->pc = 0x159b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6512)));
    // 0x159b84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x159b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x159b88: 0xae031974  sw          $v1, 0x1974($s0)
    ctx->pc = 0x159b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6516), GPR_U32(ctx, 3));
    // 0x159b8c: 0xae02197c  sw          $v0, 0x197C($s0)
    ctx->pc = 0x159b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6524), GPR_U32(ctx, 2));
label_159b90:
    // 0x159b90: 0x8e03196c  lw          $v1, 0x196C($s0)
    ctx->pc = 0x159b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6508)));
    // 0x159b94: 0x8e021974  lw          $v0, 0x1974($s0)
    ctx->pc = 0x159b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6516)));
    // 0x159b98: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x159b98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x159b9c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x159B9Cu;
    {
        const bool branch_taken_0x159b9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x159BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159B9Cu;
        // 0x159ba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159b9c) {
            ctx->pc = 0x159BC0u;
            goto label_159bc0;
        }
    }
    ctx->pc = 0x159BA4u;
    // 0x159ba4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x159ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x159ba8: 0xae031974  sw          $v1, 0x1974($s0)
    ctx->pc = 0x159ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6516), GPR_U32(ctx, 3));
    // 0x159bac: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x159bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x159bb0: 0x8e031974  lw          $v1, 0x1974($s0)
    ctx->pc = 0x159bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6516)));
    // 0x159bb4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x159bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x159bb8: 0xae031970  sw          $v1, 0x1970($s0)
    ctx->pc = 0x159bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6512), GPR_U32(ctx, 3));
    // 0x159bbc: 0xae02197c  sw          $v0, 0x197C($s0)
    ctx->pc = 0x159bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6524), GPR_U32(ctx, 2));
label_159bc0:
    // 0x159bc0: 0xc056678  jal         func_1599E0
    ctx->pc = 0x159BC0u;
    SET_GPR_U32(ctx, 31, 0x159BC8u);
    ctx->pc = 0x1599E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1599E0u, 0x159BC0u, 0x159BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BC8u;
label_159bc8:
    // 0x159bc8: 0x2604197c  addiu       $a0, $s0, 0x197C
    ctx->pc = 0x159bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6524));
    // 0x159bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x159bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159bd0: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x159BD0u;
    SET_GPR_U32(ctx, 31, 0x159BD8u);
    ctx->pc = 0x159BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159BD0u;
    // 0x159bd4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x159BD0u, 0x159BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BD8u;
label_159bd8:
    // 0x159bd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x159bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159bdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x159bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159be0: 0x3e00008  jr          $ra
    ctx->pc = 0x159BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159BE0u;
        // 0x159be4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159BE8u;
    // 0x159be8: 0x0  nop
    ctx->pc = 0x159be8u;
    // NOP
    // 0x159bec: 0x0  nop
    ctx->pc = 0x159becu;
    // NOP
    ctx->pc = 0x159bf0u;
}
