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

// Function: sub_0024F800
// Address: 0x24f800 - 0x24fad0
void sub_0024F800_0x24f800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F800_0x24f800");
#endif

    switch (ctx->pc) {
        case 0x24f838u: goto label_24f838;
        case 0x24f8a0u: goto label_24f8a0;
        case 0x24f8f4u: goto label_24f8f4;
        case 0x24f904u: goto label_24f904;
        case 0x24fa38u: goto label_24fa38;
        default: break;
    }

    ctx->pc = 0x24f800u;

    // 0x24f800: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x24f800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x24f804: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x24f804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x24f808: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24f808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24f80c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24f80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24f810: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24f810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24f814: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24f814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24f818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f81c: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x24f81cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x24f820: 0xa7a50070  sh          $a1, 0x70($sp)
    ctx->pc = 0x24f820u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 5));
    // 0x24f824: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x24f824u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x24f828: 0x26105680  addiu       $s0, $s0, 0x5680
    ctx->pc = 0x24f828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22144));
    // 0x24f82c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x24f82cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f830: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x24F830u;
    {
        const bool branch_taken_0x24f830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f830) {
            ctx->pc = 0x24FA90u;
            goto label_24fa90;
        }
    }
    ctx->pc = 0x24F838u;
label_24f838:
    // 0x24f838: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x24f838u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24f83c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24f83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f840: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x24F840u;
    {
        const bool branch_taken_0x24f840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f840) {
            ctx->pc = 0x24FA84u;
            goto label_24fa84;
        }
    }
    ctx->pc = 0x24F848u;
    // 0x24f848: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f84c: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24f84cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24f850: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f854: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f854u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f858: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x24f858u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24f85c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f860: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f860u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f864: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24F864u;
    {
        const bool branch_taken_0x24f864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f864) {
            ctx->pc = 0x24F8A0u;
            goto label_24f8a0;
        }
    }
    ctx->pc = 0x24F86Cu;
    // 0x24f86c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f870: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x24f870u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24f874: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f878: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f878u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f87c: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x24f87cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24f880: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f884: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f884u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f888: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F888u;
    {
        const bool branch_taken_0x24f888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f888) {
            ctx->pc = 0x24F8A0u;
            goto label_24f8a0;
        }
    }
    ctx->pc = 0x24F890u;
    // 0x24f890: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x24f890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x24f894: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24f894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f898: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x24F898u;
    {
        const bool branch_taken_0x24f898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f898) {
            ctx->pc = 0x24FAA0u;
            goto label_24faa0;
        }
    }
    ctx->pc = 0x24F8A0u;
label_24f8a0:
    // 0x24f8a0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f8a4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24f8a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24f8a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f8a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f8ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f8acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f8b0: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x24f8b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24f8b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f8b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f8b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f8bc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24F8BCu;
    {
        const bool branch_taken_0x24f8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f8bc) {
            ctx->pc = 0x24F8E8u;
            goto label_24f8e8;
        }
    }
    ctx->pc = 0x24F8C4u;
    // 0x24f8c4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f8c8: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x24f8c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24f8cc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f8d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f8d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f8d4: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x24f8d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24f8d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f8dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f8dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f8e0: 0x14620068  bne         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x24F8E0u;
    {
        const bool branch_taken_0x24f8e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f8e0) {
            ctx->pc = 0x24FA84u;
            goto label_24fa84;
        }
    }
    ctx->pc = 0x24F8E8u;
label_24f8e8:
    // 0x24f8e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24f8e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f8ec: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x24F8ECu;
    {
        const bool branch_taken_0x24f8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f8ec) {
            ctx->pc = 0x24FA6Cu;
            goto label_24fa6c;
        }
    }
    ctx->pc = 0x24F8F4u;
label_24f8f4:
    // 0x24f8f4: 0x0  nop
    ctx->pc = 0x24f8f4u;
    // NOP
    // 0x24f8f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24f8f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f8fc: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x24F8FCu;
    {
        const bool branch_taken_0x24f8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f8fc) {
            ctx->pc = 0x24FA44u;
            goto label_24fa44;
        }
    }
    ctx->pc = 0x24F904u;
label_24f904:
    // 0x24f904: 0x0  nop
    ctx->pc = 0x24f904u;
    // NOP
    // 0x24f908: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f90c: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24f90cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24f910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24f910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f914: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x24F914u;
    {
        const bool branch_taken_0x24f914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f914) {
            ctx->pc = 0x24FA38u;
            goto label_24fa38;
        }
    }
    ctx->pc = 0x24F91Cu;
    // 0x24f91c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24f91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24f920: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f920u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f924: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24f924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24f928: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x24f928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x24f92c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x24f92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24f930: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f930u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f934: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24f934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f938: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f93c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x24f93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24f940: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24f940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f944: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x24F944u;
    {
        const bool branch_taken_0x24f944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f944) {
            ctx->pc = 0x24FA38u;
            goto label_24fa38;
        }
    }
    ctx->pc = 0x24F94Cu;
    // 0x24f94c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24f94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24f950: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f950u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f954: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24f954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24f958: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x24f958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x24f95c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x24f95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24f960: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f960u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24f964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f968: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f96c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x24f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24f970: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x24f970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24f974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f978: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x24F978u;
    {
        const bool branch_taken_0x24f978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f978) {
            ctx->pc = 0x24FA5Cu;
            goto label_24fa5c;
        }
    }
    ctx->pc = 0x24F980u;
    // 0x24f980: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x24f980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24f984: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f984u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f988: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24f988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f98c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24f990: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x24f990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x24f994: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f998: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x24f998u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f99c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x24f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24f9a0: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x24f9a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24f9a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f9a8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24f9a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24f9ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f9b0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x24f9b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f9b4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24f9b4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x24f9b8: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x24f9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24f9bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f9bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f9c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24f9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f9c4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24f9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24f9c8: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x24f9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x24f9cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f9d0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x24f9d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24f9d4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x24f9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24f9d8: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x24f9d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x24f9dc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f9e0: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x24f9e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24f9e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f9e8: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x24f9e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f9ec: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x24f9ecu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x24f9f0: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x24f9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x24f9f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f9f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f9f8: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x24f9f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24f9fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fa00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24fa00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24fa04: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24FA04u;
    {
        const bool branch_taken_0x24fa04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24fa04) {
            ctx->pc = 0x24FA38u;
            goto label_24fa38;
        }
    }
    ctx->pc = 0x24FA0Cu;
    // 0x24fa0c: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x24fa0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x24fa10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24fa10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24fa14: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x24fa14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24fa18: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24fa18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fa1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24fa1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24fa20: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24FA20u;
    {
        const bool branch_taken_0x24fa20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24fa20) {
            ctx->pc = 0x24FA38u;
            goto label_24fa38;
        }
    }
    ctx->pc = 0x24FA28u;
    // 0x24fa28: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x24fa28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x24fa2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24fa2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24fa30: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x24FA30u;
    {
        const bool branch_taken_0x24fa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fa30) {
            ctx->pc = 0x24FAA0u;
            goto label_24faa0;
        }
    }
    ctx->pc = 0x24FA38u;
label_24fa38:
    // 0x24fa38: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x24fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24fa3c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24fa3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fa40: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24fa40u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_24fa44:
    // 0x24fa44: 0x0  nop
    ctx->pc = 0x24fa44u;
    // NOP
    // 0x24fa48: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24fa48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24fa4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24fa4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24fa50: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x24fa50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x24fa54: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x24FA54u;
    {
        const bool branch_taken_0x24fa54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fa54) {
            ctx->pc = 0x24F904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f904;
        }
    }
    ctx->pc = 0x24FA5Cu;
label_24fa5c:
    // 0x24fa5c: 0x0  nop
    ctx->pc = 0x24fa5cu;
    // NOP
    // 0x24fa60: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x24fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24fa64: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x24fa64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fa68: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24fa68u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_24fa6c:
    // 0x24fa6c: 0x0  nop
    ctx->pc = 0x24fa6cu;
    // NOP
    // 0x24fa70: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x24fa70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24fa74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24fa74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24fa78: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x24fa78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24fa7c: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x24FA7Cu;
    {
        const bool branch_taken_0x24fa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fa7c) {
            ctx->pc = 0x24F8F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f8f4;
        }
    }
    ctx->pc = 0x24FA84u;
label_24fa84:
    // 0x24fa84: 0x0  nop
    ctx->pc = 0x24fa84u;
    // NOP
    // 0x24fa88: 0x261000b0  addiu       $s0, $s0, 0xB0
    ctx->pc = 0x24fa88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x24fa8c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x24fa8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_24fa90:
    // 0x24fa90: 0x2aa20014  slti        $v0, $s5, 0x14
    ctx->pc = 0x24fa90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x24fa94: 0x1440ff68  bnez        $v0, . + 4 + (-0x98 << 2)
    ctx->pc = 0x24FA94u;
    {
        const bool branch_taken_0x24fa94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fa94) {
            ctx->pc = 0x24F838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f838;
        }
    }
    ctx->pc = 0x24FA9Cu;
    // 0x24fa9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24faa0:
    // 0x24faa0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x24faa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24faa4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24faa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24faa8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24faa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24faac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24faacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24fab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fab4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24fab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fab8: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x24fab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x24fabc: 0x3e00008  jr          $ra
    ctx->pc = 0x24FABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FAC4u;
    // 0x24fac4: 0x0  nop
    ctx->pc = 0x24fac4u;
    // NOP
    // 0x24fac8: 0x0  nop
    ctx->pc = 0x24fac8u;
    // NOP
    // 0x24facc: 0x0  nop
    ctx->pc = 0x24faccu;
    // NOP
    ctx->pc = 0x24fad0u;
}
