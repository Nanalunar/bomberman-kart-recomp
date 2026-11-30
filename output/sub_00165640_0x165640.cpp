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

// Function: sub_00165640
// Address: 0x165640 - 0x165790
void sub_00165640_0x165640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165640_0x165640");
#endif

    switch (ctx->pc) {
        case 0x165674u: goto label_165674;
        case 0x165684u: goto label_165684;
        case 0x16568cu: goto label_16568c;
        case 0x165698u: goto label_165698;
        case 0x1656b0u: goto label_1656b0;
        case 0x165708u: goto label_165708;
        case 0x165718u: goto label_165718;
        case 0x165728u: goto label_165728;
        case 0x165734u: goto label_165734;
        case 0x165748u: goto label_165748;
        default: break;
    }

    ctx->pc = 0x165640u;

    // 0x165640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x165640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x165644: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x165644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x165648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x165648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16564c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16564cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x165650: 0x838391b4  lb          $v1, -0x6E4C($gp)
    ctx->pc = 0x165650u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x165654: 0x14600048  bnez        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x165654u;
    {
        const bool branch_taken_0x165654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x165654) {
            ctx->pc = 0x165778u;
            goto label_165778;
        }
    }
    ctx->pc = 0x16565Cu;
    // 0x16565c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16565cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165660: 0xa78091bc  sh          $zero, -0x6E44($gp)
    ctx->pc = 0x165660u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939068), (uint16_t)GPR_U32(ctx, 0));
    // 0x165664: 0xa38291b4  sb          $v0, -0x6E4C($gp)
    ctx->pc = 0x165664u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939060), (uint8_t)GPR_U32(ctx, 2));
    // 0x165668: 0xa78091b8  sh          $zero, -0x6E48($gp)
    ctx->pc = 0x165668u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939064), (uint16_t)GPR_U32(ctx, 0));
    // 0x16566c: 0xc059914  jal         func_166450
    ctx->pc = 0x16566Cu;
    SET_GPR_U32(ctx, 31, 0x165674u);
    ctx->pc = 0x165670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16566Cu;
    // 0x165670: 0x3c04108e  lui         $a0, 0x108E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4238 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x16566Cu, 0x165674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165674u;
label_165674:
    // 0x165674: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16567c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16567Cu;
    SET_GPR_U32(ctx, 31, 0x165684u);
    ctx->pc = 0x165680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16567Cu;
    // 0x165680: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16567Cu, 0x165684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165684u;
label_165684:
    // 0x165684: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x165684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165688: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x165688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16568c:
    // 0x16568c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x16568cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165690: 0xc050acc  jal         func_142B30
    ctx->pc = 0x165690u;
    SET_GPR_U32(ctx, 31, 0x165698u);
    ctx->pc = 0x165694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165690u;
    // 0x165694: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x165690u, 0x165698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165698u;
label_165698:
    // 0x165698: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x165698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16569c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16569cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1656a0: 0x2463f910  addiu       $v1, $v1, -0x6F0
    ctx->pc = 0x1656a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965520));
    // 0x1656a4: 0x713821  addu        $a3, $v1, $s1
    ctx->pc = 0x1656a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1656a8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1656a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1656ac: 0x0  nop
    ctx->pc = 0x1656acu;
    // NOP
label_1656b0:
    // 0x1656b0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1656b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1656b4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1656b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1656b8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1656b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1656bc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1656bcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1656c0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1656c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1656c4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1656c4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1656c8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1656C8u;
    {
        const bool branch_taken_0x1656c8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1656CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1656C8u;
        // 0x1656cc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1656c8) {
            ctx->pc = 0x1656B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1656b0;
        }
    }
    ctx->pc = 0x1656D0u;
    // 0x1656d0: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x1656d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1656d4: 0x2404fb00  addiu       $a0, $zero, -0x500
    ctx->pc = 0x1656d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966016));
    // 0x1656d8: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x1656d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x1656dc: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x1656dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1656e0: 0x50200a  movz        $a0, $v0, $s0
    ctx->pc = 0x1656e0u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x1656e4: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1656e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1656e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1656e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1656ec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1656ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1656f0: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1656f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1656f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1656f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1656f8: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1656F8u;
    {
        const bool branch_taken_0x1656f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1656FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1656F8u;
        // 0x1656fc: 0xa4e30002  sh          $v1, 0x2($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1656f8) {
            ctx->pc = 0x16568Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16568c;
        }
    }
    ctx->pc = 0x165700u;
    // 0x165700: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x165700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165704: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x165704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_165708:
    // 0x165708: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x16570c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16570cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165710: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x165710u;
    SET_GPR_U32(ctx, 31, 0x165718u);
    ctx->pc = 0x165714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165710u;
    // 0x165714: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x165710u, 0x165718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165718u;
label_165718:
    // 0x165718: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x16571c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16571cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165720: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x165720u;
    SET_GPR_U32(ctx, 31, 0x165728u);
    ctx->pc = 0x165724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165720u;
    // 0x165724: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x165720u, 0x165728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165728u;
label_165728:
    // 0x165728: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x16572c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16572Cu;
    SET_GPR_U32(ctx, 31, 0x165734u);
    ctx->pc = 0x165730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16572Cu;
    // 0x165730: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16572Cu, 0x165734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165734u;
label_165734:
    // 0x165734: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x165734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x165738: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x165738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16573c: 0x2463f8b0  addiu       $v1, $v1, -0x750
    ctx->pc = 0x16573cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965424));
    // 0x165740: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x165740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165744: 0x703821  addu        $a3, $v1, $s0
    ctx->pc = 0x165744u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_165748:
    // 0x165748: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x165748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16574c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16574cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x165750: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x165750u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x165754: 0xa4e40000  sh          $a0, 0x0($a3)
    ctx->pc = 0x165754u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x165758: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x165758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x16575c: 0xa4e30002  sh          $v1, 0x2($a3)
    ctx->pc = 0x16575cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x165760: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x165760u;
    {
        const bool branch_taken_0x165760 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x165764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165760u;
        // 0x165764: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165760) {
            ctx->pc = 0x165748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165748;
        }
    }
    ctx->pc = 0x165768u;
    // 0x165768: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x165768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x16576c: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x16576cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x165770: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x165770u;
    {
        const bool branch_taken_0x165770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x165774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165770u;
        // 0x165774: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165770) {
            ctx->pc = 0x165708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165708;
        }
    }
    ctx->pc = 0x165778u;
label_165778:
    // 0x165778: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x165778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16577c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16577cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165780: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x165780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165784: 0x3e00008  jr          $ra
    ctx->pc = 0x165784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165784u;
        // 0x165788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16578Cu;
    // 0x16578c: 0x0  nop
    ctx->pc = 0x16578cu;
    // NOP
    ctx->pc = 0x165790u;
}
