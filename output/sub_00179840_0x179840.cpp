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

// Function: sub_00179840
// Address: 0x179840 - 0x1798f0
void sub_00179840_0x179840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179840_0x179840");
#endif

    switch (ctx->pc) {
        case 0x179888u: goto label_179888;
        case 0x1798c8u: goto label_1798c8;
        default: break;
    }

    ctx->pc = 0x179840u;

    // 0x179840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x179840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x179844: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179848: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x179848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17984c: 0x2463fd20  addiu       $v1, $v1, -0x2E0
    ctx->pc = 0x17984cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966560));
    // 0x179850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x179850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x179854: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x179858: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x179858u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17985c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179860: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x179860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179864: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179868: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x179868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17986c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x17986cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x179870: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x179870u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x179874: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x179874u;
    {
        const bool branch_taken_0x179874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x179878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179874u;
        // 0x179878: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179874) {
            ctx->pc = 0x1798C8u;
            goto label_1798c8;
        }
    }
    ctx->pc = 0x17987Cu;
    // 0x17987c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x17987cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x179880: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x179880u;
    SET_GPR_U32(ctx, 31, 0x179888u);
    ctx->pc = 0x179884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179880u;
    // 0x179884: 0x2484fd30  addiu       $a0, $a0, -0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x179880u, 0x179888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179888u;
label_179888:
    // 0x179888: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x179888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17988c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x17988cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x179890: 0x21023  negu        $v0, $v0
    ctx->pc = 0x179890u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x179894: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x179894u;
    {
        const bool branch_taken_0x179894 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x179898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179894u;
        // 0x179898: 0x22043  sra         $a0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179894) {
            ctx->pc = 0x1798A4u;
            goto label_1798a4;
        }
    }
    ctx->pc = 0x17989Cu;
    // 0x17989c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1798a0: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x1798a0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_1798a4:
    // 0x1798a4: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x1798a4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1798a8: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x1798a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x1798ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1798acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798b0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1798b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798b4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1798b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1798b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798bc: 0x24e7fd30  addiu       $a3, $a3, -0x2D0
    ctx->pc = 0x1798bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966576));
    // 0x1798c0: 0xc069798  jal         func_1A5E60
    ctx->pc = 0x1798C0u;
    SET_GPR_U32(ctx, 31, 0x1798C8u);
    ctx->pc = 0x1798C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1798C0u;
    // 0x1798c4: 0x24090064  addiu       $t1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E60u, 0x1798C0u, 0x1798C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1798C8u;
label_1798c8:
    // 0x1798c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1798c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1798cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1798ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1798d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1798d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1798d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1798d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1798d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1798d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1798dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1798DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1798E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1798DCu;
        // 0x1798e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1798DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1798E4u;
    // 0x1798e4: 0x0  nop
    ctx->pc = 0x1798e4u;
    // NOP
    // 0x1798e8: 0x0  nop
    ctx->pc = 0x1798e8u;
    // NOP
    // 0x1798ec: 0x0  nop
    ctx->pc = 0x1798ecu;
    // NOP
    ctx->pc = 0x1798f0u;
}
