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

// Function: sub_0016D8C0
// Address: 0x16d8c0 - 0x16d9d0
void sub_0016D8C0_0x16d8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D8C0_0x16d8c0");
#endif

    switch (ctx->pc) {
        case 0x16d8e8u: goto label_16d8e8;
        default: break;
    }

    ctx->pc = 0x16d8c0u;

    // 0x16d8c0: 0x8143c  dsll32      $v0, $t0, 16
    ctx->pc = 0x16d8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 16));
    // 0x16d8c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16d8c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16d8c8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16D8C8u;
    {
        const bool branch_taken_0x16d8c8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16d8c8) {
            ctx->pc = 0x16D8E0u;
            goto label_16d8e0;
        }
    }
    ctx->pc = 0x16D8D0u;
    // 0x16d8d0: 0x94c3c  dsll32      $t1, $t1, 16
    ctx->pc = 0x16d8d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 16));
    // 0x16d8d4: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x16d8d4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x16d8d8: 0x1d200003  bgtz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16D8D8u;
    {
        const bool branch_taken_0x16d8d8 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x16D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8D8u;
        // 0x16d8dc: 0x3c190026  lui         $t9, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8d8) {
            ctx->pc = 0x16D8E8u;
            goto label_16d8e8;
        }
    }
    ctx->pc = 0x16D8E0u;
label_16d8e0:
    // 0x16d8e0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x16D8E0u;
    {
        const bool branch_taken_0x16d8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8E0u;
        // 0x16d8e4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8e0) {
            ctx->pc = 0x16D9C8u;
            goto label_16d9c8;
        }
    }
    ctx->pc = 0x16D8E8u;
label_16d8e8:
    // 0x16d8e8: 0x3143ffff  andi        $v1, $t2, 0xFFFF
    ctx->pc = 0x16d8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x16d8ec: 0x2739d920  addiu       $t9, $t9, -0x26E0
    ctx->pc = 0x16d8ecu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4294957344));
    // 0x16d8f0: 0x3168ffff  andi        $t0, $t3, 0xFFFF
    ctx->pc = 0x16d8f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x16d8f4: 0xdf380000  ld          $t8, 0x0($t9)
    ctx->pc = 0x16d8f4u;
    SET_GPR_U64(ctx, 24, READ64(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x16d8f8: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x16d8f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16d8fc: 0xdf2f0008  ld          $t7, 0x8($t9)
    ctx->pc = 0x16d8fcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 25), 8)));
    // 0x16d900: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16d900u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16d904: 0xdf2e0010  ld          $t6, 0x10($t9)
    ctx->pc = 0x16d904u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 25), 16)));
    // 0x16d908: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x16d908u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16d90c: 0xdf2d0018  ld          $t5, 0x18($t9)
    ctx->pc = 0x16d90cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 25), 24)));
    // 0x16d910: 0x36100  sll         $t4, $v1, 4
    ctx->pc = 0x16d910u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16d914: 0x85900  sll         $t3, $t0, 4
    ctx->pc = 0x16d914u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x16d918: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x16d918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16d91c: 0x55100  sll         $t2, $a1, 4
    ctx->pc = 0x16d91cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16d920: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16d920u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16d924: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x16d924u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16d928: 0xc91021  addu        $v0, $a2, $t1
    ctx->pc = 0x16d928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x16d92c: 0x64900  sll         $t1, $a2, 4
    ctx->pc = 0x16d92cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x16d930: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16d930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16d934: 0xfc980000  sd          $t8, 0x0($a0)
    ctx->pc = 0x16d934u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 24));
    // 0x16d938: 0x24a67fff  addiu       $a2, $a1, 0x7FFF
    ctx->pc = 0x16d938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x16d93c: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x16d93cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x16d940: 0x25257fff  addiu       $a1, $t1, 0x7FFF
    ctx->pc = 0x16d940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 32767));
    // 0x16d944: 0xfc8e0010  sd          $t6, 0x10($a0)
    ctx->pc = 0x16d944u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 14));
    // 0x16d948: 0x24a90001  addiu       $t1, $a1, 0x1
    ctx->pc = 0x16d948u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16d94c: 0xfc8d0018  sd          $t5, 0x18($a0)
    ctx->pc = 0x16d94cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 13));
    // 0x16d950: 0x24457fff  addiu       $a1, $v0, 0x7FFF
    ctx->pc = 0x16d950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x16d954: 0xdf380020  ld          $t8, 0x20($t9)
    ctx->pc = 0x16d954u;
    SET_GPR_U64(ctx, 24, READ64(ADD32(GPR_U32(ctx, 25), 32)));
    // 0x16d958: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x16d958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x16d95c: 0xdf2f0028  ld          $t7, 0x28($t9)
    ctx->pc = 0x16d95cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 25), 40)));
    // 0x16d960: 0x1425021  addu        $t2, $t2, $v0
    ctx->pc = 0x16d960u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x16d964: 0xdf2e0030  ld          $t6, 0x30($t9)
    ctx->pc = 0x16d964u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 25), 48)));
    // 0x16d968: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x16d968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x16d96c: 0xdf2d0038  ld          $t5, 0x38($t9)
    ctx->pc = 0x16d96cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 25), 56)));
    // 0x16d970: 0xfc980020  sd          $t8, 0x20($a0)
    ctx->pc = 0x16d970u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 24));
    // 0x16d974: 0xfc8f0028  sd          $t7, 0x28($a0)
    ctx->pc = 0x16d974u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 15));
    // 0x16d978: 0xfc8e0030  sd          $t6, 0x30($a0)
    ctx->pc = 0x16d978u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 14));
    // 0x16d97c: 0xfc8d0038  sd          $t5, 0x38($a0)
    ctx->pc = 0x16d97cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 13));
    // 0x16d980: 0xa48c0020  sh          $t4, 0x20($a0)
    ctx->pc = 0x16d980u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 12));
    // 0x16d984: 0xa48b0022  sh          $t3, 0x22($a0)
    ctx->pc = 0x16d984u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 11));
    // 0x16d988: 0x87ab0000  lh          $t3, 0x0($sp)
    ctx->pc = 0x16d988u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d98c: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x16d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x16d990: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x16d990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16d994: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16d994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16d998: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x16d998u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x16d99c: 0x87a30008  lh          $v1, 0x8($sp)
    ctx->pc = 0x16d99cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d9a0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x16d9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x16d9a4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x16d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16d9a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16d9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16d9ac: 0xa4830032  sh          $v1, 0x32($a0)
    ctx->pc = 0x16d9acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x16d9b0: 0xa48a0028  sh          $t2, 0x28($a0)
    ctx->pc = 0x16d9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 10));
    // 0x16d9b4: 0xa489002a  sh          $t1, 0x2A($a0)
    ctx->pc = 0x16d9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 9));
    // 0x16d9b8: 0xac87002c  sw          $a3, 0x2C($a0)
    ctx->pc = 0x16d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 7));
    // 0x16d9bc: 0xa4860038  sh          $a2, 0x38($a0)
    ctx->pc = 0x16d9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 6));
    // 0x16d9c0: 0xa485003a  sh          $a1, 0x3A($a0)
    ctx->pc = 0x16d9c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 5));
    // 0x16d9c4: 0xac87003c  sw          $a3, 0x3C($a0)
    ctx->pc = 0x16d9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 7));
label_16d9c8:
    // 0x16d9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x16D9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D9D0u;
}
