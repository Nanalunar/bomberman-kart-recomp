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

// Function: sub_0022EDA0
// Address: 0x22eda0 - 0x22ef20
void sub_0022EDA0_0x22eda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022EDA0_0x22eda0");
#endif

    switch (ctx->pc) {
        case 0x22ee18u: goto label_22ee18;
        case 0x22ee34u: goto label_22ee34;
        default: break;
    }

    ctx->pc = 0x22eda0u;

    // 0x22eda0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22eda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22eda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22eda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22eda8: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x22eda8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x22edac: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x22edacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x22edb0: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x22edb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x22edb4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22edb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22edb8: 0xa4600172  sh          $zero, 0x172($v1)
    ctx->pc = 0x22edb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 370), (uint16_t)GPR_U32(ctx, 0));
    // 0x22edbc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22edc0: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22edc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22edc4: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x22edc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x22edc8: 0xa7a3001c  sh          $v1, 0x1C($sp)
    ctx->pc = 0x22edc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x22edcc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22edccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22edd0: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22edd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22edd4: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x22edd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x22edd8: 0xa7a3001e  sh          $v1, 0x1E($sp)
    ctx->pc = 0x22edd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x22eddc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ede0: 0x84630182  lh          $v1, 0x182($v1)
    ctx->pc = 0x22ede0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 386)));
    // 0x22ede4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22ede4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ede8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ede8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22edec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x22edecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22edf0: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x22EDF0u;
    {
        const bool branch_taken_0x22edf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22edf0) {
            ctx->pc = 0x22EE34u;
            goto label_22ee34;
        }
    }
    ctx->pc = 0x22EDF8u;
    // 0x22edf8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22edfc: 0xa4400174  sh          $zero, 0x174($v0)
    ctx->pc = 0x22edfcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 372), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ee00: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee04: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x22ee04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x22ee08: 0x98450182  lwr         $a1, 0x182($v0)
    ctx->pc = 0x22ee08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 386); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x22ee0c: 0x88450185  lwl         $a1, 0x185($v0)
    ctx->pc = 0x22ee0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 389); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x22ee10: 0xc08b80c  jal         func_22E030
    ctx->pc = 0x22EE10u;
    SET_GPR_U32(ctx, 31, 0x22EE18u);
    ctx->pc = 0x22E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E030u, 0x22EE10u, 0x22EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE18u;
label_22ee18:
    // 0x22ee18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22ee18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ee1c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22ee1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ee20: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ee20u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22ee24: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee28: 0xa4640162  sh          $a0, 0x162($v1)
    ctx->pc = 0x22ee28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 354), (uint16_t)GPR_U32(ctx, 4));
    // 0x22ee2c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22EE2Cu;
    {
        const bool branch_taken_0x22ee2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ee2c) {
            ctx->pc = 0x22EE5Cu;
            goto label_22ee5c;
        }
    }
    ctx->pc = 0x22EE34u;
label_22ee34:
    // 0x22ee34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ee34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ee38: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee3c: 0xa4640174  sh          $a0, 0x174($v1)
    ctx->pc = 0x22ee3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 372), (uint16_t)GPR_U32(ctx, 4));
    // 0x22ee40: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee44: 0x84630184  lh          $v1, 0x184($v1)
    ctx->pc = 0x22ee44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x22ee48: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x22ee48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22ee4c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22ee4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ee50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ee50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22ee54: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee58: 0xa4640162  sh          $a0, 0x162($v1)
    ctx->pc = 0x22ee58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 354), (uint16_t)GPR_U32(ctx, 4));
label_22ee5c:
    // 0x22ee5c: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x22ee5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ee60: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee64: 0xa4640176  sh          $a0, 0x176($v1)
    ctx->pc = 0x22ee64u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 374), (uint16_t)GPR_U32(ctx, 4));
    // 0x22ee68: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x22ee68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22ee6c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee70: 0xa4640178  sh          $a0, 0x178($v1)
    ctx->pc = 0x22ee70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 376), (uint16_t)GPR_U32(ctx, 4));
    // 0x22ee74: 0x87a40040  lh          $a0, 0x40($sp)
    ctx->pc = 0x22ee74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22ee78: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee7c: 0xa464017a  sh          $a0, 0x17A($v1)
    ctx->pc = 0x22ee7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 378), (uint16_t)GPR_U32(ctx, 4));
    // 0x22ee80: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ee84: 0x84630162  lh          $v1, 0x162($v1)
    ctx->pc = 0x22ee84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x22ee88: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22ee88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ee8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ee8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ee90: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x22ee90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22ee94: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x22EE94u;
    {
        const bool branch_taken_0x22ee94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ee94) {
            ctx->pc = 0x22EED0u;
            goto label_22eed0;
        }
    }
    ctx->pc = 0x22EE9Cu;
    // 0x22ee9c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ee9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eea0: 0x84630162  lh          $v1, 0x162($v1)
    ctx->pc = 0x22eea0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x22eea4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22eea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22eea8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22eea8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22eeac: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22eeacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22eeb0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22eeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22eeb4: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x22eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x22eeb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22eeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22eebc: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22eebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eec0: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x22eec0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x22eec4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x22eec4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22eec8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x22eec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x22eecc: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x22eeccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
label_22eed0:
    // 0x22eed0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22eed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eed4: 0xa460019e  sh          $zero, 0x19E($v1)
    ctx->pc = 0x22eed4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 414), (uint16_t)GPR_U32(ctx, 0));
    // 0x22eed8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22eed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eedc: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22eee0: 0x84640032  lh          $a0, 0x32($v1)
    ctx->pc = 0x22eee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x22eee4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22eee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eee8: 0xa464019a  sh          $a0, 0x19A($v1)
    ctx->pc = 0x22eee8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 410), (uint16_t)GPR_U32(ctx, 4));
    // 0x22eeec: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22eeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eef0: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22eef4: 0x84640036  lh          $a0, 0x36($v1)
    ctx->pc = 0x22eef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x22eef8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22eef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eefc: 0xa464019c  sh          $a0, 0x19C($v1)
    ctx->pc = 0x22eefcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 412), (uint16_t)GPR_U32(ctx, 4));
    // 0x22ef00: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x22ef00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x22ef04: 0x2484ef20  addiu       $a0, $a0, -0x10E0
    ctx->pc = 0x22ef04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962976));
    // 0x22ef08: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ef08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ef0c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x22ef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
    // 0x22ef10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22ef10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ef14: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x22ef14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x22ef18: 0x3e00008  jr          $ra
    ctx->pc = 0x22EF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EF20u;
}
