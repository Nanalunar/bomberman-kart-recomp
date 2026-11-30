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

// Function: sub_001715B0
// Address: 0x1715b0 - 0x171710
void sub_001715B0_0x1715b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001715B0_0x1715b0");
#endif

    switch (ctx->pc) {
        case 0x1715c8u: goto label_1715c8;
        case 0x1716c4u: goto label_1716c4;
        default: break;
    }

    ctx->pc = 0x1715b0u;

    // 0x1715b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1715b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1715b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1715b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1715b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1715b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1715bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1715bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1715c0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1715c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1715c4: 0x2463de50  addiu       $v1, $v1, -0x21B0
    ctx->pc = 0x1715c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958672));
label_1715c8:
    // 0x1715c8: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x1715c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1715cc: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x1715ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1715d0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1715d0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1715d4: 0x6443c  dsll32      $t0, $a2, 16
    ctx->pc = 0x1715d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1715d8: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x1715d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1715dc: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1715dcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1715e0: 0x90cb0000  lbu         $t3, 0x0($a2)
    ctx->pc = 0x1715e0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1715e4: 0x875021  addu        $t2, $a0, $a3
    ctx->pc = 0x1715e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1715e8: 0x24a70002  addiu       $a3, $a1, 0x2
    ctx->pc = 0x1715e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1715ec: 0x684821  addu        $t1, $v1, $t0
    ctx->pc = 0x1715ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1715f0: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x1715f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1715f4: 0x888021  addu        $s0, $a0, $t0
    ctx->pc = 0x1715f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1715f8: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1715f8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1715fc: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x1715fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x171600: 0x87c821  addu        $t9, $a0, $a3
    ctx->pc = 0x171600u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x171604: 0x24a70005  addiu       $a3, $a1, 0x5
    ctx->pc = 0x171604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x171608: 0xa14b034a  sb          $t3, 0x34A($t2)
    ctx->pc = 0x171608u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 842), (uint8_t)GPR_U32(ctx, 11));
    // 0x17160c: 0x24a60003  addiu       $a2, $a1, 0x3
    ctx->pc = 0x17160cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x171610: 0x91310000  lbu         $s1, 0x0($t1)
    ctx->pc = 0x171610u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x171614: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x171614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x171618: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x171618u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x17161c: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x17161cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x171620: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x171620u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x171624: 0x66c021  addu        $t8, $v1, $a2
    ctx->pc = 0x171624u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x171628: 0x867821  addu        $t7, $a0, $a2
    ctx->pc = 0x171628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17162c: 0x676021  addu        $t4, $v1, $a3
    ctx->pc = 0x17162cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x171630: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x171630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x171634: 0x875821  addu        $t3, $a0, $a3
    ctx->pc = 0x171634u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x171638: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x171638u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x17163c: 0xa211034a  sb          $s1, 0x34A($s0)
    ctx->pc = 0x17163cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 842), (uint8_t)GPR_U32(ctx, 17));
    // 0x171640: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x171640u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x171644: 0x91100000  lbu         $s0, 0x0($t0)
    ctx->pc = 0x171644u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x171648: 0x667021  addu        $t6, $v1, $a2
    ctx->pc = 0x171648u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17164c: 0x866821  addu        $t5, $a0, $a2
    ctx->pc = 0x17164cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x171650: 0x24a60006  addiu       $a2, $a1, 0x6
    ctx->pc = 0x171650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x171654: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x171654u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x171658: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x171658u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x17165c: 0x665021  addu        $t2, $v1, $a2
    ctx->pc = 0x17165cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x171660: 0x864821  addu        $t1, $a0, $a2
    ctx->pc = 0x171660u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x171664: 0xa330034a  sb          $s0, 0x34A($t9)
    ctx->pc = 0x171664u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 842), (uint8_t)GPR_U32(ctx, 16));
    // 0x171668: 0x24a60007  addiu       $a2, $a1, 0x7
    ctx->pc = 0x171668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x17166c: 0x93180000  lbu         $t8, 0x0($t8)
    ctx->pc = 0x17166cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x171670: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x171670u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x171674: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x171674u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x171678: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x171678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x17167c: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x17167cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x171680: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x171680u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x171684: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x171684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x171688: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x171688u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x17168c: 0x28a60005  slti        $a2, $a1, 0x5
    ctx->pc = 0x17168cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x171690: 0xa1f8034a  sb          $t8, 0x34A($t7)
    ctx->pc = 0x171690u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 842), (uint8_t)GPR_U32(ctx, 24));
    // 0x171694: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x171694u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x171698: 0xa1ae034a  sb          $t6, 0x34A($t5)
    ctx->pc = 0x171698u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 842), (uint8_t)GPR_U32(ctx, 14));
    // 0x17169c: 0x918c0000  lbu         $t4, 0x0($t4)
    ctx->pc = 0x17169cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1716a0: 0xa16c034a  sb          $t4, 0x34A($t3)
    ctx->pc = 0x1716a0u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 842), (uint8_t)GPR_U32(ctx, 12));
    // 0x1716a4: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x1716a4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1716a8: 0xa12a034a  sb          $t2, 0x34A($t1)
    ctx->pc = 0x1716a8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 842), (uint8_t)GPR_U32(ctx, 10));
    // 0x1716ac: 0x91080000  lbu         $t0, 0x0($t0)
    ctx->pc = 0x1716acu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1716b0: 0x14c0ffc5  bnez        $a2, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1716B0u;
    {
        const bool branch_taken_0x1716b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1716B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716B0u;
        // 0x1716b4: 0xa0e8034a  sb          $t0, 0x34A($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 842), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1716b0) {
            ctx->pc = 0x1715C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1715c8;
        }
    }
    ctx->pc = 0x1716B8u;
    // 0x1716b8: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x1716b8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x1716bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1716BCu;
    {
        const bool branch_taken_0x1716bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1716C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716BCu;
        // 0x1716c0: 0x2508de50  addiu       $t0, $t0, -0x21B0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1716bc) {
            ctx->pc = 0x1716DCu;
            goto label_1716dc;
        }
    }
    ctx->pc = 0x1716C4u;
label_1716c4:
    // 0x1716c4: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x1716c4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1716c8: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x1716c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1716cc: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1716ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1716d0: 0xa0c7034a  sb          $a3, 0x34A($a2)
    ctx->pc = 0x1716d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 842), (uint8_t)GPR_U32(ctx, 7));
    // 0x1716d4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1716d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1716d8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1716d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1716dc:
    // 0x1716dc: 0x0  nop
    ctx->pc = 0x1716dcu;
    // NOP
    // 0x1716e0: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1716e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1716e4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1716e4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1716e8: 0x28c3000d  slti        $v1, $a2, 0xD
    ctx->pc = 0x1716e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x1716ec: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1716ECu;
    {
        const bool branch_taken_0x1716ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1716F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716ECu;
        // 0x1716f0: 0x1061821  addu        $v1, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1716ec) {
            ctx->pc = 0x1716C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1716c4;
        }
    }
    ctx->pc = 0x1716F4u;
    // 0x1716f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1716f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1716f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1716f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1716fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1716FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716FCu;
        // 0x171700: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1716FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171704u;
    // 0x171704: 0x0  nop
    ctx->pc = 0x171704u;
    // NOP
    // 0x171708: 0x0  nop
    ctx->pc = 0x171708u;
    // NOP
    // 0x17170c: 0x0  nop
    ctx->pc = 0x17170cu;
    // NOP
    ctx->pc = 0x171710u;
}
