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

// Function: sub_0013F740
// Address: 0x13f740 - 0x13f800
void sub_0013F740_0x13f740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F740_0x13f740");
#endif

    ctx->pc = 0x13f740u;

    // 0x13f740: 0x8f8590f8  lw          $a1, -0x6F08($gp)
    ctx->pc = 0x13f740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f744: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x13f744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x13f748: 0x30847fff  andi        $a0, $a0, 0x7FFF
    ctx->pc = 0x13f748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    // 0x13f74c: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x13f74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x13f750: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x13f750u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f754: 0x8ca40020  lw          $a0, 0x20($a1)
    ctx->pc = 0x13f754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x13f758: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x13f758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x13f75c: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x13f75cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13f760: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x13F760u;
    {
        const bool branch_taken_0x13f760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F760u;
        // 0x13f764: 0x31bc3  sra         $v1, $v1, 15 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f760) {
            ctx->pc = 0x13F7ECu;
            goto label_13f7ec;
        }
    }
    ctx->pc = 0x13F768u;
    // 0x13f768: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x13f768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x13f76c: 0x90840023  lbu         $a0, 0x23($a0)
    ctx->pc = 0x13f76cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
    // 0x13f770: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13F770u;
    {
        const bool branch_taken_0x13f770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f770) {
            ctx->pc = 0x13F790u;
            goto label_13f790;
        }
    }
    ctx->pc = 0x13F778u;
    // 0x13f778: 0x8ca400d0  lw          $a0, 0xD0($a1)
    ctx->pc = 0x13f778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x13f77c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x13f77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x13f780: 0xaca400d0  sw          $a0, 0xD0($a1)
    ctx->pc = 0x13f780u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 208), GPR_U32(ctx, 4));
    // 0x13f784: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13f784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f788: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x13f788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x13f78c: 0xa0800023  sb          $zero, 0x23($a0)
    ctx->pc = 0x13f78cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 35), (uint8_t)GPR_U32(ctx, 0));
label_13f790:
    // 0x13f790: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13f790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f794: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x13f794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x13f798: 0x94a5001e  lhu         $a1, 0x1E($a1)
    ctx->pc = 0x13f798u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x13f79c: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x13f79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x13f7a0: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x13f7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13f7a4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x13f7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13f7a8: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x13f7a8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13f7ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13f7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13f7b0: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x13f7b0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x13f7b4: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13f7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f7b8: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x13f7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x13f7bc: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x13f7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x13f7c0: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x13f7c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13f7c4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x13f7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x13f7c8: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x13f7c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x13f7cc: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13f7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f7d0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x13f7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x13f7d4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F7D4u;
    {
        const bool branch_taken_0x13f7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F7D4u;
        // 0x13f7d8: 0xa0830023  sb          $v1, 0x23($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 35), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f7d4) {
            ctx->pc = 0x13F7ECu;
            goto label_13f7ec;
        }
    }
    ctx->pc = 0x13F7DCu;
    // 0x13f7dc: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13f7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f7e0: 0x8c8300d0  lw          $v1, 0xD0($a0)
    ctx->pc = 0x13f7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x13f7e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13f7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13f7e8: 0xac8300d0  sw          $v1, 0xD0($a0)
    ctx->pc = 0x13f7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 3));
label_13f7ec:
    // 0x13f7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x13F7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F7F4u;
    // 0x13f7f4: 0x0  nop
    ctx->pc = 0x13f7f4u;
    // NOP
    // 0x13f7f8: 0x0  nop
    ctx->pc = 0x13f7f8u;
    // NOP
    // 0x13f7fc: 0x0  nop
    ctx->pc = 0x13f7fcu;
    // NOP
    ctx->pc = 0x13f800u;
}
