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

// Function: sub_0021B490
// Address: 0x21b490 - 0x21b5f0
void sub_0021B490_0x21b490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B490_0x21b490");
#endif

    switch (ctx->pc) {
        case 0x21b4e4u: goto label_21b4e4;
        default: break;
    }

    ctx->pc = 0x21b490u;

    // 0x21b490: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21b490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21b494: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21b494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21b498: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b49c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x21b49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x21b4a0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21b4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b4a4: 0x84420090  lh          $v0, 0x90($v0)
    ctx->pc = 0x21b4a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x21b4a8: 0xa7a20028  sh          $v0, 0x28($sp)
    ctx->pc = 0x21b4a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x21b4ac: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b4b0: 0x84420092  lh          $v0, 0x92($v0)
    ctx->pc = 0x21b4b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 146)));
    // 0x21b4b4: 0xa7a2002a  sh          $v0, 0x2A($sp)
    ctx->pc = 0x21b4b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x21b4b8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b4bc: 0x84420094  lh          $v0, 0x94($v0)
    ctx->pc = 0x21b4bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x21b4c0: 0xa7a2002c  sh          $v0, 0x2C($sp)
    ctx->pc = 0x21b4c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x21b4c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b4c8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21b4c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b4cc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21b4ccu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x21b4d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b4d4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21b4d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b4d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21b4d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21b4dc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x21B4DCu;
    {
        const bool branch_taken_0x21b4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b4dc) {
            ctx->pc = 0x21B5B4u;
            goto label_21b5b4;
        }
    }
    ctx->pc = 0x21B4E4u;
label_21b4e4:
    // 0x21b4e4: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x21b4e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21b4e8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21b4e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b4ec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21b4ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21b4f0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21b4f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b4f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b4f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b4f8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b4fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b500: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21b500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21b504: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21b504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b50c: 0x84420090  lh          $v0, 0x90($v0)
    ctx->pc = 0x21b50cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x21b510: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b514: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b514u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b518: 0x1482001f  bne         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x21B518u;
    {
        const bool branch_taken_0x21b518 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b518) {
            ctx->pc = 0x21B598u;
            goto label_21b598;
        }
    }
    ctx->pc = 0x21B520u;
    // 0x21b520: 0x87a2002a  lh          $v0, 0x2A($sp)
    ctx->pc = 0x21b520u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 42)));
    // 0x21b524: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21b524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b528: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21b528u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21b52c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21b52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b530: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b530u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b534: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b538: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b53c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21b53cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21b540: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21b540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b548: 0x84420092  lh          $v0, 0x92($v0)
    ctx->pc = 0x21b548u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 146)));
    // 0x21b54c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b550: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b550u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b554: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21B554u;
    {
        const bool branch_taken_0x21b554 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b554) {
            ctx->pc = 0x21B598u;
            goto label_21b598;
        }
    }
    ctx->pc = 0x21B55Cu;
    // 0x21b55c: 0x87a2002c  lh          $v0, 0x2C($sp)
    ctx->pc = 0x21b55cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21b560: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21b560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b564: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21b564u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21b568: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21b568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b56c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21b56cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b570: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b578: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21b578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21b57c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b584: 0x84420094  lh          $v0, 0x94($v0)
    ctx->pc = 0x21b584u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x21b588: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21b588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b58c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b58cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b590: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B590u;
    {
        const bool branch_taken_0x21b590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b590) {
            ctx->pc = 0x21B5A4u;
            goto label_21b5a4;
        }
    }
    ctx->pc = 0x21B598u;
label_21b598:
    // 0x21b598: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21b598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b59c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21B59Cu;
    {
        const bool branch_taken_0x21b59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b59c) {
            ctx->pc = 0x21B5CCu;
            goto label_21b5cc;
        }
    }
    ctx->pc = 0x21B5A4u;
label_21b5a4:
    // 0x21b5a4: 0x0  nop
    ctx->pc = 0x21b5a4u;
    // NOP
    // 0x21b5a8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21b5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21b5ac: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21b5acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b5b0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21b5b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21b5b4:
    // 0x21b5b4: 0x0  nop
    ctx->pc = 0x21b5b4u;
    // NOP
    // 0x21b5b8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21b5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21b5bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21b5bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21b5c0: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x21b5c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x21b5c4: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x21B5C4u;
    {
        const bool branch_taken_0x21b5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5c4) {
            ctx->pc = 0x21B4E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b4e4;
        }
    }
    ctx->pc = 0x21B5CCu;
label_21b5cc:
    // 0x21b5cc: 0x0  nop
    ctx->pc = 0x21b5ccu;
    // NOP
    // 0x21b5d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x21b5d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b5d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21b5d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b5d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b5d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b5dc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21b5dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21b5e0: 0x3e00008  jr          $ra
    ctx->pc = 0x21B5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B5E8u;
    // 0x21b5e8: 0x0  nop
    ctx->pc = 0x21b5e8u;
    // NOP
    // 0x21b5ec: 0x0  nop
    ctx->pc = 0x21b5ecu;
    // NOP
    ctx->pc = 0x21b5f0u;
}
