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

// Function: sub_00174280
// Address: 0x174280 - 0x174570
void sub_00174280_0x174280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174280_0x174280");
#endif

    switch (ctx->pc) {
        case 0x1742c0u: goto label_1742c0;
        case 0x1742e0u: goto label_1742e0;
        case 0x17432cu: goto label_17432c;
        case 0x174354u: goto label_174354;
        case 0x174374u: goto label_174374;
        case 0x1743b4u: goto label_1743b4;
        case 0x1743d4u: goto label_1743d4;
        case 0x174414u: goto label_174414;
        case 0x174434u: goto label_174434;
        case 0x174474u: goto label_174474;
        case 0x174480u: goto label_174480;
        case 0x174490u: goto label_174490;
        case 0x1744b0u: goto label_1744b0;
        case 0x1744e4u: goto label_1744e4;
        case 0x174500u: goto label_174500;
        case 0x174518u: goto label_174518;
        case 0x174520u: goto label_174520;
        case 0x174528u: goto label_174528;
        case 0x174558u: goto label_174558;
        default: break;
    }

    ctx->pc = 0x174280u;

    // 0x174280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x174280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x174284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x174284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x174288: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x174288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17428c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17428cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x174290: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x174290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174294: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x174294u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x174298: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x174298u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x17429c: 0x102000a2  beqz        $at, . + 4 + (0xA2 << 2)
    ctx->pc = 0x17429Cu;
    {
        const bool branch_taken_0x17429c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1742A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17429Cu;
        // 0x1742a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17429c) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x1742A4u;
    // 0x1742a4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1742a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1742a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1742a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1742ac: 0x24633c40  addiu       $v1, $v1, 0x3C40
    ctx->pc = 0x1742acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15424));
    // 0x1742b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1742b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1742b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1742b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1742b8: 0x400008  jr          $v0
    ctx->pc = 0x1742B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1742C0u: goto label_1742c0;
            case 0x1742E0u: goto label_1742e0;
            case 0x174374u: goto label_174374;
            case 0x1743D4u: goto label_1743d4;
            case 0x174434u: goto label_174434;
            case 0x1744B0u: goto label_1744b0;
            case 0x1744E4u: goto label_1744e4;
            case 0x174518u: goto label_174518;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1742B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1742C0u;
label_1742c0:
    // 0x1742c0: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1742c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1742c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1742c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1742c8: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x1742c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1742cc: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1742ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1742d0: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x1742d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1742d4: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x1742d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1742d8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x1742D8u;
    {
        const bool branch_taken_0x1742d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1742DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742D8u;
        // 0x1742dc: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1742d8) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x1742E0u;
label_1742e0:
    // 0x1742e0: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1742e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1742e4: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x1742e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x1742e8: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1742e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1742ec: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1742ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1742f0: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x1742f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x1742f4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1742F4u;
    {
        const bool branch_taken_0x1742f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1742F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742F4u;
        // 0x1742f8: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1742f4) {
            ctx->pc = 0x174300u;
            goto label_174300;
        }
    }
    ctx->pc = 0x1742FCu;
    // 0x1742fc: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1742fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_174300:
    // 0x174300: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x174300u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x174304: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x174304u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x174308: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x174308u;
    {
        const bool branch_taken_0x174308 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x174308) {
            ctx->pc = 0x174334u;
            goto label_174334;
        }
    }
    ctx->pc = 0x174310u;
    // 0x174310: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x174310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x174314: 0x28410070  slti        $at, $v0, 0x70
    ctx->pc = 0x174314u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)112) ? 1 : 0);
    // 0x174318: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x174318u;
    {
        const bool branch_taken_0x174318 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x174318) {
            ctx->pc = 0x17432Cu;
            goto label_17432c;
        }
    }
    ctx->pc = 0x174320u;
    // 0x174320: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x174320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x174324: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x174324u;
    {
        const bool branch_taken_0x174324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174324u;
        // 0x174328: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174324) {
            ctx->pc = 0x174334u;
            goto label_174334;
        }
    }
    ctx->pc = 0x17432Cu;
label_17432c:
    // 0x17432c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x17432cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x174330: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x174330u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
label_174334:
    // 0x174334: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x174334u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x174338: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x174338u;
    {
        const bool branch_taken_0x174338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x174338) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x174340u;
    // 0x174340: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x174340u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x174344: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x174344u;
    {
        const bool branch_taken_0x174344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174344u;
        // 0x174348: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174344) {
            ctx->pc = 0x174358u;
            goto label_174358;
        }
    }
    ctx->pc = 0x17434Cu;
    // 0x17434c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x17434Cu;
    SET_GPR_U32(ctx, 31, 0x174354u);
    ctx->pc = 0x174350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17434Cu;
    // 0x174350: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x17434Cu, 0x174354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174354u;
label_174354:
    // 0x174354: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x174354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_174358:
    // 0x174358: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x174358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17435c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x17435cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x174360: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x174360u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x174364: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x174364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x174368: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x174368u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x17436c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x17436Cu;
    {
        const bool branch_taken_0x17436c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17436Cu;
        // 0x174370: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17436c) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x174374u;
label_174374:
    // 0x174374: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x174374u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x174378: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x174378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x17437c: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x17437cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x174380: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x174380u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x174384: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x174384u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x174388: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x174388u;
    {
        const bool branch_taken_0x174388 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174388u;
        // 0x17438c: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174388) {
            ctx->pc = 0x174394u;
            goto label_174394;
        }
    }
    ctx->pc = 0x174390u;
    // 0x174390: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x174390u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_174394:
    // 0x174394: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x174394u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x174398: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x174398u;
    {
        const bool branch_taken_0x174398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x174398) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x1743A0u;
    // 0x1743a0: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x1743a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x1743a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1743A4u;
    {
        const bool branch_taken_0x1743a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1743A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743A4u;
        // 0x1743a8: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1743a4) {
            ctx->pc = 0x1743B8u;
            goto label_1743b8;
        }
    }
    ctx->pc = 0x1743ACu;
    // 0x1743ac: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1743ACu;
    SET_GPR_U32(ctx, 31, 0x1743B4u);
    ctx->pc = 0x1743B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1743ACu;
    // 0x1743b0: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1743ACu, 0x1743B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1743B4u;
label_1743b4:
    // 0x1743b4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x1743b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_1743b8:
    // 0x1743b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1743b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1743bc: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x1743bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1743c0: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x1743c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1743c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1743c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1743c8: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x1743c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1743cc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1743CCu;
    {
        const bool branch_taken_0x1743cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1743D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743CCu;
        // 0x1743d0: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1743cc) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x1743D4u;
label_1743d4:
    // 0x1743d4: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1743d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1743d8: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x1743d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x1743dc: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1743dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1743e0: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1743e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1743e4: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x1743e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x1743e8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1743E8u;
    {
        const bool branch_taken_0x1743e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1743ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743E8u;
        // 0x1743ec: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1743e8) {
            ctx->pc = 0x1743F4u;
            goto label_1743f4;
        }
    }
    ctx->pc = 0x1743F0u;
    // 0x1743f0: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1743f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_1743f4:
    // 0x1743f4: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x1743f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1743f8: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1743F8u;
    {
        const bool branch_taken_0x1743f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1743f8) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x174400u;
    // 0x174400: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x174400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x174404: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x174404u;
    {
        const bool branch_taken_0x174404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174404u;
        // 0x174408: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174404) {
            ctx->pc = 0x174418u;
            goto label_174418;
        }
    }
    ctx->pc = 0x17440Cu;
    // 0x17440c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x17440Cu;
    SET_GPR_U32(ctx, 31, 0x174414u);
    ctx->pc = 0x174410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17440Cu;
    // 0x174410: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x17440Cu, 0x174414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174414u;
label_174414:
    // 0x174414: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x174414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_174418:
    // 0x174418: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x174418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17441c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x17441cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x174420: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x174420u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x174424: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x174424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x174428: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x174428u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x17442c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x17442Cu;
    {
        const bool branch_taken_0x17442c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17442Cu;
        // 0x174430: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17442c) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x174434u;
label_174434:
    // 0x174434: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x174434u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x174438: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x174438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x17443c: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x17443cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x174440: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x174440u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x174444: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x174444u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x174448: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x174448u;
    {
        const bool branch_taken_0x174448 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174448u;
        // 0x17444c: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174448) {
            ctx->pc = 0x174454u;
            goto label_174454;
        }
    }
    ctx->pc = 0x174450u;
    // 0x174450: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x174450u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_174454:
    // 0x174454: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x174454u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x174458: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x174458u;
    {
        const bool branch_taken_0x174458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x174458) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x174460u;
    // 0x174460: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x174460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x174464: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x174464u;
    {
        const bool branch_taken_0x174464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174464u;
        // 0x174468: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174464) {
            ctx->pc = 0x174478u;
            goto label_174478;
        }
    }
    ctx->pc = 0x17446Cu;
    // 0x17446c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x17446Cu;
    SET_GPR_U32(ctx, 31, 0x174474u);
    ctx->pc = 0x174470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17446Cu;
    // 0x174470: 0x2404002b  addiu       $a0, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x17446Cu, 0x174474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174474u;
label_174474:
    // 0x174474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x174474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_174478:
    // 0x174478: 0xc049248  jal         func_124920
    ctx->pc = 0x174478u;
    SET_GPR_U32(ctx, 31, 0x174480u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x174478u, 0x174480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174480u;
label_174480:
    // 0x174480: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x174480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x174484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x174484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174488: 0xc04924c  jal         func_124930
    ctx->pc = 0x174488u;
    SET_GPR_U32(ctx, 31, 0x174490u);
    ctx->pc = 0x17448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174488u;
    // 0x17448c: 0x432824  and         $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124930u, 0x174488u, 0x174490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174490u;
label_174490:
    // 0x174490: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x174490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x174494: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x174494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x174498: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x174498u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x17449c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x17449cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1744a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1744a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1744a4: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x1744a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1744a8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1744A8u;
    {
        const bool branch_taken_0x1744a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1744ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744A8u;
        // 0x1744ac: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744a8) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x1744B0u;
label_1744b0:
    // 0x1744b0: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1744b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1744b4: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x1744b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x1744b8: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1744b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1744bc: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1744bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1744c0: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x1744c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x1744c4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1744C4u;
    {
        const bool branch_taken_0x1744c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1744C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744C4u;
        // 0x1744c8: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744c4) {
            ctx->pc = 0x1744D0u;
            goto label_1744d0;
        }
    }
    ctx->pc = 0x1744CCu;
    // 0x1744cc: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1744ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_1744d0:
    // 0x1744d0: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x1744d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1744d4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1744D4u;
    {
        const bool branch_taken_0x1744d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1744D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744D4u;
        // 0x1744d8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744d4) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x1744DCu;
    // 0x1744dc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1744DCu;
    {
        const bool branch_taken_0x1744dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1744E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744DCu;
        // 0x1744e0: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744dc) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x1744E4u;
label_1744e4:
    // 0x1744e4: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x1744e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1744e8: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1744e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1744ec: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1744ECu;
    {
        const bool branch_taken_0x1744ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1744ec) {
            ctx->pc = 0x174500u;
            goto label_174500;
        }
    }
    ctx->pc = 0x1744F4u;
    // 0x1744f4: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x1744f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x1744f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1744F8u;
    {
        const bool branch_taken_0x1744f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1744FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744F8u;
        // 0x1744fc: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744f8) {
            ctx->pc = 0x174504u;
            goto label_174504;
        }
    }
    ctx->pc = 0x174500u;
label_174500:
    // 0x174500: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x174500u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
label_174504:
    // 0x174504: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x174504u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x174508: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x174508u;
    {
        const bool branch_taken_0x174508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174508u;
        // 0x17450c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174508) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x174510u;
    // 0x174510: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x174510u;
    {
        const bool branch_taken_0x174510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174510u;
        // 0x174514: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174510) {
            ctx->pc = 0x174528u;
            goto label_174528;
        }
    }
    ctx->pc = 0x174518u;
label_174518:
    // 0x174518: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x174518u;
    SET_GPR_U32(ctx, 31, 0x174520u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x174518u, 0x174520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174520u;
label_174520:
    // 0x174520: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x174520u;
    {
        const bool branch_taken_0x174520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174520u;
        // 0x174524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174520) {
            ctx->pc = 0x17455Cu;
            goto label_17455c;
        }
    }
    ctx->pc = 0x174528u;
label_174528:
    // 0x174528: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x174528u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x17452c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17452Cu;
    {
        const bool branch_taken_0x17452c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x17452c) {
            ctx->pc = 0x17453Cu;
            goto label_17453c;
        }
    }
    ctx->pc = 0x174534u;
    // 0x174534: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x174534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x174538: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x174538u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_17453c:
    // 0x17453c: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x17453cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x174540: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x174540u;
    {
        const bool branch_taken_0x174540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174540u;
        // 0x174544: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174540) {
            ctx->pc = 0x17455Cu;
            goto label_17455c;
        }
    }
    ctx->pc = 0x174548u;
    // 0x174548: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x174548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x17454c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17454cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174550: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x174550u;
    SET_GPR_U32(ctx, 31, 0x174558u);
    ctx->pc = 0x174554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174550u;
    // 0x174554: 0x248445d0  addiu       $a0, $a0, 0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x174550u, 0x174558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174558u;
label_174558:
    // 0x174558: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x174558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17455c:
    // 0x17455c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17455cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174560: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x174560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174564: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x174564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174568: 0x3e00008  jr          $ra
    ctx->pc = 0x174568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174568u;
        // 0x17456c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174570u;
}
