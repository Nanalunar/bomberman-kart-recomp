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

// Function: sub_00207960
// Address: 0x207960 - 0x207bf0
void sub_00207960_0x207960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207960_0x207960");
#endif

    switch (ctx->pc) {
        case 0x20798cu: goto label_20798c;
        case 0x2079ecu: goto label_2079ec;
        case 0x207a10u: goto label_207a10;
        case 0x207a34u: goto label_207a34;
        case 0x207a5cu: goto label_207a5c;
        case 0x207afcu: goto label_207afc;
        case 0x207b30u: goto label_207b30;
        case 0x207b64u: goto label_207b64;
        default: break;
    }

    ctx->pc = 0x207960u;

    // 0x207960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x207960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x207964: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x207964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x207968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x207968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20796c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207970: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207974: 0x9023203e  lbu         $v1, 0x203E($at)
    ctx->pc = 0x207974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x28203Eu));
    // 0x207978: 0x10600095  beqz        $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x207978u;
    {
        const bool branch_taken_0x207978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x207978) {
            ctx->pc = 0x207BD0u;
            goto label_207bd0;
        }
    }
    ctx->pc = 0x207980u;
    // 0x207980: 0x8f909448  lw          $s0, -0x6BB8($gp)
    ctx->pc = 0x207980u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939720)));
    // 0x207984: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x207984u;
    {
        const bool branch_taken_0x207984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207984) {
            ctx->pc = 0x207A48u;
            goto label_207a48;
        }
    }
    ctx->pc = 0x20798Cu;
label_20798c:
    // 0x20798c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x20798cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x207990: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x207990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x207994: 0x14600029  bnez        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x207994u;
    {
        const bool branch_taken_0x207994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x207994) {
            ctx->pc = 0x207A3Cu;
            goto label_207a3c;
        }
    }
    ctx->pc = 0x20799Cu;
    // 0x20799c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x20799cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2079a0: 0x3064e000  andi        $a0, $v1, 0xE000
    ctx->pc = 0x2079a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)57344);
    // 0x2079a4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2079a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2079a8: 0x94232040  lhu         $v1, 0x2040($at)
    ctx->pc = 0x2079a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x282040u));
    // 0x2079ac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2079acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2079b0: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2079B0u;
    {
        const bool branch_taken_0x2079b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2079b0) {
            ctx->pc = 0x2079D0u;
            goto label_2079d0;
        }
    }
    ctx->pc = 0x2079B8u;
    // 0x2079b8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2079b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2079bc: 0x94232040  lhu         $v1, 0x2040($at)
    ctx->pc = 0x2079bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x282040u));
    // 0x2079c0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2079c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2079c4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2079c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2079c8: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2079C8u;
    {
        const bool branch_taken_0x2079c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2079c8) {
            ctx->pc = 0x207A3Cu;
            goto label_207a3c;
        }
    }
    ctx->pc = 0x2079D0u;
label_2079d0:
    // 0x2079d0: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2079d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2079d4: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x2079d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282030u));
    // 0x2079d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2079d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2079dc: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x2079dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2079e0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2079e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2079e4: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x2079E4u;
    SET_GPR_U32(ctx, 31, 0x2079ECu);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x2079E4u, 0x2079ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2079ECu;
label_2079ec:
    // 0x2079ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2079ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2079f0: 0xa202003b  sb          $v0, 0x3B($s0)
    ctx->pc = 0x2079f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x2079f4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2079f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2079f8: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x2079f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282031u));
    // 0x2079fc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2079fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a00: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x207a00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
    // 0x207a04: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x207a04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a08: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x207A08u;
    SET_GPR_U32(ctx, 31, 0x207A10u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x207A08u, 0x207A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A10u;
label_207a10:
    // 0x207a10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a14: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x207a14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x207a18: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207a1c: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x207a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282032u));
    // 0x207a20: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x207a20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a24: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x207a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x207a28: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x207a28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a2c: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x207A2Cu;
    SET_GPR_U32(ctx, 31, 0x207A34u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x207A2Cu, 0x207A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A34u;
label_207a34:
    // 0x207a34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a38: 0xa203003d  sb          $v1, 0x3D($s0)
    ctx->pc = 0x207a38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 3));
label_207a3c:
    // 0x207a3c: 0x0  nop
    ctx->pc = 0x207a3cu;
    // NOP
    // 0x207a40: 0x8e100070  lw          $s0, 0x70($s0)
    ctx->pc = 0x207a40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x207a44: 0x0  nop
    ctx->pc = 0x207a44u;
    // NOP
label_207a48:
    // 0x207a48: 0x1600ffd0  bnez        $s0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x207A48u;
    {
        const bool branch_taken_0x207a48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x207a48) {
            ctx->pc = 0x20798Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20798c;
        }
    }
    ctx->pc = 0x207A50u;
    // 0x207a50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x207a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207a54: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x207A54u;
    {
        const bool branch_taken_0x207a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207a54) {
            ctx->pc = 0x207B84u;
            goto label_207b84;
        }
    }
    ctx->pc = 0x207A5Cu;
label_207a5c:
    // 0x207a5c: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x207a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x207a60: 0x27839420  addiu       $v1, $gp, -0x6BE0
    ctx->pc = 0x207a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x207a64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207a68: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x207a68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x207a6c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x207a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x207a70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207a74: 0x14830041  bne         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x207A74u;
    {
        const bool branch_taken_0x207a74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x207a74) {
            ctx->pc = 0x207B7Cu;
            goto label_207b7c;
        }
    }
    ctx->pc = 0x207A7Cu;
    // 0x207a7c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x207a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x207a80: 0x27839410  addiu       $v1, $gp, -0x6BF0
    ctx->pc = 0x207a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x207a84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207a88: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x207a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x207a8c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x207a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x207a90: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x207a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x207a94: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x207A94u;
    {
        const bool branch_taken_0x207a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x207a94) {
            ctx->pc = 0x207B7Cu;
            goto label_207b7c;
        }
    }
    ctx->pc = 0x207A9Cu;
    // 0x207a9c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207aa0: 0x94232040  lhu         $v1, 0x2040($at)
    ctx->pc = 0x207aa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x282040u));
    // 0x207aa4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x207aa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x207aa8: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x207aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x207aac: 0x27839410  addiu       $v1, $gp, -0x6BF0
    ctx->pc = 0x207aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x207ab0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207ab4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x207ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x207ab8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x207ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x207abc: 0x3063e000  andi        $v1, $v1, 0xE000
    ctx->pc = 0x207abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)57344);
    // 0x207ac0: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x207AC0u;
    {
        const bool branch_taken_0x207ac0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x207ac0) {
            ctx->pc = 0x207AE0u;
            goto label_207ae0;
        }
    }
    ctx->pc = 0x207AC8u;
    // 0x207ac8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207acc: 0x94232040  lhu         $v1, 0x2040($at)
    ctx->pc = 0x207accu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x282040u));
    // 0x207ad0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x207ad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x207ad4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x207ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x207ad8: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x207AD8u;
    {
        const bool branch_taken_0x207ad8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x207ad8) {
            ctx->pc = 0x207B7Cu;
            goto label_207b7c;
        }
    }
    ctx->pc = 0x207AE0u;
label_207ae0:
    // 0x207ae0: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207ae4: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x207ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282030u));
    // 0x207ae8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x207ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207aec: 0x93829408  lbu         $v0, -0x6BF8($gp)
    ctx->pc = 0x207aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939656)));
    // 0x207af0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x207af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207af4: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x207AF4u;
    SET_GPR_U32(ctx, 31, 0x207AFCu);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x207AF4u, 0x207AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AFCu;
label_207afc:
    // 0x207afc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x207afcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207b00: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x207b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x207b04: 0x27829410  addiu       $v0, $gp, -0x6BF0
    ctx->pc = 0x207b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x207b08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207b0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x207b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x207b10: 0xa0440010  sb          $a0, 0x10($v0)
    ctx->pc = 0x207b10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x207b14: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207b18: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x207b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282031u));
    // 0x207b1c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x207b1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207b20: 0x93829404  lbu         $v0, -0x6BFC($gp)
    ctx->pc = 0x207b20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939652)));
    // 0x207b24: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x207b24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207b28: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x207B28u;
    SET_GPR_U32(ctx, 31, 0x207B30u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x207B28u, 0x207B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B30u;
label_207b30:
    // 0x207b30: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x207b30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207b34: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x207b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x207b38: 0x27829410  addiu       $v0, $gp, -0x6BF0
    ctx->pc = 0x207b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x207b3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207b40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x207b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x207b44: 0xa0440011  sb          $a0, 0x11($v0)
    ctx->pc = 0x207b44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x207b48: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207b4c: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x207b4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282032u));
    // 0x207b50: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x207b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207b54: 0x93829400  lbu         $v0, -0x6C00($gp)
    ctx->pc = 0x207b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939648)));
    // 0x207b58: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x207b58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207b5c: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x207B5Cu;
    SET_GPR_U32(ctx, 31, 0x207B64u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x207B5Cu, 0x207B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B64u;
label_207b64:
    // 0x207b64: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x207b64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207b68: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x207b68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x207b6c: 0x27839410  addiu       $v1, $gp, -0x6BF0
    ctx->pc = 0x207b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x207b70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207b74: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x207b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x207b78: 0xa0650012  sb          $a1, 0x12($v1)
    ctx->pc = 0x207b78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 5));
label_207b7c:
    // 0x207b7c: 0x0  nop
    ctx->pc = 0x207b7cu;
    // NOP
    // 0x207b80: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x207b80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_207b84:
    // 0x207b84: 0x0  nop
    ctx->pc = 0x207b84u;
    // NOP
    // 0x207b88: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x207b88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x207b8c: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x207B8Cu;
    {
        const bool branch_taken_0x207b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x207b8c) {
            ctx->pc = 0x207A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207a5c;
        }
    }
    ctx->pc = 0x207B94u;
    // 0x207b94: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207b98: 0x94232040  lhu         $v1, 0x2040($at)
    ctx->pc = 0x207b98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x282040u));
    // 0x207b9c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x207b9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x207ba0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x207ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x207ba4: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x207BA4u;
    {
        const bool branch_taken_0x207ba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x207ba4) {
            ctx->pc = 0x207BD0u;
            goto label_207bd0;
        }
    }
    ctx->pc = 0x207BACu;
    // 0x207bac: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207bb0: 0x90232030  lbu         $v1, 0x2030($at)
    ctx->pc = 0x207bb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x282030u));
    // 0x207bb4: 0xa3839430  sb          $v1, -0x6BD0($gp)
    ctx->pc = 0x207bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939696), (uint8_t)GPR_U32(ctx, 3));
    // 0x207bb8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207bbc: 0x90232031  lbu         $v1, 0x2031($at)
    ctx->pc = 0x207bbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x282031u));
    // 0x207bc0: 0xa3839431  sb          $v1, -0x6BCF($gp)
    ctx->pc = 0x207bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939697), (uint8_t)GPR_U32(ctx, 3));
    // 0x207bc4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207bc8: 0x90232032  lbu         $v1, 0x2032($at)
    ctx->pc = 0x207bc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x282032u));
    // 0x207bcc: 0xa3839432  sb          $v1, -0x6BCE($gp)
    ctx->pc = 0x207bccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939698), (uint8_t)GPR_U32(ctx, 3));
label_207bd0:
    // 0x207bd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x207bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207bd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x207bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207bd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207bdc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x207bdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x207be0: 0x3e00008  jr          $ra
    ctx->pc = 0x207BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207BE8u;
    // 0x207be8: 0x0  nop
    ctx->pc = 0x207be8u;
    // NOP
    // 0x207bec: 0x0  nop
    ctx->pc = 0x207becu;
    // NOP
    ctx->pc = 0x207bf0u;
}
