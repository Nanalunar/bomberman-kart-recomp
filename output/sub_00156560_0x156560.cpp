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

// Function: sub_00156560
// Address: 0x156560 - 0x156770
void sub_00156560_0x156560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156560_0x156560");
#endif

    switch (ctx->pc) {
        case 0x156584u: goto label_156584;
        case 0x15658cu: goto label_15658c;
        case 0x156594u: goto label_156594;
        case 0x1565c0u: goto label_1565c0;
        case 0x1565ccu: goto label_1565cc;
        case 0x1565d4u: goto label_1565d4;
        case 0x1565f4u: goto label_1565f4;
        case 0x156684u: goto label_156684;
        default: break;
    }

    ctx->pc = 0x156560u;

    // 0x156560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x156560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x156564: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x156564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x156568: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x156568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15656c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15656cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x156570: 0x848233e4  lh          $v0, 0x33E4($a0)
    ctx->pc = 0x156570u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x156574: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x156574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156578: 0xa4820034  sh          $v0, 0x34($a0)
    ctx->pc = 0x156578u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 2));
    // 0x15657c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x15657Cu;
    SET_GPR_U32(ctx, 31, 0x156584u);
    ctx->pc = 0x156580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15657Cu;
    // 0x156580: 0x26042cfc  addiu       $a0, $s0, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x15657Cu, 0x156584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156584u;
label_156584:
    // 0x156584: 0xc050acc  jal         func_142B30
    ctx->pc = 0x156584u;
    SET_GPR_U32(ctx, 31, 0x15658Cu);
    ctx->pc = 0x156588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156584u;
    // 0x156588: 0x26042cfc  addiu       $a0, $s0, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x156584u, 0x15658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15658Cu;
label_15658c:
    // 0x15658c: 0x260620cc  addiu       $a2, $s0, 0x20CC
    ctx->pc = 0x15658cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8396));
    // 0x156590: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x156590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_156594:
    // 0x156594: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x156594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156598: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x156598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x15659c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x15659cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1565a0: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1565a0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1565a4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1565a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1565a8: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1565a8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1565ac: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1565ACu;
    {
        const bool branch_taken_0x1565ac = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1565B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1565ACu;
        // 0x1565b0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1565ac) {
            ctx->pc = 0x156594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156594;
        }
    }
    ctx->pc = 0x1565B4u;
    // 0x1565b4: 0x26042cfc  addiu       $a0, $s0, 0x2CFC
    ctx->pc = 0x1565b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11516));
    // 0x1565b8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1565B8u;
    SET_GPR_U32(ctx, 31, 0x1565C0u);
    ctx->pc = 0x1565BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1565B8u;
    // 0x1565bc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1565B8u, 0x1565C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1565C0u;
label_1565c0:
    // 0x1565c0: 0x26042cfc  addiu       $a0, $s0, 0x2CFC
    ctx->pc = 0x1565c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11516));
    // 0x1565c4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1565C4u;
    SET_GPR_U32(ctx, 31, 0x1565CCu);
    ctx->pc = 0x1565C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1565C4u;
    // 0x1565c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1565C4u, 0x1565CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1565CCu;
label_1565cc:
    // 0x1565cc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1565CCu;
    SET_GPR_U32(ctx, 31, 0x1565D4u);
    ctx->pc = 0x1565D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1565CCu;
    // 0x1565d0: 0x26042cfc  addiu       $a0, $s0, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1565CCu, 0x1565D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1565D4u;
label_1565d4:
    // 0x1565d4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1565d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1565d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1565d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1565dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1565dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1565e0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1565e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1565e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1565e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1565e8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1565e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1565ec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1565ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1565f0: 0x246620e4  addiu       $a2, $v1, 0x20E4
    ctx->pc = 0x1565f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 8420));
label_1565f4:
    // 0x1565f4: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x1565f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1565f8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1565f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1565fc: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x1565fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x156600: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x156600u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x156604: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x156604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x156608: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x156608u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x15660c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15660Cu;
    {
        const bool branch_taken_0x15660c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x156610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15660Cu;
        // 0x156610: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15660c) {
            ctx->pc = 0x1565F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1565f4;
        }
    }
    ctx->pc = 0x156614u;
    // 0x156614: 0x8e03345c  lw          $v1, 0x345C($s0)
    ctx->pc = 0x156614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13404)));
    // 0x156618: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x156618u;
    {
        const bool branch_taken_0x156618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x156618) {
            ctx->pc = 0x156684u;
            goto label_156684;
        }
    }
    ctx->pc = 0x156620u;
    // 0x156620: 0x8e0733e4  lw          $a3, 0x33E4($s0)
    ctx->pc = 0x156620u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x156624: 0x3c032e8b  lui         $v1, 0x2E8B
    ctx->pc = 0x156624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11915 << 16));
    // 0x156628: 0x3465a2e9  ori         $a1, $v1, 0xA2E9
    ctx->pc = 0x156628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41705);
    // 0x15662c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x15662cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x156630: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x156630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x156634: 0x673023  subu        $a2, $v1, $a3
    ctx->pc = 0x156634u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x156638: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x156638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15663c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15663cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156640: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x156640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x156644: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156648: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x156648u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x15664c: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x15664cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x156650: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x156650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x156654: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x156654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x156658: 0x848320e8  lh          $v1, 0x20E8($a0)
    ctx->pc = 0x156658u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8424)));
    // 0x15665c: 0x2810  mfhi        $a1
    ctx->pc = 0x15665cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x156660: 0x637c2  srl         $a2, $a2, 31
    ctx->pc = 0x156660u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x156664: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x156664u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x156668: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x156668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15666c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x15666cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x156670: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x156670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x156674: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x156674u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x156678: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x156678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15667c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x15667Cu;
    {
        const bool branch_taken_0x15667c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15667Cu;
        // 0x156680: 0xa48320e8  sh          $v1, 0x20E8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 8424), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15667c) {
            ctx->pc = 0x1566F4u;
            goto label_1566f4;
        }
    }
    ctx->pc = 0x156684u;
label_156684:
    // 0x156684: 0x8e0433e4  lw          $a0, 0x33E4($s0)
    ctx->pc = 0x156684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x156688: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x156688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15668c: 0x2463d3f0  addiu       $v1, $v1, -0x2C10
    ctx->pc = 0x15668cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956016));
    // 0x156690: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156694: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x156694u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x156698: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x156698u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x15669c: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x15669Cu;
    {
        const bool branch_taken_0x15669c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15669c) {
            ctx->pc = 0x156758u;
            goto label_156758;
        }
    }
    ctx->pc = 0x1566A4u;
    // 0x1566a4: 0x8e073418  lw          $a3, 0x3418($s0)
    ctx->pc = 0x1566a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x1566a8: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x1566a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1566ac: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1566acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1566b0: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x1566b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1566b4: 0x673023  subu        $a2, $v1, $a3
    ctx->pc = 0x1566b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1566b8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1566b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1566bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1566bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1566c0: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x1566c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1566c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1566c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1566c8: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x1566c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1566cc: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x1566ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1566d0: 0xc5001a  div         $zero, $a2, $a1
    ctx->pc = 0x1566d0u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1566d4: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1566d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1566d8: 0x848320e8  lh          $v1, 0x20E8($a0)
    ctx->pc = 0x1566d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8424)));
    // 0x1566dc: 0x2812  mflo        $a1
    ctx->pc = 0x1566dcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1566e0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1566e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1566e4: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1566e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1566e8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1566e8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1566ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1566ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1566f0: 0xa48320e8  sh          $v1, 0x20E8($a0)
    ctx->pc = 0x1566f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8424), (uint16_t)GPR_U32(ctx, 3));
label_1566f4:
    // 0x1566f4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1566f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1566f8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1566f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1566fc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1566fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x156700: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156704: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x156704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x156708: 0xa06523e4  sb          $a1, 0x23E4($v1)
    ctx->pc = 0x156708u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9188), (uint8_t)GPR_U32(ctx, 5));
    // 0x15670c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x15670cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x156710: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156714: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x156714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x156718: 0xa06523e5  sb          $a1, 0x23E5($v1)
    ctx->pc = 0x156718u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9189), (uint8_t)GPR_U32(ctx, 5));
    // 0x15671c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x15671cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x156720: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156724: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x156724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x156728: 0xa06523e6  sb          $a1, 0x23E6($v1)
    ctx->pc = 0x156728u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9190), (uint8_t)GPR_U32(ctx, 5));
    // 0x15672c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x15672cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x156730: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156734: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x156734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x156738: 0xa06523e7  sb          $a1, 0x23E7($v1)
    ctx->pc = 0x156738u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9191), (uint8_t)GPR_U32(ctx, 5));
    // 0x15673c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x15673cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x156740: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156744: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x156744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x156748: 0xac6423e8  sw          $a0, 0x23E8($v1)
    ctx->pc = 0x156748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 9192), GPR_U32(ctx, 4));
    // 0x15674c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x15674cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x156750: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x156750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156754: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x156754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_156758:
    // 0x156758: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x156758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15675c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15675cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156760: 0x3e00008  jr          $ra
    ctx->pc = 0x156760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156760u;
        // 0x156764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156768u;
    // 0x156768: 0x0  nop
    ctx->pc = 0x156768u;
    // NOP
    // 0x15676c: 0x0  nop
    ctx->pc = 0x15676cu;
    // NOP
    ctx->pc = 0x156770u;
}
