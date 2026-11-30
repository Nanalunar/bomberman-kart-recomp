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

// Function: sub_002396F0
// Address: 0x2396f0 - 0x2398e0
void sub_002396F0_0x2396f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002396F0_0x2396f0");
#endif

    switch (ctx->pc) {
        case 0x239714u: goto label_239714;
        case 0x239750u: goto label_239750;
        case 0x239784u: goto label_239784;
        case 0x2397acu: goto label_2397ac;
        case 0x2397d4u: goto label_2397d4;
        case 0x2397fcu: goto label_2397fc;
        case 0x239824u: goto label_239824;
        case 0x23984cu: goto label_23984c;
        case 0x239874u: goto label_239874;
        case 0x23989cu: goto label_23989c;
        default: break;
    }

    ctx->pc = 0x2396f0u;

    // 0x2396f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2396f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2396f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2396f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2396f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2396f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2396fc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x2396fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x239700: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x239700u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x239704: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x239704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239708: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x239708u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23970c: 0xc08e638  jal         func_2398E0
    ctx->pc = 0x23970Cu;
    SET_GPR_U32(ctx, 31, 0x239714u);
    ctx->pc = 0x2398E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2398E0u, 0x23970Cu, 0x239714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239714u;
label_239714:
    // 0x239714: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x239714u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239718: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239718u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23971c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23971cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239720: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239720u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239724: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x239724u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x239728: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x239728u;
    {
        const bool branch_taken_0x239728 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x239728) {
            ctx->pc = 0x239750u;
            goto label_239750;
        }
    }
    ctx->pc = 0x239730u;
    // 0x239730: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239734: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239734u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239738: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x239738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23973c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23973Cu;
    {
        const bool branch_taken_0x23973c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23973c) {
            ctx->pc = 0x239750u;
            goto label_239750;
        }
    }
    ctx->pc = 0x239744u;
    // 0x239744: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x239744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239748: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x239748u;
    {
        const bool branch_taken_0x239748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239748) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x239750u;
label_239750:
    // 0x239750: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x239750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239754: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239754u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239758: 0x2842000c  slti        $v0, $v0, 0xC
    ctx->pc = 0x239758u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x23975c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23975Cu;
    {
        const bool branch_taken_0x23975c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23975c) {
            ctx->pc = 0x239784u;
            goto label_239784;
        }
    }
    ctx->pc = 0x239764u;
    // 0x239764: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x239764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239768: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239768u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23976c: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x23976cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x239770: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x239770u;
    {
        const bool branch_taken_0x239770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x239770) {
            ctx->pc = 0x239784u;
            goto label_239784;
        }
    }
    ctx->pc = 0x239778u;
    // 0x239778: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x239778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23977c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x23977Cu;
    {
        const bool branch_taken_0x23977c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23977c) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x239784u;
label_239784:
    // 0x239784: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239788: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239788u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23978c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23978cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x239790: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239790u;
    {
        const bool branch_taken_0x239790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239790) {
            ctx->pc = 0x2397ACu;
            goto label_2397ac;
        }
    }
    ctx->pc = 0x239798u;
    // 0x239798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23979c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23979cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2397a0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2397a0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2397a4: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2397A4u;
    {
        const bool branch_taken_0x2397a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2397a4) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x2397ACu;
label_2397ac:
    // 0x2397ac: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2397acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2397b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2397b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2397b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2397b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2397b8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2397B8u;
    {
        const bool branch_taken_0x2397b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2397b8) {
            ctx->pc = 0x2397D4u;
            goto label_2397d4;
        }
    }
    ctx->pc = 0x2397C0u;
    // 0x2397c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2397c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2397c4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2397c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2397c8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2397c8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2397cc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2397CCu;
    {
        const bool branch_taken_0x2397cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2397cc) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x2397D4u;
label_2397d4:
    // 0x2397d4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2397d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2397d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2397d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2397dc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2397dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2397e0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2397E0u;
    {
        const bool branch_taken_0x2397e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2397e0) {
            ctx->pc = 0x2397FCu;
            goto label_2397fc;
        }
    }
    ctx->pc = 0x2397E8u;
    // 0x2397e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2397e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2397ec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2397ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2397f0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2397f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2397f4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2397F4u;
    {
        const bool branch_taken_0x2397f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2397f4) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x2397FCu;
label_2397fc:
    // 0x2397fc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2397fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239800: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239800u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239804: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x239804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x239808: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239808u;
    {
        const bool branch_taken_0x239808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239808) {
            ctx->pc = 0x239824u;
            goto label_239824;
        }
    }
    ctx->pc = 0x239810u;
    // 0x239810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239814: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x239814u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239818: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239818u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23981c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x23981Cu;
    {
        const bool branch_taken_0x23981c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23981c) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x239824u;
label_239824:
    // 0x239824: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239828: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239828u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23982c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23982cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x239830: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239830u;
    {
        const bool branch_taken_0x239830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239830) {
            ctx->pc = 0x23984Cu;
            goto label_23984c;
        }
    }
    ctx->pc = 0x239838u;
    // 0x239838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23983c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23983cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239840: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239840u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x239844: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x239844u;
    {
        const bool branch_taken_0x239844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239844) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x23984Cu;
label_23984c:
    // 0x23984c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23984cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239850: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239850u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239854: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x239854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x239858: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239858u;
    {
        const bool branch_taken_0x239858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239858) {
            ctx->pc = 0x239874u;
            goto label_239874;
        }
    }
    ctx->pc = 0x239860u;
    // 0x239860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239864: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x239864u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239868: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239868u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23986c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23986Cu;
    {
        const bool branch_taken_0x23986c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23986c) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x239874u;
label_239874:
    // 0x239874: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239878: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239878u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23987c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23987cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x239880: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239880u;
    {
        const bool branch_taken_0x239880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239880) {
            ctx->pc = 0x23989Cu;
            goto label_23989c;
        }
    }
    ctx->pc = 0x239888u;
    // 0x239888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23988c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23988cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239890: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239890u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x239894: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x239894u;
    {
        const bool branch_taken_0x239894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239894) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x23989Cu;
label_23989c:
    // 0x23989c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23989cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2398a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2398a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2398a4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2398a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2398a8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2398A8u;
    {
        const bool branch_taken_0x2398a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2398a8) {
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x2398B0u;
    // 0x2398b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2398b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2398b4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2398b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2398b8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2398b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2398bc:
    // 0x2398bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2398bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2398c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2398c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2398c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2398c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2398c8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2398c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2398cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2398CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2398CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2398D4u;
    // 0x2398d4: 0x0  nop
    ctx->pc = 0x2398d4u;
    // NOP
    // 0x2398d8: 0x0  nop
    ctx->pc = 0x2398d8u;
    // NOP
    // 0x2398dc: 0x0  nop
    ctx->pc = 0x2398dcu;
    // NOP
    ctx->pc = 0x2398e0u;
}
