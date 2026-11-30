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

// Function: sub_0016D5A0
// Address: 0x16d5a0 - 0x16d6b0
void sub_0016D5A0_0x16d5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D5A0_0x16d5a0");
#endif

    switch (ctx->pc) {
        case 0x16d5e4u: goto label_16d5e4;
        default: break;
    }

    ctx->pc = 0x16d5a0u;

    // 0x16d5a0: 0x71200  sll         $v0, $a3, 8
    ctx->pc = 0x16d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x16d5a4: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x16d5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x16d5a8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16D5A8u;
    {
        const bool branch_taken_0x16d5a8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x16D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5A8u;
        // 0x16d5ac: 0x24303  sra         $t0, $v0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5a8) {
            ctx->pc = 0x16D5B8u;
            goto label_16d5b8;
        }
    }
    ctx->pc = 0x16D5B0u;
    // 0x16d5b0: 0x24420fff  addiu       $v0, $v0, 0xFFF
    ctx->pc = 0x16d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4095));
    // 0x16d5b4: 0x24303  sra         $t0, $v0, 12
    ctx->pc = 0x16d5b4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 12));
label_16d5b8:
    // 0x16d5b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16d5bc: 0x28e10200  slti        $at, $a3, 0x200
    ctx->pc = 0x16d5bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x16d5c0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x16D5C0u;
    {
        const bool branch_taken_0x16d5c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5C0u;
        // 0x16d5c4: 0x484823  subu        $t1, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5c0) {
            ctx->pc = 0x16D5E4u;
            goto label_16d5e4;
        }
    }
    ctx->pc = 0x16D5C8u;
    // 0x16d5c8: 0x711c0  sll         $v0, $a3, 7
    ctx->pc = 0x16d5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x16d5cc: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D5CCu;
    {
        const bool branch_taken_0x16d5cc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x16D5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5CCu;
        // 0x16d5d0: 0x25243  sra         $t2, $v0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5cc) {
            ctx->pc = 0x16D5E8u;
            goto label_16d5e8;
        }
    }
    ctx->pc = 0x16D5D4u;
    // 0x16d5d4: 0x244201ff  addiu       $v0, $v0, 0x1FF
    ctx->pc = 0x16d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 511));
    // 0x16d5d8: 0x25243  sra         $t2, $v0, 9
    ctx->pc = 0x16d5d8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 9));
    // 0x16d5dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16D5DCu;
    {
        const bool branch_taken_0x16d5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5DCu;
        // 0x16d5e0: 0x34028001  ori         $v0, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5dc) {
            ctx->pc = 0x16D5ECu;
            goto label_16d5ec;
        }
    }
    ctx->pc = 0x16D5E4u;
label_16d5e4:
    // 0x16d5e4: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x16d5e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16d5e8:
    // 0x16d5e8: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x16d5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
label_16d5ec:
    // 0x16d5ec: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x16d5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x16d5f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x16d5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x16d5f4: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x16d5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x16d5f8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x16d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x16d5fc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x16d5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x16d600: 0x3442d10f  ori         $v0, $v0, 0xD10F
    ctx->pc = 0x16d600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53519);
    // 0x16d604: 0x24030143  addiu       $v1, $zero, 0x143
    ctx->pc = 0x16d604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 323));
    // 0x16d608: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x16d608u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x16d60c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x16d60cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x16d610: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x16d610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x16d614: 0xfc830018  sd          $v1, 0x18($a0)
    ctx->pc = 0x16d614u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 3));
    // 0x16d618: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x16d618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x16d61c: 0xa0880020  sb          $t0, 0x20($a0)
    ctx->pc = 0x16d61cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 8));
    // 0x16d620: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x16d620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16d624: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x16d624u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x16d628: 0xa0800021  sb          $zero, 0x21($a0)
    ctx->pc = 0x16d628u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d62c: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x16d62cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x16d630: 0xa0890022  sb          $t1, 0x22($a0)
    ctx->pc = 0x16d630u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 34), (uint8_t)GPR_U32(ctx, 9));
    // 0x16d634: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x16d634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x16d638: 0xa08a0023  sb          $t2, 0x23($a0)
    ctx->pc = 0x16d638u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 35), (uint8_t)GPR_U32(ctx, 10));
    // 0x16d63c: 0xac870024  sw          $a3, 0x24($a0)
    ctx->pc = 0x16d63cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 7));
    // 0x16d640: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x16d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x16d644: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x16d644u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d648: 0xa4880028  sh          $t0, 0x28($a0)
    ctx->pc = 0x16d648u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 8));
    // 0x16d64c: 0x24c3fff0  addiu       $v1, $a2, -0x10
    ctx->pc = 0x16d64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967280));
    // 0x16d650: 0xa487002a  sh          $a3, 0x2A($a0)
    ctx->pc = 0x16d650u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 7));
    // 0x16d654: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x16d654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16d658: 0x3408fffa  ori         $t0, $zero, 0xFFFA
    ctx->pc = 0x16d658u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d65c: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x16d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x16d660: 0x24a6fff0  addiu       $a2, $a1, -0x10
    ctx->pc = 0x16d660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967280));
    // 0x16d664: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x16d664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d668: 0xac88002c  sw          $t0, 0x2C($a0)
    ctx->pc = 0x16d668u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 8));
    // 0x16d66c: 0x24a30010  addiu       $v1, $a1, 0x10
    ctx->pc = 0x16d66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x16d670: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x16d670u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x16d674: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x16d674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16d678: 0x24a57fff  addiu       $a1, $a1, 0x7FFF
    ctx->pc = 0x16d678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x16d67c: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x16d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x16d680: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16d680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16d684: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16d684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d688: 0xa4850030  sh          $a1, 0x30($a0)
    ctx->pc = 0x16d688u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x16d68c: 0xa4870032  sh          $a3, 0x32($a0)
    ctx->pc = 0x16d68cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x16d690: 0xac880034  sw          $t0, 0x34($a0)
    ctx->pc = 0x16d690u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 8));
    // 0x16d694: 0xa4830038  sh          $v1, 0x38($a0)
    ctx->pc = 0x16d694u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x16d698: 0xa487003a  sh          $a3, 0x3A($a0)
    ctx->pc = 0x16d698u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 7));
    // 0x16d69c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D69Cu;
        // 0x16d6a0: 0xac88003c  sw          $t0, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D6A4u;
    // 0x16d6a4: 0x0  nop
    ctx->pc = 0x16d6a4u;
    // NOP
    // 0x16d6a8: 0x0  nop
    ctx->pc = 0x16d6a8u;
    // NOP
    // 0x16d6ac: 0x0  nop
    ctx->pc = 0x16d6acu;
    // NOP
    ctx->pc = 0x16d6b0u;
}
