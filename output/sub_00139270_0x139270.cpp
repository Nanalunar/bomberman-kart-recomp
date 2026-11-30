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

// Function: sub_00139270
// Address: 0x139270 - 0x139390
void sub_00139270_0x139270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139270_0x139270");
#endif

    switch (ctx->pc) {
        case 0x1392f8u: goto label_1392f8;
        case 0x13937cu: goto label_13937c;
        default: break;
    }

    ctx->pc = 0x139270u;

    // 0x139270: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139274: 0x8c275160  lw          $a3, 0x5160($at)
    ctx->pc = 0x139274u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x2A5160u));
    // 0x139278: 0x10e00041  beqz        $a3, . + 4 + (0x41 << 2)
    ctx->pc = 0x139278u;
    {
        const bool branch_taken_0x139278 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x13927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139278u;
        // 0x13927c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139278) {
            ctx->pc = 0x139380u;
            goto label_139380;
        }
    }
    ctx->pc = 0x139280u;
    // 0x139280: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139288: 0x8c23517c  lw          $v1, 0x517C($at)
    ctx->pc = 0x139288u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A517Cu));
    // 0x13928c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x13928Cu;
    {
        const bool branch_taken_0x13928c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x139290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13928Cu;
        // 0x139290: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13928c) {
            ctx->pc = 0x1392F8u;
            goto label_1392f8;
        }
    }
    ctx->pc = 0x139294u;
    // 0x139294: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x139294u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x139298: 0x8c255164  lw          $a1, 0x5164($at)
    ctx->pc = 0x139298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20836)));
    // 0x13929c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13929cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1392a0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1392a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1392a4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1392a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1392a8: 0x246351c0  addiu       $v1, $v1, 0x51C0
    ctx->pc = 0x1392a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20928));
    // 0x1392ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1392acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1392b0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1392b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1392b4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1392b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1392b8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1392b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1392bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1392bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1392c0: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1392c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1392c4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1392c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1392c8: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x1392c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1392cc: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x1392ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1392d0: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x1392d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1392d4: 0xa0c40001  sb          $a0, 0x1($a2)
    ctx->pc = 0x1392d4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1392d8: 0xa0c30002  sb          $v1, 0x2($a2)
    ctx->pc = 0x1392d8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1392dc: 0xac20517c  sw          $zero, 0x517C($at)
    ctx->pc = 0x1392dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A517Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A517Cu, _value); } while (0);
    // 0x1392e0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1392e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1392e4: 0x8c235164  lw          $v1, 0x5164($at)
    ctx->pc = 0x1392e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5164u));
    // 0x1392e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1392e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1392ec: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1392ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1392f0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1392F0u;
    {
        const bool branch_taken_0x1392f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1392F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392F0u;
        // 0x1392f4: 0xac235164  sw          $v1, 0x5164($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 20836), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1392f0) {
            ctx->pc = 0x139380u;
            goto label_139380;
        }
    }
    ctx->pc = 0x1392F8u;
label_1392f8:
    // 0x1392f8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1392F8u;
    {
        const bool branch_taken_0x1392f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1392f8) {
            ctx->pc = 0x13931Cu;
            goto label_13931c;
        }
    }
    ctx->pc = 0x139300u;
    // 0x139300: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139304: 0x8c235168  lw          $v1, 0x5168($at)
    ctx->pc = 0x139304u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5168u));
    // 0x139308: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13930c: 0x8c225164  lw          $v0, 0x5164($at)
    ctx->pc = 0x13930cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A5164u));
    // 0x139310: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x139310u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x139314: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x139314u;
    {
        const bool branch_taken_0x139314 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139314) {
            ctx->pc = 0x13937Cu;
            goto label_13937c;
        }
    }
    ctx->pc = 0x13931Cu;
label_13931c:
    // 0x13931c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13931cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139320: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x139320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x139324: 0x8c255164  lw          $a1, 0x5164($at)
    ctx->pc = 0x139324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20836)));
    // 0x139328: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x139328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13932c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13932cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x139330: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x139330u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x139334: 0x246351c0  addiu       $v1, $v1, 0x51C0
    ctx->pc = 0x139334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20928));
    // 0x139338: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x139338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13933c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x13933cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139340: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x139340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x139344: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139348: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x139348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13934c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x13934cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x139350: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x139350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139354: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x139354u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x139358: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x139358u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13935c: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x13935cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x139360: 0xa0c40001  sb          $a0, 0x1($a2)
    ctx->pc = 0x139360u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x139364: 0xa0c30002  sb          $v1, 0x2($a2)
    ctx->pc = 0x139364u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x139368: 0x8c235164  lw          $v1, 0x5164($at)
    ctx->pc = 0x139368u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5164u));
    // 0x13936c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13936cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x139370: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139374: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x139374u;
    {
        const bool branch_taken_0x139374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139374u;
        // 0x139378: 0xac235164  sw          $v1, 0x5164($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 20836), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139374) {
            ctx->pc = 0x139380u;
            goto label_139380;
        }
    }
    ctx->pc = 0x13937Cu;
label_13937c:
    // 0x13937c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13937cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139380:
    // 0x139380: 0x3e00008  jr          $ra
    ctx->pc = 0x139380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139388u;
    // 0x139388: 0x0  nop
    ctx->pc = 0x139388u;
    // NOP
    // 0x13938c: 0x0  nop
    ctx->pc = 0x13938cu;
    // NOP
    ctx->pc = 0x139390u;
}
