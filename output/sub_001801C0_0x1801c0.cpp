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

// Function: sub_001801C0
// Address: 0x1801c0 - 0x1802c0
void sub_001801C0_0x1801c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001801C0_0x1801c0");
#endif

    switch (ctx->pc) {
        case 0x1801d0u: goto label_1801d0;
        case 0x18028cu: goto label_18028c;
        default: break;
    }

    ctx->pc = 0x1801c0u;

    // 0x1801c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1801c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1801c4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1801c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1801c8: 0x24630de8  addiu       $v1, $v1, 0xDE8
    ctx->pc = 0x1801c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3560));
    // 0x1801cc: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x1801ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
label_1801d0:
    // 0x1801d0: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x1801d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1801d4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1801d4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1801d8: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1801d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1801dc: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1801dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1801e0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1801e0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1801e4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1801e4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1801e8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1801e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1801ec: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1801ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1801f0: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x1801f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1801f4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1801f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1801f8: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x1801f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1801fc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1801fcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x180200: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x180200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x180204: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x180204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x180208: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x180208u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x18020c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x18020cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x180210: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x180210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x180214: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x180214u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x180218: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x180218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x18021c: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x18021cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x180220: 0x24850005  addiu       $a1, $a0, 0x5
    ctx->pc = 0x180220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x180224: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x180224u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x180228: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x180228u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x18022c: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x18022cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x180230: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x180230u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x180234: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x180234u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x180238: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x180238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18023c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x18023cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x180240: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x180240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x180244: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x180244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x180248: 0x24850007  addiu       $a1, $a0, 0x7
    ctx->pc = 0x180248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x18024c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x18024cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x180250: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x180250u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x180254: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x180254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x180258: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x180258u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x18025c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x18025cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x180260: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x180260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x180264: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x180264u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x180268: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x180268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18026c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18026cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x180270: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x180270u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x180274: 0x28850004  slti        $a1, $a0, 0x4
    ctx->pc = 0x180274u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x180278: 0x14a0ffd5  bnez        $a1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x180278u;
    {
        const bool branch_taken_0x180278 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180278u;
        // 0x18027c: 0x4343c  dsll32      $a2, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180278) {
            ctx->pc = 0x1801D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1801d0;
        }
    }
    ctx->pc = 0x180280u;
    // 0x180280: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x180280u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x180284: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x180284u;
    {
        const bool branch_taken_0x180284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180284u;
        // 0x180288: 0x24c60de8  addiu       $a2, $a2, 0xDE8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180284) {
            ctx->pc = 0x18029Cu;
            goto label_18029c;
        }
    }
    ctx->pc = 0x18028Cu;
label_18028c:
    // 0x18028c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x18028cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x180290: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x180290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x180294: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x180294u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x180298: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x180298u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_18029c:
    // 0x18029c: 0x0  nop
    ctx->pc = 0x18029cu;
    // NOP
    // 0x1802a0: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x1802a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1802a4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1802a4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1802a8: 0x28a3000c  slti        $v1, $a1, 0xC
    ctx->pc = 0x1802a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1802ac: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1802ACu;
    {
        const bool branch_taken_0x1802ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1802B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1802ACu;
        // 0x1802b0: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1802ac) {
            ctx->pc = 0x18028Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18028c;
        }
    }
    ctx->pc = 0x1802B4u;
    // 0x1802b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1802B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1802B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1802BCu;
    // 0x1802bc: 0x0  nop
    ctx->pc = 0x1802bcu;
    // NOP
    ctx->pc = 0x1802c0u;
}
