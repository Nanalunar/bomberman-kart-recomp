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

// Function: sub_00158660
// Address: 0x158660 - 0x159650
void sub_00158660_0x158660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158660_0x158660");
#endif

    switch (ctx->pc) {
        case 0x158698u: goto label_158698;
        case 0x1586a0u: goto label_1586a0;
        case 0x1586bcu: goto label_1586bc;
        case 0x15874cu: goto label_15874c;
        case 0x15875cu: goto label_15875c;
        case 0x158764u: goto label_158764;
        case 0x158780u: goto label_158780;
        case 0x158810u: goto label_158810;
        case 0x158828u: goto label_158828;
        case 0x158830u: goto label_158830;
        case 0x15884cu: goto label_15884c;
        case 0x1588e8u: goto label_1588e8;
        case 0x1588f0u: goto label_1588f0;
        case 0x15890cu: goto label_15890c;
        case 0x158998u: goto label_158998;
        case 0x1589b0u: goto label_1589b0;
        case 0x1589bcu: goto label_1589bc;
        case 0x1589c4u: goto label_1589c4;
        case 0x158a20u: goto label_158a20;
        case 0x158a28u: goto label_158a28;
        case 0x158a30u: goto label_158a30;
        case 0x158a38u: goto label_158a38;
        case 0x158a44u: goto label_158a44;
        case 0x158a4cu: goto label_158a4c;
        case 0x158aa8u: goto label_158aa8;
        case 0x158ab0u: goto label_158ab0;
        case 0x158ab8u: goto label_158ab8;
        case 0x158ac8u: goto label_158ac8;
        case 0x158af0u: goto label_158af0;
        case 0x158af8u: goto label_158af8;
        case 0x158b28u: goto label_158b28;
        case 0x158b30u: goto label_158b30;
        case 0x158b50u: goto label_158b50;
        case 0x158be8u: goto label_158be8;
        case 0x158c8cu: goto label_158c8c;
        case 0x158c9cu: goto label_158c9c;
        case 0x158cb4u: goto label_158cb4;
        case 0x158cc0u: goto label_158cc0;
        case 0x158ce0u: goto label_158ce0;
        case 0x158d78u: goto label_158d78;
        case 0x158e20u: goto label_158e20;
        case 0x158e34u: goto label_158e34;
        case 0x158e3cu: goto label_158e3c;
        case 0x158e58u: goto label_158e58;
        case 0x158ef0u: goto label_158ef0;
        case 0x158f9cu: goto label_158f9c;
        case 0x158fa4u: goto label_158fa4;
        case 0x158fc0u: goto label_158fc0;
        case 0x159058u: goto label_159058;
        case 0x159104u: goto label_159104;
        case 0x159110u: goto label_159110;
        case 0x159118u: goto label_159118;
        case 0x159138u: goto label_159138;
        case 0x1591d0u: goto label_1591d0;
        case 0x159288u: goto label_159288;
        case 0x159294u: goto label_159294;
        case 0x15929cu: goto label_15929c;
        case 0x1592b8u: goto label_1592b8;
        case 0x159348u: goto label_159348;
        case 0x159354u: goto label_159354;
        case 0x15935cu: goto label_15935c;
        case 0x15937cu: goto label_15937c;
        case 0x159484u: goto label_159484;
        case 0x159490u: goto label_159490;
        case 0x159498u: goto label_159498;
        case 0x1594b8u: goto label_1594b8;
        case 0x159540u: goto label_159540;
        case 0x159548u: goto label_159548;
        case 0x15955cu: goto label_15955c;
        case 0x159564u: goto label_159564;
        case 0x159584u: goto label_159584;
        case 0x159610u: goto label_159610;
        default: break;
    }

    ctx->pc = 0x158660u;

    // 0x158660: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x158660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x158664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x158664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158668: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x158668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x15866c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x15866cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x158670: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x158670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x158674: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x158674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x158678: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x158678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x15867c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x15867cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x158680: 0x8c831988  lw          $v1, 0x1988($a0)
    ctx->pc = 0x158680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6536)));
    // 0x158684: 0x1462010c  bne         $v1, $v0, . + 4 + (0x10C << 2)
    ctx->pc = 0x158684u;
    {
        const bool branch_taken_0x158684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x158688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158684u;
        // 0x158688: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158684) {
            ctx->pc = 0x158AB8u;
            goto label_158ab8;
        }
    }
    ctx->pc = 0x15868Cu;
    // 0x15868c: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x15868cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158690: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x158690u;
    SET_GPR_U32(ctx, 31, 0x158698u);
    ctx->pc = 0x158694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158690u;
    // 0x158694: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x158690u, 0x158698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158698u;
label_158698:
    // 0x158698: 0xc050acc  jal         func_142B30
    ctx->pc = 0x158698u;
    SET_GPR_U32(ctx, 31, 0x1586A0u);
    ctx->pc = 0x15869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158698u;
    // 0x15869c: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x158698u, 0x1586A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1586A0u;
label_1586a0:
    // 0x1586a0: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x1586a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1586a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1586a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1586a8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1586a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1586ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1586acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1586b0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1586b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1586b4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1586b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1586b8: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x1586b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
label_1586bc:
    // 0x1586bc: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1586bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1586c0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1586c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1586c4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1586c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1586c8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1586c8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1586cc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1586ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1586d0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1586d0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1586d4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1586D4u;
    {
        const bool branch_taken_0x1586d4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1586D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1586D4u;
        // 0x1586d8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1586d4) {
            ctx->pc = 0x1586BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1586bc;
        }
    }
    ctx->pc = 0x1586DCu;
    // 0x1586dc: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1586dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1586e0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1586e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1586e4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1586e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1586e8: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x1586e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x1586ec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1586ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1586f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1586f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1586f4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1586f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1586f8: 0xa0461040  sb          $a2, 0x1040($v0)
    ctx->pc = 0x1586f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 6));
    // 0x1586fc: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1586fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158700: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158704: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x158704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158708: 0xa0461041  sb          $a2, 0x1041($v0)
    ctx->pc = 0x158708u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 6));
    // 0x15870c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15870cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158710: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158714: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x158714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158718: 0xa0461042  sb          $a2, 0x1042($v0)
    ctx->pc = 0x158718u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 6));
    // 0x15871c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15871cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158720: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158724: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x158724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158728: 0xa0461043  sb          $a2, 0x1043($v0)
    ctx->pc = 0x158728u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 6));
    // 0x15872c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158730: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158734: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x158734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158738: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x158738u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
    // 0x15873c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15873cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158740: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158744: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x158744u;
    SET_GPR_U32(ctx, 31, 0x15874Cu);
    ctx->pc = 0x158748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158744u;
    // 0x158748: 0xae82063c  sw          $v0, 0x63C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x158744u, 0x15874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15874Cu;
label_15874c:
    // 0x15874c: 0x8e82196c  lw          $v0, 0x196C($s4)
    ctx->pc = 0x15874cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x158750: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x158750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158754: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x158754u;
    SET_GPR_U32(ctx, 31, 0x15875Cu);
    ctx->pc = 0x158758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158754u;
    // 0x158758: 0x30450007  andi        $a1, $v0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x158754u, 0x15875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15875Cu;
label_15875c:
    // 0x15875c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15875Cu;
    SET_GPR_U32(ctx, 31, 0x158764u);
    ctx->pc = 0x158760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15875Cu;
    // 0x158760: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15875Cu, 0x158764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158764u;
label_158764:
    // 0x158764: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x158764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158768: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x158768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15876c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15876cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x158770: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x158770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158774: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158778: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x158778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x15877c: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x15877cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
label_158780:
    // 0x158780: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x158780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158784: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x158784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x158788: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x158788u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15878c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15878cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x158790: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x158790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x158794: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x158794u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x158798: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x158798u;
    {
        const bool branch_taken_0x158798 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x15879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158798u;
        // 0x15879c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158798) {
            ctx->pc = 0x158780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158780;
        }
    }
    ctx->pc = 0x1587A0u;
    // 0x1587a0: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1587a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1587a4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1587a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1587a8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1587a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1587ac: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x1587acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x1587b0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1587b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1587b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1587b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1587b8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1587b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1587bc: 0xa0461040  sb          $a2, 0x1040($v0)
    ctx->pc = 0x1587bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 6));
    // 0x1587c0: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1587c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1587c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1587c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1587c8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1587c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1587cc: 0xa0461041  sb          $a2, 0x1041($v0)
    ctx->pc = 0x1587ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 6));
    // 0x1587d0: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1587d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1587d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1587d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1587d8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1587d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1587dc: 0xa0461042  sb          $a2, 0x1042($v0)
    ctx->pc = 0x1587dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 6));
    // 0x1587e0: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1587e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1587e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1587e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1587e8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1587e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1587ec: 0xa0461043  sb          $a2, 0x1043($v0)
    ctx->pc = 0x1587ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 6));
    // 0x1587f0: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1587f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1587f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1587f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1587f8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1587f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1587fc: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x1587fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
    // 0x158800: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158804: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158808: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x158808u;
    SET_GPR_U32(ctx, 31, 0x158810u);
    ctx->pc = 0x15880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158808u;
    // 0x15880c: 0xae82063c  sw          $v0, 0x63C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x158808u, 0x158810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158810u;
label_158810:
    // 0x158810: 0x8e82196c  lw          $v0, 0x196C($s4)
    ctx->pc = 0x158810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x158814: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158818: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x158818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x15881c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x15881cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x158820: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x158820u;
    SET_GPR_U32(ctx, 31, 0x158828u);
    ctx->pc = 0x158824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158820u;
    // 0x158824: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x158820u, 0x158828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158828u;
label_158828:
    // 0x158828: 0xc050acc  jal         func_142B30
    ctx->pc = 0x158828u;
    SET_GPR_U32(ctx, 31, 0x158830u);
    ctx->pc = 0x15882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158828u;
    // 0x15882c: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x158828u, 0x158830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158830u;
label_158830:
    // 0x158830: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x158830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158834: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x158834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x158838: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x158838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15883c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15883cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158840: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158844: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x158844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x158848: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x158848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
label_15884c:
    // 0x15884c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x15884cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158850: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x158850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x158854: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x158854u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x158858: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x158858u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15885c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x15885cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x158860: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x158860u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x158864: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x158864u;
    {
        const bool branch_taken_0x158864 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x158868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158864u;
        // 0x158868: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158864) {
            ctx->pc = 0x15884Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15884c;
        }
    }
    ctx->pc = 0x15886Cu;
    // 0x15886c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15886cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158870: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x158870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158874: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x158874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x158878: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15887c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x15887cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158880: 0xa0441040  sb          $a0, 0x1040($v0)
    ctx->pc = 0x158880u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 4));
    // 0x158884: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158888: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15888c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x15888cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158890: 0xa0441041  sb          $a0, 0x1041($v0)
    ctx->pc = 0x158890u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 4));
    // 0x158894: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158898: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15889c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x15889cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1588a0: 0xa0441042  sb          $a0, 0x1042($v0)
    ctx->pc = 0x1588a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 4));
    // 0x1588a4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1588a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1588a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1588a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1588ac: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1588acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1588b0: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x1588b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x1588b4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1588b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1588b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1588b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1588bc: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1588bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1588c0: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x1588c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
    // 0x1588c4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1588c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1588c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1588c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1588cc: 0xae82063c  sw          $v0, 0x63C($s4)
    ctx->pc = 0x1588ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
    // 0x1588d0: 0x8e82196c  lw          $v0, 0x196C($s4)
    ctx->pc = 0x1588d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x1588d4: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1588d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1588d8: 0x1420002d  bnez        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x1588D8u;
    {
        const bool branch_taken_0x1588d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1588DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1588D8u;
        // 0x1588dc: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1588d8) {
            ctx->pc = 0x158990u;
            goto label_158990;
        }
    }
    ctx->pc = 0x1588E0u;
    // 0x1588e0: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1588E0u;
    SET_GPR_U32(ctx, 31, 0x1588E8u);
    ctx->pc = 0x1588E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1588E0u;
    // 0x1588e4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1588E0u, 0x1588E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1588E8u;
label_1588e8:
    // 0x1588e8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1588E8u;
    SET_GPR_U32(ctx, 31, 0x1588F0u);
    ctx->pc = 0x1588ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1588E8u;
    // 0x1588ec: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1588E8u, 0x1588F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1588F0u;
label_1588f0:
    // 0x1588f0: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x1588f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1588f4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1588f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1588f8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1588f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1588fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1588fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158900: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158904: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x158904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x158908: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x158908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
label_15890c:
    // 0x15890c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x15890cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158910: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x158910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x158914: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x158914u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x158918: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x158918u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15891c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x15891cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x158920: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x158920u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x158924: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x158924u;
    {
        const bool branch_taken_0x158924 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x158928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158924u;
        // 0x158928: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158924) {
            ctx->pc = 0x15890Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15890c;
        }
    }
    ctx->pc = 0x15892Cu;
    // 0x15892c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15892cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158930: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x158930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158934: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x158934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x158938: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15893c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x15893cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158940: 0xa0441040  sb          $a0, 0x1040($v0)
    ctx->pc = 0x158940u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 4));
    // 0x158944: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158948: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15894c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x15894cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158950: 0xa0441041  sb          $a0, 0x1041($v0)
    ctx->pc = 0x158950u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 4));
    // 0x158954: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158958: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15895c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x15895cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158960: 0xa0441042  sb          $a0, 0x1042($v0)
    ctx->pc = 0x158960u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 4));
    // 0x158964: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158968: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15896c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x15896cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158970: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x158970u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x158974: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158978: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15897c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x15897cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x158980: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x158980u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
    // 0x158984: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158988: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15898c: 0xae82063c  sw          $v0, 0x63C($s4)
    ctx->pc = 0x15898cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
label_158990:
    // 0x158990: 0xc07a254  jal         func_1E8950
    ctx->pc = 0x158990u;
    SET_GPR_U32(ctx, 31, 0x158998u);
    ctx->pc = 0x1E8950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8950u, 0x158990u, 0x158998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158998u;
label_158998:
    // 0x158998: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x158998u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x15899c: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x15899Cu;
    {
        const bool branch_taken_0x15899c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1589A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15899Cu;
        // 0x1589a0: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15899c) {
            ctx->pc = 0x158A30u;
            goto label_158a30;
        }
    }
    ctx->pc = 0x1589A4u;
    // 0x1589a4: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x1589a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x1589a8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1589A8u;
    SET_GPR_U32(ctx, 31, 0x1589B0u);
    ctx->pc = 0x1589ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1589A8u;
    // 0x1589ac: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1589A8u, 0x1589B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1589B0u;
label_1589b0:
    // 0x1589b0: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x1589b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x1589b4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1589B4u;
    SET_GPR_U32(ctx, 31, 0x1589BCu);
    ctx->pc = 0x1589B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1589B4u;
    // 0x1589b8: 0x24101400  addiu       $s0, $zero, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1589B4u, 0x1589BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1589BCu;
label_1589bc:
    // 0x1589bc: 0xc07a254  jal         func_1E8950
    ctx->pc = 0x1589BCu;
    SET_GPR_U32(ctx, 31, 0x1589C4u);
    ctx->pc = 0x1589C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1589BCu;
    // 0x1589c0: 0xa4500016  sh          $s0, 0x16($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8950u, 0x1589BCu, 0x1589C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1589C4u;
label_1589c4:
    // 0x1589c4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1589c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1589c8: 0x26841940  addiu       $a0, $s4, 0x1940
    ctx->pc = 0x1589c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6464));
    // 0x1589cc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1589ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1589d0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1589d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1589d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1589d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1589d8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1589d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1589dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1589dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1589e0: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x1589e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1589e4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1589e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1589e8: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1589e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1589ec: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1589ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1589f0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1589f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1589f4: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1589f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1589f8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1589f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1589fc: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x1589fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x158a00: 0x26871258  addiu       $a3, $s4, 0x1258
    ctx->pc = 0x158a00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158a04: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x158a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x158a08: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x158a08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x158a0c: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x158a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x158a10: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x158a10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a14: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x158a14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a18: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x158A18u;
    SET_GPR_U32(ctx, 31, 0x158A20u);
    ctx->pc = 0x158A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A18u;
    // 0x158a1c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x158A18u, 0x158A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A20u;
label_158a20:
    // 0x158a20: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x158A20u;
    SET_GPR_U32(ctx, 31, 0x158A28u);
    ctx->pc = 0x158A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A20u;
    // 0x158a24: 0x26841940  addiu       $a0, $s4, 0x1940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x158A20u, 0x158A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A28u;
label_158a28:
    // 0x158a28: 0x1000028e  b           . + 4 + (0x28E << 2)
    ctx->pc = 0x158A28u;
    {
        const bool branch_taken_0x158a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A28u;
        // 0x158a2c: 0x8e83196c  lw          $v1, 0x196C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158a28) {
            ctx->pc = 0x159464u;
            goto label_159464;
        }
    }
    ctx->pc = 0x158A30u;
label_158a30:
    // 0x158a30: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x158A30u;
    SET_GPR_U32(ctx, 31, 0x158A38u);
    ctx->pc = 0x158A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A30u;
    // 0x158a34: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x158A30u, 0x158A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A38u;
label_158a38:
    // 0x158a38: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x158a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158a3c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x158A3Cu;
    SET_GPR_U32(ctx, 31, 0x158A44u);
    ctx->pc = 0x158A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A3Cu;
    // 0x158a40: 0x24101400  addiu       $s0, $zero, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x158A3Cu, 0x158A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A44u;
label_158a44:
    // 0x158a44: 0xc07a254  jal         func_1E8950
    ctx->pc = 0x158A44u;
    SET_GPR_U32(ctx, 31, 0x158A4Cu);
    ctx->pc = 0x158A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158A44u;
    // 0x158a48: 0xa4500016  sh          $s0, 0x16($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8950u, 0x158A44u, 0x158A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158A4Cu;
label_158a4c:
    // 0x158a4c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x158a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158a50: 0x26841940  addiu       $a0, $s4, 0x1940
    ctx->pc = 0x158a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6464));
    // 0x158a54: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x158a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x158a58: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x158a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x158a5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x158a5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x158a60: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x158a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x158a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x158a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158a68: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x158a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x158a6c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x158a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x158a70: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x158a70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x158a74: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x158a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x158a78: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x158a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x158a7c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x158a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x158a80: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x158a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158a84: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x158a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x158a88: 0x26871258  addiu       $a3, $s4, 0x1258
    ctx->pc = 0x158a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158a8c: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x158a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x158a90: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x158a90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x158a94: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x158a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x158a98: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x158a98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a9c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x158a9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158aa0: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x158AA0u;
    SET_GPR_U32(ctx, 31, 0x158AA8u);
    ctx->pc = 0x158AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158AA0u;
    // 0x158aa4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x158AA0u, 0x158AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158AA8u;
label_158aa8:
    // 0x158aa8: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x158AA8u;
    SET_GPR_U32(ctx, 31, 0x158AB0u);
    ctx->pc = 0x158AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158AA8u;
    // 0x158aac: 0x26841940  addiu       $a0, $s4, 0x1940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x158AA8u, 0x158AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158AB0u;
label_158ab0:
    // 0x158ab0: 0x1000026b  b           . + 4 + (0x26B << 2)
    ctx->pc = 0x158AB0u;
    {
        const bool branch_taken_0x158ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158ab0) {
            ctx->pc = 0x159460u;
            goto label_159460;
        }
    }
    ctx->pc = 0x158AB8u;
label_158ab8:
    // 0x158ab8: 0x8e821970  lw          $v0, 0x1970($s4)
    ctx->pc = 0x158ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6512)));
    // 0x158abc: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x158abcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158ac0: 0x2413ffd8  addiu       $s3, $zero, -0x28
    ctx->pc = 0x158ac0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x158ac4: 0x2450fffe  addiu       $s0, $v0, -0x2
    ctx->pc = 0x158ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_158ac8:
    // 0x158ac8: 0x60001e7  bltz        $s0, . + 4 + (0x1E7 << 2)
    ctx->pc = 0x158AC8u;
    {
        const bool branch_taken_0x158ac8 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x158ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158AC8u;
        // 0x158acc: 0x2a010020  slti        $at, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ac8) {
            ctx->pc = 0x159268u;
            goto label_159268;
        }
    }
    ctx->pc = 0x158AD0u;
    // 0x158ad0: 0x102001e5  beqz        $at, . + 4 + (0x1E5 << 2)
    ctx->pc = 0x158AD0u;
    {
        const bool branch_taken_0x158ad0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x158ad0) {
            ctx->pc = 0x159268u;
            goto label_159268;
        }
    }
    ctx->pc = 0x158AD8u;
    // 0x158ad8: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x158ad8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x158adc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x158ADCu;
    {
        const bool branch_taken_0x158adc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x158AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158ADCu;
        // 0x158ae0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158adc) {
            ctx->pc = 0x158AE8u;
            goto label_158ae8;
        }
    }
    ctx->pc = 0x158AE4u;
    // 0x158ae4: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x158ae4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_158ae8:
    // 0x158ae8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x158AE8u;
    SET_GPR_U32(ctx, 31, 0x158AF0u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x158AE8u, 0x158AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158AF0u;
label_158af0:
    // 0x158af0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x158AF0u;
    SET_GPR_U32(ctx, 31, 0x158AF8u);
    ctx->pc = 0x158AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158AF0u;
    // 0x158af4: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x158AF0u, 0x158AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158AF8u;
label_158af8:
    // 0x158af8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x158af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x158afc: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x158afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158b00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x158b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x158b04: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x158b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x158b08: 0x2442d400  addiu       $v0, $v0, -0x2C00
    ctx->pc = 0x158b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956032));
    // 0x158b0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x158b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x158b10: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x158b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158b14: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x158b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x158b18: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x158b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x158b1c: 0x90526f19  lbu         $s2, 0x6F19($v0)
    ctx->pc = 0x158b1cu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28441)));
    // 0x158b20: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x158B20u;
    SET_GPR_U32(ctx, 31, 0x158B28u);
    ctx->pc = 0x158B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158B20u;
    // 0x158b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x158B20u, 0x158B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158B28u;
label_158b28:
    // 0x158b28: 0xc050acc  jal         func_142B30
    ctx->pc = 0x158B28u;
    SET_GPR_U32(ctx, 31, 0x158B30u);
    ctx->pc = 0x158B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158B28u;
    // 0x158b2c: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x158B28u, 0x158B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158B30u;
label_158b30:
    // 0x158b30: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x158b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158b34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x158b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x158b38: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x158b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x158b3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x158b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158b40: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158b44: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x158b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x158b48: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x158b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
    // 0x158b4c: 0x0  nop
    ctx->pc = 0x158b4cu;
    // NOP
label_158b50:
    // 0x158b50: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x158b50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158b54: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x158b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x158b58: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x158b58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x158b5c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x158b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x158b60: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x158b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x158b64: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x158b64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x158b68: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x158B68u;
    {
        const bool branch_taken_0x158b68 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x158B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B68u;
        // 0x158b6c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158b68) {
            ctx->pc = 0x158B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158b50;
        }
    }
    ctx->pc = 0x158B70u;
    // 0x158b70: 0x8e82196c  lw          $v0, 0x196C($s4)
    ctx->pc = 0x158b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x158b74: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x158B74u;
    {
        const bool branch_taken_0x158b74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x158b74) {
            ctx->pc = 0x158BE8u;
            goto label_158be8;
        }
    }
    ctx->pc = 0x158B7Cu;
    // 0x158b7c: 0x8e821984  lw          $v0, 0x1984($s4)
    ctx->pc = 0x158b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6532)));
    // 0x158b80: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x158b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x158b84: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x158B84u;
    {
        const bool branch_taken_0x158b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158b84) {
            ctx->pc = 0x158BE8u;
            goto label_158be8;
        }
    }
    ctx->pc = 0x158B8Cu;
    // 0x158b8c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158b90: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x158b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158b94: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x158b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x158b98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158b9c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158ba0: 0xa0441040  sb          $a0, 0x1040($v0)
    ctx->pc = 0x158ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 4));
    // 0x158ba4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158ba8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158bac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158bb0: 0xa0441041  sb          $a0, 0x1041($v0)
    ctx->pc = 0x158bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 4));
    // 0x158bb4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158bb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158bbc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158bc0: 0xa0441042  sb          $a0, 0x1042($v0)
    ctx->pc = 0x158bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 4));
    // 0x158bc4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158bc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158bcc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158bd0: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x158bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x158bd4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158bd8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158bdc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158be0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x158BE0u;
    {
        const bool branch_taken_0x158be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158BE0u;
        // 0x158be4: 0xac431044  sw          $v1, 0x1044($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158be0) {
            ctx->pc = 0x158C44u;
            goto label_158c44;
        }
    }
    ctx->pc = 0x158BE8u;
label_158be8:
    // 0x158be8: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158bec: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x158becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x158bf0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x158bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158bf4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x158bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x158bf8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158bfc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158c00: 0xa0451040  sb          $a1, 0x1040($v0)
    ctx->pc = 0x158c00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 5));
    // 0x158c04: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158c08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158c0c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158c10: 0xa0451041  sb          $a1, 0x1041($v0)
    ctx->pc = 0x158c10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 5));
    // 0x158c14: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158c18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158c1c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158c20: 0xa0451042  sb          $a1, 0x1042($v0)
    ctx->pc = 0x158c20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 5));
    // 0x158c24: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158c28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158c2c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158c30: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x158c30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x158c34: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158c38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158c3c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158c40: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x158c40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
label_158c44:
    // 0x158c44: 0x0  nop
    ctx->pc = 0x158c44u;
    // NOP
    // 0x158c48: 0x8682197c  lh          $v0, 0x197C($s4)
    ctx->pc = 0x158c48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6524)));
    // 0x158c4c: 0x8e83063c  lw          $v1, 0x63C($s4)
    ctx->pc = 0x158c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158c50: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x158c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158c54: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x158c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x158c58: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x158c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x158c5c: 0x23100  sll         $a2, $v0, 4
    ctx->pc = 0x158c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x158c60: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x158c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x158c64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158c68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158c6c: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x158c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158c70: 0x84620a44  lh          $v0, 0xA44($v1)
    ctx->pc = 0x158c70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2628)));
    // 0x158c74: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x158c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x158c78: 0xa4620a44  sh          $v0, 0xA44($v1)
    ctx->pc = 0x158c78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2628), (uint16_t)GPR_U32(ctx, 2));
    // 0x158c7c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158c80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158c84: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x158C84u;
    SET_GPR_U32(ctx, 31, 0x158C8Cu);
    ctx->pc = 0x158C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158C84u;
    // 0x158c88: 0xae82063c  sw          $v0, 0x63C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x158C84u, 0x158C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C8Cu;
label_158c8c:
    // 0x158c8c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x158C8Cu;
    {
        const bool branch_taken_0x158c8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x158C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C8Cu;
        // 0x158c90: 0x32050007  andi        $a1, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c8c) {
            ctx->pc = 0x158CA4u;
            goto label_158ca4;
        }
    }
    ctx->pc = 0x158C94u;
    // 0x158c94: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x158C94u;
    SET_GPR_U32(ctx, 31, 0x158C9Cu);
    ctx->pc = 0x158C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158C94u;
    // 0x158c98: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x158C94u, 0x158C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C9Cu;
label_158c9c:
    // 0x158c9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158C9Cu;
    {
        const bool branch_taken_0x158c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158c9c) {
            ctx->pc = 0x158CB4u;
            goto label_158cb4;
        }
    }
    ctx->pc = 0x158CA4u;
label_158ca4:
    // 0x158ca4: 0x0  nop
    ctx->pc = 0x158ca4u;
    // NOP
    // 0x158ca8: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x158ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158cac: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x158CACu;
    SET_GPR_U32(ctx, 31, 0x158CB4u);
    ctx->pc = 0x158CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158CACu;
    // 0x158cb0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x158CACu, 0x158CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CB4u;
label_158cb4:
    // 0x158cb4: 0x0  nop
    ctx->pc = 0x158cb4u;
    // NOP
    // 0x158cb8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x158CB8u;
    SET_GPR_U32(ctx, 31, 0x158CC0u);
    ctx->pc = 0x158CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158CB8u;
    // 0x158cbc: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x158CB8u, 0x158CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CC0u;
label_158cc0:
    // 0x158cc0: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x158cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158cc4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x158cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x158cc8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x158cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x158ccc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x158cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158cd0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158cd4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x158cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x158cd8: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x158cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
    // 0x158cdc: 0x0  nop
    ctx->pc = 0x158cdcu;
    // NOP
label_158ce0:
    // 0x158ce0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x158ce0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158ce4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x158ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x158ce8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x158ce8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x158cec: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x158cecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x158cf0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x158cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x158cf4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x158cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x158cf8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x158CF8u;
    {
        const bool branch_taken_0x158cf8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x158CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158CF8u;
        // 0x158cfc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158cf8) {
            ctx->pc = 0x158CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158ce0;
        }
    }
    ctx->pc = 0x158D00u;
    // 0x158d00: 0x8e82196c  lw          $v0, 0x196C($s4)
    ctx->pc = 0x158d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x158d04: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x158D04u;
    {
        const bool branch_taken_0x158d04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x158d04) {
            ctx->pc = 0x158D78u;
            goto label_158d78;
        }
    }
    ctx->pc = 0x158D0Cu;
    // 0x158d0c: 0x8e821984  lw          $v0, 0x1984($s4)
    ctx->pc = 0x158d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6532)));
    // 0x158d10: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x158d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x158d14: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x158D14u;
    {
        const bool branch_taken_0x158d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158d14) {
            ctx->pc = 0x158D78u;
            goto label_158d78;
        }
    }
    ctx->pc = 0x158D1Cu;
    // 0x158d1c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158d20: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x158d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158d24: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x158d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x158d28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158d2c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158d30: 0xa0441040  sb          $a0, 0x1040($v0)
    ctx->pc = 0x158d30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 4));
    // 0x158d34: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158d38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158d38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158d3c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158d40: 0xa0441041  sb          $a0, 0x1041($v0)
    ctx->pc = 0x158d40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 4));
    // 0x158d44: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158d48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158d4c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158d50: 0xa0441042  sb          $a0, 0x1042($v0)
    ctx->pc = 0x158d50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 4));
    // 0x158d54: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158d58: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158d5c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158d60: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x158d60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x158d64: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158d68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158d6c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158d70: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x158D70u;
    {
        const bool branch_taken_0x158d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158D70u;
        // 0x158d74: 0xac431044  sw          $v1, 0x1044($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158d70) {
            ctx->pc = 0x158DD4u;
            goto label_158dd4;
        }
    }
    ctx->pc = 0x158D78u;
label_158d78:
    // 0x158d78: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158d7c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x158d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x158d80: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x158d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158d84: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x158d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x158d88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158d8c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158d90: 0xa0451040  sb          $a1, 0x1040($v0)
    ctx->pc = 0x158d90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 5));
    // 0x158d94: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158d98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158d9c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158da0: 0xa0451041  sb          $a1, 0x1041($v0)
    ctx->pc = 0x158da0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 5));
    // 0x158da4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158da8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158dac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158db0: 0xa0451042  sb          $a1, 0x1042($v0)
    ctx->pc = 0x158db0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 5));
    // 0x158db4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158db8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158dbc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158dc0: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x158dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x158dc4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158dc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158dcc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158dd0: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x158dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
label_158dd4:
    // 0x158dd4: 0x0  nop
    ctx->pc = 0x158dd4u;
    // NOP
    // 0x158dd8: 0x8682197c  lh          $v0, 0x197C($s4)
    ctx->pc = 0x158dd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6524)));
    // 0x158ddc: 0x8e83063c  lw          $v1, 0x63C($s4)
    ctx->pc = 0x158ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158de0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x158de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x158de4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x158de4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x158de8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x158de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x158dec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158df0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158df4: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x158df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158df8: 0x84620a44  lh          $v0, 0xA44($v1)
    ctx->pc = 0x158df8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2628)));
    // 0x158dfc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x158dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x158e00: 0xa4620a44  sh          $v0, 0xA44($v1)
    ctx->pc = 0x158e00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2628), (uint16_t)GPR_U32(ctx, 2));
    // 0x158e04: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158e08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158e0c: 0x124000b8  beqz        $s2, . + 4 + (0xB8 << 2)
    ctx->pc = 0x158E0Cu;
    {
        const bool branch_taken_0x158e0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x158E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158E0Cu;
        // 0x158e10: 0xae82063c  sw          $v0, 0x63C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158e0c) {
            ctx->pc = 0x1590F0u;
            goto label_1590f0;
        }
    }
    ctx->pc = 0x158E14u;
    // 0x158e14: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x158e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158e18: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x158E18u;
    SET_GPR_U32(ctx, 31, 0x158E20u);
    ctx->pc = 0x158E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158E18u;
    // 0x158e1c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x158E18u, 0x158E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E20u;
label_158e20:
    // 0x158e20: 0x32020008  andi        $v0, $s0, 0x8
    ctx->pc = 0x158e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x158e24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158e28: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x158e28u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x158e2c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x158E2Cu;
    SET_GPR_U32(ctx, 31, 0x158E34u);
    ctx->pc = 0x158E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158E2Cu;
    // 0x158e30: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x158E2Cu, 0x158E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E34u;
label_158e34:
    // 0x158e34: 0xc050acc  jal         func_142B30
    ctx->pc = 0x158E34u;
    SET_GPR_U32(ctx, 31, 0x158E3Cu);
    ctx->pc = 0x158E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158E34u;
    // 0x158e38: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x158E34u, 0x158E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E3Cu;
label_158e3c:
    // 0x158e3c: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x158e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158e40: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x158e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x158e44: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x158e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x158e48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x158e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158e4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158e50: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x158e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x158e54: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x158e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
label_158e58:
    // 0x158e58: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x158e58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158e5c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x158e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x158e60: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x158e60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x158e64: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x158e64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x158e68: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x158e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x158e6c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x158e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x158e70: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x158E70u;
    {
        const bool branch_taken_0x158e70 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x158E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158E70u;
        // 0x158e74: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158e70) {
            ctx->pc = 0x158E58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158e58;
        }
    }
    ctx->pc = 0x158E78u;
    // 0x158e78: 0x8e82196c  lw          $v0, 0x196C($s4)
    ctx->pc = 0x158e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x158e7c: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x158E7Cu;
    {
        const bool branch_taken_0x158e7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x158e7c) {
            ctx->pc = 0x158EF0u;
            goto label_158ef0;
        }
    }
    ctx->pc = 0x158E84u;
    // 0x158e84: 0x8e821984  lw          $v0, 0x1984($s4)
    ctx->pc = 0x158e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6532)));
    // 0x158e88: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x158e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x158e8c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x158E8Cu;
    {
        const bool branch_taken_0x158e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158e8c) {
            ctx->pc = 0x158EF0u;
            goto label_158ef0;
        }
    }
    ctx->pc = 0x158E94u;
    // 0x158e94: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158e98: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x158e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158e9c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x158e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x158ea0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158ea4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158ea8: 0xa0441040  sb          $a0, 0x1040($v0)
    ctx->pc = 0x158ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 4));
    // 0x158eac: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158eb0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158eb4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158eb8: 0xa0441041  sb          $a0, 0x1041($v0)
    ctx->pc = 0x158eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 4));
    // 0x158ebc: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158ec0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158ec4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158ec8: 0xa0441042  sb          $a0, 0x1042($v0)
    ctx->pc = 0x158ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 4));
    // 0x158ecc: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158ed0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158ed4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158ed8: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x158ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x158edc: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158ee0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158ee4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158ee8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x158EE8u;
    {
        const bool branch_taken_0x158ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158EE8u;
        // 0x158eec: 0xac431044  sw          $v1, 0x1044($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ee8) {
            ctx->pc = 0x158F4Cu;
            goto label_158f4c;
        }
    }
    ctx->pc = 0x158EF0u;
label_158ef0:
    // 0x158ef0: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158ef4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x158ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x158ef8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x158ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158efc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x158efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x158f00: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158f04: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158f08: 0xa0451040  sb          $a1, 0x1040($v0)
    ctx->pc = 0x158f08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 5));
    // 0x158f0c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158f10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158f14: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158f18: 0xa0451041  sb          $a1, 0x1041($v0)
    ctx->pc = 0x158f18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 5));
    // 0x158f1c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158f20: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158f24: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158f28: 0xa0451042  sb          $a1, 0x1042($v0)
    ctx->pc = 0x158f28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 5));
    // 0x158f2c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158f30: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158f34: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158f38: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x158f38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x158f3c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158f40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158f44: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x158f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158f48: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x158f48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
label_158f4c:
    // 0x158f4c: 0x0  nop
    ctx->pc = 0x158f4cu;
    // NOP
    // 0x158f50: 0x8682197c  lh          $v0, 0x197C($s4)
    ctx->pc = 0x158f50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6524)));
    // 0x158f54: 0x8e83063c  lw          $v1, 0x63C($s4)
    ctx->pc = 0x158f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158f58: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x158f58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x158f5c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x158f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x158f60: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x158f60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x158f64: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x158f64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x158f68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158f6c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x158f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158f70: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x158f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x158f74: 0x84620a44  lh          $v0, 0xA44($v1)
    ctx->pc = 0x158f74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2628)));
    // 0x158f78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x158f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x158f7c: 0xa4620a44  sh          $v0, 0xA44($v1)
    ctx->pc = 0x158f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2628), (uint16_t)GPR_U32(ctx, 2));
    // 0x158f80: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158f84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158f88: 0x14200059  bnez        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x158F88u;
    {
        const bool branch_taken_0x158f88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x158F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F88u;
        // 0x158f8c: 0xae82063c  sw          $v0, 0x63C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f88) {
            ctx->pc = 0x1590F0u;
            goto label_1590f0;
        }
    }
    ctx->pc = 0x158F90u;
    // 0x158f90: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x158f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x158f94: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x158F94u;
    SET_GPR_U32(ctx, 31, 0x158F9Cu);
    ctx->pc = 0x158F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158F94u;
    // 0x158f98: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x158F94u, 0x158F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F9Cu;
label_158f9c:
    // 0x158f9c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x158F9Cu;
    SET_GPR_U32(ctx, 31, 0x158FA4u);
    ctx->pc = 0x158FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158F9Cu;
    // 0x158fa0: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x158F9Cu, 0x158FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158FA4u;
label_158fa4:
    // 0x158fa4: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x158fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x158fa8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x158fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x158fac: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x158facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x158fb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x158fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158fb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x158fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158fb8: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x158fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x158fbc: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x158fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
label_158fc0:
    // 0x158fc0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x158fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158fc4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x158fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x158fc8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x158fc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x158fcc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x158fccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x158fd0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x158fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x158fd4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x158fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x158fd8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x158FD8u;
    {
        const bool branch_taken_0x158fd8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x158FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158FD8u;
        // 0x158fdc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158fd8) {
            ctx->pc = 0x158FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158fc0;
        }
    }
    ctx->pc = 0x158FE0u;
    // 0x158fe0: 0x8e82196c  lw          $v0, 0x196C($s4)
    ctx->pc = 0x158fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x158fe4: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x158FE4u;
    {
        const bool branch_taken_0x158fe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x158fe4) {
            ctx->pc = 0x159058u;
            goto label_159058;
        }
    }
    ctx->pc = 0x158FECu;
    // 0x158fec: 0x8e821984  lw          $v0, 0x1984($s4)
    ctx->pc = 0x158fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6532)));
    // 0x158ff0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x158ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x158ff4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x158FF4u;
    {
        const bool branch_taken_0x158ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158ff4) {
            ctx->pc = 0x159058u;
            goto label_159058;
        }
    }
    ctx->pc = 0x158FFCu;
    // 0x158ffc: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x158ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159000: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x159000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x159004: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x159004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x159008: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15900c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159010: 0xa0441040  sb          $a0, 0x1040($v0)
    ctx->pc = 0x159010u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 4));
    // 0x159014: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159018: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15901c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15901cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159020: 0xa0441041  sb          $a0, 0x1041($v0)
    ctx->pc = 0x159020u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 4));
    // 0x159024: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159028: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15902c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15902cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159030: 0xa0441042  sb          $a0, 0x1042($v0)
    ctx->pc = 0x159030u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 4));
    // 0x159034: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159038: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15903c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15903cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159040: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x159040u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x159044: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159048: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15904c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159050: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x159050u;
    {
        const bool branch_taken_0x159050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159050u;
        // 0x159054: 0xac431044  sw          $v1, 0x1044($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159050) {
            ctx->pc = 0x1590B4u;
            goto label_1590b4;
        }
    }
    ctx->pc = 0x159058u;
label_159058:
    // 0x159058: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x15905c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x15905cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x159060: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x159060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x159064: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x159064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x159068: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15906c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15906cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159070: 0xa0451040  sb          $a1, 0x1040($v0)
    ctx->pc = 0x159070u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 5));
    // 0x159074: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159078: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15907c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15907cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159080: 0xa0451041  sb          $a1, 0x1041($v0)
    ctx->pc = 0x159080u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 5));
    // 0x159084: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159088: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15908c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15908cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159090: 0xa0451042  sb          $a1, 0x1042($v0)
    ctx->pc = 0x159090u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 5));
    // 0x159094: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159098: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15909c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x15909cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1590a0: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x1590a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x1590a4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1590a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1590a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1590a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1590ac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1590acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1590b0: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x1590b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
label_1590b4:
    // 0x1590b4: 0x0  nop
    ctx->pc = 0x1590b4u;
    // NOP
    // 0x1590b8: 0x8682197c  lh          $v0, 0x197C($s4)
    ctx->pc = 0x1590b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6524)));
    // 0x1590bc: 0x8e83063c  lw          $v1, 0x63C($s4)
    ctx->pc = 0x1590bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1590c0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1590c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1590c4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1590c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1590c8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1590c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1590cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1590ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1590d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1590d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1590d4: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x1590d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1590d8: 0x84620a44  lh          $v0, 0xA44($v1)
    ctx->pc = 0x1590d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2628)));
    // 0x1590dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1590dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1590e0: 0xa4620a44  sh          $v0, 0xA44($v1)
    ctx->pc = 0x1590e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2628), (uint16_t)GPR_U32(ctx, 2));
    // 0x1590e4: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1590e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1590e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1590e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1590ec: 0xae82063c  sw          $v0, 0x63C($s4)
    ctx->pc = 0x1590ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
label_1590f0:
    // 0x1590f0: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1590f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1590f4: 0x1420005c  bnez        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x1590F4u;
    {
        const bool branch_taken_0x1590f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1590F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1590F4u;
        // 0x1590f8: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1590f4) {
            ctx->pc = 0x159268u;
            goto label_159268;
        }
    }
    ctx->pc = 0x1590FCu;
    // 0x1590fc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1590FCu;
    SET_GPR_U32(ctx, 31, 0x159104u);
    ctx->pc = 0x159100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1590FCu;
    // 0x159100: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1590FCu, 0x159104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159104u;
label_159104:
    // 0x159104: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x159104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x159108: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x159108u;
    SET_GPR_U32(ctx, 31, 0x159110u);
    ctx->pc = 0x15910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159108u;
    // 0x15910c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x159108u, 0x159110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159110u;
label_159110:
    // 0x159110: 0xc050acc  jal         func_142B30
    ctx->pc = 0x159110u;
    SET_GPR_U32(ctx, 31, 0x159118u);
    ctx->pc = 0x159114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159110u;
    // 0x159114: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x159110u, 0x159118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159118u;
label_159118:
    // 0x159118: 0x8e84063c  lw          $a0, 0x63C($s4)
    ctx->pc = 0x159118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x15911c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x15911cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x159120: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x159120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x159124: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159128: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15912c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x15912cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x159130: 0x24660a40  addiu       $a2, $v1, 0xA40
    ctx->pc = 0x159130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2624));
    // 0x159134: 0x0  nop
    ctx->pc = 0x159134u;
    // NOP
label_159138:
    // 0x159138: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x159138u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15913c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x15913cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x159140: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x159140u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x159144: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x159144u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x159148: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x159148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15914c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x15914cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x159150: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x159150u;
    {
        const bool branch_taken_0x159150 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x159154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159150u;
        // 0x159154: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159150) {
            ctx->pc = 0x159138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159138;
        }
    }
    ctx->pc = 0x159158u;
    // 0x159158: 0x8e82196c  lw          $v0, 0x196C($s4)
    ctx->pc = 0x159158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x15915c: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x15915Cu;
    {
        const bool branch_taken_0x15915c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x15915c) {
            ctx->pc = 0x1591D0u;
            goto label_1591d0;
        }
    }
    ctx->pc = 0x159164u;
    // 0x159164: 0x8e821984  lw          $v0, 0x1984($s4)
    ctx->pc = 0x159164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6532)));
    // 0x159168: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x159168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x15916c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x15916Cu;
    {
        const bool branch_taken_0x15916c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15916c) {
            ctx->pc = 0x1591D0u;
            goto label_1591d0;
        }
    }
    ctx->pc = 0x159174u;
    // 0x159174: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x159174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159178: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x159178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15917c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15917cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x159180: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159184: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x159184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159188: 0xa0441040  sb          $a0, 0x1040($v0)
    ctx->pc = 0x159188u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 4));
    // 0x15918c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15918cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159190: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159190u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159194: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x159194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159198: 0xa0441041  sb          $a0, 0x1041($v0)
    ctx->pc = 0x159198u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 4));
    // 0x15919c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1591a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1591a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1591a4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1591a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1591a8: 0xa0441042  sb          $a0, 0x1042($v0)
    ctx->pc = 0x1591a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 4));
    // 0x1591ac: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1591acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1591b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1591b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1591b4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1591b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1591b8: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x1591b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x1591bc: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1591bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1591c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1591c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1591c4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1591c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1591c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1591C8u;
    {
        const bool branch_taken_0x1591c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1591CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1591C8u;
        // 0x1591cc: 0xac431044  sw          $v1, 0x1044($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1591c8) {
            ctx->pc = 0x15922Cu;
            goto label_15922c;
        }
    }
    ctx->pc = 0x1591D0u;
label_1591d0:
    // 0x1591d0: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1591d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1591d4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1591d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1591d8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1591d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1591dc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1591dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1591e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1591e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1591e4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1591e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1591e8: 0xa0451040  sb          $a1, 0x1040($v0)
    ctx->pc = 0x1591e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4160), (uint8_t)GPR_U32(ctx, 5));
    // 0x1591ec: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1591ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x1591f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1591f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1591f4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1591f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1591f8: 0xa0451041  sb          $a1, 0x1041($v0)
    ctx->pc = 0x1591f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4161), (uint8_t)GPR_U32(ctx, 5));
    // 0x1591fc: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x1591fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159200: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159204: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x159204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159208: 0xa0451042  sb          $a1, 0x1042($v0)
    ctx->pc = 0x159208u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4162), (uint8_t)GPR_U32(ctx, 5));
    // 0x15920c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15920cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159210: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159214: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x159214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159218: 0xa0441043  sb          $a0, 0x1043($v0)
    ctx->pc = 0x159218u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4163), (uint8_t)GPR_U32(ctx, 4));
    // 0x15921c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15921cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159220: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159224: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x159224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159228: 0xac431044  sw          $v1, 0x1044($v0)
    ctx->pc = 0x159228u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4164), GPR_U32(ctx, 3));
label_15922c:
    // 0x15922c: 0x0  nop
    ctx->pc = 0x15922cu;
    // NOP
    // 0x159230: 0x8682197c  lh          $v0, 0x197C($s4)
    ctx->pc = 0x159230u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6524)));
    // 0x159234: 0x8e83063c  lw          $v1, 0x63C($s4)
    ctx->pc = 0x159234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159238: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x159238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x15923c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x15923cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x159240: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x159240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x159244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x159248: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x159248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15924c: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x15924cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x159250: 0x84620a44  lh          $v0, 0xA44($v1)
    ctx->pc = 0x159250u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2628)));
    // 0x159254: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x159254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x159258: 0xa4620a44  sh          $v0, 0xA44($v1)
    ctx->pc = 0x159258u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2628), (uint16_t)GPR_U32(ctx, 2));
    // 0x15925c: 0x8e82063c  lw          $v0, 0x63C($s4)
    ctx->pc = 0x15925cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1596)));
    // 0x159260: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x159260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x159264: 0xae82063c  sw          $v0, 0x63C($s4)
    ctx->pc = 0x159264u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1596), GPR_U32(ctx, 2));
label_159268:
    // 0x159268: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x159268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x15926c: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x15926cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x159270: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x159270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x159274: 0x1440fe14  bnez        $v0, . + 4 + (-0x1EC << 2)
    ctx->pc = 0x159274u;
    {
        const bool branch_taken_0x159274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159274u;
        // 0x159278: 0x26730028  addiu       $s3, $s3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159274) {
            ctx->pc = 0x158AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158ac8;
        }
    }
    ctx->pc = 0x15927Cu;
    // 0x15927c: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x15927cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x159280: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x159280u;
    SET_GPR_U32(ctx, 31, 0x159288u);
    ctx->pc = 0x159284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159280u;
    // 0x159284: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x159280u, 0x159288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159288u;
label_159288:
    // 0x159288: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x159288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x15928c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15928Cu;
    SET_GPR_U32(ctx, 31, 0x159294u);
    ctx->pc = 0x159290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15928Cu;
    // 0x159290: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15928Cu, 0x159294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159294u;
label_159294:
    // 0x159294: 0xc050acc  jal         func_142B30
    ctx->pc = 0x159294u;
    SET_GPR_U32(ctx, 31, 0x15929Cu);
    ctx->pc = 0x159298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159294u;
    // 0x159298: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x159294u, 0x15929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15929Cu;
label_15929c:
    // 0x15929c: 0x8e840638  lw          $a0, 0x638($s4)
    ctx->pc = 0x15929cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1592a0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1592a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1592a4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1592a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1592a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1592a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1592ac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1592acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1592b0: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1592b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1592b4: 0x24660640  addiu       $a2, $v1, 0x640
    ctx->pc = 0x1592b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1600));
label_1592b8:
    // 0x1592b8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1592b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1592bc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1592bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1592c0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1592c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1592c4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1592c4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1592c8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1592c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1592cc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1592ccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1592d0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1592D0u;
    {
        const bool branch_taken_0x1592d0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1592D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1592D0u;
        // 0x1592d4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1592d0) {
            ctx->pc = 0x1592B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1592b8;
        }
    }
    ctx->pc = 0x1592D8u;
    // 0x1592d8: 0x8e820638  lw          $v0, 0x638($s4)
    ctx->pc = 0x1592d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1592dc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1592dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1592e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1592e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1592e4: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x1592e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x1592e8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1592e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1592ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1592ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1592f0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1592f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1592f4: 0xa0460940  sb          $a2, 0x940($v0)
    ctx->pc = 0x1592f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2368), (uint8_t)GPR_U32(ctx, 6));
    // 0x1592f8: 0x8e820638  lw          $v0, 0x638($s4)
    ctx->pc = 0x1592f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1592fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1592fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159300: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x159300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x159304: 0xa0460941  sb          $a2, 0x941($v0)
    ctx->pc = 0x159304u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2369), (uint8_t)GPR_U32(ctx, 6));
    // 0x159308: 0x8e820638  lw          $v0, 0x638($s4)
    ctx->pc = 0x159308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x15930c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15930cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159310: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x159310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x159314: 0xa0460942  sb          $a2, 0x942($v0)
    ctx->pc = 0x159314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2370), (uint8_t)GPR_U32(ctx, 6));
    // 0x159318: 0x8e820638  lw          $v0, 0x638($s4)
    ctx->pc = 0x159318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x15931c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15931cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159320: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x159320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x159324: 0xa0460943  sb          $a2, 0x943($v0)
    ctx->pc = 0x159324u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2371), (uint8_t)GPR_U32(ctx, 6));
    // 0x159328: 0x8e820638  lw          $v0, 0x638($s4)
    ctx->pc = 0x159328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x15932c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15932cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x159330: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x159330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x159334: 0xac430944  sw          $v1, 0x944($v0)
    ctx->pc = 0x159334u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2372), GPR_U32(ctx, 3));
    // 0x159338: 0x8e820638  lw          $v0, 0x638($s4)
    ctx->pc = 0x159338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x15933c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x159340: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x159340u;
    SET_GPR_U32(ctx, 31, 0x159348u);
    ctx->pc = 0x159344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159340u;
    // 0x159344: 0xae820638  sw          $v0, 0x638($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 1592), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x159340u, 0x159348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159348u;
label_159348:
    // 0x159348: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x159348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x15934c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15934Cu;
    SET_GPR_U32(ctx, 31, 0x159354u);
    ctx->pc = 0x159350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15934Cu;
    // 0x159350: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15934Cu, 0x159354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159354u;
label_159354:
    // 0x159354: 0xc050acc  jal         func_142B30
    ctx->pc = 0x159354u;
    SET_GPR_U32(ctx, 31, 0x15935Cu);
    ctx->pc = 0x159358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159354u;
    // 0x159358: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x159354u, 0x15935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15935Cu;
label_15935c:
    // 0x15935c: 0x8e840638  lw          $a0, 0x638($s4)
    ctx->pc = 0x15935cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159360: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x159360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x159364: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x159364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159368: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x159368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15936c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15936cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159370: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x159374: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x159374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x159378: 0x24660640  addiu       $a2, $v1, 0x640
    ctx->pc = 0x159378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1600));
label_15937c:
    // 0x15937c: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x15937cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x159380: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x159380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x159384: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x159384u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x159388: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x159388u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15938c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x15938cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x159390: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x159390u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x159394: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x159394u;
    {
        const bool branch_taken_0x159394 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x159398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159394u;
        // 0x159398: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159394) {
            ctx->pc = 0x15937Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15937c;
        }
    }
    ctx->pc = 0x15939Cu;
    // 0x15939c: 0x8e88196c  lw          $t0, 0x196C($s4)
    ctx->pc = 0x15939cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x1593a0: 0x3c037878  lui         $v1, 0x7878
    ctx->pc = 0x1593a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30840 << 16));
    // 0x1593a4: 0x34677879  ori         $a3, $v1, 0x7879
    ctx->pc = 0x1593a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30841);
    // 0x1593a8: 0x8e860638  lw          $a2, 0x638($s4)
    ctx->pc = 0x1593a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1593ac: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1593acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1593b0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1593b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1593b4: 0x81940  sll         $v1, $t0, 5
    ctx->pc = 0x1593b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x1593b8: 0x684023  subu        $t0, $v1, $t0
    ctx->pc = 0x1593b8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1593bc: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1593bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1593c0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1593c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1593c4: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x1593c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1593c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1593c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1593cc: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x1593ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1593d0: 0xe60018  mult        $zero, $a3, $a2
    ctx->pc = 0x1593d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1593d4: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x1593d4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1593d8: 0x0  nop
    ctx->pc = 0x1593d8u;
    // NOP
    // 0x1593dc: 0x3810  mfhi        $a3
    ctx->pc = 0x1593dcu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1593e0: 0x743021  addu        $a2, $v1, $s4
    ctx->pc = 0x1593e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1593e4: 0x84c30644  lh          $v1, 0x644($a2)
    ctx->pc = 0x1593e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 1604)));
    // 0x1593e8: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1593e8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1593ec: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1593ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1593f0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1593f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1593f4: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x1593f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1593f8: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1593f8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1593fc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1593fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x159400: 0xa4c30644  sh          $v1, 0x644($a2)
    ctx->pc = 0x159400u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 1604), (uint16_t)GPR_U32(ctx, 3));
    // 0x159404: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159408: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15940c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x15940cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x159410: 0xa0650940  sb          $a1, 0x940($v1)
    ctx->pc = 0x159410u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2368), (uint8_t)GPR_U32(ctx, 5));
    // 0x159414: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159418: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15941c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x15941cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x159420: 0xa0650941  sb          $a1, 0x941($v1)
    ctx->pc = 0x159420u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2369), (uint8_t)GPR_U32(ctx, 5));
    // 0x159424: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159428: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15942c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x15942cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x159430: 0xa0650942  sb          $a1, 0x942($v1)
    ctx->pc = 0x159430u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2370), (uint8_t)GPR_U32(ctx, 5));
    // 0x159434: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159438: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15943c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x15943cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x159440: 0xa0650943  sb          $a1, 0x943($v1)
    ctx->pc = 0x159440u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2371), (uint8_t)GPR_U32(ctx, 5));
    // 0x159444: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159448: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15944c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x15944cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x159450: 0xac640944  sw          $a0, 0x944($v1)
    ctx->pc = 0x159450u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2372), GPR_U32(ctx, 4));
    // 0x159454: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159458: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x159458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15945c: 0xae830638  sw          $v1, 0x638($s4)
    ctx->pc = 0x15945cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1592), GPR_U32(ctx, 3));
label_159460:
    // 0x159460: 0x8e83196c  lw          $v1, 0x196C($s4)
    ctx->pc = 0x159460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
label_159464:
    // 0x159464: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x159464u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x159468: 0x14200035  bnez        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x159468u;
    {
        const bool branch_taken_0x159468 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159468u;
        // 0x15946c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159468) {
            ctx->pc = 0x159540u;
            goto label_159540;
        }
    }
    ctx->pc = 0x159470u;
    // 0x159470: 0x8e8319a0  lw          $v1, 0x19A0($s4)
    ctx->pc = 0x159470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6560)));
    // 0x159474: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x159474u;
    {
        const bool branch_taken_0x159474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x159478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159474u;
        // 0x159478: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159474) {
            ctx->pc = 0x159548u;
            goto label_159548;
        }
    }
    ctx->pc = 0x15947Cu;
    // 0x15947c: 0xc052088  jal         func_148220
    ctx->pc = 0x15947Cu;
    SET_GPR_U32(ctx, 31, 0x159484u);
    ctx->pc = 0x148220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148220u, 0x15947Cu, 0x159484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159484u;
label_159484:
    // 0x159484: 0x26841258  addiu       $a0, $s4, 0x1258
    ctx->pc = 0x159484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    // 0x159488: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x159488u;
    SET_GPR_U32(ctx, 31, 0x159490u);
    ctx->pc = 0x15948Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159488u;
    // 0x15948c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x159488u, 0x159490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159490u;
label_159490:
    // 0x159490: 0xc050acc  jal         func_142B30
    ctx->pc = 0x159490u;
    SET_GPR_U32(ctx, 31, 0x159498u);
    ctx->pc = 0x159494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159490u;
    // 0x159494: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x159490u, 0x159498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159498u;
label_159498:
    // 0x159498: 0x8e840638  lw          $a0, 0x638($s4)
    ctx->pc = 0x159498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x15949c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x15949cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1594a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1594a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1594a4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1594a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1594a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1594a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1594ac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1594acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1594b0: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1594b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1594b4: 0x24660640  addiu       $a2, $v1, 0x640
    ctx->pc = 0x1594b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1600));
label_1594b8:
    // 0x1594b8: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x1594b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1594bc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1594bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1594c0: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x1594c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1594c4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1594c4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1594c8: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1594c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1594cc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1594ccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1594d0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1594D0u;
    {
        const bool branch_taken_0x1594d0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1594D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1594D0u;
        // 0x1594d4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1594d0) {
            ctx->pc = 0x1594B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1594b8;
        }
    }
    ctx->pc = 0x1594D8u;
    // 0x1594d8: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x1594d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1594dc: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1594dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1594e0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1594e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1594e4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1594e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1594e8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1594e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1594ec: 0xa0650940  sb          $a1, 0x940($v1)
    ctx->pc = 0x1594ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2368), (uint8_t)GPR_U32(ctx, 5));
    // 0x1594f0: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x1594f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1594f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1594f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1594f8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1594f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1594fc: 0xa0650941  sb          $a1, 0x941($v1)
    ctx->pc = 0x1594fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2369), (uint8_t)GPR_U32(ctx, 5));
    // 0x159500: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159504: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x159508: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x159508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x15950c: 0xa0650942  sb          $a1, 0x942($v1)
    ctx->pc = 0x15950cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2370), (uint8_t)GPR_U32(ctx, 5));
    // 0x159510: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159514: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x159518: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x159518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x15951c: 0xa0650943  sb          $a1, 0x943($v1)
    ctx->pc = 0x15951cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2371), (uint8_t)GPR_U32(ctx, 5));
    // 0x159520: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159524: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x159528: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x159528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x15952c: 0xac640944  sw          $a0, 0x944($v1)
    ctx->pc = 0x15952cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2372), GPR_U32(ctx, 4));
    // 0x159530: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159534: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x159534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x159538: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x159538u;
    {
        const bool branch_taken_0x159538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159538u;
        // 0x15953c: 0xae830638  sw          $v1, 0x638($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1592), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159538) {
            ctx->pc = 0x159548u;
            goto label_159548;
        }
    }
    ctx->pc = 0x159540u;
label_159540:
    // 0x159540: 0xc052088  jal         func_148220
    ctx->pc = 0x159540u;
    SET_GPR_U32(ctx, 31, 0x159548u);
    ctx->pc = 0x148220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148220u, 0x159540u, 0x159548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159548u;
label_159548:
    // 0x159548: 0x8e8319a0  lw          $v1, 0x19A0($s4)
    ctx->pc = 0x159548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6560)));
    // 0x15954c: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x15954Cu;
    {
        const bool branch_taken_0x15954c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x159550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15954Cu;
        // 0x159550: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15954c) {
            ctx->pc = 0x159610u;
            goto label_159610;
        }
    }
    ctx->pc = 0x159554u;
    // 0x159554: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x159554u;
    SET_GPR_U32(ctx, 31, 0x15955Cu);
    ctx->pc = 0x159558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159554u;
    // 0x159558: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x159554u, 0x15955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15955Cu;
label_15955c:
    // 0x15955c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15955Cu;
    SET_GPR_U32(ctx, 31, 0x159564u);
    ctx->pc = 0x159560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15955Cu;
    // 0x159560: 0x26841258  addiu       $a0, $s4, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15955Cu, 0x159564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159564u;
label_159564:
    // 0x159564: 0x8e840638  lw          $a0, 0x638($s4)
    ctx->pc = 0x159564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159568: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x159568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15956c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x15956cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159570: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x159570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x159574: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x159574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159578: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x159578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15957c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x15957cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x159580: 0x24660640  addiu       $a2, $v1, 0x640
    ctx->pc = 0x159580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1600));
label_159584:
    // 0x159584: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x159584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x159588: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x159588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x15958c: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x15958cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x159590: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x159590u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x159594: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x159594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x159598: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x159598u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x15959c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15959Cu;
    {
        const bool branch_taken_0x15959c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1595A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15959Cu;
        // 0x1595a0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15959c) {
            ctx->pc = 0x159584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159584;
        }
    }
    ctx->pc = 0x1595A4u;
    // 0x1595a4: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x1595a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1595a8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1595a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1595ac: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1595acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1595b0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1595b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1595b4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1595b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1595b8: 0xa0650940  sb          $a1, 0x940($v1)
    ctx->pc = 0x1595b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2368), (uint8_t)GPR_U32(ctx, 5));
    // 0x1595bc: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x1595bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1595c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1595c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1595c4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1595c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1595c8: 0xa0650941  sb          $a1, 0x941($v1)
    ctx->pc = 0x1595c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2369), (uint8_t)GPR_U32(ctx, 5));
    // 0x1595cc: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x1595ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1595d0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1595d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1595d4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1595d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1595d8: 0xa0650942  sb          $a1, 0x942($v1)
    ctx->pc = 0x1595d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2370), (uint8_t)GPR_U32(ctx, 5));
    // 0x1595dc: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x1595dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1595e0: 0x828519a4  lb          $a1, 0x19A4($s4)
    ctx->pc = 0x1595e0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 6564)));
    // 0x1595e4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1595e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1595e8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1595e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1595ec: 0xa0650943  sb          $a1, 0x943($v1)
    ctx->pc = 0x1595ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2371), (uint8_t)GPR_U32(ctx, 5));
    // 0x1595f0: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x1595f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x1595f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1595f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1595f8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1595f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1595fc: 0xac640944  sw          $a0, 0x944($v1)
    ctx->pc = 0x1595fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2372), GPR_U32(ctx, 4));
    // 0x159600: 0x8e830638  lw          $v1, 0x638($s4)
    ctx->pc = 0x159600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1592)));
    // 0x159604: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x159604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x159608: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x159608u;
    {
        const bool branch_taken_0x159608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159608u;
        // 0x15960c: 0xae830638  sw          $v1, 0x638($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1592), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159608) {
            ctx->pc = 0x159628u;
            goto label_159628;
        }
    }
    ctx->pc = 0x159610u;
label_159610:
    // 0x159610: 0x8e84196c  lw          $a0, 0x196C($s4)
    ctx->pc = 0x159610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6508)));
    // 0x159614: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x159614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x159618: 0x2463d400  addiu       $v1, $v1, -0x2C00
    ctx->pc = 0x159618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956032));
    // 0x15961c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15961cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x159620: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x159620u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x159624: 0xa6830620  sh          $v1, 0x620($s4)
    ctx->pc = 0x159624u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 1568), (uint16_t)GPR_U32(ctx, 3));
label_159628:
    // 0x159628: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x159628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15962c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x15962cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x159630: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x159630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x159634: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x159634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x159638: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x159638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15963c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x15963cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159640: 0x3e00008  jr          $ra
    ctx->pc = 0x159640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159640u;
        // 0x159644: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159648u;
    // 0x159648: 0x0  nop
    ctx->pc = 0x159648u;
    // NOP
    // 0x15964c: 0x0  nop
    ctx->pc = 0x15964cu;
    // NOP
    ctx->pc = 0x159650u;
}
