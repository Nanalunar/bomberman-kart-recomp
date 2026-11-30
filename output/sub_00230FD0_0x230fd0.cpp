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

// Function: sub_00230FD0
// Address: 0x230fd0 - 0x231180
void sub_00230FD0_0x230fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230FD0_0x230fd0");
#endif

    switch (ctx->pc) {
        case 0x23101cu: goto label_23101c;
        case 0x231044u: goto label_231044;
        case 0x231090u: goto label_231090;
        case 0x2310b4u: goto label_2310b4;
        case 0x2310c0u: goto label_2310c0;
        case 0x2310e0u: goto label_2310e0;
        default: break;
    }

    ctx->pc = 0x230fd0u;

    // 0x230fd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x230fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x230fd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x230fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x230fd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230fdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x230fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x230fe0: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x230fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x230fe4: 0x87a40040  lh          $a0, 0x40($sp)
    ctx->pc = 0x230fe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230fe8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230fec: 0xa4640172  sh          $a0, 0x172($v1)
    ctx->pc = 0x230fecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 370), (uint16_t)GPR_U32(ctx, 4));
    // 0x230ff0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230ff4: 0x84630174  lh          $v1, 0x174($v1)
    ctx->pc = 0x230ff4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 372)));
    // 0x230ff8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x230ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x230ffc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230ffcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231000: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x231000u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x231004: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x231004u;
    {
        const bool branch_taken_0x231004 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x231004) {
            ctx->pc = 0x23115Cu;
            goto label_23115c;
        }
    }
    ctx->pc = 0x23100Cu;
    // 0x23100c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23100cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231010: 0x84440174  lh          $a0, 0x174($v0)
    ctx->pc = 0x231010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 372)));
    // 0x231014: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x231014u;
    SET_GPR_U32(ctx, 31, 0x23101Cu);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x231014u, 0x23101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23101Cu;
label_23101c:
    // 0x23101c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23101cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231020: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x231020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x231024: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x231024u;
    {
        const bool branch_taken_0x231024 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x231024) {
            ctx->pc = 0x231044u;
            goto label_231044;
        }
    }
    ctx->pc = 0x23102Cu;
    // 0x23102c: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x23102cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x231030: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x231030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x231034: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231038: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x231038u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
    // 0x23103c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x23103Cu;
    {
        const bool branch_taken_0x23103c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23103c) {
            ctx->pc = 0x23115Cu;
            goto label_23115c;
        }
    }
    ctx->pc = 0x231044u;
label_231044:
    // 0x231044: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x231044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x231048: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x231048u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23104c: 0xa7a20034  sh          $v0, 0x34($sp)
    ctx->pc = 0x23104cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
    // 0x231050: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x231050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x231054: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x231054u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x231058: 0xa7a20036  sh          $v0, 0x36($sp)
    ctx->pc = 0x231058u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x23105c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23105cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231060: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x231060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231064: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x231064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x231068: 0xa7a20038  sh          $v0, 0x38($sp)
    ctx->pc = 0x231068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x23106c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23106cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231070: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x231070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231074: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x231074u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x231078: 0xa7a2003a  sh          $v0, 0x3A($sp)
    ctx->pc = 0x231078u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x23107c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x23107cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x231080: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x231080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x231084: 0x27a6003e  addiu       $a2, $sp, 0x3E
    ctx->pc = 0x231084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x231088: 0xc08c630  jal         func_2318C0
    ctx->pc = 0x231088u;
    SET_GPR_U32(ctx, 31, 0x231090u);
    ctx->pc = 0x2318C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2318C0u, 0x231088u, 0x231090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231090u;
label_231090:
    // 0x231090: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x231090u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231094: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x231094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x231098: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x231098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23109c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23109Cu;
    {
        const bool branch_taken_0x23109c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23109c) {
            ctx->pc = 0x2310C0u;
            goto label_2310c0;
        }
    }
    ctx->pc = 0x2310A4u;
    // 0x2310a4: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x2310a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x2310a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2310a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2310ac: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x2310ACu;
    SET_GPR_U32(ctx, 31, 0x2310B4u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x2310ACu, 0x2310B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2310B4u;
label_2310b4:
    // 0x2310b4: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x2310b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x2310b8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2310B8u;
    {
        const bool branch_taken_0x2310b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2310b8) {
            ctx->pc = 0x23115Cu;
            goto label_23115c;
        }
    }
    ctx->pc = 0x2310C0u;
label_2310c0:
    // 0x2310c0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x2310c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2310c4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2310c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2310c8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2310c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2310cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2310ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2310d0: 0x24470182  addiu       $a3, $v0, 0x182
    ctx->pc = 0x2310d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 386));
    // 0x2310d4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2310d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2310d8: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x2310D8u;
    SET_GPR_U32(ctx, 31, 0x2310E0u);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x2310D8u, 0x2310E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2310E0u;
label_2310e0:
    // 0x2310e0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2310e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2310e4: 0xa4710162  sh          $s1, 0x162($v1)
    ctx->pc = 0x2310e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 354), (uint16_t)GPR_U32(ctx, 17));
    // 0x2310e8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2310e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2310ec: 0x84630162  lh          $v1, 0x162($v1)
    ctx->pc = 0x2310ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x2310f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2310f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2310f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2310f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2310f8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2310f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2310fc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2310fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x231100: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x231100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x231104: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x231104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x231108: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x231108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23110c: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x23110cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x231110: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x231110u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x231114: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x231114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x231118: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x231118u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x23111c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23111cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231120: 0xa460019e  sh          $zero, 0x19E($v1)
    ctx->pc = 0x231120u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 414), (uint16_t)GPR_U32(ctx, 0));
    // 0x231124: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231128: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x231128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x23112c: 0x84640032  lh          $a0, 0x32($v1)
    ctx->pc = 0x23112cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x231130: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231134: 0xa464019a  sh          $a0, 0x19A($v1)
    ctx->pc = 0x231134u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 410), (uint16_t)GPR_U32(ctx, 4));
    // 0x231138: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23113c: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x23113cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x231140: 0x84640036  lh          $a0, 0x36($v1)
    ctx->pc = 0x231140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x231144: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231148: 0xa464019c  sh          $a0, 0x19C($v1)
    ctx->pc = 0x231148u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 412), (uint16_t)GPR_U32(ctx, 4));
    // 0x23114c: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x23114cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x231150: 0x24841180  addiu       $a0, $a0, 0x1180
    ctx->pc = 0x231150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4480));
    // 0x231154: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231158: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x231158u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_23115c:
    // 0x23115c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23115cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231160: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231164: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x231164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231168: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x231168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23116c: 0x3e00008  jr          $ra
    ctx->pc = 0x23116Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23116Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231174u;
    // 0x231174: 0x0  nop
    ctx->pc = 0x231174u;
    // NOP
    // 0x231178: 0x0  nop
    ctx->pc = 0x231178u;
    // NOP
    // 0x23117c: 0x0  nop
    ctx->pc = 0x23117cu;
    // NOP
    ctx->pc = 0x231180u;
}
