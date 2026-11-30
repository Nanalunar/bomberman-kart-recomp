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

// Function: sub_002324D0
// Address: 0x2324d0 - 0x232690
void sub_002324D0_0x2324d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002324D0_0x2324d0");
#endif

    switch (ctx->pc) {
        case 0x232534u: goto label_232534;
        case 0x232558u: goto label_232558;
        case 0x232564u: goto label_232564;
        case 0x23261cu: goto label_23261c;
        default: break;
    }

    ctx->pc = 0x2324d0u;

    // 0x2324d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2324d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2324d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2324d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2324d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2324d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2324dc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2324dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2324e0: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x2324e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x2324e4: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x2324e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2324e8: 0xa7a30028  sh          $v1, 0x28($sp)
    ctx->pc = 0x2324e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x2324ec: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2324ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2324f0: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x2324f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x2324f4: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x2324f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2324f8: 0xa7a3002a  sh          $v1, 0x2A($sp)
    ctx->pc = 0x2324f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x2324fc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2324fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232500: 0x84630174  lh          $v1, 0x174($v1)
    ctx->pc = 0x232500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 372)));
    // 0x232504: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x232504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x232508: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x232508u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23250c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23250cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232510: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x232510u;
    {
        const bool branch_taken_0x232510 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x232510) {
            ctx->pc = 0x232564u;
            goto label_232564;
        }
    }
    ctx->pc = 0x232518u;
    // 0x232518: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x232518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23251c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23251cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x232520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232524: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x232524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x232528: 0x27a8002f  addiu       $t0, $sp, 0x2F
    ctx->pc = 0x232528u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    // 0x23252c: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x23252Cu;
    SET_GPR_U32(ctx, 31, 0x232534u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x23252Cu, 0x232534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232534u;
label_232534:
    // 0x232534: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x232534u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232538: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x232538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x23253c: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x23253cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x232540: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x232540u;
    {
        const bool branch_taken_0x232540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x232540) {
            ctx->pc = 0x232564u;
            goto label_232564;
        }
    }
    ctx->pc = 0x232548u;
    // 0x232548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23254c: 0x93a5002f  lbu         $a1, 0x2F($sp)
    ctx->pc = 0x23254cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x232550: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x232550u;
    SET_GPR_U32(ctx, 31, 0x232558u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x232550u, 0x232558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232558u;
label_232558:
    // 0x232558: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x232558u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x23255c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x23255Cu;
    {
        const bool branch_taken_0x23255c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23255c) {
            ctx->pc = 0x232670u;
            goto label_232670;
        }
    }
    ctx->pc = 0x232564u;
label_232564:
    // 0x232564: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x232564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232568: 0x9483015c  lhu         $v1, 0x15C($a0)
    ctx->pc = 0x232568u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 348)));
    // 0x23256c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x23256cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x232570: 0xa483015c  sh          $v1, 0x15C($a0)
    ctx->pc = 0x232570u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 348), (uint16_t)GPR_U32(ctx, 3));
    // 0x232574: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x232574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232578: 0x9463015c  lhu         $v1, 0x15C($v1)
    ctx->pc = 0x232578u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 348)));
    // 0x23257c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x23257cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x232580: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232584: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x232584u;
    {
        const bool branch_taken_0x232584 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x232584) {
            ctx->pc = 0x2325B8u;
            goto label_2325b8;
        }
    }
    ctx->pc = 0x23258Cu;
    // 0x23258c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23258cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232590: 0x84630174  lh          $v1, 0x174($v1)
    ctx->pc = 0x232590u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 372)));
    // 0x232594: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x232594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x232598: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x232598u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23259c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23259cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2325a0: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2325A0u;
    {
        const bool branch_taken_0x2325a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2325a0) {
            ctx->pc = 0x2325B8u;
            goto label_2325b8;
        }
    }
    ctx->pc = 0x2325A8u;
    // 0x2325a8: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x2325a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2325ac: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x2325acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x2325b0: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x2325b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x2325b4: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x2325b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
label_2325b8:
    // 0x2325b8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2325b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2325bc: 0x9463015c  lhu         $v1, 0x15C($v1)
    ctx->pc = 0x2325bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 348)));
    // 0x2325c0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2325c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2325c4: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2325C4u;
    {
        const bool branch_taken_0x2325c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2325c4) {
            ctx->pc = 0x232670u;
            goto label_232670;
        }
    }
    ctx->pc = 0x2325CCu;
    // 0x2325cc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2325ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2325d0: 0x84630174  lh          $v1, 0x174($v1)
    ctx->pc = 0x2325d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 372)));
    // 0x2325d4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2325d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2325d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2325d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2325dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2325dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2325e0: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2325E0u;
    {
        const bool branch_taken_0x2325e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2325e0) {
            ctx->pc = 0x232650u;
            goto label_232650;
        }
    }
    ctx->pc = 0x2325E8u;
    // 0x2325e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2325e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2325ec: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2325ECu;
    {
        const bool branch_taken_0x2325ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2325ec) {
            ctx->pc = 0x23261Cu;
            goto label_23261c;
        }
    }
    ctx->pc = 0x2325F4u;
    // 0x2325f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2325f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2325f8: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2325F8u;
    {
        const bool branch_taken_0x2325f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2325f8) {
            ctx->pc = 0x23261Cu;
            goto label_23261c;
        }
    }
    ctx->pc = 0x232600u;
    // 0x232600: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232604: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x232604u;
    {
        const bool branch_taken_0x232604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x232604) {
            ctx->pc = 0x232660u;
            goto label_232660;
        }
    }
    ctx->pc = 0x23260Cu;
    // 0x23260c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x23260Cu;
    {
        const bool branch_taken_0x23260c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23260c) {
            ctx->pc = 0x232660u;
            goto label_232660;
        }
    }
    ctx->pc = 0x232614u;
    // 0x232614: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x232614u;
    {
        const bool branch_taken_0x232614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232614) {
            ctx->pc = 0x232660u;
            goto label_232660;
        }
    }
    ctx->pc = 0x23261Cu;
label_23261c:
    // 0x23261c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23261cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232620: 0x84630162  lh          $v1, 0x162($v1)
    ctx->pc = 0x232620u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x232624: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x232624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x232628: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232628u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23262c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23262cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x232630: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x232630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x232634: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x232634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x232638: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x232638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23263c: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x23263cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232640: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x232640u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x232644: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x232644u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x232648: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x232648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x23264c: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x23264cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
label_232650:
    // 0x232650: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x232650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232654: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x232654u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x232658: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x232658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x23265c: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x23265cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
label_232660:
    // 0x232660: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x232660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x232664: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x232664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x232668: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x232668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23266c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x23266cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_232670:
    // 0x232670: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232674: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232678: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x232678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23267c: 0x3e00008  jr          $ra
    ctx->pc = 0x23267Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23267Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232684u;
    // 0x232684: 0x0  nop
    ctx->pc = 0x232684u;
    // NOP
    // 0x232688: 0x0  nop
    ctx->pc = 0x232688u;
    // NOP
    // 0x23268c: 0x0  nop
    ctx->pc = 0x23268cu;
    // NOP
    ctx->pc = 0x232690u;
}
