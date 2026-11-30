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

// Function: sub_00217690
// Address: 0x217690 - 0x217980
void sub_00217690_0x217690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217690_0x217690");
#endif

    switch (ctx->pc) {
        case 0x217780u: goto label_217780;
        case 0x2177b8u: goto label_2177b8;
        case 0x2177f0u: goto label_2177f0;
        case 0x21783cu: goto label_21783c;
        case 0x217880u: goto label_217880;
        case 0x2178bcu: goto label_2178bc;
        case 0x217908u: goto label_217908;
        case 0x217940u: goto label_217940;
        default: break;
    }

    ctx->pc = 0x217690u;

    // 0x217690: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217694: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x217694u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x217698: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x217698u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x21769c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x21769cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x2176a0: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x2176a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x2176a4: 0x2464ff60  addiu       $a0, $v1, -0xA0
    ctx->pc = 0x2176a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x2176a8: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2176a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2176ac: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x2176acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2176b0: 0x87839364  lh          $v1, -0x6C9C($gp)
    ctx->pc = 0x2176b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x2176b4: 0x2464ff88  addiu       $a0, $v1, -0x78
    ctx->pc = 0x2176b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x2176b8: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2176b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2176bc: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2176bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2176c0: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x2176c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2176c4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2176c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2176c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2176c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2176cc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2176ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2176d0: 0x27838618  addiu       $v1, $gp, -0x79E8
    ctx->pc = 0x2176d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936088));
    // 0x2176d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2176d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2176d8: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2176d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2176dc: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2176dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2176e0: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2176e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2176e4: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x2176e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2176e8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2176e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2176ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2176ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2176f0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2176f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2176f4: 0x27838620  addiu       $v1, $gp, -0x79E0
    ctx->pc = 0x2176f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936096));
    // 0x2176f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2176f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2176fc: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2176fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x217700: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217704: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x217704u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x217708: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x217708u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21770c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21770cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217710: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217710u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217714: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x217714u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x217718: 0x27838628  addiu       $v1, $gp, -0x79D8
    ctx->pc = 0x217718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936104));
    // 0x21771c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21771cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217720: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x217720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x217724: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x217724u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217728: 0x246301f0  addiu       $v1, $v1, 0x1F0
    ctx->pc = 0x217728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x21772c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21772cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217730: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217734: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x217734u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x217738: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x217738u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21773c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21773cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217740: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217740u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217744: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x217744u;
    {
        const bool branch_taken_0x217744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x217744) {
            ctx->pc = 0x2177F0u;
            goto label_2177f0;
        }
    }
    ctx->pc = 0x21774Cu;
    // 0x21774c: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x21774cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217750: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x217750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217754: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217754u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217758: 0x2c61000f  sltiu       $at, $v1, 0xF
    ctx->pc = 0x217758u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x21775c: 0x10200084  beqz        $at, . + 4 + (0x84 << 2)
    ctx->pc = 0x21775Cu;
    {
        const bool branch_taken_0x21775c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21775c) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x217764u;
    // 0x217764: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x217764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x217768: 0x24846200  addiu       $a0, $a0, 0x6200
    ctx->pc = 0x217768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25088));
    // 0x21776c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21776cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x217770: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217774: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x217774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x217778: 0x600008  jr          $v1
    ctx->pc = 0x217778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x217780u: goto label_217780;
            case 0x2177B8u: goto label_2177b8;
            case 0x217970u: goto label_217970;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217778u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x217780u;
label_217780:
    // 0x217780: 0x83a40000  lb          $a0, 0x0($sp)
    ctx->pc = 0x217780u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217784: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x217784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x217788: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21778c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21778cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x217790: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x217790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x217794: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217798: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x217798u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x21779c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x21779cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2177a0: 0xa060000f  sb          $zero, 0xF($v1)
    ctx->pc = 0x2177a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x2177a4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2177a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2177a8: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2177a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2177ac: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x2177acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x2177b0: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x2177B0u;
    {
        const bool branch_taken_0x2177b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2177b0) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x2177B8u;
label_2177b8:
    // 0x2177b8: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x2177b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x2177bc: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2177bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2177c0: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x2177c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x2177c4: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2177c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2177c8: 0xa060000f  sb          $zero, 0xF($v1)
    ctx->pc = 0x2177c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x2177cc: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2177ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2177d0: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2177d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2177d4: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x2177d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x2177d8: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x2177d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2177dc: 0x246401f0  addiu       $a0, $v1, 0x1F0
    ctx->pc = 0x2177dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x2177e0: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2177e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2177e4: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x2177e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x2177e8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x2177E8u;
    {
        const bool branch_taken_0x2177e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2177e8) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x2177F0u;
label_2177f0:
    // 0x2177f0: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x2177f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2177f4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2177f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2177f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2177f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2177fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2177fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217800: 0x1483002e  bne         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x217800u;
    {
        const bool branch_taken_0x217800 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217800) {
            ctx->pc = 0x2178BCu;
            goto label_2178bc;
        }
    }
    ctx->pc = 0x217808u;
    // 0x217808: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x217808u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21780c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21780cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217810: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217810u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217814: 0x2c61000f  sltiu       $at, $v1, 0xF
    ctx->pc = 0x217814u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x217818: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x217818u;
    {
        const bool branch_taken_0x217818 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217818) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x217820u;
    // 0x217820: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x217820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x217824: 0x248461c0  addiu       $a0, $a0, 0x61C0
    ctx->pc = 0x217824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25024));
    // 0x217828: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x217828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21782c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21782cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217830: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x217830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x217834: 0x600008  jr          $v1
    ctx->pc = 0x217834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21783Cu: goto label_21783c;
            case 0x217880u: goto label_217880;
            case 0x217970u: goto label_217970;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217834u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21783Cu;
label_21783c:
    // 0x21783c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x21783cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217840: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x217840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x217844: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x217844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x217848: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21784c: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x21784cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x217850: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x217850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x217854: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217858: 0xa064000f  sb          $a0, 0xF($v1)
    ctx->pc = 0x217858u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 4));
    // 0x21785c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x21785cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x217860: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217864: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x217864u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x217868: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x217868u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21786c: 0x246401f0  addiu       $a0, $v1, 0x1F0
    ctx->pc = 0x21786cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x217870: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217874: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x217874u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x217878: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x217878u;
    {
        const bool branch_taken_0x217878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217878) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x217880u;
label_217880:
    // 0x217880: 0x240400b0  addiu       $a0, $zero, 0xB0
    ctx->pc = 0x217880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x217884: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217888: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x217888u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x21788c: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x21788cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x217890: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217894: 0xa064000f  sb          $a0, 0xF($v1)
    ctx->pc = 0x217894u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 4));
    // 0x217898: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x217898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21789c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x21789cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2178a0: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x2178a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x2178a4: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x2178a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2178a8: 0x246401f0  addiu       $a0, $v1, 0x1F0
    ctx->pc = 0x2178a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x2178ac: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x2178acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2178b0: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x2178b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x2178b4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2178B4u;
    {
        const bool branch_taken_0x2178b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2178b4) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x2178BCu;
label_2178bc:
    // 0x2178bc: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x2178bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2178c0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2178c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2178c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2178c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2178c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2178c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2178cc: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2178CCu;
    {
        const bool branch_taken_0x2178cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2178cc) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x2178D4u;
    // 0x2178d4: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x2178d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2178d8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2178d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2178dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2178dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2178e0: 0x2c61000f  sltiu       $at, $v1, 0xF
    ctx->pc = 0x2178e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2178e4: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x2178E4u;
    {
        const bool branch_taken_0x2178e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2178e4) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x2178ECu;
    // 0x2178ec: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x2178ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x2178f0: 0x24846180  addiu       $a0, $a0, 0x6180
    ctx->pc = 0x2178f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24960));
    // 0x2178f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2178f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2178f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2178f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2178fc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2178fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x217900: 0x600008  jr          $v1
    ctx->pc = 0x217900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x217908u: goto label_217908;
            case 0x217940u: goto label_217940;
            case 0x217970u: goto label_217970;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217900u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x217908u;
label_217908:
    // 0x217908: 0x83a40000  lb          $a0, 0x0($sp)
    ctx->pc = 0x217908u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21790c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x21790cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x217910: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217914: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x217914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x217918: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x217918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21791c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x21791cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217920: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x217920u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x217924: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217928: 0xa060000f  sb          $zero, 0xF($v1)
    ctx->pc = 0x217928u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x21792c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x21792cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x217930: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217934: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x217934u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x217938: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x217938u;
    {
        const bool branch_taken_0x217938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217938) {
            ctx->pc = 0x217970u;
            goto label_217970;
        }
    }
    ctx->pc = 0x217940u;
label_217940:
    // 0x217940: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x217940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x217944: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217948: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x217948u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x21794c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x21794cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217950: 0xa060000f  sb          $zero, 0xF($v1)
    ctx->pc = 0x217950u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x217954: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x217954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x217958: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21795c: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x21795cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x217960: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x217960u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217964: 0x246401f0  addiu       $a0, $v1, 0x1F0
    ctx->pc = 0x217964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x217968: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21796c: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x21796cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
label_217970:
    // 0x217970: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x217970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x217974: 0x3e00008  jr          $ra
    ctx->pc = 0x217974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21797Cu;
    // 0x21797c: 0x0  nop
    ctx->pc = 0x21797cu;
    // NOP
    ctx->pc = 0x217980u;
}
