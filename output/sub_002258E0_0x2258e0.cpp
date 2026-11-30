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

// Function: sub_002258E0
// Address: 0x2258e0 - 0x225a90
void sub_002258E0_0x2258e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002258E0_0x2258e0");
#endif

    switch (ctx->pc) {
        case 0x22592cu: goto label_22592c;
        default: break;
    }

    ctx->pc = 0x2258e0u;

    // 0x2258e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2258e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2258e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2258e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2258e8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2258e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2258ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2258ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2258f0: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x2258f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x2258f4: 0x84630028  lh          $v1, 0x28($v1)
    ctx->pc = 0x2258f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x2258f8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2258f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2258fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2258fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225900: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x225900u;
    {
        const bool branch_taken_0x225900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x225900) {
            ctx->pc = 0x225920u;
            goto label_225920;
        }
    }
    ctx->pc = 0x225908u;
    // 0x225908: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22590c: 0x84630154  lh          $v1, 0x154($v1)
    ctx->pc = 0x22590cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 340)));
    // 0x225910: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225914: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225914u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225918: 0x10600057  beqz        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x225918u;
    {
        const bool branch_taken_0x225918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x225918) {
            ctx->pc = 0x225A78u;
            goto label_225a78;
        }
    }
    ctx->pc = 0x225920u;
label_225920:
    // 0x225920: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x225920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225924: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x225924u;
    {
        const bool branch_taken_0x225924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225924) {
            ctx->pc = 0x225A28u;
            goto label_225a28;
        }
    }
    ctx->pc = 0x22592Cu;
label_22592c:
    // 0x22592c: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x22592cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x225930: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x225930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225934: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225934u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225938: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x225938u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22593c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x22593cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225940: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225944: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225948: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22594c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22594cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225950: 0x84650090  lh          $a1, 0x90($v1)
    ctx->pc = 0x225950u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225954: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x225954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x225958: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x225958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22595c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22595cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225960: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x225960u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x225964: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225968: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22596c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22596cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225970: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225974: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225978: 0xa4650090  sh          $a1, 0x90($v1)
    ctx->pc = 0x225978u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 144), (uint16_t)GPR_U32(ctx, 5));
    // 0x22597c: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x22597cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x225980: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x225980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225984: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225984u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225988: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x225988u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22598c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x22598cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225990: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225994: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225994u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225998: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22599c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22599cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2259a0: 0x84650092  lh          $a1, 0x92($v1)
    ctx->pc = 0x2259a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x2259a4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2259a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2259a8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2259a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2259ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2259acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2259b0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2259b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2259b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2259b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2259b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2259b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2259bc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2259bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2259c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2259c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2259c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2259c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2259c8: 0xa4650092  sh          $a1, 0x92($v1)
    ctx->pc = 0x2259c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 146), (uint16_t)GPR_U32(ctx, 5));
    // 0x2259cc: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x2259ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2259d0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2259d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2259d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2259d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2259d8: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2259d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2259dc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2259dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2259e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2259e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2259e4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2259e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2259e8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2259e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2259ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2259ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2259f0: 0x84650094  lh          $a1, 0x94($v1)
    ctx->pc = 0x2259f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x2259f4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2259f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2259f8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2259f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2259fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2259fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225a00: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x225a00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x225a04: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225a08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225a0c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225a10: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225a14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225a18: 0xa4650094  sh          $a1, 0x94($v1)
    ctx->pc = 0x225a18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 148), (uint16_t)GPR_U32(ctx, 5));
    // 0x225a1c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x225a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x225a20: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x225a20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225a24: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x225a24u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_225a28:
    // 0x225a28: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x225a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225a2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225a2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225a30: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x225a30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x225a34: 0x1460ffbd  bnez        $v1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x225A34u;
    {
        const bool branch_taken_0x225a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x225a34) {
            ctx->pc = 0x22592Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22592c;
        }
    }
    ctx->pc = 0x225A3Cu;
    // 0x225a3c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225a40: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x225a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x225a44: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x225a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x225a48: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225a4c: 0xa4640090  sh          $a0, 0x90($v1)
    ctx->pc = 0x225a4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 144), (uint16_t)GPR_U32(ctx, 4));
    // 0x225a50: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225a54: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x225a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x225a58: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x225a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x225a5c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225a60: 0xa4640092  sh          $a0, 0x92($v1)
    ctx->pc = 0x225a60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 146), (uint16_t)GPR_U32(ctx, 4));
    // 0x225a64: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225a68: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x225a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x225a6c: 0x8464001c  lh          $a0, 0x1C($v1)
    ctx->pc = 0x225a6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x225a70: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225a74: 0xa4640094  sh          $a0, 0x94($v1)
    ctx->pc = 0x225a74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 148), (uint16_t)GPR_U32(ctx, 4));
label_225a78:
    // 0x225a78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x225a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225a7c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x225a7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x225a80: 0x3e00008  jr          $ra
    ctx->pc = 0x225A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225A88u;
    // 0x225a88: 0x0  nop
    ctx->pc = 0x225a88u;
    // NOP
    // 0x225a8c: 0x0  nop
    ctx->pc = 0x225a8cu;
    // NOP
    ctx->pc = 0x225a90u;
}
