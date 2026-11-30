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

// Function: sub_00244480
// Address: 0x244480 - 0x244960
void sub_00244480_0x244480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244480_0x244480");
#endif

    switch (ctx->pc) {
        case 0x2444ccu: goto label_2444cc;
        case 0x2444dcu: goto label_2444dc;
        case 0x2444e4u: goto label_2444e4;
        case 0x2444f0u: goto label_2444f0;
        case 0x244500u: goto label_244500;
        case 0x2445acu: goto label_2445ac;
        case 0x2445c4u: goto label_2445c4;
        case 0x2445f4u: goto label_2445f4;
        case 0x24463cu: goto label_24463c;
        case 0x244660u: goto label_244660;
        case 0x244678u: goto label_244678;
        case 0x244698u: goto label_244698;
        case 0x244718u: goto label_244718;
        case 0x244730u: goto label_244730;
        case 0x2447b4u: goto label_2447b4;
        case 0x2447ccu: goto label_2447cc;
        case 0x2447f4u: goto label_2447f4;
        case 0x2448b0u: goto label_2448b0;
        case 0x244910u: goto label_244910;
        case 0x244928u: goto label_244928;
        case 0x244940u: goto label_244940;
        default: break;
    }

    ctx->pc = 0x244480u;

    // 0x244480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x244484: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x244484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x244488: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x244488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24448c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x24448cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x244490: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244494: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x244494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x244498: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x244498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24449c: 0x1060012a  beqz        $v1, . + 4 + (0x12A << 2)
    ctx->pc = 0x24449Cu;
    {
        const bool branch_taken_0x24449c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24449c) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x2444A4u;
    // 0x2444a4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2444a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2444a8: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x2444a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2444ac: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x2444acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x2444b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2444b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2444b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2444b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2444b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2444B8u;
    {
        const bool branch_taken_0x2444b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2444b8) {
            ctx->pc = 0x2444E4u;
            goto label_2444e4;
        }
    }
    ctx->pc = 0x2444C0u;
    // 0x2444c0: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x2444c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2444c4: 0xc08259c  jal         func_209670
    ctx->pc = 0x2444C4u;
    SET_GPR_U32(ctx, 31, 0x2444CCu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x2444C4u, 0x2444CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444CCu;
label_2444cc:
    // 0x2444cc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2444ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2444d0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2444d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2444d4: 0xc08259c  jal         func_209670
    ctx->pc = 0x2444D4u;
    SET_GPR_U32(ctx, 31, 0x2444DCu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x2444D4u, 0x2444DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444DCu;
label_2444dc:
    // 0x2444dc: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x2444DCu;
    {
        const bool branch_taken_0x2444dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2444dc) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x2444E4u;
label_2444e4:
    // 0x2444e4: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x2444e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2444e8: 0xc082584  jal         func_209610
    ctx->pc = 0x2444E8u;
    SET_GPR_U32(ctx, 31, 0x2444F0u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x2444E8u, 0x2444F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444F0u;
label_2444f0:
    // 0x2444f0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2444f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2444f4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2444f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2444f8: 0xc082584  jal         func_209610
    ctx->pc = 0x2444F8u;
    SET_GPR_U32(ctx, 31, 0x244500u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x2444F8u, 0x244500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244500u;
label_244500:
    // 0x244500: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x244500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244504: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244508: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x244508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24450c: 0xa0640038  sb          $a0, 0x38($v1)
    ctx->pc = 0x24450cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x244510: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x244510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244514: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244518: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x244518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24451c: 0xa0640039  sb          $a0, 0x39($v1)
    ctx->pc = 0x24451cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 4));
    // 0x244520: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x244520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244524: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244528: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x244528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24452c: 0xa064003a  sb          $a0, 0x3A($v1)
    ctx->pc = 0x24452cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 58), (uint8_t)GPR_U32(ctx, 4));
    // 0x244530: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x244530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244534: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x244534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x244538: 0xa0640038  sb          $a0, 0x38($v1)
    ctx->pc = 0x244538u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x24453c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x24453cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244540: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x244540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x244544: 0xa0640039  sb          $a0, 0x39($v1)
    ctx->pc = 0x244544u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 4));
    // 0x244548: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x244548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24454c: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x24454cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x244550: 0xa064003a  sb          $a0, 0x3A($v1)
    ctx->pc = 0x244550u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 58), (uint8_t)GPR_U32(ctx, 4));
    // 0x244554: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244558: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x244558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24455c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24455cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x244560: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x244560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x244564: 0x108300f6  beq         $a0, $v1, . + 4 + (0xF6 << 2)
    ctx->pc = 0x244564u;
    {
        const bool branch_taken_0x244564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x244564) {
            ctx->pc = 0x244940u;
            goto label_244940;
        }
    }
    ctx->pc = 0x24456Cu;
    // 0x24456c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24456cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x244570: 0x10830096  beq         $a0, $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x244570u;
    {
        const bool branch_taken_0x244570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x244570) {
            ctx->pc = 0x2447CCu;
            goto label_2447cc;
        }
    }
    ctx->pc = 0x244578u;
    // 0x244578: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x244578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24457c: 0x1083006c  beq         $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x24457Cu;
    {
        const bool branch_taken_0x24457c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24457c) {
            ctx->pc = 0x244730u;
            goto label_244730;
        }
    }
    ctx->pc = 0x244584u;
    // 0x244584: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x244584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x244588: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x244588u;
    {
        const bool branch_taken_0x244588 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x244588) {
            ctx->pc = 0x244678u;
            goto label_244678;
        }
    }
    ctx->pc = 0x244590u;
    // 0x244590: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x244590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244594: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x244594u;
    {
        const bool branch_taken_0x244594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x244594) {
            ctx->pc = 0x2445F4u;
            goto label_2445f4;
        }
    }
    ctx->pc = 0x24459Cu;
    // 0x24459c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24459Cu;
    {
        const bool branch_taken_0x24459c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24459c) {
            ctx->pc = 0x2445ACu;
            goto label_2445ac;
        }
    }
    ctx->pc = 0x2445A4u;
    // 0x2445a4: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x2445A4u;
    {
        const bool branch_taken_0x2445a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2445a4) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x2445ACu;
label_2445ac:
    // 0x2445ac: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2445acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2445b0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2445b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2445b4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2445b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2445b8: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x2445b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x2445bc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x2445BCu;
    SET_GPR_U32(ctx, 31, 0x2445C4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x2445BCu, 0x2445C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445C4u;
label_2445c4:
    // 0x2445c4: 0x2443000a  addiu       $v1, $v0, 0xA
    ctx->pc = 0x2445c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x2445c8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2445c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2445cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2445ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2445d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2445d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2445d4: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x2445d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x2445d8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2445d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2445dc: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x2445dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x2445e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2445e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2445e4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2445e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2445e8: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x2445e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2445ec: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x2445ECu;
    {
        const bool branch_taken_0x2445ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2445ec) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x2445F4u;
label_2445f4:
    // 0x2445f4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2445f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2445f8: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x2445f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2445fc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2445fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244600: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244600u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244604: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244608: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x244608u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x24460c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24460cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244610: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244610u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244614: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x244614u;
    {
        const bool branch_taken_0x244614 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x244614) {
            ctx->pc = 0x244660u;
            goto label_244660;
        }
    }
    ctx->pc = 0x24461Cu;
    // 0x24461c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x24461cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x244620: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x244620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244624: 0xa443002c  sh          $v1, 0x2C($v0)
    ctx->pc = 0x244624u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x244628: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x244628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24462c: 0xa440002e  sh          $zero, 0x2E($v0)
    ctx->pc = 0x24462cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x244630: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x244630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x244634: 0xc082328  jal         func_208CA0
    ctx->pc = 0x244634u;
    SET_GPR_U32(ctx, 31, 0x24463Cu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x244634u, 0x24463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24463Cu;
label_24463c:
    // 0x24463c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x24463cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x244640: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x244640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x244644: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x244644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x244648: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x244648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24464c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24464cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x244650: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244654: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x244654u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x244658: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x244658u;
    {
        const bool branch_taken_0x244658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244658) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x244660u;
label_244660:
    // 0x244660: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x244660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244664: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x244664u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x244668: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x244668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24466c: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x24466cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x244670: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x244670u;
    {
        const bool branch_taken_0x244670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244670) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x244678u;
label_244678:
    // 0x244678: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24467c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x24467cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x244680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244684: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x244684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x244688: 0x8466002c  lh          $a2, 0x2C($v1)
    ctx->pc = 0x244688u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24468c: 0x8447002e  lh          $a3, 0x2E($v0)
    ctx->pc = 0x24468cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x244690: 0xc0940e4  jal         func_250390
    ctx->pc = 0x244690u;
    SET_GPR_U32(ctx, 31, 0x244698u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x244690u, 0x244698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244698u;
label_244698:
    // 0x244698: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x244698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24469c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24469cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2446a0: 0x32300  sll         $a0, $v1, 12
    ctx->pc = 0x2446a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x2446a4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2446a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2446a8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2446a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2446ac: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x2446acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x2446b0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2446b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2446b4: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2446b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2446b8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2446b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2446bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2446bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2446c0: 0x601826  xor         $v1, $v1, $zero
    ctx->pc = 0x2446c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 0));
    // 0x2446c4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2446c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2446c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2446c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2446cc: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x2446ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2446d0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2446d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2446d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2446d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2446d8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2446d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2446dc: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2446dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2446e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2446e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2446e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2446e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2446e8: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2446E8u;
    {
        const bool branch_taken_0x2446e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2446e8) {
            ctx->pc = 0x244718u;
            goto label_244718;
        }
    }
    ctx->pc = 0x2446F0u;
    // 0x2446f0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2446f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2446f4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2446f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2446f8: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x2446f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x2446fc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2446fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244700: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x244700u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x244704: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x244704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x244708: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24470c: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x24470cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x244710: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x244710u;
    {
        const bool branch_taken_0x244710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244710) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x244718u;
label_244718:
    // 0x244718: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x244718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24471c: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x24471cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x244720: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x244720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x244724: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x244724u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x244728: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x244728u;
    {
        const bool branch_taken_0x244728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244728) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x244730u;
label_244730:
    // 0x244730: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244734: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x244734u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x244738: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24473c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24473cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244740: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244744: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x244744u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x244748: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x244748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24474c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24474cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244750: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x244750u;
    {
        const bool branch_taken_0x244750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x244750) {
            ctx->pc = 0x2447B4u;
            goto label_2447b4;
        }
    }
    ctx->pc = 0x244758u;
    // 0x244758: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x244758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24475c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24475cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244760: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x244760u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x244764: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244768: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x244768u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x24476c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x24476cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x244770: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244774: 0xa4640030  sh          $a0, 0x30($v1)
    ctx->pc = 0x244774u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x244778: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24477c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x24477cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x244780: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244784: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x244784u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x244788: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24478c: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x24478cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x244790: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x244790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x244794: 0x32023  negu        $a0, $v1
    ctx->pc = 0x244794u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x244798: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24479c: 0xa4640034  sh          $a0, 0x34($v1)
    ctx->pc = 0x24479cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x2447a0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2447a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2447a4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2447a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2447a8: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x2447a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2447ac: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x2447ACu;
    {
        const bool branch_taken_0x2447ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2447ac) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x2447B4u;
label_2447b4:
    // 0x2447b4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2447b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2447b8: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x2447b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x2447bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2447bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2447c0: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x2447c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x2447c4: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2447C4u;
    {
        const bool branch_taken_0x2447c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2447c4) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x2447CCu;
label_2447cc:
    // 0x2447cc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2447ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2447d0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2447d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2447d4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2447d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2447d8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2447d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2447dc: 0x84840032  lh          $a0, 0x32($a0)
    ctx->pc = 0x2447dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x2447e0: 0x84a50034  lh          $a1, 0x34($a1)
    ctx->pc = 0x2447e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x2447e4: 0x8466002c  lh          $a2, 0x2C($v1)
    ctx->pc = 0x2447e4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2447e8: 0x8447002e  lh          $a3, 0x2E($v0)
    ctx->pc = 0x2447e8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x2447ec: 0xc0940e4  jal         func_250390
    ctx->pc = 0x2447ECu;
    SET_GPR_U32(ctx, 31, 0x2447F4u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x2447ECu, 0x2447F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447F4u;
label_2447f4:
    // 0x2447f4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2447f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2447f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2447f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2447fc: 0x32300  sll         $a0, $v1, 12
    ctx->pc = 0x2447fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x244800: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244804: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x244804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x244808: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x244808u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x24480c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24480cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244810: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x244810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x244814: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244818: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244818u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24481c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24481cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244820: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x244820u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x244824: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x244824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244828: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244828u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24482c: 0x1483003e  bne         $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x24482Cu;
    {
        const bool branch_taken_0x24482c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24482c) {
            ctx->pc = 0x244928u;
            goto label_244928;
        }
    }
    ctx->pc = 0x244834u;
    // 0x244834: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x244834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x244838: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24483c: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x24483cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x244840: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244844: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x244844u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x244848: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24484c: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x24484cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x244850: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x244850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244854: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x244854u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x244858: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x244858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24485c: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x24485cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x244860: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x244860u;
    {
        const bool branch_taken_0x244860 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x244860) {
            ctx->pc = 0x244874u;
            goto label_244874;
        }
    }
    ctx->pc = 0x244868u;
    // 0x244868: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x244868u;
    {
        const bool branch_taken_0x244868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244868) {
            ctx->pc = 0x244874u;
            goto label_244874;
        }
    }
    ctx->pc = 0x244870u;
    // 0x244870: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x244870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_244874:
    // 0x244874: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x244874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244878: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x244878u;
    {
        const bool branch_taken_0x244878 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x244878) {
            ctx->pc = 0x2448B0u;
            goto label_2448b0;
        }
    }
    ctx->pc = 0x244880u;
    // 0x244880: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244884: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x244884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x244888: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24488c: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x24488cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x244890: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244894: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x244894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x244898: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x244898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x24489c: 0x32023  negu        $a0, $v1
    ctx->pc = 0x24489cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2448a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2448a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2448a4: 0xa4640034  sh          $a0, 0x34($v1)
    ctx->pc = 0x2448a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x2448a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2448A8u;
    {
        const bool branch_taken_0x2448a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2448a8) {
            ctx->pc = 0x2448D8u;
            goto label_2448d8;
        }
    }
    ctx->pc = 0x2448B0u;
label_2448b0:
    // 0x2448b0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2448b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2448b4: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x2448b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2448b8: 0x32023  negu        $a0, $v1
    ctx->pc = 0x2448b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2448bc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2448bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2448c0: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x2448c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x2448c4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2448c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2448c8: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x2448c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2448cc: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x2448ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2448d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2448d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2448d4: 0xa4640034  sh          $a0, 0x34($v1)
    ctx->pc = 0x2448d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 4));
label_2448d8:
    // 0x2448d8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2448d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2448dc: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x2448dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2448e0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2448e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2448e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2448e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2448e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2448e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2448ec: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2448ECu;
    {
        const bool branch_taken_0x2448ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2448ec) {
            ctx->pc = 0x244910u;
            goto label_244910;
        }
    }
    ctx->pc = 0x2448F4u;
    // 0x2448f4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2448f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2448f8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2448f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2448fc: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x2448fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x244900: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244904: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x244904u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x244908: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x244908u;
    {
        const bool branch_taken_0x244908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244908) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x244910u;
label_244910:
    // 0x244910: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x244910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244914: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x244914u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x244918: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x244918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x24491c: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x24491cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x244920: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x244920u;
    {
        const bool branch_taken_0x244920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244920) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x244928u;
label_244928:
    // 0x244928: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x244928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24492c: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x24492cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x244930: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x244930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x244934: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x244934u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x244938: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x244938u;
    {
        const bool branch_taken_0x244938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244938) {
            ctx->pc = 0x244948u;
            goto label_244948;
        }
    }
    ctx->pc = 0x244940u;
label_244940:
    // 0x244940: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x244940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244944: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x244944u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
label_244948:
    // 0x244948: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x244948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24494c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24494cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244950: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x244950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x244954: 0x3e00008  jr          $ra
    ctx->pc = 0x244954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24495Cu;
    // 0x24495c: 0x0  nop
    ctx->pc = 0x24495cu;
    // NOP
    ctx->pc = 0x244960u;
}
