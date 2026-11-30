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

// Function: sub_0014F560
// Address: 0x14f560 - 0x14fcc0
void sub_0014F560_0x14f560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F560_0x14f560");
#endif

    switch (ctx->pc) {
        case 0x14f598u: goto label_14f598;
        case 0x14f5a0u: goto label_14f5a0;
        case 0x14fb00u: goto label_14fb00;
        case 0x14fb08u: goto label_14fb08;
        case 0x14fb10u: goto label_14fb10;
        default: break;
    }

    ctx->pc = 0x14f560u;

    // 0x14f560: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x14f560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x14f564: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x14f564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x14f568: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x14f568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14f56c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14f56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14f570: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14f570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14f574: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14f574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14f578: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14f578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14f57c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14f57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14f580: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14f580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14f584: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14f584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14f588: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14f588u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f58c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14f58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14f590: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14f590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f594: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14f594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14f598:
    // 0x14f598: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x14F598u;
    SET_GPR_U32(ctx, 31, 0x14F5A0u);
    ctx->pc = 0x14F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F598u;
    // 0x14f59c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x14F598u, 0x14F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F5A0u;
label_14f5a0:
    // 0x14f5a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f5a4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x14F5A4u;
    {
        const bool branch_taken_0x14f5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14f5a4) {
            ctx->pc = 0x14F604u;
            goto label_14f604;
        }
    }
    ctx->pc = 0x14F5ACu;
    // 0x14f5ac: 0x27828f00  addiu       $v0, $gp, -0x7100
    ctx->pc = 0x14f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938368));
    // 0x14f5b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14f5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14f5b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14f5b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f5b8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14F5B8u;
    {
        const bool branch_taken_0x14f5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F5B8u;
        // 0x14f5bc: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f5b8) {
            ctx->pc = 0x14F604u;
            goto label_14f604;
        }
    }
    ctx->pc = 0x14F5C0u;
    // 0x14f5c0: 0x24428630  addiu       $v0, $v0, -0x79D0
    ctx->pc = 0x14f5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936112));
    // 0x14f5c4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x14f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14f5c8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x14f5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5cc: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x14f5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5d0: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x14f5d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5d4: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x14f5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5d8: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x14f5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5dc: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x14f5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5e0: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x14f5e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5e4: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x14f5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5e8: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x14f5e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5ec: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x14f5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5f0: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x14f5f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5f4: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x14f5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5f8: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x14f5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5fc: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x14F5FCu;
    {
        const bool branch_taken_0x14f5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F5FCu;
        // 0x14f600: 0xa040000d  sb          $zero, 0xD($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f5fc) {
            ctx->pc = 0x14FAD4u;
            goto label_14fad4;
        }
    }
    ctx->pc = 0x14F604u;
label_14f604:
    // 0x14f604: 0x0  nop
    ctx->pc = 0x14f604u;
    // NOP
    // 0x14f608: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x14f608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x14f60c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x14f60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14f610: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x14f610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f614: 0x94550000  lhu         $s5, 0x0($v0)
    ctx->pc = 0x14f614u;
    SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f618: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x14f618u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f61c: 0x27839088  addiu       $v1, $gp, -0x6F78
    ctx->pc = 0x14f61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938760));
    // 0x14f620: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x14f620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f624: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x14f624u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f628: 0x100702d  daddu       $t6, $t0, $zero
    ctx->pc = 0x14f628u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f62c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x14f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x14f630: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x14f630u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f634: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x14f634u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f638: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x14f638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x14f63c: 0x32a54000  andi        $a1, $s5, 0x4000
    ctx->pc = 0x14f63cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16384);
    // 0x14f640: 0x24428630  addiu       $v0, $v0, -0x79D0
    ctx->pc = 0x14f640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936112));
    // 0x14f644: 0x5600a  movz        $t4, $zero, $a1
    ctx->pc = 0x14f644u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x14f648: 0x517821  addu        $t7, $v0, $s1
    ctx->pc = 0x14f648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14f64c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x14f64cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x14f650: 0x27829090  addiu       $v0, $gp, -0x6F70
    ctx->pc = 0x14f650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938768));
    // 0x14f654: 0x2a52824  and         $a1, $s5, $a1
    ctx->pc = 0x14f654u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & GPR_U64(ctx, 5));
    // 0x14f658: 0x523021  addu        $a2, $v0, $s2
    ctx->pc = 0x14f658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14f65c: 0x32a71000  andi        $a3, $s5, 0x1000
    ctx->pc = 0x14f65cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4096);
    // 0x14f660: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x14f660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f664: 0x5500a  movz        $t2, $zero, $a1
    ctx->pc = 0x14f664u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 0));
    // 0x14f668: 0x7400a  movz        $t0, $zero, $a3
    ctx->pc = 0x14f668u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x14f66c: 0x32ab2000  andi        $t3, $s5, 0x2000
    ctx->pc = 0x14f66cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8192);
    // 0x14f670: 0xa1e80000  sb          $t0, 0x0($t7)
    ctx->pc = 0x14f670u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x14f674: 0x32b90100  andi        $t9, $s5, 0x100
    ctx->pc = 0x14f674u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
    // 0x14f678: 0x94d30000  lhu         $s3, 0x0($a2)
    ctx->pc = 0x14f678u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x14f67c: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x14f67cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f680: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x14f680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f684: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x14f684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f688: 0xb380a  movz        $a3, $zero, $t3
    ctx->pc = 0x14f688u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x14f68c: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x14f68cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f690: 0x91e60000  lbu         $a2, 0x0($t7)
    ctx->pc = 0x14f690u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14f694: 0x32761000  andi        $s6, $s3, 0x1000
    ctx->pc = 0x14f694u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4096);
    // 0x14f698: 0x32744000  andi        $s4, $s3, 0x4000
    ctx->pc = 0x14f698u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16384);
    // 0x14f69c: 0x16100a  movz        $v0, $zero, $s6
    ctx->pc = 0x14f69cu;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x14f6a0: 0x14700a  movz        $t6, $zero, $s4
    ctx->pc = 0x14f6a0u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
    // 0x14f6a4: 0x2a040  sll         $s4, $v0, 1
    ctx->pc = 0x14f6a4u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14f6a8: 0xe1040  sll         $v0, $t6, 1
    ctx->pc = 0x14f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x14f6ac: 0x328e00ff  andi        $t6, $s4, 0xFF
    ctx->pc = 0x14f6acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x14f6b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14f6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f6b4: 0xce7025  or          $t6, $a2, $t6
    ctx->pc = 0x14f6b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) | GPR_U64(ctx, 14));
    // 0x14f6b8: 0xa1ee0000  sb          $t6, 0x0($t7)
    ctx->pc = 0x14f6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x14f6bc: 0x32668000  andi        $a2, $s3, 0x8000
    ctx->pc = 0x14f6bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32768);
    // 0x14f6c0: 0x94780000  lhu         $t8, 0x0($v1)
    ctx->pc = 0x14f6c0u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14f6c4: 0x6680a  movz        $t5, $zero, $a2
    ctx->pc = 0x14f6c4u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x14f6c8: 0x32a60020  andi        $a2, $s5, 0x20
    ctx->pc = 0x14f6c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x14f6cc: 0xd1840  sll         $v1, $t5, 1
    ctx->pc = 0x14f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x14f6d0: 0x33141000  andi        $s4, $t8, 0x1000
    ctx->pc = 0x14f6d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)4096);
    // 0x14f6d4: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x14f6d4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14f6d8: 0x330e4000  andi        $t6, $t8, 0x4000
    ctx->pc = 0x14f6d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)16384);
    // 0x14f6dc: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x14f6dcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14f6e0: 0x14200a  movz        $a0, $zero, $s4
    ctx->pc = 0x14f6e0u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x14f6e4: 0xe480a  movz        $t1, $zero, $t6
    ctx->pc = 0x14f6e4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x14f6e8: 0x32632000  andi        $v1, $s3, 0x2000
    ctx->pc = 0x14f6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8192);
    // 0x14f6ec: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x14f6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f6f0: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x14f6f0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x14f6f4: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x14f6f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x14f6f8: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x14f6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x14f6fc: 0x308900ff  andi        $t1, $a0, 0xFF
    ctx->pc = 0x14f6fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14f700: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x14f700u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f704: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x14f704u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x14f708: 0x33048000  andi        $a0, $t8, 0x8000
    ctx->pc = 0x14f708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)32768);
    // 0x14f70c: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x14f70cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x14f710: 0x4400a  movz        $t0, $zero, $a0
    ctx->pc = 0x14f710u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x14f714: 0xa1ec0001  sb          $t4, 0x1($t7)
    ctx->pc = 0x14f714u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x14f718: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x14f718u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x14f71c: 0x91ec0001  lbu         $t4, 0x1($t7)
    ctx->pc = 0x14f71cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x14f720: 0x6180a  movz        $v1, $zero, $a2
    ctx->pc = 0x14f720u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x14f724: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x14f724u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14f728: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x14f728u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14f72c: 0x32660020  andi        $a2, $s3, 0x20
    ctx->pc = 0x14f72cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32);
    // 0x14f730: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x14f730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f734: 0x330d2000  andi        $t5, $t8, 0x2000
    ctx->pc = 0x14f734u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)8192);
    // 0x14f738: 0x6200a  movz        $a0, $zero, $a2
    ctx->pc = 0x14f738u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x14f73c: 0xd580a  movz        $t3, $zero, $t5
    ctx->pc = 0x14f73cu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 0));
    // 0x14f740: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x14f740u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14f744: 0xb3080  sll         $a2, $t3, 2
    ctx->pc = 0x14f744u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x14f748: 0x330d0020  andi        $t5, $t8, 0x20
    ctx->pc = 0x14f748u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)32);
    // 0x14f74c: 0x1821025  or          $v0, $t4, $v0
    ctx->pc = 0x14f74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x14f750: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14f750u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f754: 0xd580a  movz        $t3, $zero, $t5
    ctx->pc = 0x14f754u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 0));
    // 0x14f758: 0xa1e20001  sb          $v0, 0x1($t7)
    ctx->pc = 0x14f758u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x14f75c: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x14f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x14f760: 0x32ac0040  andi        $t4, $s5, 0x40
    ctx->pc = 0x14f760u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
    // 0x14f764: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x14f764u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x14f768: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x14f768u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f76c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14f76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f770: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x14f770u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f774: 0xc100a  movz        $v0, $zero, $t4
    ctx->pc = 0x14f774u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x14f778: 0x330d0040  andi        $t5, $t8, 0x40
    ctx->pc = 0x14f778u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)64);
    // 0x14f77c: 0x326c0040  andi        $t4, $s3, 0x40
    ctx->pc = 0x14f77cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
    // 0x14f780: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x14f780u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14f784: 0xc700a  movz        $t6, $zero, $t4
    ctx->pc = 0x14f784u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
    // 0x14f788: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x14f788u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x14f78c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x14f78cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f790: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x14f790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14f794: 0x1694825  or          $t1, $t3, $t1
    ctx->pc = 0x14f794u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) | GPR_U64(ctx, 9));
    // 0x14f798: 0xd600a  movz        $t4, $zero, $t5
    ctx->pc = 0x14f798u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x14f79c: 0xa1e90001  sb          $t1, 0x1($t7)
    ctx->pc = 0x14f79cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x14f7a0: 0xe6840  sll         $t5, $t6, 1
    ctx->pc = 0x14f7a0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x14f7a4: 0xc4880  sll         $t1, $t4, 2
    ctx->pc = 0x14f7a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x14f7a8: 0xa1ea0002  sb          $t2, 0x2($t7)
    ctx->pc = 0x14f7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 2), (uint8_t)GPR_U32(ctx, 10));
    // 0x14f7ac: 0x313e00ff  andi        $fp, $t1, 0xFF
    ctx->pc = 0x14f7acu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x14f7b0: 0x31ae00ff  andi        $t6, $t5, 0xFF
    ctx->pc = 0x14f7b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x14f7b4: 0x32a90010  andi        $t1, $s5, 0x10
    ctx->pc = 0x14f7b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
    // 0x14f7b8: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x14f7b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f7bc: 0x9600a  movz        $t4, $zero, $t1
    ctx->pc = 0x14f7bcu;
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x14f7c0: 0x91ed0002  lbu         $t5, 0x2($t7)
    ctx->pc = 0x14f7c0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x14f7c4: 0x326a0010  andi        $t2, $s3, 0x10
    ctx->pc = 0x14f7c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16);
    // 0x14f7c8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x14f7c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f7cc: 0xa480a  movz        $t1, $zero, $t2
    ctx->pc = 0x14f7ccu;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x14f7d0: 0x95840  sll         $t3, $t1, 1
    ctx->pc = 0x14f7d0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x14f7d4: 0x330a0010  andi        $t2, $t8, 0x10
    ctx->pc = 0x14f7d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)16);
    // 0x14f7d8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x14f7d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f7dc: 0xa480a  movz        $t1, $zero, $t2
    ctx->pc = 0x14f7dcu;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x14f7e0: 0x316a00ff  andi        $t2, $t3, 0xFF
    ctx->pc = 0x14f7e0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x14f7e4: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x14f7e4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x14f7e8: 0x7faa0100  sq          $t2, 0x100($sp)
    ctx->pc = 0x14f7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 10));
    // 0x14f7ec: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x14f7ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x14f7f0: 0x1b65025  or          $t2, $t5, $s6
    ctx->pc = 0x14f7f0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) | GPR_U64(ctx, 22));
    // 0x14f7f4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14f7f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f7f8: 0xa1ea0002  sb          $t2, 0x2($t7)
    ctx->pc = 0x14f7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 2), (uint8_t)GPR_U32(ctx, 10));
    // 0x14f7fc: 0x7fa900f0  sq          $t1, 0xF0($sp)
    ctx->pc = 0x14f7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 9));
    // 0x14f800: 0x326a0080  andi        $t2, $s3, 0x80
    ctx->pc = 0x14f800u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
    // 0x14f804: 0x32a90080  andi        $t1, $s5, 0x80
    ctx->pc = 0x14f804u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
    // 0x14f808: 0x91f60002  lbu         $s6, 0x2($t7)
    ctx->pc = 0x14f808u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x14f80c: 0x9580a  movz        $t3, $zero, $t1
    ctx->pc = 0x14f80cu;
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 0));
    // 0x14f810: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x14f810u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f814: 0xa480a  movz        $t1, $zero, $t2
    ctx->pc = 0x14f814u;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x14f818: 0x96840  sll         $t5, $t1, 1
    ctx->pc = 0x14f818u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x14f81c: 0x330a0080  andi        $t2, $t8, 0x80
    ctx->pc = 0x14f81cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)128);
    // 0x14f820: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x14f820u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f824: 0xa480a  movz        $t1, $zero, $t2
    ctx->pc = 0x14f824u;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x14f828: 0x31aa00ff  andi        $t2, $t5, 0xFF
    ctx->pc = 0x14f828u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x14f82c: 0x7faa00e0  sq          $t2, 0xE0($sp)
    ctx->pc = 0x14f82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 10));
    // 0x14f830: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x14f830u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f834: 0x2c85025  or          $t2, $s6, $t0
    ctx->pc = 0x14f834u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 22) | GPR_U64(ctx, 8));
    // 0x14f838: 0x94080  sll         $t0, $t1, 2
    ctx->pc = 0x14f838u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x14f83c: 0xa1ea0002  sb          $t2, 0x2($t7)
    ctx->pc = 0x14f83cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 2), (uint8_t)GPR_U32(ctx, 10));
    // 0x14f840: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x14f840u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x14f844: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x14f844u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f848: 0x7fa800d0  sq          $t0, 0xD0($sp)
    ctx->pc = 0x14f848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 8));
    // 0x14f84c: 0x33090008  andi        $t1, $t8, 0x8
    ctx->pc = 0x14f84cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)8);
    // 0x14f850: 0xa1e70003  sb          $a3, 0x3($t7)
    ctx->pc = 0x14f850u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x14f854: 0x32a80008  andi        $t0, $s5, 0x8
    ctx->pc = 0x14f854u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
    // 0x14f858: 0x91e70003  lbu         $a3, 0x3($t7)
    ctx->pc = 0x14f858u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x14f85c: 0x8500a  movz        $t2, $zero, $t0
    ctx->pc = 0x14f85cu;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 0));
    // 0x14f860: 0x32680008  andi        $t0, $s3, 0x8
    ctx->pc = 0x14f860u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x14f864: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x14f864u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f868: 0x8680a  movz        $t5, $zero, $t0
    ctx->pc = 0x14f868u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x14f86c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x14f86cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f870: 0x9400a  movz        $t0, $zero, $t1
    ctx->pc = 0x14f870u;
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x14f874: 0xd4840  sll         $t1, $t5, 1
    ctx->pc = 0x14f874u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x14f878: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x14f878u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x14f87c: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x14f87cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x14f880: 0x326d0002  andi        $t5, $s3, 0x2
    ctx->pc = 0x14f880u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
    // 0x14f884: 0x310500ff  andi        $a1, $t0, 0xFF
    ctx->pc = 0x14f884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x14f888: 0xdb00a  movz        $s6, $zero, $t5
    ctx->pc = 0x14f888u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
    // 0x14f88c: 0x7fa500c0  sq          $a1, 0xC0($sp)
    ctx->pc = 0x14f88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 5));
    // 0x14f890: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x14f890u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f894: 0xa1e70003  sb          $a3, 0x3($t7)
    ctx->pc = 0x14f894u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x14f898: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x14f898u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f89c: 0x91e50003  lbu         $a1, 0x3($t7)
    ctx->pc = 0x14f89cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x14f8a0: 0x32a70002  andi        $a3, $s5, 0x2
    ctx->pc = 0x14f8a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x14f8a4: 0x7400a  movz        $t0, $zero, $a3
    ctx->pc = 0x14f8a4u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x14f8a8: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x14f8a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x14f8ac: 0x33070002  andi        $a3, $t8, 0x2
    ctx->pc = 0x14f8acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)2);
    // 0x14f8b0: 0x7680a  movz        $t5, $zero, $a3
    ctx->pc = 0x14f8b0u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x14f8b4: 0x163840  sll         $a3, $s6, 1
    ctx->pc = 0x14f8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x14f8b8: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x14f8b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x14f8bc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x14f8bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x14f8c0: 0xa63025  or          $a2, $a1, $a2
    ctx->pc = 0x14f8c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x14f8c4: 0x31a500ff  andi        $a1, $t5, 0xFF
    ctx->pc = 0x14f8c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x14f8c8: 0x7fa500b0  sq          $a1, 0xB0($sp)
    ctx->pc = 0x14f8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 5));
    // 0x14f8cc: 0x326d0004  andi        $t5, $s3, 0x4
    ctx->pc = 0x14f8ccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
    // 0x14f8d0: 0xa1e60003  sb          $a2, 0x3($t7)
    ctx->pc = 0x14f8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x14f8d4: 0x32a50004  andi        $a1, $s5, 0x4
    ctx->pc = 0x14f8d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
    // 0x14f8d8: 0xa1e30004  sb          $v1, 0x4($t7)
    ctx->pc = 0x14f8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x14f8dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14f8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f8e0: 0x5300a  movz        $a2, $zero, $a1
    ctx->pc = 0x14f8e0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x14f8e4: 0x91e30004  lbu         $v1, 0x4($t7)
    ctx->pc = 0x14f8e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14f8e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14f8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f8ec: 0xd280a  movz        $a1, $zero, $t5
    ctx->pc = 0x14f8ecu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x14f8f0: 0x5b040  sll         $s6, $a1, 1
    ctx->pc = 0x14f8f0u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14f8f4: 0x330d0004  andi        $t5, $t8, 0x4
    ctx->pc = 0x14f8f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)4);
    // 0x14f8f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14f8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f8fc: 0x32d700ff  andi        $s7, $s6, 0xFF
    ctx->pc = 0x14f8fcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x14f900: 0xd280a  movz        $a1, $zero, $t5
    ctx->pc = 0x14f900u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x14f904: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x14f904u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14f908: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x14f908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x14f90c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x14f90cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14f910: 0x32ad0001  andi        $t5, $s5, 0x1
    ctx->pc = 0x14f910u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x14f914: 0x7fa400a0  sq          $a0, 0xA0($sp)
    ctx->pc = 0x14f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 4));
    // 0x14f918: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14f918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f91c: 0xa1e30004  sb          $v1, 0x4($t7)
    ctx->pc = 0x14f91cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x14f920: 0xd280a  movz        $a1, $zero, $t5
    ctx->pc = 0x14f920u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x14f924: 0x91e30004  lbu         $v1, 0x4($t7)
    ctx->pc = 0x14f924u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14f928: 0x32640001  andi        $a0, $s3, 0x1
    ctx->pc = 0x14f928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x14f92c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x14f92cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f930: 0x4680a  movz        $t5, $zero, $a0
    ctx->pc = 0x14f930u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x14f934: 0xdb040  sll         $s6, $t5, 1
    ctx->pc = 0x14f934u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x14f938: 0x33040001  andi        $a0, $t8, 0x1
    ctx->pc = 0x14f938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)1);
    // 0x14f93c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x14f93cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f940: 0x4680a  movz        $t5, $zero, $a0
    ctx->pc = 0x14f940u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x14f944: 0x74a025  or          $s4, $v1, $s4
    ctx->pc = 0x14f944u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) | GPR_U64(ctx, 20));
    // 0x14f948: 0x32c400ff  andi        $a0, $s6, 0xFF
    ctx->pc = 0x14f948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x14f94c: 0xa1f40004  sb          $s4, 0x4($t7)
    ctx->pc = 0x14f94cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 20));
    // 0x14f950: 0xdb080  sll         $s6, $t5, 2
    ctx->pc = 0x14f950u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x14f954: 0xa1e20005  sb          $v0, 0x5($t7)
    ctx->pc = 0x14f954u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x14f958: 0x32ad0800  andi        $t5, $s5, 0x800
    ctx->pc = 0x14f958u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2048);
    // 0x14f95c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f960: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x14f960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x14f964: 0xd100a  movz        $v0, $zero, $t5
    ctx->pc = 0x14f964u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x14f968: 0x33140800  andi        $s4, $t8, 0x800
    ctx->pc = 0x14f968u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)2048);
    // 0x14f96c: 0x91ed0005  lbu         $t5, 0x5($t7)
    ctx->pc = 0x14f96cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5)));
    // 0x14f970: 0x32750800  andi        $s5, $s3, 0x800
    ctx->pc = 0x14f970u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2048);
    // 0x14f974: 0x32760100  andi        $s6, $s3, 0x100
    ctx->pc = 0x14f974u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)256);
    // 0x14f978: 0x33180100  andi        $t8, $t8, 0x100
    ctx->pc = 0x14f978u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)256);
    // 0x14f97c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x14f97cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f980: 0x15980a  movz        $s3, $zero, $s5
    ctx->pc = 0x14f980u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x14f984: 0x13a840  sll         $s5, $s3, 1
    ctx->pc = 0x14f984u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x14f988: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x14f988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f98c: 0x14980a  movz        $s3, $zero, $s4
    ctx->pc = 0x14f98cu;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x14f990: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x14f990u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x14f994: 0x137080  sll         $t6, $s3, 2
    ctx->pc = 0x14f994u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x14f998: 0xa1ed0005  sb          $t5, 0x5($t7)
    ctx->pc = 0x14f998u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 13));
    // 0x14f99c: 0x91f30005  lbu         $s3, 0x5($t7)
    ctx->pc = 0x14f99cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5)));
    // 0x14f9a0: 0x32b400ff  andi        $s4, $s5, 0xFF
    ctx->pc = 0x14f9a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x14f9a4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x14f9a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f9a8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x14f9a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f9ac: 0x16a80a  movz        $s5, $zero, $s6
    ctx->pc = 0x14f9acu;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x14f9b0: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x14f9b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x14f9b4: 0x15a840  sll         $s5, $s5, 1
    ctx->pc = 0x14f9b4u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x14f9b8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x14f9b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f9bc: 0x18b00a  movz        $s6, $zero, $t8
    ctx->pc = 0x14f9bcu;
    if (GPR_U64(ctx, 24) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
    // 0x14f9c0: 0x19680a  movz        $t5, $zero, $t9
    ctx->pc = 0x14f9c0u;
    if (GPR_U64(ctx, 25) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x14f9c4: 0x16b080  sll         $s6, $s6, 2
    ctx->pc = 0x14f9c4u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x14f9c8: 0x32b500ff  andi        $s5, $s5, 0xFF
    ctx->pc = 0x14f9c8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x14f9cc: 0x27e9825  or          $s3, $s3, $fp
    ctx->pc = 0x14f9ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 30));
    // 0x14f9d0: 0x32d600ff  andi        $s6, $s6, 0xFF
    ctx->pc = 0x14f9d0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x14f9d4: 0xa1f30005  sb          $s3, 0x5($t7)
    ctx->pc = 0x14f9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 19));
    // 0x14f9d8: 0xa1ec0007  sb          $t4, 0x7($t7)
    ctx->pc = 0x14f9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 7), (uint8_t)GPR_U32(ctx, 12));
    // 0x14f9dc: 0x91f30007  lbu         $s3, 0x7($t7)
    ctx->pc = 0x14f9dcu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 7)));
    // 0x14f9e0: 0x7bac0100  lq          $t4, 0x100($sp)
    ctx->pc = 0x14f9e0u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x14f9e4: 0x26c6025  or          $t4, $s3, $t4
    ctx->pc = 0x14f9e4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 19) | GPR_U64(ctx, 12));
    // 0x14f9e8: 0xa1ec0007  sb          $t4, 0x7($t7)
    ctx->pc = 0x14f9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 7), (uint8_t)GPR_U32(ctx, 12));
    // 0x14f9ec: 0x91f30007  lbu         $s3, 0x7($t7)
    ctx->pc = 0x14f9ecu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 7)));
    // 0x14f9f0: 0x7bac00f0  lq          $t4, 0xF0($sp)
    ctx->pc = 0x14f9f0u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x14f9f4: 0x26c6025  or          $t4, $s3, $t4
    ctx->pc = 0x14f9f4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 19) | GPR_U64(ctx, 12));
    // 0x14f9f8: 0xa1ec0007  sb          $t4, 0x7($t7)
    ctx->pc = 0x14f9f8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 7), (uint8_t)GPR_U32(ctx, 12));
    // 0x14f9fc: 0xa1eb0006  sb          $t3, 0x6($t7)
    ctx->pc = 0x14f9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x14fa00: 0x91ec0006  lbu         $t4, 0x6($t7)
    ctx->pc = 0x14fa00u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x14fa04: 0x7bab00e0  lq          $t3, 0xE0($sp)
    ctx->pc = 0x14fa04u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14fa08: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x14fa08u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x14fa0c: 0xa1eb0006  sb          $t3, 0x6($t7)
    ctx->pc = 0x14fa0cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x14fa10: 0x91ec0006  lbu         $t4, 0x6($t7)
    ctx->pc = 0x14fa10u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x14fa14: 0x7bab00d0  lq          $t3, 0xD0($sp)
    ctx->pc = 0x14fa14u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14fa18: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x14fa18u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x14fa1c: 0xa1eb0006  sb          $t3, 0x6($t7)
    ctx->pc = 0x14fa1cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x14fa20: 0xa1ea0008  sb          $t2, 0x8($t7)
    ctx->pc = 0x14fa20u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 8), (uint8_t)GPR_U32(ctx, 10));
    // 0x14fa24: 0x91ea0008  lbu         $t2, 0x8($t7)
    ctx->pc = 0x14fa24u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14fa28: 0x1494825  or          $t1, $t2, $t1
    ctx->pc = 0x14fa28u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x14fa2c: 0xa1e90008  sb          $t1, 0x8($t7)
    ctx->pc = 0x14fa2cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x14fa30: 0x91ea0008  lbu         $t2, 0x8($t7)
    ctx->pc = 0x14fa30u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14fa34: 0x7ba900c0  lq          $t1, 0xC0($sp)
    ctx->pc = 0x14fa34u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14fa38: 0x1494825  or          $t1, $t2, $t1
    ctx->pc = 0x14fa38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x14fa3c: 0xa1e90008  sb          $t1, 0x8($t7)
    ctx->pc = 0x14fa3cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x14fa40: 0xa1e80009  sb          $t0, 0x9($t7)
    ctx->pc = 0x14fa40u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x14fa44: 0x91e80009  lbu         $t0, 0x9($t7)
    ctx->pc = 0x14fa44u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 9)));
    // 0x14fa48: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x14fa48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x14fa4c: 0xa1e70009  sb          $a3, 0x9($t7)
    ctx->pc = 0x14fa4cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fa50: 0x91e80009  lbu         $t0, 0x9($t7)
    ctx->pc = 0x14fa50u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 9)));
    // 0x14fa54: 0x7ba700b0  lq          $a3, 0xB0($sp)
    ctx->pc = 0x14fa54u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14fa58: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x14fa58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x14fa5c: 0xa1e70009  sb          $a3, 0x9($t7)
    ctx->pc = 0x14fa5cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x14fa60: 0xa1e6000a  sb          $a2, 0xA($t7)
    ctx->pc = 0x14fa60u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x14fa64: 0x91e6000a  lbu         $a2, 0xA($t7)
    ctx->pc = 0x14fa64u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 10)));
    // 0x14fa68: 0xd73025  or          $a2, $a2, $s7
    ctx->pc = 0x14fa68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 23));
    // 0x14fa6c: 0xa1e6000a  sb          $a2, 0xA($t7)
    ctx->pc = 0x14fa6cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x14fa70: 0x91e7000a  lbu         $a3, 0xA($t7)
    ctx->pc = 0x14fa70u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 10)));
    // 0x14fa74: 0x7ba600a0  lq          $a2, 0xA0($sp)
    ctx->pc = 0x14fa74u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14fa78: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x14fa78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x14fa7c: 0xa1e6000a  sb          $a2, 0xA($t7)
    ctx->pc = 0x14fa7cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x14fa80: 0xa1e5000b  sb          $a1, 0xB($t7)
    ctx->pc = 0x14fa80u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 11), (uint8_t)GPR_U32(ctx, 5));
    // 0x14fa84: 0x91e5000b  lbu         $a1, 0xB($t7)
    ctx->pc = 0x14fa84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 11)));
    // 0x14fa88: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x14fa88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x14fa8c: 0xa1e4000b  sb          $a0, 0xB($t7)
    ctx->pc = 0x14fa8cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x14fa90: 0x91e4000b  lbu         $a0, 0xB($t7)
    ctx->pc = 0x14fa90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 11)));
    // 0x14fa94: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x14fa94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14fa98: 0xa1e3000b  sb          $v1, 0xB($t7)
    ctx->pc = 0x14fa98u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x14fa9c: 0xa1e2000d  sb          $v0, 0xD($t7)
    ctx->pc = 0x14fa9cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x14faa0: 0x91e2000d  lbu         $v0, 0xD($t7)
    ctx->pc = 0x14faa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 13)));
    // 0x14faa4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x14faa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x14faa8: 0xa1e2000d  sb          $v0, 0xD($t7)
    ctx->pc = 0x14faa8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x14faac: 0x91e2000d  lbu         $v0, 0xD($t7)
    ctx->pc = 0x14faacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 13)));
    // 0x14fab0: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x14fab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x14fab4: 0xa1e2000d  sb          $v0, 0xD($t7)
    ctx->pc = 0x14fab4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x14fab8: 0xa1ed000c  sb          $t5, 0xC($t7)
    ctx->pc = 0x14fab8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 12), (uint8_t)GPR_U32(ctx, 13));
    // 0x14fabc: 0x91e2000c  lbu         $v0, 0xC($t7)
    ctx->pc = 0x14fabcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x14fac0: 0x551025  or          $v0, $v0, $s5
    ctx->pc = 0x14fac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
    // 0x14fac4: 0xa1e2000c  sb          $v0, 0xC($t7)
    ctx->pc = 0x14fac4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x14fac8: 0x91e2000c  lbu         $v0, 0xC($t7)
    ctx->pc = 0x14fac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x14facc: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x14faccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
    // 0x14fad0: 0xa1e2000c  sb          $v0, 0xC($t7)
    ctx->pc = 0x14fad0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 12), (uint8_t)GPR_U32(ctx, 2));
label_14fad4:
    // 0x14fad4: 0x0  nop
    ctx->pc = 0x14fad4u;
    // NOP
    // 0x14fad8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14fad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14fadc: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x14fadcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x14fae0: 0x2631000e  addiu       $s1, $s1, 0xE
    ctx->pc = 0x14fae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x14fae4: 0x1440feac  bnez        $v0, . + 4 + (-0x154 << 2)
    ctx->pc = 0x14FAE4u;
    {
        const bool branch_taken_0x14fae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAE4u;
        // 0x14fae8: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fae4) {
            ctx->pc = 0x14F598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f598;
        }
    }
    ctx->pc = 0x14FAECu;
    // 0x14faec: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x14faecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x14faf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14faf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14faf4: 0x24848668  addiu       $a0, $a0, -0x7998
    ctx->pc = 0x14faf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936168));
    // 0x14faf8: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x14FAF8u;
    SET_GPR_U32(ctx, 31, 0x14FB00u);
    ctx->pc = 0x14FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FAF8u;
    // 0x14fafc: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x14FAF8u, 0x14FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FB00u;
label_14fb00:
    // 0x14fb00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14fb00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14fb04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14fb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14fb08:
    // 0x14fb08: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x14FB08u;
    SET_GPR_U32(ctx, 31, 0x14FB10u);
    ctx->pc = 0x14FB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FB08u;
    // 0x14fb0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x14FB08u, 0x14FB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FB10u;
label_14fb10:
    // 0x14fb10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14fb10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14fb14: 0x10600057  beqz        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x14FB14u;
    {
        const bool branch_taken_0x14fb14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB14u;
        // 0x14fb18: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb14) {
            ctx->pc = 0x14FC74u;
            goto label_14fc74;
        }
    }
    ctx->pc = 0x14FB1Cu;
    // 0x14fb1c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14fb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14fb20: 0x90268668  lbu         $a2, -0x7998($at)
    ctx->pc = 0x14fb20u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294936168)));
    // 0x14fb24: 0x24638630  addiu       $v1, $v1, -0x79D0
    ctx->pc = 0x14fb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936112));
    // 0x14fb28: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14fb2c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x14fb2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fb30: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb34: 0x90258669  lbu         $a1, -0x7997($at)
    ctx->pc = 0x14fb34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x2B8669u));
    // 0x14fb38: 0xc42025  or          $a0, $a2, $a0
    ctx->pc = 0x14fb38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x14fb3c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb40: 0x9032866a  lbu         $s2, -0x7996($at)
    ctx->pc = 0x14fb40u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)FAST_READ8(0x2B866Au));
    // 0x14fb44: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb48: 0x902f866b  lbu         $t7, -0x7995($at)
    ctx->pc = 0x14fb48u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)FAST_READ8(0x2B866Bu));
    // 0x14fb4c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb50: 0x902e866c  lbu         $t6, -0x7994($at)
    ctx->pc = 0x14fb50u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)FAST_READ8(0x2B866Cu));
    // 0x14fb54: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb58: 0x902d866d  lbu         $t5, -0x7993($at)
    ctx->pc = 0x14fb58u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x2B866Du));
    // 0x14fb5c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb60: 0x902c866f  lbu         $t4, -0x7991($at)
    ctx->pc = 0x14fb60u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x2B866Fu));
    // 0x14fb64: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb68: 0x902b866e  lbu         $t3, -0x7992($at)
    ctx->pc = 0x14fb68u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)FAST_READ8(0x2B866Eu));
    // 0x14fb6c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb70: 0xa0248668  sb          $a0, -0x7998($at)
    ctx->pc = 0x14fb70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2B8668u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8668u, _value); } while (0);
    // 0x14fb74: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb78: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x14fb78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x14fb7c: 0x902a8670  lbu         $t2, -0x7990($at)
    ctx->pc = 0x14fb7cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x2B8670u));
    // 0x14fb80: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x14fb80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x14fb84: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb88: 0x90298671  lbu         $t1, -0x798F($at)
    ctx->pc = 0x14fb88u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x2B8671u));
    // 0x14fb8c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb90: 0x90288672  lbu         $t0, -0x798E($at)
    ctx->pc = 0x14fb90u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x2B8672u));
    // 0x14fb94: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fb98: 0x90278673  lbu         $a3, -0x798D($at)
    ctx->pc = 0x14fb98u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x2B8673u));
    // 0x14fb9c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fba0: 0x90268675  lbu         $a2, -0x798B($at)
    ctx->pc = 0x14fba0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x2B8675u));
    // 0x14fba4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fba8: 0x90248674  lbu         $a0, -0x798C($at)
    ctx->pc = 0x14fba8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x2B8674u));
    // 0x14fbac: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fbb0: 0xa0258669  sb          $a1, -0x7997($at)
    ctx->pc = 0x14fbb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B8669u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8669u, _value); } while (0);
    // 0x14fbb4: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x14fbb4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x14fbb8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fbb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fbbc: 0x2452825  or          $a1, $s2, $a1
    ctx->pc = 0x14fbbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) | GPR_U64(ctx, 5));
    // 0x14fbc0: 0xa025866a  sb          $a1, -0x7996($at)
    ctx->pc = 0x14fbc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B866Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B866Au, _value); } while (0);
    // 0x14fbc4: 0x90650003  lbu         $a1, 0x3($v1)
    ctx->pc = 0x14fbc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x14fbc8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fbcc: 0x1e52825  or          $a1, $t7, $a1
    ctx->pc = 0x14fbccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) | GPR_U64(ctx, 5));
    // 0x14fbd0: 0xa025866b  sb          $a1, -0x7995($at)
    ctx->pc = 0x14fbd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B866Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B866Bu, _value); } while (0);
    // 0x14fbd4: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x14fbd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14fbd8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fbd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fbdc: 0x1c52825  or          $a1, $t6, $a1
    ctx->pc = 0x14fbdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x14fbe0: 0xa025866c  sb          $a1, -0x7994($at)
    ctx->pc = 0x14fbe0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B866Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B866Cu, _value); } while (0);
    // 0x14fbe4: 0x90650005  lbu         $a1, 0x5($v1)
    ctx->pc = 0x14fbe4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x14fbe8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fbe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fbec: 0x1a52825  or          $a1, $t5, $a1
    ctx->pc = 0x14fbecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 13) | GPR_U64(ctx, 5));
    // 0x14fbf0: 0xa025866d  sb          $a1, -0x7993($at)
    ctx->pc = 0x14fbf0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B866Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B866Du, _value); } while (0);
    // 0x14fbf4: 0x90650007  lbu         $a1, 0x7($v1)
    ctx->pc = 0x14fbf4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x14fbf8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fbf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fbfc: 0x1852825  or          $a1, $t4, $a1
    ctx->pc = 0x14fbfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) | GPR_U64(ctx, 5));
    // 0x14fc00: 0xa025866f  sb          $a1, -0x7991($at)
    ctx->pc = 0x14fc00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B866Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B866Fu, _value); } while (0);
    // 0x14fc04: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x14fc04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x14fc08: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fc08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fc0c: 0x1652825  or          $a1, $t3, $a1
    ctx->pc = 0x14fc0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
    // 0x14fc10: 0xa025866e  sb          $a1, -0x7992($at)
    ctx->pc = 0x14fc10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B866Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B866Eu, _value); } while (0);
    // 0x14fc14: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x14fc14u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x14fc18: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fc18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fc1c: 0x1452825  or          $a1, $t2, $a1
    ctx->pc = 0x14fc1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) | GPR_U64(ctx, 5));
    // 0x14fc20: 0xa0258670  sb          $a1, -0x7990($at)
    ctx->pc = 0x14fc20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B8670u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8670u, _value); } while (0);
    // 0x14fc24: 0x90650009  lbu         $a1, 0x9($v1)
    ctx->pc = 0x14fc24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x14fc28: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fc28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fc2c: 0x1252825  or          $a1, $t1, $a1
    ctx->pc = 0x14fc2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) | GPR_U64(ctx, 5));
    // 0x14fc30: 0xa0258671  sb          $a1, -0x798F($at)
    ctx->pc = 0x14fc30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B8671u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8671u, _value); } while (0);
    // 0x14fc34: 0x9065000a  lbu         $a1, 0xA($v1)
    ctx->pc = 0x14fc34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x14fc38: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fc38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fc3c: 0x1052825  or          $a1, $t0, $a1
    ctx->pc = 0x14fc3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) | GPR_U64(ctx, 5));
    // 0x14fc40: 0xa0258672  sb          $a1, -0x798E($at)
    ctx->pc = 0x14fc40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B8672u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8672u, _value); } while (0);
    // 0x14fc44: 0x9065000b  lbu         $a1, 0xB($v1)
    ctx->pc = 0x14fc44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x14fc48: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fc48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fc4c: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x14fc4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x14fc50: 0xa0258673  sb          $a1, -0x798D($at)
    ctx->pc = 0x14fc50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B8673u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8673u, _value); } while (0);
    // 0x14fc54: 0x9065000d  lbu         $a1, 0xD($v1)
    ctx->pc = 0x14fc54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x14fc58: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fc58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fc5c: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x14fc5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x14fc60: 0xa0258675  sb          $a1, -0x798B($at)
    ctx->pc = 0x14fc60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x2B8675u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8675u, _value); } while (0);
    // 0x14fc64: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x14fc64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x14fc68: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x14fc68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x14fc6c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x14fc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x14fc70: 0xa0238674  sb          $v1, -0x798C($at)
    ctx->pc = 0x14fc70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2B8674u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B8674u, _value); } while (0);
label_14fc74:
    // 0x14fc74: 0x0  nop
    ctx->pc = 0x14fc74u;
    // NOP
    // 0x14fc78: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14fc78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14fc7c: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x14fc7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x14fc80: 0x1460ffa1  bnez        $v1, . + 4 + (-0x5F << 2)
    ctx->pc = 0x14FC80u;
    {
        const bool branch_taken_0x14fc80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC80u;
        // 0x14fc84: 0x2610000e  addiu       $s0, $s0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc80) {
            ctx->pc = 0x14FB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14fb08;
        }
    }
    ctx->pc = 0x14FC88u;
    // 0x14fc88: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x14fc88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14fc8c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14fc8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14fc90: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14fc90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14fc94: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14fc94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14fc98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14fc98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14fc9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14fc9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14fca0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14fca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14fca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14fca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14fca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14fca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14fcac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14fcacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x14FCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FCB0u;
        // 0x14fcb4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14FCB8u;
    // 0x14fcb8: 0x0  nop
    ctx->pc = 0x14fcb8u;
    // NOP
    // 0x14fcbc: 0x0  nop
    ctx->pc = 0x14fcbcu;
    // NOP
    ctx->pc = 0x14fcc0u;
}
