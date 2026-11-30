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

// Function: sub_001890A0
// Address: 0x1890a0 - 0x1891a0
void sub_001890A0_0x1890a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001890A0_0x1890a0");
#endif

    switch (ctx->pc) {
        case 0x1890b0u: goto label_1890b0;
        case 0x18916cu: goto label_18916c;
        default: break;
    }

    ctx->pc = 0x1890a0u;

    // 0x1890a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1890a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1890a4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1890a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1890a8: 0x24630e08  addiu       $v1, $v1, 0xE08
    ctx->pc = 0x1890a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3592));
    // 0x1890ac: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x1890acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
label_1890b0:
    // 0x1890b0: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x1890b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1890b4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1890b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1890b8: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1890b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1890bc: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1890bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1890c0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1890c0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1890c4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1890c4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1890c8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1890c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1890cc: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1890ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1890d0: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x1890d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1890d4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1890d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1890d8: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x1890d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1890dc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1890dcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1890e0: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1890e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1890e4: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1890e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1890e8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1890e8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1890ec: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1890ecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1890f0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1890f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1890f4: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1890f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1890f8: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x1890f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1890fc: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1890fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x189100: 0x24850005  addiu       $a1, $a0, 0x5
    ctx->pc = 0x189100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x189104: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x189104u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x189108: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x189108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x18910c: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x18910cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x189110: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x189110u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x189114: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x189114u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x189118: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x189118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18911c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x18911cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x189120: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x189120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x189124: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x189124u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x189128: 0x24850007  addiu       $a1, $a0, 0x7
    ctx->pc = 0x189128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x18912c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x18912cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x189130: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x189130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x189134: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x189134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x189138: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x189138u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x18913c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x18913cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x189140: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x189140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x189144: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x189144u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x189148: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x189148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18914c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18914cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x189150: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x189150u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x189154: 0x28850004  slti        $a1, $a0, 0x4
    ctx->pc = 0x189154u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x189158: 0x14a0ffd5  bnez        $a1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x189158u;
    {
        const bool branch_taken_0x189158 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189158u;
        // 0x18915c: 0x4343c  dsll32      $a2, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189158) {
            ctx->pc = 0x1890B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1890b0;
        }
    }
    ctx->pc = 0x189160u;
    // 0x189160: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x189160u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x189164: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x189164u;
    {
        const bool branch_taken_0x189164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189164u;
        // 0x189168: 0x24c60e08  addiu       $a2, $a2, 0xE08 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189164) {
            ctx->pc = 0x18917Cu;
            goto label_18917c;
        }
    }
    ctx->pc = 0x18916Cu;
label_18916c:
    // 0x18916c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x18916cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x189170: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x189170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x189174: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x189174u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x189178: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x189178u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_18917c:
    // 0x18917c: 0x0  nop
    ctx->pc = 0x18917cu;
    // NOP
    // 0x189180: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x189180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x189184: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x189184u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x189188: 0x28a3000c  slti        $v1, $a1, 0xC
    ctx->pc = 0x189188u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x18918c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18918Cu;
    {
        const bool branch_taken_0x18918c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x189190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18918Cu;
        // 0x189190: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18918c) {
            ctx->pc = 0x18916Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18916c;
        }
    }
    ctx->pc = 0x189194u;
    // 0x189194: 0x3e00008  jr          $ra
    ctx->pc = 0x189194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18919Cu;
    // 0x18919c: 0x0  nop
    ctx->pc = 0x18919cu;
    // NOP
    ctx->pc = 0x1891a0u;
}
