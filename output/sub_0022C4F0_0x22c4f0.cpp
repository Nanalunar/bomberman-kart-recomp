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

// Function: sub_0022C4F0
// Address: 0x22c4f0 - 0x22c6b0
void sub_0022C4F0_0x22c4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C4F0_0x22c4f0");
#endif

    ctx->pc = 0x22c4f0u;

    // 0x22c4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22c4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22c4f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c4f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22c4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22c4fc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x22c4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x22c500: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x22c500u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x22c504: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c504u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c508: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22c508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c50c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c50cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c510: 0x4400060  bltz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x22C510u;
    {
        const bool branch_taken_0x22c510 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x22c510) {
            ctx->pc = 0x22C694u;
            goto label_22c694;
        }
    }
    ctx->pc = 0x22C518u;
    // 0x22c518: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c518u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c51c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22c51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c520: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c520u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c524: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x22c524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22c528: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x22C528u;
    {
        const bool branch_taken_0x22c528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c528) {
            ctx->pc = 0x22C694u;
            goto label_22c694;
        }
    }
    ctx->pc = 0x22C530u;
    // 0x22c530: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22c530u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c534: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22c534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c538: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c538u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c53c: 0x4400055  bltz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x22C53Cu;
    {
        const bool branch_taken_0x22c53c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x22c53c) {
            ctx->pc = 0x22C694u;
            goto label_22c694;
        }
    }
    ctx->pc = 0x22C544u;
    // 0x22c544: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22c544u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c548: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22c548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c54c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c54cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c550: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x22c550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x22c554: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x22C554u;
    {
        const bool branch_taken_0x22c554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c554) {
            ctx->pc = 0x22C694u;
            goto label_22c694;
        }
    }
    ctx->pc = 0x22C55Cu;
    // 0x22c55c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c55cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c560: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c564: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c564u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c568: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22c568u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c56c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c56cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c570: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c570u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c574: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c578: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c578u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c57c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c57cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c580: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c580u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c584: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c588: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c58c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c590: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c598: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22c598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22c59c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c59cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c5a0: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x22c5a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22c5a4: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c5a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c5a8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c5ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c5acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c5b0: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22c5b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c5b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c5b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c5b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c5bc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c5c0: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c5c4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c5c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c5cc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c5d0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c5d4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c5d8: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c5dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c5e0: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x22c5e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x22c5e4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c5e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c5e8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22c5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22c5ec: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x22c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x22c5f0: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x22c5f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x22c5f4: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c5f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c5f8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c5f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c5fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c5fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c600: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22c600u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c604: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c608: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c608u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c60c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c610: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c610u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c614: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c618: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c618u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c61c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c620: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c624: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c628: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c62c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c630: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x22c630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22c634: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c634u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c638: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22c638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22c63c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x22c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x22c640: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x22c640u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x22c644: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c644u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c648: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c64c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c64cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c650: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22c650u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c654: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c658: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c658u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c65c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c660: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c660u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c664: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c668: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c668u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c66c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c670: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c674: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c678: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c67c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c680: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x22c680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x22c684: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c684u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c688: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22c688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22c68c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x22c68cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x22c690: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x22c690u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_22c694:
    // 0x22c694: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c694u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c698: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c69c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c69cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c6a0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x22c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x22c6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x22C6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C6ACu;
    // 0x22c6ac: 0x0  nop
    ctx->pc = 0x22c6acu;
    // NOP
    ctx->pc = 0x22c6b0u;
}
