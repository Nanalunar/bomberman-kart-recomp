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

// Function: sub_001BEF90
// Address: 0x1bef90 - 0x1bf0a0
void sub_001BEF90_0x1bef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEF90_0x1bef90");
#endif

    switch (ctx->pc) {
        case 0x1befa4u: goto label_1befa4;
        case 0x1befd4u: goto label_1befd4;
        case 0x1befe0u: goto label_1befe0;
        case 0x1beff8u: goto label_1beff8;
        case 0x1bf01cu: goto label_1bf01c;
        case 0x1bf040u: goto label_1bf040;
        default: break;
    }

    ctx->pc = 0x1bef90u;

    // 0x1bef90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bef94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bef94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bef98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bef9c: 0xc07a188  jal         func_1E8620
    ctx->pc = 0x1BEF9Cu;
    SET_GPR_U32(ctx, 31, 0x1BEFA4u);
    ctx->pc = 0x1BEFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEF9Cu;
    // 0x1befa0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8620u, 0x1BEF9Cu, 0x1BEFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEFA4u;
label_1befa4:
    // 0x1befa4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1befa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1befa8: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1BEFA8u;
    {
        const bool branch_taken_0x1befa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1befa8) {
            ctx->pc = 0x1BF090u;
            goto label_1bf090;
        }
    }
    ctx->pc = 0x1BEFB0u;
    // 0x1befb0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1befb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1befb4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1befb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1befb8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1befb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1befbc: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1befbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1befc0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1befc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1befc4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1befc4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1befc8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1befc8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1befcc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BEFCCu;
    SET_GPR_U32(ctx, 31, 0x1BEFD4u);
    ctx->pc = 0x1BEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEFCCu;
    // 0x1befd0: 0xae0011dc  sw          $zero, 0x11DC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4572), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BEFCCu, 0x1BEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEFD4u;
label_1befd4:
    // 0x1befd4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1befd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1befd8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BEFD8u;
    SET_GPR_U32(ctx, 31, 0x1BEFE0u);
    ctx->pc = 0x1BEFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEFD8u;
    // 0x1befdc: 0x2484f0a0  addiu       $a0, $a0, -0xF60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BEFD8u, 0x1BEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEFE0u;
label_1befe0:
    // 0x1befe0: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x1befe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x1befe4: 0x26040148  addiu       $a0, $s0, 0x148
    ctx->pc = 0x1befe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1befe8: 0xae000134  sw          $zero, 0x134($s0)
    ctx->pc = 0x1befe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
    // 0x1befec: 0x8e05013c  lw          $a1, 0x13C($s0)
    ctx->pc = 0x1befecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x1beff0: 0xc069768  jal         func_1A5DA0
    ctx->pc = 0x1BEFF0u;
    SET_GPR_U32(ctx, 31, 0x1BEFF8u);
    ctx->pc = 0x1BEFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEFF0u;
    // 0x1beff4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DA0u, 0x1BEFF0u, 0x1BEFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEFF8u;
label_1beff8:
    // 0x1beff8: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1beff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1beffc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1beffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1bf000: 0x24429330  addiu       $v0, $v0, -0x6CD0
    ctx->pc = 0x1bf000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939440));
    // 0x1bf004: 0x8e060148  lw          $a2, 0x148($s0)
    ctx->pc = 0x1bf004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x1bf008: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1bf008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1bf00c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bf00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bf010: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1bf010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bf014: 0xc069768  jal         func_1A5DA0
    ctx->pc = 0x1BF014u;
    SET_GPR_U32(ctx, 31, 0x1BF01Cu);
    ctx->pc = 0x1BF018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF014u;
    // 0x1bf018: 0x26040148  addiu       $a0, $s0, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DA0u, 0x1BF014u, 0x1BF01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF01Cu;
label_1bf01c:
    // 0x1bf01c: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1bf01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1bf020: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1bf020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1bf024: 0x24429334  addiu       $v0, $v0, -0x6CCC
    ctx->pc = 0x1bf024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939444));
    // 0x1bf028: 0x8e060148  lw          $a2, 0x148($s0)
    ctx->pc = 0x1bf028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x1bf02c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1bf02cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1bf030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bf030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bf034: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1bf034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bf038: 0xc069768  jal         func_1A5DA0
    ctx->pc = 0x1BF038u;
    SET_GPR_U32(ctx, 31, 0x1BF040u);
    ctx->pc = 0x1BF03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF038u;
    // 0x1bf03c: 0x26040148  addiu       $a0, $s0, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DA0u, 0x1BF038u, 0x1BF040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF040u;
label_1bf040:
    // 0x1bf040: 0x8e070d4c  lw          $a3, 0xD4C($s0)
    ctx->pc = 0x1bf040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1bf044: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x1bf044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1bf048: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1bf048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1bf04c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1bf04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bf050: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1bf050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bf054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bf054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf058: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1bf058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1bf05c: 0xae07114c  sw          $a3, 0x114C($s0)
    ctx->pc = 0x1bf05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4428), GPR_U32(ctx, 7));
    // 0x1bf060: 0xa606115c  sh          $a2, 0x115C($s0)
    ctx->pc = 0x1bf060u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4444), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bf064: 0xa605115e  sh          $a1, 0x115E($s0)
    ctx->pc = 0x1bf064u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4446), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bf068: 0xa6041160  sh          $a0, 0x1160($s0)
    ctx->pc = 0x1bf068u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4448), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bf06c: 0xa6031162  sh          $v1, 0x1162($s0)
    ctx->pc = 0x1bf06cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4450), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bf070: 0xa6061164  sh          $a2, 0x1164($s0)
    ctx->pc = 0x1bf070u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4452), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bf074: 0xa6051166  sh          $a1, 0x1166($s0)
    ctx->pc = 0x1bf074u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4454), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bf078: 0xa6041168  sh          $a0, 0x1168($s0)
    ctx->pc = 0x1bf078u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4456), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bf07c: 0xa603116a  sh          $v1, 0x116A($s0)
    ctx->pc = 0x1bf07cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4458), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bf080: 0xa606116c  sh          $a2, 0x116C($s0)
    ctx->pc = 0x1bf080u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4460), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bf084: 0xa605116e  sh          $a1, 0x116E($s0)
    ctx->pc = 0x1bf084u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4462), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bf088: 0xa6041170  sh          $a0, 0x1170($s0)
    ctx->pc = 0x1bf088u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4464), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bf08c: 0xa6031172  sh          $v1, 0x1172($s0)
    ctx->pc = 0x1bf08cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4466), (uint16_t)GPR_U32(ctx, 3));
label_1bf090:
    // 0x1bf090: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bf090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bf094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf098: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF098u;
        // 0x1bf09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF0A0u;
}
