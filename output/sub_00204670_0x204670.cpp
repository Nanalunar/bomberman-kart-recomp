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

// Function: sub_00204670
// Address: 0x204670 - 0x204770
void sub_00204670_0x204670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204670_0x204670");
#endif

    switch (ctx->pc) {
        case 0x204710u: goto label_204710;
        case 0x20473cu: goto label_20473c;
        default: break;
    }

    ctx->pc = 0x204670u;

    // 0x204670: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x204670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x204674: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x204674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x204678: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x204678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x20467c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x20467cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x204680: 0xa7a70030  sh          $a3, 0x30($sp)
    ctx->pc = 0x204680u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x204684: 0xa7a80040  sh          $t0, 0x40($sp)
    ctx->pc = 0x204684u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 8));
    // 0x204688: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x204688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x20468c: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x20468cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204690: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x204690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x204694: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204694u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204698: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x204698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x20469c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x20469cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2046a0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2046a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2046a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2046a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2046a8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x2046a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2046ac: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x2046acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2046b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2046b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2046b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2046b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2046b8: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2046b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2046bc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x2046bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2046c0: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x2046c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2046c4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2046c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2046c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2046c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2046cc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2046ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2046d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2046d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2046d4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2046d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2046d8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x2046d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2046dc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2046dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2046e0: 0x31e02  srl         $v1, $v1, 24
    ctx->pc = 0x2046e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x2046e4: 0x30640003  andi        $a0, $v1, 0x3
    ctx->pc = 0x2046e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2046e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2046e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2046ec: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2046ECu;
    {
        const bool branch_taken_0x2046ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2046ec) {
            ctx->pc = 0x204760u;
            goto label_204760;
        }
    }
    ctx->pc = 0x2046F4u;
    // 0x2046f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2046f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2046f8: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2046F8u;
    {
        const bool branch_taken_0x2046f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2046f8) {
            ctx->pc = 0x20473Cu;
            goto label_20473c;
        }
    }
    ctx->pc = 0x204700u;
    // 0x204700: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x204700u;
    {
        const bool branch_taken_0x204700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x204700) {
            ctx->pc = 0x204710u;
            goto label_204710;
        }
    }
    ctx->pc = 0x204708u;
    // 0x204708: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x204708u;
    {
        const bool branch_taken_0x204708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204708) {
            ctx->pc = 0x204760u;
            goto label_204760;
        }
    }
    ctx->pc = 0x204710u;
label_204710:
    // 0x204710: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x204710u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204714: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x204714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x204718: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x204718u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x20471c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20471cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x204720: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x204720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204724: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x204724u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x204728: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x204728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20472c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20472cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204730: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x204730u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x204734: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x204734u;
    {
        const bool branch_taken_0x204734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204734) {
            ctx->pc = 0x204760u;
            goto label_204760;
        }
    }
    ctx->pc = 0x20473Cu;
label_20473c:
    // 0x20473c: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x20473cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204740: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x204740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x204744: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x204744u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x204748: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x204748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20474c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20474cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204750: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x204750u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x204754: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x204754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x204758: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x204758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20475c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x20475cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_204760:
    // 0x204760: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x204760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x204764: 0x3e00008  jr          $ra
    ctx->pc = 0x204764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20476Cu;
    // 0x20476c: 0x0  nop
    ctx->pc = 0x20476cu;
    // NOP
    ctx->pc = 0x204770u;
}
