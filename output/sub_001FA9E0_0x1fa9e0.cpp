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

// Function: sub_001FA9E0
// Address: 0x1fa9e0 - 0x1fab50
void sub_001FA9E0_0x1fa9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA9E0_0x1fa9e0");
#endif

    switch (ctx->pc) {
        case 0x1faa14u: goto label_1faa14;
        case 0x1faa3cu: goto label_1faa3c;
        case 0x1faa58u: goto label_1faa58;
        case 0x1faa84u: goto label_1faa84;
        case 0x1faa88u: goto label_1faa88;
        case 0x1faa98u: goto label_1faa98;
        case 0x1faad8u: goto label_1faad8;
        case 0x1faaf0u: goto label_1faaf0;
        case 0x1faaf8u: goto label_1faaf8;
        default: break;
    }

    ctx->pc = 0x1fa9e0u;

label_1fa9e0:
    // 0x1fa9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fa9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fa9e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fa9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fa9e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fa9e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa9ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fa9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fa9f0: 0x128040  sll         $s0, $s2, 1
    ctx->pc = 0x1fa9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1fa9f4: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x1fa9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1fa9f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fa9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fa9fc: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1fa9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1faa00: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1faa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1faa04: 0x2128023  subu        $s0, $s0, $s2
    ctx->pc = 0x1faa04u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1faa08: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x1faa08u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1faa0c: 0xc07eebe  jal         func_1FBAF8
    ctx->pc = 0x1FAA0Cu;
    SET_GPR_U32(ctx, 31, 0x1FAA14u);
    ctx->pc = 0x1FAA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA0Cu;
    // 0x1faa10: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBAF8u, 0x1FAA0Cu, 0x1FAA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA14u;
label_1faa14:
    // 0x1faa14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1faa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1faa18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1faa1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa20: 0x2623000c  addiu       $v1, $s1, 0xC
    ctx->pc = 0x1faa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1faa24: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FAA24u;
    {
        const bool branch_taken_0x1faa24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA24u;
        // 0x1faa28: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa24) {
            ctx->pc = 0x1FAA40u;
            goto label_1faa40;
        }
    }
    ctx->pc = 0x1FAA2Cu;
    // 0x1faa2c: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x1faa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x1faa30: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1faa30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1faa34: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x1FAA34u;
    SET_GPR_U32(ctx, 31, 0x1FAA3Cu);
    ctx->pc = 0x1FAA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA34u;
    // 0x1faa38: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x1FAA34u, 0x1FAA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA3Cu;
label_1faa3c:
    // 0x1faa3c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1faa3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1faa40:
    // 0x1faa40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1faa40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1faa44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1faa44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1faa48: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1faa48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1faa4c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1faa4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1faa50: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA50u;
        // 0x1faa54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAA58u;
label_1faa58:
    // 0x1faa58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1faa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1faa5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1faa5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1faa60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1faa60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1faa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1faa68: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1faa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1faa6c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1faa6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1faa70: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1faa70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1faa74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAA74u;
    {
        const bool branch_taken_0x1faa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA74u;
        // 0x1faa78: 0x263001d8  addiu       $s0, $s1, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa74) {
            ctx->pc = 0x1FAA84u;
            goto label_1faa84;
        }
    }
    ctx->pc = 0x1FAA7Cu;
    // 0x1faa7c: 0xc07eae4  jal         func_1FAB90
    ctx->pc = 0x1FAA7Cu;
    SET_GPR_U32(ctx, 31, 0x1FAA84u);
    ctx->pc = 0x1FAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAB90u, 0x1FAA7Cu, 0x1FAA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA84u;
label_1faa84:
    // 0x1faa84: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x1faa84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1faa88:
    // 0x1faa88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1faa88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1faa8c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1faa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1faa90: 0x460000a  bltz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1FAA90u;
    {
        const bool branch_taken_0x1faa90 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1FAA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA90u;
        // 0x1faa94: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa90) {
            ctx->pc = 0x1FAABCu;
            goto label_1faabc;
        }
    }
    ctx->pc = 0x1FAA98u;
label_1faa98:
    // 0x1faa98: 0x8482000c  lh          $v0, 0xC($a0)
    ctx->pc = 0x1faa98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1faa9c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1FAA9Cu;
    {
        const bool branch_taken_0x1faa9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA9Cu;
        // 0x1faaa0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa9c) {
            ctx->pc = 0x1FAAF8u;
            goto label_1faaf8;
        }
    }
    ctx->pc = 0x1FAAA4u;
    // 0x1faaa4: 0x0  nop
    ctx->pc = 0x1faaa4u;
    // NOP
    // 0x1faaa8: 0x0  nop
    ctx->pc = 0x1faaa8u;
    // NOP
    // 0x1faaac: 0x0  nop
    ctx->pc = 0x1faaacu;
    // NOP
    // 0x1faab0: 0x0  nop
    ctx->pc = 0x1faab0u;
    // NOP
    // 0x1faab4: 0x461fff8  bgez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FAAB4u;
    {
        const bool branch_taken_0x1faab4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1FAAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAAB4u;
        // 0x1faab8: 0x24840058  addiu       $a0, $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faab4) {
            ctx->pc = 0x1FAA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1faa98;
        }
    }
    ctx->pc = 0x1FAABCu;
label_1faabc:
    // 0x1faabc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1faabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1faac0: 0x0  nop
    ctx->pc = 0x1faac0u;
    // NOP
    // 0x1faac4: 0x5480fff0  bnel        $a0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1FAAC4u;
    {
        const bool branch_taken_0x1faac4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1faac4) {
            ctx->pc = 0x1FAAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAAC4u;
            // 0x1faac8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1faa88;
        }
    }
    ctx->pc = 0x1FAACCu;
    // 0x1faacc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1faaccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faad0: 0xc07ea78  jal         func_1FA9E0
    ctx->pc = 0x1FAAD0u;
    SET_GPR_U32(ctx, 31, 0x1FAAD8u);
    ctx->pc = 0x1FAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAAD0u;
    // 0x1faad4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA9E0u;
    goto label_1fa9e0;
    ctx->pc = 0x1FAAD8u;
label_1faad8:
    // 0x1faad8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1faad8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faadc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1faadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1faae0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAAE0u;
    {
        const bool branch_taken_0x1faae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAAE0u;
        // 0x1faae4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faae0) {
            ctx->pc = 0x1FAAF0u;
            goto label_1faaf0;
        }
    }
    ctx->pc = 0x1FAAE8u;
    // 0x1faae8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1FAAE8u;
    {
        const bool branch_taken_0x1faae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAAE8u;
        // 0x1faaec: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faae8) {
            ctx->pc = 0x1FAB38u;
            goto label_1fab38;
        }
    }
    ctx->pc = 0x1FAAF0u;
label_1faaf0:
    // 0x1faaf0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1FAAF0u;
    {
        const bool branch_taken_0x1faaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAAF0u;
        // 0x1faaf4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faaf0) {
            ctx->pc = 0x1FAA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1faa88;
        }
    }
    ctx->pc = 0x1FAAF8u;
label_1faaf8:
    // 0x1faaf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1faaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1faafc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1faafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fab00: 0xa483000e  sh          $v1, 0xE($a0)
    ctx->pc = 0x1fab00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x1fab04: 0xac910054  sw          $s1, 0x54($a0)
    ctx->pc = 0x1fab04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 17));
    // 0x1fab08: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1fab08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1fab0c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1fab0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1fab10: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1fab10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1fab14: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1fab14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1fab18: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1fab18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1fab1c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1fab1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1fab20: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x1fab20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x1fab24: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x1fab24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x1fab28: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x1fab28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x1fab2c: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x1fab2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x1fab30: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x1fab30u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fab34: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1fab34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fab38:
    // 0x1fab38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fab38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fab3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fab3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fab40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fab40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fab44: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1fab44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fab48: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAB48u;
        // 0x1fab4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAB50u;
}
