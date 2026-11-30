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

// Function: sub_001710F0
// Address: 0x1710f0 - 0x1712b0
void sub_001710F0_0x1710f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001710F0_0x1710f0");
#endif

    switch (ctx->pc) {
        case 0x17111cu: goto label_17111c;
        case 0x171160u: goto label_171160;
        case 0x1711a8u: goto label_1711a8;
        case 0x1711b4u: goto label_1711b4;
        case 0x1711c0u: goto label_1711c0;
        default: break;
    }

    ctx->pc = 0x1710f0u;

    // 0x1710f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1710f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1710f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1710f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1710f8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1710f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1710fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1710fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x171100: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x171100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x171104: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x171104u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171108: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x171108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17110c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171110: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x171110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x171114: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x171118: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x171118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_17111c:
    // 0x17111c: 0x2a43021  addu        $a2, $s5, $a0
    ctx->pc = 0x17111cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x171120: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x171120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x171124: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x171124u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x171128: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x171128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17112c: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x17112cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x171130: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x171130u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x171134: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x171134u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x171138: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x171138u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17113c: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x17113cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x171140: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x171140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x171144: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x171144u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x171148: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x171148u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x17114c: 0xacc00018  sw          $zero, 0x18($a2)
    ctx->pc = 0x17114cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 0));
    // 0x171150: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x171150u;
    {
        const bool branch_taken_0x171150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x171154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171150u;
        // 0x171154: 0xacc0001c  sw          $zero, 0x1C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171150) {
            ctx->pc = 0x17111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17111c;
        }
    }
    ctx->pc = 0x171158u;
    // 0x171158: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x171158u;
    {
        const bool branch_taken_0x171158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171158u;
        // 0x17115c: 0x53080  sll         $a2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171158) {
            ctx->pc = 0x171174u;
            goto label_171174;
        }
    }
    ctx->pc = 0x171160u;
label_171160:
    // 0x171160: 0x2a62021  addu        $a0, $s5, $a2
    ctx->pc = 0x171160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x171164: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x171164u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x171168: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x171168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x17116c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x17116cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x171170: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x171170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_171174:
    // 0x171174: 0x0  nop
    ctx->pc = 0x171174u;
    // NOP
    // 0x171178: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x171178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x17117c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17117cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x171180: 0x2863000c  slti        $v1, $v1, 0xC
    ctx->pc = 0x171180u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x171184: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x171184u;
    {
        const bool branch_taken_0x171184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x171188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171184u;
        // 0x171188: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171184) {
            ctx->pc = 0x171160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171160;
        }
    }
    ctx->pc = 0x17118Cu;
    // 0x17118c: 0xa6a00228  sh          $zero, 0x228($s5)
    ctx->pc = 0x17118cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 552), (uint16_t)GPR_U32(ctx, 0));
    // 0x171190: 0x26b00060  addiu       $s0, $s5, 0x60
    ctx->pc = 0x171190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
    // 0x171194: 0xa6a0022a  sh          $zero, 0x22A($s5)
    ctx->pc = 0x171194u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 554), (uint16_t)GPR_U32(ctx, 0));
    // 0x171198: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x171198u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17119c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x17119cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1711a0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1711A0u;
    {
        const bool branch_taken_0x1711a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1711A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711A0u;
        // 0x1711a4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1711a0) {
            ctx->pc = 0x171278u;
            goto label_171278;
        }
    }
    ctx->pc = 0x1711A8u;
label_1711a8:
    // 0x1711a8: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1711a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1711ac: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1711ACu;
    SET_GPR_U32(ctx, 31, 0x1711B4u);
    ctx->pc = 0x1711B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1711ACu;
    // 0x1711b0: 0xa4400068  sh          $zero, 0x68($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 104), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1711ACu, 0x1711B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1711B4u;
label_1711b4:
    // 0x1711b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1711b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1711b8: 0xc05b550  jal         func_16D540
    ctx->pc = 0x1711B8u;
    SET_GPR_U32(ctx, 31, 0x1711C0u);
    ctx->pc = 0x1711BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1711B8u;
    // 0x1711bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D540u, 0x1711B8u, 0x1711C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1711C0u;
label_1711c0:
    // 0x1711c0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1711C0u;
    {
        const bool branch_taken_0x1711c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1711C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711C0u;
        // 0x1711c4: 0x32230020  andi        $v1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1711c0) {
            ctx->pc = 0x1711DCu;
            goto label_1711dc;
        }
    }
    ctx->pc = 0x1711C8u;
    // 0x1711c8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1711C8u;
    {
        const bool branch_taken_0x1711c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1711c8) {
            ctx->pc = 0x1711DCu;
            goto label_1711dc;
        }
    }
    ctx->pc = 0x1711D0u;
    // 0x1711d0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1711d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1711d4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1711D4u;
    {
        const bool branch_taken_0x1711d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1711D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711D4u;
        // 0x1711d8: 0xa6030004  sh          $v1, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1711d4) {
            ctx->pc = 0x17125Cu;
            goto label_17125c;
        }
    }
    ctx->pc = 0x1711DCu;
label_1711dc:
    // 0x1711dc: 0x0  nop
    ctx->pc = 0x1711dcu;
    // NOP
    // 0x1711e0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1711e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1711e4: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1711e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1711e8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1711e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1711ec: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x1711ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1711f0: 0x32230010  andi        $v1, $s1, 0x10
    ctx->pc = 0x1711f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
    // 0x1711f4: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x1711f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x1711f8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1711F8u;
    {
        const bool branch_taken_0x1711f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1711FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711F8u;
        // 0x1711fc: 0xa604000c  sh          $a0, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1711f8) {
            ctx->pc = 0x171228u;
            goto label_171228;
        }
    }
    ctx->pc = 0x171200u;
    // 0x171200: 0x86a40228  lh          $a0, 0x228($s5)
    ctx->pc = 0x171200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 552)));
    // 0x171204: 0x2b31821  addu        $v1, $s5, $s3
    ctx->pc = 0x171204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x171208: 0xa464022c  sh          $a0, 0x22C($v1)
    ctx->pc = 0x171208u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 556), (uint16_t)GPR_U32(ctx, 4));
    // 0x17120c: 0x86a30228  lh          $v1, 0x228($s5)
    ctx->pc = 0x17120cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 552)));
    // 0x171210: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x171210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x171214: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x171214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x171218: 0xa47401e0  sh          $s4, 0x1E0($v1)
    ctx->pc = 0x171218u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 480), (uint16_t)GPR_U32(ctx, 20));
    // 0x17121c: 0x86a30228  lh          $v1, 0x228($s5)
    ctx->pc = 0x17121cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 552)));
    // 0x171220: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x171220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x171224: 0xa6a30228  sh          $v1, 0x228($s5)
    ctx->pc = 0x171224u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 552), (uint16_t)GPR_U32(ctx, 3));
label_171228:
    // 0x171228: 0x32230020  andi        $v1, $s1, 0x20
    ctx->pc = 0x171228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
    // 0x17122c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x17122Cu;
    {
        const bool branch_taken_0x17122c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17122c) {
            ctx->pc = 0x17125Cu;
            goto label_17125c;
        }
    }
    ctx->pc = 0x171234u;
    // 0x171234: 0x86a4022a  lh          $a0, 0x22A($s5)
    ctx->pc = 0x171234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 554)));
    // 0x171238: 0x2b31821  addu        $v1, $s5, $s3
    ctx->pc = 0x171238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x17123c: 0xa464022c  sh          $a0, 0x22C($v1)
    ctx->pc = 0x17123cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 556), (uint16_t)GPR_U32(ctx, 4));
    // 0x171240: 0x86a3022a  lh          $v1, 0x22A($s5)
    ctx->pc = 0x171240u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 554)));
    // 0x171244: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x171244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x171248: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x171248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x17124c: 0xa47401f8  sh          $s4, 0x1F8($v1)
    ctx->pc = 0x17124cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 504), (uint16_t)GPR_U32(ctx, 20));
    // 0x171250: 0x86a3022a  lh          $v1, 0x22A($s5)
    ctx->pc = 0x171250u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 554)));
    // 0x171254: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x171254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x171258: 0xa6a3022a  sh          $v1, 0x22A($s5)
    ctx->pc = 0x171258u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 554), (uint16_t)GPR_U32(ctx, 3));
label_17125c:
    // 0x17125c: 0x0  nop
    ctx->pc = 0x17125cu;
    // NOP
    // 0x171260: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x171260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x171264: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x171264u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x171268: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x171268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x17126c: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x17126cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x171270: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x171270u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x171274: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x171274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_171278:
    // 0x171278: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x171278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x17127c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17127cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x171280: 0x2883000c  slti        $v1, $a0, 0xC
    ctx->pc = 0x171280u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x171284: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x171284u;
    {
        const bool branch_taken_0x171284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x171284) {
            ctx->pc = 0x1711A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1711a8;
        }
    }
    ctx->pc = 0x17128Cu;
    // 0x17128c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17128cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x171290: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x171290u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x171294: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x171294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x171298: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x171298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17129c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17129cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1712a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1712a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1712a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1712a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1712a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1712A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1712ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712A8u;
        // 0x1712ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1712A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1712B0u;
}
