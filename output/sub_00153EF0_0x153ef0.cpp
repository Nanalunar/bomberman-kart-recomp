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

// Function: sub_00153EF0
// Address: 0x153ef0 - 0x1540d0
void sub_00153EF0_0x153ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153EF0_0x153ef0");
#endif

    switch (ctx->pc) {
        case 0x153f20u: goto label_153f20;
        case 0x153f28u: goto label_153f28;
        case 0x153f34u: goto label_153f34;
        case 0x153f40u: goto label_153f40;
        case 0x153f4cu: goto label_153f4c;
        case 0x153f54u: goto label_153f54;
        case 0x153f5cu: goto label_153f5c;
        case 0x153f78u: goto label_153f78;
        case 0x153f80u: goto label_153f80;
        case 0x153f88u: goto label_153f88;
        case 0x153f90u: goto label_153f90;
        case 0x153f9cu: goto label_153f9c;
        case 0x153fa4u: goto label_153fa4;
        case 0x153facu: goto label_153fac;
        case 0x153fb8u: goto label_153fb8;
        case 0x153fd0u: goto label_153fd0;
        case 0x153fd8u: goto label_153fd8;
        case 0x154008u: goto label_154008;
        case 0x154020u: goto label_154020;
        case 0x15402cu: goto label_15402c;
        case 0x1540a8u: goto label_1540a8;
        default: break;
    }

    ctx->pc = 0x153ef0u;

    // 0x153ef0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x153ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x153ef4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x153ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x153ef8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x153ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x153efc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x153efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x153f00: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x153f00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153f04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x153f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x153f08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x153f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x153f0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x153f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x153f10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x153f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x153f14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x153f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x153f18: 0xc046658  jal         func_119960
    ctx->pc = 0x153F18u;
    SET_GPR_U32(ctx, 31, 0x153F20u);
    ctx->pc = 0x153F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F18u;
    // 0x153f1c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x153F18u, 0x153F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F20u;
label_153f20:
    // 0x153f20: 0xc04665c  jal         func_119970
    ctx->pc = 0x153F20u;
    SET_GPR_U32(ctx, 31, 0x153F28u);
    ctx->pc = 0x153F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F20u;
    // 0x153f24: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x153F20u, 0x153F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F28u;
label_153f28:
    // 0x153f28: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x153f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x153f2c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x153F2Cu;
    SET_GPR_U32(ctx, 31, 0x153F34u);
    ctx->pc = 0x153F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F2Cu;
    // 0x153f30: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x153F2Cu, 0x153F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F34u;
label_153f34:
    // 0x153f34: 0x8ec40004  lw          $a0, 0x4($s6)
    ctx->pc = 0x153f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x153f38: 0xc0599a4  jal         func_166690
    ctx->pc = 0x153F38u;
    SET_GPR_U32(ctx, 31, 0x153F40u);
    ctx->pc = 0x153F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F38u;
    // 0x153f3c: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x153F38u, 0x153F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F40u;
label_153f40:
    // 0x153f40: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x153f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x153f44: 0xc0599a4  jal         func_166690
    ctx->pc = 0x153F44u;
    SET_GPR_U32(ctx, 31, 0x153F4Cu);
    ctx->pc = 0x153F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F44u;
    // 0x153f48: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x153F44u, 0x153F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F4Cu;
label_153f4c:
    // 0x153f4c: 0xc04fb40  jal         func_13ED00
    ctx->pc = 0x153F4Cu;
    SET_GPR_U32(ctx, 31, 0x153F54u);
    ctx->pc = 0x153F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F4Cu;
    // 0x153f50: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ED00u, 0x153F4Cu, 0x153F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F54u;
label_153f54:
    // 0x153f54: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x153F54u;
    SET_GPR_U32(ctx, 31, 0x153F5Cu);
    ctx->pc = 0x153F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F54u;
    // 0x153f58: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x153F54u, 0x153F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F5Cu;
label_153f5c:
    // 0x153f5c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x153f5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x153f60: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x153f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x153f64: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x153f64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x153f68: 0x1200004f  beqz        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x153F68u;
    {
        const bool branch_taken_0x153f68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x153F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153F68u;
        // 0x153f6c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153f68) {
            ctx->pc = 0x1540A8u;
            goto label_1540a8;
        }
    }
    ctx->pc = 0x153F70u;
    // 0x153f70: 0xc0510c8  jal         func_144320
    ctx->pc = 0x153F70u;
    SET_GPR_U32(ctx, 31, 0x153F78u);
    ctx->pc = 0x153F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F70u;
    // 0x153f74: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x153F70u, 0x153F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F78u;
label_153f78:
    // 0x153f78: 0xc0595e4  jal         func_165790
    ctx->pc = 0x153F78u;
    SET_GPR_U32(ctx, 31, 0x153F80u);
    ctx->pc = 0x165790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165790u, 0x153F78u, 0x153F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F80u;
label_153f80:
    // 0x153f80: 0xc057154  jal         func_15C550
    ctx->pc = 0x153F80u;
    SET_GPR_U32(ctx, 31, 0x153F88u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x153F80u, 0x153F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F88u;
label_153f88:
    // 0x153f88: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x153F88u;
    SET_GPR_U32(ctx, 31, 0x153F90u);
    ctx->pc = 0x153F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F88u;
    // 0x153f8c: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x153F88u, 0x153F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F90u;
label_153f90:
    // 0x153f90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x153f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153f94: 0xc050a90  jal         func_142A40
    ctx->pc = 0x153F94u;
    SET_GPR_U32(ctx, 31, 0x153F9Cu);
    ctx->pc = 0x153F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F94u;
    // 0x153f98: 0x26c40230  addiu       $a0, $s6, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x153F94u, 0x153F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F9Cu;
label_153f9c:
    // 0x153f9c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x153F9Cu;
    SET_GPR_U32(ctx, 31, 0x153FA4u);
    ctx->pc = 0x153FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F9Cu;
    // 0x153fa0: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x153F9Cu, 0x153FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153FA4u;
label_153fa4:
    // 0x153fa4: 0xc044706  jal         func_111C18
    ctx->pc = 0x153FA4u;
    SET_GPR_U32(ctx, 31, 0x153FACu);
    ctx->pc = 0x153FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153FA4u;
    // 0x153fa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x153FA4u, 0x153FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153FACu;
label_153fac:
    // 0x153fac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x153facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153fb0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x153FB0u;
    SET_GPR_U32(ctx, 31, 0x153FB8u);
    ctx->pc = 0x153FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153FB0u;
    // 0x153fb4: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x153FB0u, 0x153FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153FB8u;
label_153fb8:
    // 0x153fb8: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x153fb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x153fbc: 0xaec20010  sw          $v0, 0x10($s6)
    ctx->pc = 0x153fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
    // 0x153fc0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x153FC0u;
    {
        const bool branch_taken_0x153fc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x153FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153FC0u;
        // 0x153fc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153fc0) {
            ctx->pc = 0x153FFCu;
            goto label_153ffc;
        }
    }
    ctx->pc = 0x153FC8u;
    // 0x153fc8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x153fc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153fcc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x153fccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153fd0:
    // 0x153fd0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x153FD0u;
    SET_GPR_U32(ctx, 31, 0x153FD8u);
    ctx->pc = 0x153FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153FD0u;
    // 0x153fd4: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x153FD0u, 0x153FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153FD8u;
label_153fd8:
    // 0x153fd8: 0x8ec30010  lw          $v1, 0x10($s6)
    ctx->pc = 0x153fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x153fdc: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x153fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x153fe0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x153fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x153fe4: 0x26940050  addiu       $s4, $s4, 0x50
    ctx->pc = 0x153fe4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x153fe8: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x153fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x153fec: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x153fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x153ff0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x153ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x153ff4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x153FF4u;
    {
        const bool branch_taken_0x153ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x153FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153FF4u;
        // 0x153ff8: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153ff4) {
            ctx->pc = 0x153FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153fd0;
        }
    }
    ctx->pc = 0x153FFCu;
label_153ffc:
    // 0x153ffc: 0x0  nop
    ctx->pc = 0x153ffcu;
    // NOP
    // 0x154000: 0xc0599dc  jal         func_166770
    ctx->pc = 0x154000u;
    SET_GPR_U32(ctx, 31, 0x154008u);
    ctx->pc = 0x154004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154000u;
    // 0x154004: 0x8ec40008  lw          $a0, 0x8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x154000u, 0x154008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154008u;
label_154008:
    // 0x154008: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x154008u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
    // 0x15400c: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x15400cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x154010: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x154010u;
    {
        const bool branch_taken_0x154010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x154010) {
            ctx->pc = 0x15409Cu;
            goto label_15409c;
        }
    }
    ctx->pc = 0x154018u;
    // 0x154018: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x154018u;
    SET_GPR_U32(ctx, 31, 0x154020u);
    ctx->pc = 0x15401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154018u;
    // 0x15401c: 0x8ec40008  lw          $a0, 0x8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x154018u, 0x154020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154020u;
label_154020:
    // 0x154020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x154020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154024: 0xc044710  jal         func_111C40
    ctx->pc = 0x154024u;
    SET_GPR_U32(ctx, 31, 0x15402Cu);
    ctx->pc = 0x154028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154024u;
    // 0x154028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x154024u, 0x15402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15402Cu;
label_15402c:
    // 0x15402c: 0xa6c00218  sh          $zero, 0x218($s6)
    ctx->pc = 0x15402cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 536), (uint16_t)GPR_U32(ctx, 0));
    // 0x154030: 0x122023  negu        $a0, $s2
    ctx->pc = 0x154030u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x154034: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x154034u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x154038: 0x131823  negu        $v1, $s3
    ctx->pc = 0x154038u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x15403c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x15403cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x154040: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x154040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154044: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x154044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x154048: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x154048u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15404c: 0xa6c60222  sh          $a2, 0x222($s6)
    ctx->pc = 0x15404cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 546), (uint16_t)GPR_U32(ctx, 6));
    // 0x154050: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x154050u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x154054: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x154054u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x154058: 0xa6c60224  sh          $a2, 0x224($s6)
    ctx->pc = 0x154058u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 548), (uint16_t)GPR_U32(ctx, 6));
    // 0x15405c: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x15405cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x154060: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x154060u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x154064: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x154064u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x154068: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x154068u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15406c: 0xa6c60226  sh          $a2, 0x226($s6)
    ctx->pc = 0x15406cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 550), (uint16_t)GPR_U32(ctx, 6));
    // 0x154070: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x154070u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x154074: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x154074u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x154078: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x154078u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x15407c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15407cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x154080: 0xa6c20228  sh          $v0, 0x228($s6)
    ctx->pc = 0x154080u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 552), (uint16_t)GPR_U32(ctx, 2));
    // 0x154084: 0xa6c5021a  sh          $a1, 0x21A($s6)
    ctx->pc = 0x154084u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 538), (uint16_t)GPR_U32(ctx, 5));
    // 0x154088: 0xa6c4021c  sh          $a0, 0x21C($s6)
    ctx->pc = 0x154088u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 540), (uint16_t)GPR_U32(ctx, 4));
    // 0x15408c: 0xa6c0022a  sh          $zero, 0x22A($s6)
    ctx->pc = 0x15408cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 554), (uint16_t)GPR_U32(ctx, 0));
    // 0x154090: 0xa2c0022c  sb          $zero, 0x22C($s6)
    ctx->pc = 0x154090u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 556), (uint8_t)GPR_U32(ctx, 0));
    // 0x154094: 0xa2c0022d  sb          $zero, 0x22D($s6)
    ctx->pc = 0x154094u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 557), (uint8_t)GPR_U32(ctx, 0));
    // 0x154098: 0xa6c3022e  sh          $v1, 0x22E($s6)
    ctx->pc = 0x154098u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 558), (uint16_t)GPR_U32(ctx, 3));
label_15409c:
    // 0x15409c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x15409cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1540a0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1540A0u;
    SET_GPR_U32(ctx, 31, 0x1540A8u);
    ctx->pc = 0x1540A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1540A0u;
    // 0x1540a4: 0x24843b20  addiu       $a0, $a0, 0x3B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1540A0u, 0x1540A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1540A8u;
label_1540a8:
    // 0x1540a8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1540a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1540ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1540acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1540b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1540b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1540b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1540b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1540b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1540b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1540bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1540bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1540c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1540c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1540c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1540c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1540c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1540C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1540CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540C8u;
        // 0x1540cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1540C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1540D0u;
}
