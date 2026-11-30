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

// Function: sub_001762D0
// Address: 0x1762d0 - 0x176400
void sub_001762D0_0x1762d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001762D0_0x1762d0");
#endif

    switch (ctx->pc) {
        case 0x17632cu: goto label_17632c;
        case 0x176344u: goto label_176344;
        case 0x17639cu: goto label_17639c;
        case 0x1763d0u: goto label_1763d0;
        default: break;
    }

    ctx->pc = 0x1762d0u;

    // 0x1762d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1762d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1762d4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1762d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1762d8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1762d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1762dc: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1762dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1762e0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1762e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1762e4: 0x2442e330  addiu       $v0, $v0, -0x1CD0
    ctx->pc = 0x1762e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959920));
    // 0x1762e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1762e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1762ec: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x1762ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1762f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1762f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1762f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1762f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1762f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1762f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1762fc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1762fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176300: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x176300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x176304: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x176304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176308: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x176308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17630c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x17630cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176310: 0x8c23fd00  lw          $v1, -0x300($at)
    ctx->pc = 0x176310u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BFD00u));
    // 0x176314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176318: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x176318u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17631c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17631Cu;
    {
        const bool branch_taken_0x17631c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x176320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17631Cu;
        // 0x176320: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17631c) {
            ctx->pc = 0x17632Cu;
            goto label_17632c;
        }
    }
    ctx->pc = 0x176324u;
    // 0x176324: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x176324u;
    {
        const bool branch_taken_0x176324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176324u;
        // 0x176328: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176324) {
            ctx->pc = 0x1763D8u;
            goto label_1763d8;
        }
    }
    ctx->pc = 0x17632Cu;
label_17632c:
    // 0x17632c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17632cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x176330: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x176330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176334: 0x2442fa48  addiu       $v0, $v0, -0x5B8
    ctx->pc = 0x176334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965832));
    // 0x176338: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x176338u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17633c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x17633Cu;
    SET_GPR_U32(ctx, 31, 0x176344u);
    ctx->pc = 0x176340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17633Cu;
    // 0x176340: 0xaf8291e0  sw          $v0, -0x6E20($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x17633Cu, 0x176344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176344u;
label_176344:
    // 0x176344: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x176344u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x176348: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x176348u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x17634c: 0x28a1000d  slti        $at, $a1, 0xD
    ctx->pc = 0x17634cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x176350: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x176350u;
    {
        const bool branch_taken_0x176350 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x176354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176350u;
        // 0x176354: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176350) {
            ctx->pc = 0x1763A0u;
            goto label_1763a0;
        }
    }
    ctx->pc = 0x176358u;
    // 0x176358: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x176358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17635c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x17635cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176360: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x176360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x176364: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x176364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176368: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x176368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x17636c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17636cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176370: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x176370u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176374: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x176374u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x176378: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x176378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x17637c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17637cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x176380: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x176380u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x176384: 0x2442e318  addiu       $v0, $v0, -0x1CE8
    ctx->pc = 0x176384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959896));
    // 0x176388: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x176388u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x17638c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x17638cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x176390: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x176390u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x176394: 0xc05b7b8  jal         func_16DEE0
    ctx->pc = 0x176394u;
    SET_GPR_U32(ctx, 31, 0x17639Cu);
    ctx->pc = 0x176398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176394u;
    // 0x176398: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DEE0u, 0x176394u, 0x17639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17639Cu;
label_17639c:
    // 0x17639c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17639cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1763a0:
    // 0x1763a0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1763a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1763a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1763a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1763a8: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1763A8u;
    {
        const bool branch_taken_0x1763a8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1763a8) {
            ctx->pc = 0x1763D4u;
            goto label_1763d4;
        }
    }
    ctx->pc = 0x1763B0u;
    // 0x1763b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1763b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1763b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1763b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1763b8: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x1763b8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1763bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1763bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1763c0: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1763c0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1763c4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1763c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1763c8: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1763C8u;
    SET_GPR_U32(ctx, 31, 0x1763D0u);
    ctx->pc = 0x1763CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1763C8u;
    // 0x1763cc: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1763C8u, 0x1763D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1763D0u;
label_1763d0:
    // 0x1763d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1763d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1763d4:
    // 0x1763d4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1763d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1763d8:
    // 0x1763d8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1763d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1763dc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1763dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1763e0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1763e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1763e4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1763e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1763e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1763e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1763ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1763ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1763f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1763f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1763f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1763F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1763F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1763F4u;
        // 0x1763f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1763F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1763FCu;
    // 0x1763fc: 0x0  nop
    ctx->pc = 0x1763fcu;
    // NOP
    ctx->pc = 0x176400u;
}
