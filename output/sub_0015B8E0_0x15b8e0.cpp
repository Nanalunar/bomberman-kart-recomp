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

// Function: sub_0015B8E0
// Address: 0x15b8e0 - 0x15bab0
void sub_0015B8E0_0x15b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B8E0_0x15b8e0");
#endif

    switch (ctx->pc) {
        case 0x15b908u: goto label_15b908;
        case 0x15b92cu: goto label_15b92c;
        case 0x15b95cu: goto label_15b95c;
        case 0x15b9c0u: goto label_15b9c0;
        case 0x15ba28u: goto label_15ba28;
        case 0x15ba5cu: goto label_15ba5c;
        case 0x15ba88u: goto label_15ba88;
        default: break;
    }

    ctx->pc = 0x15b8e0u;

    // 0x15b8e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15b8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15b8e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15b8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x15b8e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15b8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15b8ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15b8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15b8f0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x15b8f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b8f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15b8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15b8f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15b8fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15b8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b900: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x15B900u;
    {
        const bool branch_taken_0x15b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B900u;
        // 0x15b904: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b900) {
            ctx->pc = 0x15B940u;
            goto label_15b940;
        }
    }
    ctx->pc = 0x15B908u;
label_15b908:
    // 0x15b908: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15b90c: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x15b90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x15b910: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15B910u;
    {
        const bool branch_taken_0x15b910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B910u;
        // 0x15b914: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b910) {
            ctx->pc = 0x15B934u;
            goto label_15b934;
        }
    }
    ctx->pc = 0x15B918u;
    // 0x15b918: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15b918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b91c: 0x2442d470  addiu       $v0, $v0, -0x2B90
    ctx->pc = 0x15b91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x15b920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15b920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b924: 0xc0505d8  jal         func_141760
    ctx->pc = 0x15B924u;
    SET_GPR_U32(ctx, 31, 0x15B92Cu);
    ctx->pc = 0x15B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B924u;
    // 0x15b928: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x15B924u, 0x15B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B92Cu;
label_15b92c:
    // 0x15b92c: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x15B92Cu;
    {
        const bool branch_taken_0x15b92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b92c) {
            ctx->pc = 0x15BA88u;
            goto label_15ba88;
        }
    }
    ctx->pc = 0x15B934u;
label_15b934:
    // 0x15b934: 0x0  nop
    ctx->pc = 0x15b934u;
    // NOP
    // 0x15b938: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x15b938u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x15b93c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15b93cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15b940:
    // 0x15b940: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x15b940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15b944: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x15b944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15b948: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x15B948u;
    {
        const bool branch_taken_0x15b948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B948u;
        // 0x15b94c: 0x2711821  addu        $v1, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b948) {
            ctx->pc = 0x15B908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b908;
        }
    }
    ctx->pc = 0x15B950u;
    // 0x15b950: 0x8e72001c  lw          $s2, 0x1C($s3)
    ctx->pc = 0x15b950u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x15b954: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x15B954u;
    {
        const bool branch_taken_0x15b954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B954u;
        // 0x15b958: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b954) {
            ctx->pc = 0x15BA64u;
            goto label_15ba64;
        }
    }
    ctx->pc = 0x15B95Cu;
label_15b95c:
    // 0x15b95c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15b95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x15b960: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x15b960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x15b964: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x15b964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15b968: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15b968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15b96c: 0xae63001c  sw          $v1, 0x1C($s3)
    ctx->pc = 0x15b96cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 3));
    // 0x15b970: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x15b970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15b974: 0x10a40039  beq         $a1, $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x15B974u;
    {
        const bool branch_taken_0x15b974 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x15B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B974u;
        // 0x15b978: 0x24510004  addiu       $s1, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b974) {
            ctx->pc = 0x15BA5Cu;
            goto label_15ba5c;
        }
    }
    ctx->pc = 0x15B97Cu;
    // 0x15b97c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b980: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x15b980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15b984: 0x2442d470  addiu       $v0, $v0, -0x2B90
    ctx->pc = 0x15b984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x15b988: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x15b988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b98c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x15b98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x15b990: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b994: 0x2442d580  addiu       $v0, $v0, -0x2A80
    ctx->pc = 0x15b994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956416));
    // 0x15b998: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15b998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15b99c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b9a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15b9a4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15B9A4u;
    {
        const bool branch_taken_0x15b9a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x15b9a4) {
            ctx->pc = 0x15B9B4u;
            goto label_15b9b4;
        }
    }
    ctx->pc = 0x15B9ACu;
    // 0x15b9ac: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x15B9ACu;
    {
        const bool branch_taken_0x15b9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B9ACu;
        // 0x15b9b0: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b9ac) {
            ctx->pc = 0x15BA5Cu;
            goto label_15ba5c;
        }
    }
    ctx->pc = 0x15B9B4u;
label_15b9b4:
    // 0x15b9b4: 0x0  nop
    ctx->pc = 0x15b9b4u;
    // NOP
    // 0x15b9b8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x15B9B8u;
    SET_GPR_U32(ctx, 31, 0x15B9C0u);
    ctx->pc = 0x15B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B9B8u;
    // 0x15b9bc: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x15B9B8u, 0x15B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B9C0u;
label_15b9c0:
    // 0x15b9c0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x15b9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15b9c4: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x15b9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x15b9c8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x15b9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x15b9cc: 0x24a5d470  addiu       $a1, $a1, -0x2B90
    ctx->pc = 0x15b9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956144));
    // 0x15b9d0: 0x2484d580  addiu       $a0, $a0, -0x2A80
    ctx->pc = 0x15b9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956416));
    // 0x15b9d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15b9d8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x15b9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15b9dc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x15b9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15b9e0: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x15b9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x15b9e4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x15b9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15b9e8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x15b9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b9ec: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x15b9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15b9f0: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x15B9F0u;
    {
        const bool branch_taken_0x15b9f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x15B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B9F0u;
        // 0x15b9f4: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b9f0) {
            ctx->pc = 0x15BA5Cu;
            goto label_15ba5c;
        }
    }
    ctx->pc = 0x15B9F8u;
    // 0x15b9f8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x15b9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15b9fc: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x15b9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x15ba00: 0x2463d47c  addiu       $v1, $v1, -0x2B84
    ctx->pc = 0x15ba00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956156));
    // 0x15ba04: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x15ba04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x15ba08: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15ba08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15ba0c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x15ba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15ba10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ba14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x15ba14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ba18: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15BA18u;
    {
        const bool branch_taken_0x15ba18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ba18) {
            ctx->pc = 0x15BA28u;
            goto label_15ba28;
        }
    }
    ctx->pc = 0x15BA20u;
    // 0x15ba20: 0xc0502f8  jal         func_140BE0
    ctx->pc = 0x15BA20u;
    SET_GPR_U32(ctx, 31, 0x15BA28u);
    ctx->pc = 0x140BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BE0u, 0x15BA20u, 0x15BA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BA28u;
label_15ba28:
    // 0x15ba28: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x15ba28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15ba2c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x15ba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x15ba30: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x15ba30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15ba34: 0x2484d47c  addiu       $a0, $a0, -0x2B84
    ctx->pc = 0x15ba34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956156));
    // 0x15ba38: 0x2463d580  addiu       $v1, $v1, -0x2A80
    ctx->pc = 0x15ba38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956416));
    // 0x15ba3c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x15ba3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15ba40: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x15ba40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x15ba44: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x15ba44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15ba48: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x15ba48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15ba4c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x15ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15ba50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ba54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15BA54u;
    {
        const bool branch_taken_0x15ba54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BA54u;
        // 0x15ba58: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ba54) {
            ctx->pc = 0x15BA88u;
            goto label_15ba88;
        }
    }
    ctx->pc = 0x15BA5Cu;
label_15ba5c:
    // 0x15ba5c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x15ba5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x15ba60: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x15ba60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_15ba64:
    // 0x15ba64: 0x0  nop
    ctx->pc = 0x15ba64u;
    // NOP
    // 0x15ba68: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x15ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15ba6c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x15ba6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15ba70: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x15BA70u;
    {
        const bool branch_taken_0x15ba70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BA70u;
        // 0x15ba74: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ba70) {
            ctx->pc = 0x15B95Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b95c;
        }
    }
    ctx->pc = 0x15BA78u;
    // 0x15ba78: 0xae60001c  sw          $zero, 0x1C($s3)
    ctx->pc = 0x15ba78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
    // 0x15ba7c: 0x2484b820  addiu       $a0, $a0, -0x47E0
    ctx->pc = 0x15ba7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948896));
    // 0x15ba80: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15BA80u;
    SET_GPR_U32(ctx, 31, 0x15BA88u);
    ctx->pc = 0x15BA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BA80u;
    // 0x15ba84: 0xae600020  sw          $zero, 0x20($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15BA80u, 0x15BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BA88u;
label_15ba88:
    // 0x15ba88: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15ba88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15ba8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15ba8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ba90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15ba90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ba94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15ba94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ba98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15ba98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ba9c: 0x3e00008  jr          $ra
    ctx->pc = 0x15BA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BA9Cu;
        // 0x15baa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BAA4u;
    // 0x15baa4: 0x0  nop
    ctx->pc = 0x15baa4u;
    // NOP
    // 0x15baa8: 0x0  nop
    ctx->pc = 0x15baa8u;
    // NOP
    // 0x15baac: 0x0  nop
    ctx->pc = 0x15baacu;
    // NOP
    ctx->pc = 0x15bab0u;
}
