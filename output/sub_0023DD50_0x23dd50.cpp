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

// Function: sub_0023DD50
// Address: 0x23dd50 - 0x23e370
void sub_0023DD50_0x23dd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DD50_0x23dd50");
#endif

    switch (ctx->pc) {
        case 0x23ddb4u: goto label_23ddb4;
        case 0x23de2cu: goto label_23de2c;
        case 0x23de5cu: goto label_23de5c;
        case 0x23de70u: goto label_23de70;
        case 0x23deb4u: goto label_23deb4;
        case 0x23debcu: goto label_23debc;
        case 0x23df68u: goto label_23df68;
        case 0x23df80u: goto label_23df80;
        case 0x23e0ecu: goto label_23e0ec;
        case 0x23e104u: goto label_23e104;
        case 0x23e148u: goto label_23e148;
        case 0x23e1d8u: goto label_23e1d8;
        case 0x23e25cu: goto label_23e25c;
        case 0x23e2b0u: goto label_23e2b0;
        default: break;
    }

    ctx->pc = 0x23dd50u;

    // 0x23dd50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23dd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23dd54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23dd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23dd58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23dd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23dd5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23dd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23dd60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23dd64: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x23dd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x23dd68: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23dd6c: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x23dd6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x23dd70: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23dd70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23dd74: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23dd74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dd78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23dd78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23dd7c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23dd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23dd80: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23DD80u;
    {
        const bool branch_taken_0x23dd80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd80) {
            ctx->pc = 0x23DDB4u;
            goto label_23ddb4;
        }
    }
    ctx->pc = 0x23DD88u;
    // 0x23dd88: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23dd8c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DD8Cu;
    {
        const bool branch_taken_0x23dd8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd8c) {
            ctx->pc = 0x23DDA0u;
            goto label_23dda0;
        }
    }
    ctx->pc = 0x23DD94u;
    // 0x23dd94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23dd98: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x23DD98u;
    {
        const bool branch_taken_0x23dd98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23dd98) {
            ctx->pc = 0x23DDA0u;
            goto label_23dda0;
        }
    }
    ctx->pc = 0x23DDA0u;
label_23dda0:
    // 0x23dda0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x23dda0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23dda4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23dda4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dda8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23dda8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23ddac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23DDACu;
    {
        const bool branch_taken_0x23ddac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ddac) {
            ctx->pc = 0x23DDC4u;
            goto label_23ddc4;
        }
    }
    ctx->pc = 0x23DDB4u;
label_23ddb4:
    // 0x23ddb4: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x23ddb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23ddb8: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x23ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x23ddbc: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23ddbcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ddc0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23ddc0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_23ddc4:
    // 0x23ddc4: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x23ddc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23ddc8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23ddc8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ddcc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23ddccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23ddd0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23ddd4: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23ddd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23ddd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23dddc: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23dddcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23dde0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23dde0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23dde4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23dde4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23dde8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x23dde8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23ddec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23ddecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ddf0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23ddf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ddf4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23ddf8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x23ddfc: 0x24420a30  addiu       $v0, $v0, 0xA30
    ctx->pc = 0x23ddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2608));
    // 0x23de00: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x23de00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23de04: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x23de04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23de08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23de08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23de0c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23de10: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x23de10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23de14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23de14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23de18: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x23de18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23de1c: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x23de1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x23de20: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23de20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23de24: 0xc08259c  jal         func_209670
    ctx->pc = 0x23DE24u;
    SET_GPR_U32(ctx, 31, 0x23DE2Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x23DE24u, 0x23DE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE2Cu;
label_23de2c:
    // 0x23de2c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23de2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23de30: 0x842349a0  lh          $v1, 0x49A0($at)
    ctx->pc = 0x23de30u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A0u));
    // 0x23de34: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23de34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23de38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23de38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23de3c: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x23DE3Cu;
    {
        const bool branch_taken_0x23de3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23de3c) {
            ctx->pc = 0x23DEBCu;
            goto label_23debc;
        }
    }
    ctx->pc = 0x23DE44u;
    // 0x23de44: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23de44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23de48: 0x842349a2  lh          $v1, 0x49A2($at)
    ctx->pc = 0x23de48u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A2u));
    // 0x23de4c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23de4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23de50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23de50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23de54: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x23DE54u;
    {
        const bool branch_taken_0x23de54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23de54) {
            ctx->pc = 0x23DEBCu;
            goto label_23debc;
        }
    }
    ctx->pc = 0x23DE5Cu;
label_23de5c:
    // 0x23de5c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23de60: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23de60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23de64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23de64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23de68: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23DE68u;
    SET_GPR_U32(ctx, 31, 0x23DE70u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23DE68u, 0x23DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE70u;
label_23de70:
    // 0x23de70: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23de70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23de74: 0x842349a6  lh          $v1, 0x49A6($at)
    ctx->pc = 0x23de74u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A6u));
    // 0x23de78: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23de78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23de7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23de7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23de80: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x23DE80u;
    {
        const bool branch_taken_0x23de80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23de80) {
            ctx->pc = 0x23DECCu;
            goto label_23decc;
        }
    }
    ctx->pc = 0x23DE88u;
    // 0x23de88: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x23de88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23de8c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23de8cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23de90: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23de90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23de94: 0x842349b2  lh          $v1, 0x49B2($at)
    ctx->pc = 0x23de94u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23de98: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23de98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23de9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23de9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23dea0: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23DEA0u;
    {
        const bool branch_taken_0x23dea0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23dea0) {
            ctx->pc = 0x23DECCu;
            goto label_23decc;
        }
    }
    ctx->pc = 0x23DEA8u;
    // 0x23dea8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23dea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23deac: 0xc082584  jal         func_209610
    ctx->pc = 0x23DEACu;
    SET_GPR_U32(ctx, 31, 0x23DEB4u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x23DEACu, 0x23DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DEB4u;
label_23deb4:
    // 0x23deb4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23DEB4u;
    {
        const bool branch_taken_0x23deb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23deb4) {
            ctx->pc = 0x23DECCu;
            goto label_23decc;
        }
    }
    ctx->pc = 0x23DEBCu;
label_23debc:
    // 0x23debc: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x23debcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23dec0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23dec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23dec4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23dec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23dec8: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23dec8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_23decc:
    // 0x23decc: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x23deccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x23ded0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23ded0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ded4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ded4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ded8: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x23DED8u;
    {
        const bool branch_taken_0x23ded8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ded8) {
            ctx->pc = 0x23DFBCu;
            goto label_23dfbc;
        }
    }
    ctx->pc = 0x23DEE0u;
    // 0x23dee0: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23dee0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23dee4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23dee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23dee8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23dee8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23deec: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x23DEECu;
    {
        const bool branch_taken_0x23deec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23deec) {
            ctx->pc = 0x23DF80u;
            goto label_23df80;
        }
    }
    ctx->pc = 0x23DEF4u;
    // 0x23def4: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23def4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23def8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23def8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23defc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23defcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23df00: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23DF00u;
    {
        const bool branch_taken_0x23df00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23df00) {
            ctx->pc = 0x23DF20u;
            goto label_23df20;
        }
    }
    ctx->pc = 0x23DF08u;
    // 0x23df08: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23df08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23df0c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23df0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23df10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23df10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23df14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23df14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23df18: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x23DF18u;
    {
        const bool branch_taken_0x23df18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23df18) {
            ctx->pc = 0x23DF80u;
            goto label_23df80;
        }
    }
    ctx->pc = 0x23DF20u;
label_23df20:
    // 0x23df20: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23df20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23df24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23df24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23df28: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23df28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23df2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23df30: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23df30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23df34: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23df34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x23df38: 0x24420a90  addiu       $v0, $v0, 0xA90
    ctx->pc = 0x23df38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2704));
    // 0x23df3c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23df3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23df40: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x23df40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23df44: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23df44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23df48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23df48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23df4c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23df50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23df50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23df54: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x23df54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23df58: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x23df58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23df5c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23df5cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23df60: 0xc082328  jal         func_208CA0
    ctx->pc = 0x23DF60u;
    SET_GPR_U32(ctx, 31, 0x23DF68u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x23DF60u, 0x23DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF68u;
label_23df68:
    // 0x23df68: 0x2443001e  addiu       $v1, $v0, 0x1E
    ctx->pc = 0x23df68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x23df6c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23df6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23df70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23df70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23df74: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x23df74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x23df78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23DF78u;
    {
        const bool branch_taken_0x23df78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23df78) {
            ctx->pc = 0x23DFBCu;
            goto label_23dfbc;
        }
    }
    ctx->pc = 0x23DF80u;
label_23df80:
    // 0x23df80: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x23df80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23df84: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23df84u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23df88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23df88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23df8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23df90: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23df90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23df94: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23df94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23df98: 0x24630a90  addiu       $v1, $v1, 0xA90
    ctx->pc = 0x23df98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2704));
    // 0x23df9c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23dfa0: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23dfa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23dfa4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23dfa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23dfa8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23dfa8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23dfac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23dfb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23dfb4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23dfb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23dfb8: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x23dfb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
label_23dfbc:
    // 0x23dfbc: 0x8f849570  lw          $a0, -0x6A90($gp)
    ctx->pc = 0x23dfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940016)));
    // 0x23dfc0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x23dfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23dfc4: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x23dfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x23dfc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23dfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23dfcc: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x23dfccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x23dfd0: 0x24630098  addiu       $v1, $v1, 0x98
    ctx->pc = 0x23dfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 152));
    // 0x23dfd4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x23dfd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23dfd8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23dfdc: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23dfdcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23dfe0: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x23dfe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x23dfe4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23dfe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23dfe8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23dfe8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23dfec: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x23dfecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23dff0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23dff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23dff4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23dff4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23dff8: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x23dff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x23dffc: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x23DFFCu;
    {
        const bool branch_taken_0x23dffc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dffc) {
            ctx->pc = 0x23E148u;
            goto label_23e148;
        }
    }
    ctx->pc = 0x23E004u;
    // 0x23e004: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e004u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e008: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23e008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e00c: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x23e00cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e010: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x23e010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23e014: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e014u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e018: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23e018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23e01c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e020: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23e020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e024: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23e024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23e028: 0x24630a90  addiu       $v1, $v1, 0xA90
    ctx->pc = 0x23e028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2704));
    // 0x23e02c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23e02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e030: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e030u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e034: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e038: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e038u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e03c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23e03cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e040: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e044: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23e044u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e048: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e04c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e04cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e050: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23e050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23e054: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E054u;
    {
        const bool branch_taken_0x23e054 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e054) {
            ctx->pc = 0x23E060u;
            goto label_23e060;
        }
    }
    ctx->pc = 0x23E05Cu;
    // 0x23e05c: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x23e05cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
label_23e060:
    // 0x23e060: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x23e060u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x23e064: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e064u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e068: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e06c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e06cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e070: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x23E070u;
    {
        const bool branch_taken_0x23e070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e070) {
            ctx->pc = 0x23E104u;
            goto label_23e104;
        }
    }
    ctx->pc = 0x23E078u;
    // 0x23e078: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23e078u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23e07c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e080: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e080u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e084: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23E084u;
    {
        const bool branch_taken_0x23e084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e084) {
            ctx->pc = 0x23E0A4u;
            goto label_23e0a4;
        }
    }
    ctx->pc = 0x23E08Cu;
    // 0x23e08c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23e08cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23e090: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e094: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e094u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e098: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23e098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e09c: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x23E09Cu;
    {
        const bool branch_taken_0x23e09c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e09c) {
            ctx->pc = 0x23E104u;
            goto label_23e104;
        }
    }
    ctx->pc = 0x23E0A4u;
label_23e0a4:
    // 0x23e0a4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23e0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23e0a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e0a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e0ac: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23e0acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e0b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e0b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23e0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23e0b8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x23e0bc: 0x24420a90  addiu       $v0, $v0, 0xA90
    ctx->pc = 0x23e0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2704));
    // 0x23e0c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e0c4: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x23e0c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e0c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23e0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23e0cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23e0ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23e0d0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23e0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23e0d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e0d8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x23e0d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23e0dc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x23e0dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23e0e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e0e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e0e4: 0xc082328  jal         func_208CA0
    ctx->pc = 0x23E0E4u;
    SET_GPR_U32(ctx, 31, 0x23E0ECu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x23E0E4u, 0x23E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E0ECu;
label_23e0ec:
    // 0x23e0ec: 0x2443001e  addiu       $v1, $v0, 0x1E
    ctx->pc = 0x23e0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x23e0f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e0f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e0f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e0f8: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x23e0f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e0fc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23E0FCu;
    {
        const bool branch_taken_0x23e0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e0fc) {
            ctx->pc = 0x23E154u;
            goto label_23e154;
        }
    }
    ctx->pc = 0x23E104u;
label_23e104:
    // 0x23e104: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x23e104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23e108: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e108u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e10c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23e10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23e110: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e114: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23e114u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e118: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23e118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23e11c: 0x24630a90  addiu       $v1, $v1, 0xA90
    ctx->pc = 0x23e11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2704));
    // 0x23e120: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23e120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e124: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e124u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e128: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e12c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e12cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e130: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23e130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e138: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23e138u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e13c: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x23e13cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e140: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23E140u;
    {
        const bool branch_taken_0x23e140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e140) {
            ctx->pc = 0x23E154u;
            goto label_23e154;
        }
    }
    ctx->pc = 0x23E148u;
label_23e148:
    // 0x23e148: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x23e148u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23e14c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23e14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e150: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x23e150u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
label_23e154:
    // 0x23e154: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x23e154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23e158: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e158u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e15c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23e15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23e160: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e164: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23e164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e168: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23e168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23e16c: 0x24630a50  addiu       $v1, $v1, 0xA50
    ctx->pc = 0x23e16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2640));
    // 0x23e170: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23e170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e174: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x23e174u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23e178: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e17c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e17cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e180: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23e180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e184: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e188: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x23e188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e18c: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x23e18cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23e190: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e194: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x23e194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23e198: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23e198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e19c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e1a0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23e1a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e1a4: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23e1a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23e1a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e1ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e1acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e1b0: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x23e1b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x23e1b4: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x23E1B4u;
    {
        const bool branch_taken_0x23e1b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e1b4) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E1BCu;
    // 0x23e1bc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x23e1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x23e1c0: 0x24846500  addiu       $a0, $a0, 0x6500
    ctx->pc = 0x23e1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25856));
    // 0x23e1c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e1c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e1cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e1d0: 0x600008  jr          $v1
    ctx->pc = 0x23E1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23E1D8u: goto label_23e1d8;
            case 0x23E25Cu: goto label_23e25c;
            case 0x23E2B0u: goto label_23e2b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E1D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23E1D8u;
label_23e1d8:
    // 0x23e1d8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23e1d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23e1dc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23e1dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e1e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e1e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e1e4: 0x278394cc  addiu       $v1, $gp, -0x6B34
    ctx->pc = 0x23e1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939852));
    // 0x23e1e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e1ec: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x23e1ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e1f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23e1f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23e1f4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23e1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23e1f8: 0x14830040  bne         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x23E1F8u;
    {
        const bool branch_taken_0x23e1f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e1f8) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E200u;
    // 0x23e200: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23e200u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23e204: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e208: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e208u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e20c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23e20cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e210: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23e210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23e214: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23e214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23e218: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e21c: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x23e21cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23e220: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e224: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e224u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e228: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x23E228u;
    {
        const bool branch_taken_0x23e228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e228) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E230u;
    // 0x23e230: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23e230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23e234: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23e234u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23e238: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e23c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e23cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e240: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23e240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e244: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23e244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23e248: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23e248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23e24c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e250: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x23e250u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x23e254: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x23E254u;
    {
        const bool branch_taken_0x23e254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e254) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E25Cu;
label_23e25c:
    // 0x23e25c: 0x938394cc  lbu         $v1, -0x6B34($gp)
    ctx->pc = 0x23e25cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939852)));
    // 0x23e260: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23e260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23e264: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23e264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23e268: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23E268u;
    {
        const bool branch_taken_0x23e268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e268) {
            ctx->pc = 0x23E284u;
            goto label_23e284;
        }
    }
    ctx->pc = 0x23E270u;
    // 0x23e270: 0x938394cd  lbu         $v1, -0x6B33($gp)
    ctx->pc = 0x23e270u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939853)));
    // 0x23e274: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23e274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23e278: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23e278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23e27c: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x23E27Cu;
    {
        const bool branch_taken_0x23e27c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e27c) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E284u;
label_23e284:
    // 0x23e284: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e288: 0x842349aa  lh          $v1, 0x49AA($at)
    ctx->pc = 0x23e288u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949AAu));
    // 0x23e28c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e290: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e290u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e294: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x23E294u;
    {
        const bool branch_taken_0x23e294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e294) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E29Cu;
    // 0x23e29c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23e29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e2a0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e2a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e2a4: 0xa42349aa  sh          $v1, 0x49AA($at)
    ctx->pc = 0x23e2a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2949AAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949AAu, _value); } while (0);
    // 0x23e2a8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23E2A8u;
    {
        const bool branch_taken_0x23e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e2a8) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E2B0u;
label_23e2b0:
    // 0x23e2b0: 0x938394ce  lbu         $v1, -0x6B32($gp)
    ctx->pc = 0x23e2b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939854)));
    // 0x23e2b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23e2b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23e2b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23e2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23e2bc: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23E2BCu;
    {
        const bool branch_taken_0x23e2bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e2bc) {
            ctx->pc = 0x23E2D8u;
            goto label_23e2d8;
        }
    }
    ctx->pc = 0x23E2C4u;
    // 0x23e2c4: 0x938394cf  lbu         $v1, -0x6B31($gp)
    ctx->pc = 0x23e2c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939855)));
    // 0x23e2c8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23e2c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23e2cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23e2d0: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23E2D0u;
    {
        const bool branch_taken_0x23e2d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e2d0) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E2D8u;
label_23e2d8:
    // 0x23e2d8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e2d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e2dc: 0x842349ac  lh          $v1, 0x49AC($at)
    ctx->pc = 0x23e2dcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949ACu));
    // 0x23e2e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e2e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e2e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e2e8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E2E8u;
    {
        const bool branch_taken_0x23e2e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e2e8) {
            ctx->pc = 0x23E2FCu;
            goto label_23e2fc;
        }
    }
    ctx->pc = 0x23E2F0u;
    // 0x23e2f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23e2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e2f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e2f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e2f8: 0xa42349ac  sh          $v1, 0x49AC($at)
    ctx->pc = 0x23e2f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2949ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949ACu, _value); } while (0);
label_23e2fc:
    // 0x23e2fc: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23e2fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23e300: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23e300u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23e304: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e308: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23e308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e30c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e310: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23e310u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e314: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23e314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23e318: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e318u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e31c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23e31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e320: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23e320u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e324: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23e324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23e328: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23e328u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23e32c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e330: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23e330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e334: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e338: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23e338u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e33c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x23e33cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23e340: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23e340u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23e344: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23e344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e348: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23e348u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e34c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23e34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e350: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23e350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e358: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23e358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e35c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x23e35cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23e360: 0x3e00008  jr          $ra
    ctx->pc = 0x23E360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E368u;
    // 0x23e368: 0x0  nop
    ctx->pc = 0x23e368u;
    // NOP
    // 0x23e36c: 0x0  nop
    ctx->pc = 0x23e36cu;
    // NOP
    ctx->pc = 0x23e370u;
}
