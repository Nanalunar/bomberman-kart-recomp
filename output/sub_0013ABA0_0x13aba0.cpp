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

// Function: sub_0013ABA0
// Address: 0x13aba0 - 0x13ad30
void sub_0013ABA0_0x13aba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013ABA0_0x13aba0");
#endif

    switch (ctx->pc) {
        case 0x13abc8u: goto label_13abc8;
        case 0x13abd0u: goto label_13abd0;
        case 0x13abdcu: goto label_13abdc;
        case 0x13ac24u: goto label_13ac24;
        case 0x13ac74u: goto label_13ac74;
        case 0x13ac94u: goto label_13ac94;
        case 0x13acc4u: goto label_13acc4;
        case 0x13ace4u: goto label_13ace4;
        default: break;
    }

    ctx->pc = 0x13aba0u;

    // 0x13aba0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13aba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13aba4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13aba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13aba8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13aba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13abac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13abacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13abb0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x13abb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13abb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13abb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13abb8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13abb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13abbc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x13abbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13abc0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x13ABC0u;
    SET_GPR_U32(ctx, 31, 0x13ABC8u);
    ctx->pc = 0x13ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABC0u;
    // 0x13abc4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x13ABC0u, 0x13ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABC8u;
label_13abc8:
    // 0x13abc8: 0xc049258  jal         func_124960
    ctx->pc = 0x13ABC8u;
    SET_GPR_U32(ctx, 31, 0x13ABD0u);
    ctx->pc = 0x13ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABC8u;
    // 0x13abcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124960u, 0x13ABC8u, 0x13ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABD0u;
label_13abd0:
    // 0x13abd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13abd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13abd4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13ABD4u;
    SET_GPR_U32(ctx, 31, 0x13ABDCu);
    ctx->pc = 0x13ABD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABD4u;
    // 0x13abd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13ABD4u, 0x13ABDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABDCu;
label_13abdc:
    // 0x13abdc: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x13abdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x13abe0: 0x1460004c  bnez        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x13ABE0u;
    {
        const bool branch_taken_0x13abe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13abe0) {
            ctx->pc = 0x13AD14u;
            goto label_13ad14;
        }
    }
    ctx->pc = 0x13ABE8u;
    // 0x13abe8: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x13abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x13abec: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x13abecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x13abf0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x13abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x13abf4: 0x2463aea4  addiu       $v1, $v1, -0x515C
    ctx->pc = 0x13abf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946468));
    // 0x13abf8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x13abf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13abfc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13abfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ac00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x13ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x13ac04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ac04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ac08: 0x2442aea8  addiu       $v0, $v0, -0x5158
    ctx->pc = 0x13ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946472));
    // 0x13ac0c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x13ac0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x13ac10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13ac14: 0xc46c0000  lwc1        $f12, 0x0($v1)
    ctx->pc = 0x13ac14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13ac18: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x13ac18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13ac1c: 0xc050908  jal         func_142420
    ctx->pc = 0x13AC1Cu;
    SET_GPR_U32(ctx, 31, 0x13AC24u);
    ctx->pc = 0x13AC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC1Cu;
    // 0x13ac20: 0x27a40058  addiu       $a0, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x13AC1Cu, 0x13AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC24u;
label_13ac24:
    // 0x13ac24: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x13ac24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ac28: 0x1900003a  blez        $t0, . + 4 + (0x3A << 2)
    ctx->pc = 0x13AC28u;
    {
        const bool branch_taken_0x13ac28 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x13AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC28u;
        // 0x13ac2c: 0x121840  sll         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac28) {
            ctx->pc = 0x13AD14u;
            goto label_13ad14;
        }
    }
    ctx->pc = 0x13AC30u;
    // 0x13ac30: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x13ac30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13ac34: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x13ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x13ac38: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x13ac38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13ac3c: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x13ac3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x13ac40: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x13ac40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x13ac44: 0x10a40027  beq         $a1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x13AC44u;
    {
        const bool branch_taken_0x13ac44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x13AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC44u;
        // 0x13ac48: 0x24c70014  addiu       $a3, $a2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac44) {
            ctx->pc = 0x13ACE4u;
            goto label_13ace4;
        }
    }
    ctx->pc = 0x13AC4Cu;
    // 0x13ac4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13ac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13ac50: 0x10a3001c  beq         $a1, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x13AC50u;
    {
        const bool branch_taken_0x13ac50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x13AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC50u;
        // 0x13ac54: 0x24032000  addiu       $v1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac50) {
            ctx->pc = 0x13ACC4u;
            goto label_13acc4;
        }
    }
    ctx->pc = 0x13AC58u;
    // 0x13ac58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13ac58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ac5c: 0x10a4000d  beq         $a1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x13AC5Cu;
    {
        const bool branch_taken_0x13ac5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x13ac5c) {
            ctx->pc = 0x13AC94u;
            goto label_13ac94;
        }
    }
    ctx->pc = 0x13AC64u;
    // 0x13ac64: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13AC64u;
    {
        const bool branch_taken_0x13ac64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC64u;
        // 0x13ac68: 0x24032000  addiu       $v1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac64) {
            ctx->pc = 0x13AC74u;
            goto label_13ac74;
        }
    }
    ctx->pc = 0x13AC6Cu;
    // 0x13ac6c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x13AC6Cu;
    {
        const bool branch_taken_0x13ac6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC6Cu;
        // 0x13ac70: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac6c) {
            ctx->pc = 0x13AD18u;
            goto label_13ad18;
        }
    }
    ctx->pc = 0x13AC74u;
label_13ac74:
    // 0x13ac74: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x13ac74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x13ac78: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x13ac78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x13ac7c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x13ac7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x13ac80: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x13ac80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ac84: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x13ac84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x13ac88: 0xacd10010  sw          $s1, 0x10($a2)
    ctx->pc = 0x13ac88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 17));
    // 0x13ac8c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x13AC8Cu;
    {
        const bool branch_taken_0x13ac8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC8Cu;
        // 0x13ac90: 0xace40000  sw          $a0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac8c) {
            ctx->pc = 0x13AD14u;
            goto label_13ad14;
        }
    }
    ctx->pc = 0x13AC94u;
label_13ac94:
    // 0x13ac94: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x13ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13ac98: 0x68082a  slt         $at, $v1, $t0
    ctx->pc = 0x13ac98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x13ac9c: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x13AC9Cu;
    {
        const bool branch_taken_0x13ac9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC9Cu;
        // 0x13aca0: 0x24c40004  addiu       $a0, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac9c) {
            ctx->pc = 0x13AD14u;
            goto label_13ad14;
        }
    }
    ctx->pc = 0x13ACA4u;
    // 0x13aca4: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x13aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x13aca8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x13aca8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x13acac: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x13acacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x13acb0: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x13acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x13acb4: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x13acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13acb8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x13acb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x13acbc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x13ACBCu;
    {
        const bool branch_taken_0x13acbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACBCu;
        // 0x13acc0: 0xacd10010  sw          $s1, 0x10($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13acbc) {
            ctx->pc = 0x13AD14u;
            goto label_13ad14;
        }
    }
    ctx->pc = 0x13ACC4u;
label_13acc4:
    // 0x13acc4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x13acc4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x13acc8: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x13acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x13accc: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x13acccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x13acd0: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x13acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13acd4: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x13acd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x13acd8: 0xacd10010  sw          $s1, 0x10($a2)
    ctx->pc = 0x13acd8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 17));
    // 0x13acdc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13ACDCu;
    {
        const bool branch_taken_0x13acdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACDCu;
        // 0x13ace0: 0xace40000  sw          $a0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13acdc) {
            ctx->pc = 0x13AD14u;
            goto label_13ad14;
        }
    }
    ctx->pc = 0x13ACE4u;
label_13ace4:
    // 0x13ace4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x13ace4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13ace8: 0x68082a  slt         $at, $v1, $t0
    ctx->pc = 0x13ace8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x13acec: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x13ACECu;
    {
        const bool branch_taken_0x13acec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ACECu;
        // 0x13acf0: 0x24c50004  addiu       $a1, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13acec) {
            ctx->pc = 0x13AD14u;
            goto label_13ad14;
        }
    }
    ctx->pc = 0x13ACF4u;
    // 0x13acf4: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x13acf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x13acf8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x13acf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x13acfc: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x13acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x13ad00: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x13ad00u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x13ad04: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x13ad04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ad08: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13ad08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13ad0c: 0xacd10010  sw          $s1, 0x10($a2)
    ctx->pc = 0x13ad0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 17));
    // 0x13ad10: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x13ad10u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
label_13ad14:
    // 0x13ad14: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13ad14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_13ad18:
    // 0x13ad18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13ad18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ad1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ad1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ad20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ad20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ad24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ad24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ad28: 0x3e00008  jr          $ra
    ctx->pc = 0x13AD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD28u;
        // 0x13ad2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AD30u;
}
