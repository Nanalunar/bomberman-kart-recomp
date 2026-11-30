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

// Function: sub_002367E0
// Address: 0x2367e0 - 0x236ec0
void sub_002367E0_0x2367e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002367E0_0x2367e0");
#endif

    switch (ctx->pc) {
        case 0x236820u: goto label_236820;
        case 0x23682cu: goto label_23682c;
        case 0x236af8u: goto label_236af8;
        case 0x236b1cu: goto label_236b1c;
        case 0x236b70u: goto label_236b70;
        case 0x236b84u: goto label_236b84;
        case 0x236bd4u: goto label_236bd4;
        case 0x236c04u: goto label_236c04;
        case 0x236c10u: goto label_236c10;
        case 0x236d70u: goto label_236d70;
        case 0x236d94u: goto label_236d94;
        case 0x236e44u: goto label_236e44;
        case 0x236e58u: goto label_236e58;
        default: break;
    }

    ctx->pc = 0x2367e0u;

    // 0x2367e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2367e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2367e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2367e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2367e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2367e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2367ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2367ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2367f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2367f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2367f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2367f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2367f8: 0xa7a40050  sh          $a0, 0x50($sp)
    ctx->pc = 0x2367f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 4));
    // 0x2367fc: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x2367fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x236800: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236804: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236804u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236808: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x236808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23680c: 0x148300f1  bne         $a0, $v1, . + 4 + (0xF1 << 2)
    ctx->pc = 0x23680Cu;
    {
        const bool branch_taken_0x23680c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23680c) {
            ctx->pc = 0x236BD4u;
            goto label_236bd4;
        }
    }
    ctx->pc = 0x236814u;
    // 0x236814: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x236814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236818: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x236818u;
    {
        const bool branch_taken_0x236818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236818) {
            ctx->pc = 0x236BB8u;
            goto label_236bb8;
        }
    }
    ctx->pc = 0x236820u;
label_236820:
    // 0x236820: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x236820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236824: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x236824u;
    {
        const bool branch_taken_0x236824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236824) {
            ctx->pc = 0x236B94u;
            goto label_236b94;
        }
    }
    ctx->pc = 0x23682Cu;
label_23682c:
    // 0x23682c: 0x0  nop
    ctx->pc = 0x23682cu;
    // NOP
    // 0x236830: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236834: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236834u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236838: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x236838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23683c: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x23683Cu;
    {
        const bool branch_taken_0x23683c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23683c) {
            ctx->pc = 0x236894u;
            goto label_236894;
        }
    }
    ctx->pc = 0x236844u;
    // 0x236844: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236848: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236848u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23684c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23684cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236850: 0x108300cc  beq         $a0, $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x236850u;
    {
        const bool branch_taken_0x236850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236850) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236858u;
    // 0x236858: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23685c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23685cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236860: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x236860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x236864: 0x108300c7  beq         $a0, $v1, . + 4 + (0xC7 << 2)
    ctx->pc = 0x236864u;
    {
        const bool branch_taken_0x236864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236864) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x23686Cu;
    // 0x23686c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23686cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236870: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236870u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236874: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x236874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x236878: 0x108300c2  beq         $a0, $v1, . + 4 + (0xC2 << 2)
    ctx->pc = 0x236878u;
    {
        const bool branch_taken_0x236878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236878) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236880u;
    // 0x236880: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236884: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236884u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236888: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x236888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x23688c: 0x108300bd  beq         $a0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x23688Cu;
    {
        const bool branch_taken_0x23688c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23688c) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236894u;
label_236894:
    // 0x236894: 0x0  nop
    ctx->pc = 0x236894u;
    // NOP
    // 0x236898: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23689c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23689cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2368a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2368a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2368a4: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2368A4u;
    {
        const bool branch_taken_0x2368a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2368a4) {
            ctx->pc = 0x2368D4u;
            goto label_2368d4;
        }
    }
    ctx->pc = 0x2368ACu;
    // 0x2368ac: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2368acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2368b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2368b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2368b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2368b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2368b8: 0x108300b2  beq         $a0, $v1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x2368B8u;
    {
        const bool branch_taken_0x2368b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2368b8) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x2368C0u;
    // 0x2368c0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2368c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2368c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2368c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2368c8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2368c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2368cc: 0x108300ad  beq         $a0, $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x2368CCu;
    {
        const bool branch_taken_0x2368cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2368cc) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x2368D4u;
label_2368d4:
    // 0x2368d4: 0x0  nop
    ctx->pc = 0x2368d4u;
    // NOP
    // 0x2368d8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2368d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2368dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2368dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2368e0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2368e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2368e4: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2368E4u;
    {
        const bool branch_taken_0x2368e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2368e4) {
            ctx->pc = 0x236914u;
            goto label_236914;
        }
    }
    ctx->pc = 0x2368ECu;
    // 0x2368ec: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2368ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2368f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2368f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2368f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2368f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2368f8: 0x108300a2  beq         $a0, $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x2368F8u;
    {
        const bool branch_taken_0x2368f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2368f8) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236900u;
    // 0x236900: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236900u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236904: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236904u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236908: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x236908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x23690c: 0x1083009d  beq         $a0, $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x23690Cu;
    {
        const bool branch_taken_0x23690c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23690c) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236914u;
label_236914:
    // 0x236914: 0x0  nop
    ctx->pc = 0x236914u;
    // NOP
    // 0x236918: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23691c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23691cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236920: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x236920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x236924: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x236924u;
    {
        const bool branch_taken_0x236924 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236924) {
            ctx->pc = 0x23697Cu;
            goto label_23697c;
        }
    }
    ctx->pc = 0x23692Cu;
    // 0x23692c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23692cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236930: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236930u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236934: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x236934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236938: 0x10830092  beq         $a0, $v1, . + 4 + (0x92 << 2)
    ctx->pc = 0x236938u;
    {
        const bool branch_taken_0x236938 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236938) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236940u;
    // 0x236940: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236944: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236944u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236948: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x236948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23694c: 0x1083008d  beq         $a0, $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x23694Cu;
    {
        const bool branch_taken_0x23694c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23694c) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236954u;
    // 0x236954: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236958: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236958u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23695c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x23695cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x236960: 0x10830088  beq         $a0, $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x236960u;
    {
        const bool branch_taken_0x236960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236960) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236968u;
    // 0x236968: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23696c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23696cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236970: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x236970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x236974: 0x10830083  beq         $a0, $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x236974u;
    {
        const bool branch_taken_0x236974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236974) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x23697Cu;
label_23697c:
    // 0x23697c: 0x0  nop
    ctx->pc = 0x23697cu;
    // NOP
    // 0x236980: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236984: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236984u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236988: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x236988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23698c: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x23698Cu;
    {
        const bool branch_taken_0x23698c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23698c) {
            ctx->pc = 0x2369F8u;
            goto label_2369f8;
        }
    }
    ctx->pc = 0x236994u;
    // 0x236994: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236998: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236998u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23699c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23699cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2369a0: 0x10830078  beq         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x2369A0u;
    {
        const bool branch_taken_0x2369a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2369a0) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x2369A8u;
    // 0x2369a8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2369a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2369ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2369acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2369b0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2369b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2369b4: 0x10830073  beq         $a0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x2369B4u;
    {
        const bool branch_taken_0x2369b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2369b4) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x2369BCu;
    // 0x2369bc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2369bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2369c0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2369c0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2369c4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2369c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2369c8: 0x1083006e  beq         $a0, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x2369C8u;
    {
        const bool branch_taken_0x2369c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2369c8) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x2369D0u;
    // 0x2369d0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2369d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2369d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2369d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2369d8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2369d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2369dc: 0x10830069  beq         $a0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x2369DCu;
    {
        const bool branch_taken_0x2369dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2369dc) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x2369E4u;
    // 0x2369e4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2369e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2369e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2369e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2369ec: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2369ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2369f0: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x2369F0u;
    {
        const bool branch_taken_0x2369f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2369f0) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x2369F8u;
label_2369f8:
    // 0x2369f8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2369f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2369fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2369fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236a00: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x236a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x236a04: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x236A04u;
    {
        const bool branch_taken_0x236a04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236a04) {
            ctx->pc = 0x236A70u;
            goto label_236a70;
        }
    }
    ctx->pc = 0x236A0Cu;
    // 0x236a0c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236a10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236a10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236a14: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x236a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x236a18: 0x1083005a  beq         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x236A18u;
    {
        const bool branch_taken_0x236a18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236a18) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236A20u;
    // 0x236a20: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236a20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236a24: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236a24u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236a28: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x236a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x236a2c: 0x10830055  beq         $a0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x236A2Cu;
    {
        const bool branch_taken_0x236a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236a2c) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236A34u;
    // 0x236a34: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236a38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236a38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236a3c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x236a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x236a40: 0x10830050  beq         $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x236A40u;
    {
        const bool branch_taken_0x236a40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236a40) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236A48u;
    // 0x236a48: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236a4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236a4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236a50: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x236a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236a54: 0x1083004b  beq         $a0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x236A54u;
    {
        const bool branch_taken_0x236a54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236a54) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236A5Cu;
    // 0x236a5c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236a60: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236a60u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236a64: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x236a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236a68: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x236A68u;
    {
        const bool branch_taken_0x236a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236a68) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236A70u;
label_236a70:
    // 0x236a70: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236a70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236a74: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236a74u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236a78: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x236a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x236a7c: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x236A7Cu;
    {
        const bool branch_taken_0x236a7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236a7c) {
            ctx->pc = 0x236AE8u;
            goto label_236ae8;
        }
    }
    ctx->pc = 0x236A84u;
    // 0x236a84: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236a84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236a88: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236a88u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236a8c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x236a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x236a90: 0x1083003c  beq         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x236A90u;
    {
        const bool branch_taken_0x236a90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236a90) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236A98u;
    // 0x236a98: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236a98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236a9c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236a9cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236aa0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x236aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x236aa4: 0x10830037  beq         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x236AA4u;
    {
        const bool branch_taken_0x236aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236aa4) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236AACu;
    // 0x236aac: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236aacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236ab0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236ab0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236ab4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x236ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x236ab8: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x236AB8u;
    {
        const bool branch_taken_0x236ab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236ab8) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236AC0u;
    // 0x236ac0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236ac4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236ac4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236ac8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x236ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236acc: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x236ACCu;
    {
        const bool branch_taken_0x236acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236acc) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236AD4u;
    // 0x236ad4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236ad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236ad8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236ad8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236adc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x236adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236ae0: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x236AE0u;
    {
        const bool branch_taken_0x236ae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236ae0) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236AE8u;
label_236ae8:
    // 0x236ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236aec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236af0: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x236AF0u;
    SET_GPR_U32(ctx, 31, 0x236AF8u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x236AF0u, 0x236AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AF8u;
label_236af8:
    // 0x236af8: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x236af8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236afc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x236afcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x236b00: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x236b04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236b04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236b08: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x236B08u;
    {
        const bool branch_taken_0x236b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236b08) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236B10u;
    // 0x236b10: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x236b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x236b14: 0xc082328  jal         func_208CA0
    ctx->pc = 0x236B14u;
    SET_GPR_U32(ctx, 31, 0x236B1Cu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x236B14u, 0x236B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B1Cu;
label_236b1c:
    // 0x236b1c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x236b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236b20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236b20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236b24: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x236b24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236b28: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x236b28u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x236b2c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x236b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x236b30: 0x8423ca82  lh          $v1, -0x357E($at)
    ctx->pc = 0x236b30u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA82u));
    // 0x236b34: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236b34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236b38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236b38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236b3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236b40: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x236B40u;
    {
        const bool branch_taken_0x236b40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236b40) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236B48u;
    // 0x236b48: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x236b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x236b4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236b4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236b50: 0x2863002d  slti        $v1, $v1, 0x2D
    ctx->pc = 0x236b50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x236b54: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x236B54u;
    {
        const bool branch_taken_0x236b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236b54) {
            ctx->pc = 0x236B84u;
            goto label_236b84;
        }
    }
    ctx->pc = 0x236B5Cu;
    // 0x236b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b64: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x236b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236b68: 0xc08671c  jal         func_219C70
    ctx->pc = 0x236B68u;
    SET_GPR_U32(ctx, 31, 0x236B70u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x236B68u, 0x236B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B70u;
label_236b70:
    // 0x236b70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b78: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x236b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236b7c: 0xc08dc0c  jal         func_237030
    ctx->pc = 0x236B7Cu;
    SET_GPR_U32(ctx, 31, 0x236B84u);
    ctx->pc = 0x237030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237030u, 0x236B7Cu, 0x236B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B84u;
label_236b84:
    // 0x236b84: 0x0  nop
    ctx->pc = 0x236b84u;
    // NOP
    // 0x236b88: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x236b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x236b8c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x236b8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236b90: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x236b90u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_236b94:
    // 0x236b94: 0x0  nop
    ctx->pc = 0x236b94u;
    // NOP
    // 0x236b98: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x236b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236b9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236b9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236ba0: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x236ba0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x236ba4: 0x1460ff21  bnez        $v1, . + 4 + (-0xDF << 2)
    ctx->pc = 0x236BA4u;
    {
        const bool branch_taken_0x236ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236ba4) {
            ctx->pc = 0x23682Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23682c;
        }
    }
    ctx->pc = 0x236BACu;
    // 0x236bac: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x236bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x236bb0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x236bb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236bb4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x236bb4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_236bb8:
    // 0x236bb8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x236bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236bbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236bbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236bc0: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x236bc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x236bc4: 0x1460ff16  bnez        $v1, . + 4 + (-0xEA << 2)
    ctx->pc = 0x236BC4u;
    {
        const bool branch_taken_0x236bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236bc4) {
            ctx->pc = 0x236820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236820;
        }
    }
    ctx->pc = 0x236BCCu;
    // 0x236bcc: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x236BCCu;
    {
        const bool branch_taken_0x236bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236bcc) {
            ctx->pc = 0x236E9Cu;
            goto label_236e9c;
        }
    }
    ctx->pc = 0x236BD4u;
label_236bd4:
    // 0x236bd4: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x236bd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x236bd8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236bd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236bdc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236bdcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236be0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x236be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x236be4: 0x108300ad  beq         $a0, $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x236BE4u;
    {
        const bool branch_taken_0x236be4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236be4) {
            ctx->pc = 0x236E9Cu;
            goto label_236e9c;
        }
    }
    ctx->pc = 0x236BECu;
    // 0x236bec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x236becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x236bf0: 0x108300aa  beq         $a0, $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x236BF0u;
    {
        const bool branch_taken_0x236bf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236bf0) {
            ctx->pc = 0x236E9Cu;
            goto label_236e9c;
        }
    }
    ctx->pc = 0x236BF8u;
    // 0x236bf8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x236bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236bfc: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x236BFCu;
    {
        const bool branch_taken_0x236bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236bfc) {
            ctx->pc = 0x236E88u;
            goto label_236e88;
        }
    }
    ctx->pc = 0x236C04u;
label_236c04:
    // 0x236c04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x236c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236c08: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x236C08u;
    {
        const bool branch_taken_0x236c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236c08) {
            ctx->pc = 0x236E64u;
            goto label_236e64;
        }
    }
    ctx->pc = 0x236C10u;
label_236c10:
    // 0x236c10: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236c10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236c14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236c14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236c18: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x236c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x236c1c: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x236C1Cu;
    {
        const bool branch_taken_0x236c1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236c1c) {
            ctx->pc = 0x236C74u;
            goto label_236c74;
        }
    }
    ctx->pc = 0x236C24u;
    // 0x236c24: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236c24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236c28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236c28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236c2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x236c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236c30: 0x10830089  beq         $a0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x236C30u;
    {
        const bool branch_taken_0x236c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236c30) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236C38u;
    // 0x236c38: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236c38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236c3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236c3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236c40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x236c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x236c44: 0x10830084  beq         $a0, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x236C44u;
    {
        const bool branch_taken_0x236c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236c44) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236C4Cu;
    // 0x236c4c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236c50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236c50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236c54: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x236c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x236c58: 0x1083007f  beq         $a0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x236C58u;
    {
        const bool branch_taken_0x236c58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236c58) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236C60u;
    // 0x236c60: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236c64: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236c64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236c68: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x236c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x236c6c: 0x1083007a  beq         $a0, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x236C6Cu;
    {
        const bool branch_taken_0x236c6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236c6c) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236C74u;
label_236c74:
    // 0x236c74: 0x0  nop
    ctx->pc = 0x236c74u;
    // NOP
    // 0x236c78: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236c7c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236c7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236c80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x236c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x236c84: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x236C84u;
    {
        const bool branch_taken_0x236c84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236c84) {
            ctx->pc = 0x236CB4u;
            goto label_236cb4;
        }
    }
    ctx->pc = 0x236C8Cu;
    // 0x236c8c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236c8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236c90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236c90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236c94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x236c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236c98: 0x1083006f  beq         $a0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x236C98u;
    {
        const bool branch_taken_0x236c98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236c98) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236CA0u;
    // 0x236ca0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236ca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236ca4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236ca4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236ca8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x236ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x236cac: 0x1083006a  beq         $a0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x236CACu;
    {
        const bool branch_taken_0x236cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236cac) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236CB4u;
label_236cb4:
    // 0x236cb4: 0x0  nop
    ctx->pc = 0x236cb4u;
    // NOP
    // 0x236cb8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236cbc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236cbcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236cc0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x236cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236cc4: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x236CC4u;
    {
        const bool branch_taken_0x236cc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236cc4) {
            ctx->pc = 0x236CF4u;
            goto label_236cf4;
        }
    }
    ctx->pc = 0x236CCCu;
    // 0x236ccc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236cd0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236cd0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236cd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x236cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236cd8: 0x1083005f  beq         $a0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x236CD8u;
    {
        const bool branch_taken_0x236cd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236cd8) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236CE0u;
    // 0x236ce0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236ce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236ce4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236ce4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236ce8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x236ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x236cec: 0x1083005a  beq         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x236CECu;
    {
        const bool branch_taken_0x236cec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236cec) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236CF4u;
label_236cf4:
    // 0x236cf4: 0x0  nop
    ctx->pc = 0x236cf4u;
    // NOP
    // 0x236cf8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x236cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236cfc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236cfcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236d00: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x236d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x236d04: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x236D04u;
    {
        const bool branch_taken_0x236d04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236d04) {
            ctx->pc = 0x236D5Cu;
            goto label_236d5c;
        }
    }
    ctx->pc = 0x236D0Cu;
    // 0x236d0c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236d10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236d10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236d14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x236d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236d18: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x236D18u;
    {
        const bool branch_taken_0x236d18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236d18) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236D20u;
    // 0x236d20: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236d20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236d24: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236d24u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236d28: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x236d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x236d2c: 0x1083004a  beq         $a0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x236D2Cu;
    {
        const bool branch_taken_0x236d2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236d2c) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236D34u;
    // 0x236d34: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236d34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236d38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236d38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236d3c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x236d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x236d40: 0x10830045  beq         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x236D40u;
    {
        const bool branch_taken_0x236d40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236d40) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236D48u;
    // 0x236d48: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x236d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236d4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236d4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236d50: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x236d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x236d54: 0x10830040  beq         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x236D54u;
    {
        const bool branch_taken_0x236d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236d54) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236D5Cu;
label_236d5c:
    // 0x236d5c: 0x0  nop
    ctx->pc = 0x236d5cu;
    // NOP
    // 0x236d60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236d64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236d68: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x236D68u;
    SET_GPR_U32(ctx, 31, 0x236D70u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x236D68u, 0x236D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D70u;
label_236d70:
    // 0x236d70: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x236d70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236d74: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x236d74u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x236d78: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x236d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x236d7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236d7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236d80: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x236D80u;
    {
        const bool branch_taken_0x236d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236d80) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236D88u;
    // 0x236d88: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x236d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x236d8c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x236D8Cu;
    SET_GPR_U32(ctx, 31, 0x236D94u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x236D8Cu, 0x236D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D94u;
label_236d94:
    // 0x236d94: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x236d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236d98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236d98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236d9c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x236d9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236da0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x236da0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x236da4: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x236da4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x236da8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236dac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236dacu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236db0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x236db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x236db4: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x236DB4u;
    {
        const bool branch_taken_0x236db4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236db4) {
            ctx->pc = 0x236DD0u;
            goto label_236dd0;
        }
    }
    ctx->pc = 0x236DBCu;
    // 0x236dbc: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x236dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x236dc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236dc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236dc4: 0x2861002d  slti        $at, $v1, 0x2D
    ctx->pc = 0x236dc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x236dc8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x236DC8u;
    {
        const bool branch_taken_0x236dc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x236dc8) {
            ctx->pc = 0x236E30u;
            goto label_236e30;
        }
    }
    ctx->pc = 0x236DD0u;
label_236dd0:
    // 0x236dd0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x236dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x236dd4: 0x8423ca82  lh          $v1, -0x357E($at)
    ctx->pc = 0x236dd4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA82u));
    // 0x236dd8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236dd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236ddc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236ddcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236de0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236de4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x236DE4u;
    {
        const bool branch_taken_0x236de4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236de4) {
            ctx->pc = 0x236E00u;
            goto label_236e00;
        }
    }
    ctx->pc = 0x236DECu;
    // 0x236dec: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x236decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x236df0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236df0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236df4: 0x2861001e  slti        $at, $v1, 0x1E
    ctx->pc = 0x236df4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x236df8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x236DF8u;
    {
        const bool branch_taken_0x236df8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x236df8) {
            ctx->pc = 0x236E30u;
            goto label_236e30;
        }
    }
    ctx->pc = 0x236E00u;
label_236e00:
    // 0x236e00: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x236e00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x236e04: 0x8423ca82  lh          $v1, -0x357E($at)
    ctx->pc = 0x236e04u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA82u));
    // 0x236e08: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236e08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236e0c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236e0cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236e10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236e14: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x236E14u;
    {
        const bool branch_taken_0x236e14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236e14) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236E1Cu;
    // 0x236e1c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x236e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x236e20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236e20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236e24: 0x28630023  slti        $v1, $v1, 0x23
    ctx->pc = 0x236e24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x236e28: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x236E28u;
    {
        const bool branch_taken_0x236e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236e28) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236E30u;
label_236e30:
    // 0x236e30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e38: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x236e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236e3c: 0xc08671c  jal         func_219C70
    ctx->pc = 0x236E3Cu;
    SET_GPR_U32(ctx, 31, 0x236E44u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x236E3Cu, 0x236E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E44u;
label_236e44:
    // 0x236e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e4c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x236e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236e50: 0xc08dc0c  jal         func_237030
    ctx->pc = 0x236E50u;
    SET_GPR_U32(ctx, 31, 0x236E58u);
    ctx->pc = 0x237030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237030u, 0x236E50u, 0x236E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E58u;
label_236e58:
    // 0x236e58: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x236e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x236e5c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x236e5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236e60: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x236e60u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_236e64:
    // 0x236e64: 0x0  nop
    ctx->pc = 0x236e64u;
    // NOP
    // 0x236e68: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x236e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236e6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236e6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236e70: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x236e70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x236e74: 0x1460ff66  bnez        $v1, . + 4 + (-0x9A << 2)
    ctx->pc = 0x236E74u;
    {
        const bool branch_taken_0x236e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236e74) {
            ctx->pc = 0x236C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236c10;
        }
    }
    ctx->pc = 0x236E7Cu;
    // 0x236e7c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x236e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x236e80: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x236e80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236e84: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x236e84u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_236e88:
    // 0x236e88: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x236e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236e8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236e8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236e90: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x236e90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x236e94: 0x1460ff5b  bnez        $v1, . + 4 + (-0xA5 << 2)
    ctx->pc = 0x236E94u;
    {
        const bool branch_taken_0x236e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236e94) {
            ctx->pc = 0x236C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236c04;
        }
    }
    ctx->pc = 0x236E9Cu;
label_236e9c:
    // 0x236e9c: 0x0  nop
    ctx->pc = 0x236e9cu;
    // NOP
    // 0x236ea0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x236ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x236ea4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x236ea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236ea8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x236ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236eb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x236eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236eb4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x236eb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x236eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x236EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236EC0u;
}
