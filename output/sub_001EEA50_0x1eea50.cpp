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

// Function: sub_001EEA50
// Address: 0x1eea50 - 0x1eee00
void sub_001EEA50_0x1eea50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEA50_0x1eea50");
#endif

    switch (ctx->pc) {
        case 0x1eea9cu: goto label_1eea9c;
        case 0x1eeaa4u: goto label_1eeaa4;
        case 0x1eebc0u: goto label_1eebc0;
        case 0x1eebc8u: goto label_1eebc8;
        case 0x1eec04u: goto label_1eec04;
        case 0x1eec58u: goto label_1eec58;
        case 0x1eec68u: goto label_1eec68;
        case 0x1eec8cu: goto label_1eec8c;
        case 0x1eec94u: goto label_1eec94;
        case 0x1eecacu: goto label_1eecac;
        case 0x1eecbcu: goto label_1eecbc;
        case 0x1eecd0u: goto label_1eecd0;
        case 0x1eecf4u: goto label_1eecf4;
        case 0x1eed04u: goto label_1eed04;
        case 0x1eed14u: goto label_1eed14;
        case 0x1eed5cu: goto label_1eed5c;
        case 0x1eed68u: goto label_1eed68;
        case 0x1eeda8u: goto label_1eeda8;
        case 0x1eedb8u: goto label_1eedb8;
        case 0x1eedc8u: goto label_1eedc8;
        case 0x1eede8u: goto label_1eede8;
        default: break;
    }

    ctx->pc = 0x1eea50u;

    // 0x1eea50: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1eea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1eea54: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1eea54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eea58: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1eea58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1eea5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eea5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eea60: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1eea60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1eea64: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1eea64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1eea68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1eea68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1eea6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1eea6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eea70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1eea70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1eea74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1eea74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1eea78: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1eea78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1eea7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eea7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eea80: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1eea80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1eea84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1eea84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eea88: 0x8cb202f0  lw          $s2, 0x2F0($a1)
    ctx->pc = 0x1eea88u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1eea8c: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1eea8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1eea90: 0x8cb302f4  lw          $s3, 0x2F4($a1)
    ctx->pc = 0x1eea90u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1eea94: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1EEA94u;
    SET_GPR_U32(ctx, 31, 0x1EEA9Cu);
    ctx->pc = 0x1EEA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEA94u;
    // 0x1eea98: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1EEA94u, 0x1EEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEA9Cu;
label_1eea9c:
    // 0x1eea9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eea9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeaa0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1eeaa0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eeaa4:
    // 0x1eeaa4: 0x2432821  addu        $a1, $s2, $v1
    ctx->pc = 0x1eeaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1eeaa8: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x1eeaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1eeaac: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x1eeaacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eeab0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1eeab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1eeab4: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x1eeab4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eeab8: 0x28460010  slti        $a2, $v0, 0x10
    ctx->pc = 0x1eeab8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1eeabc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1eeabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1eeac0: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1eeac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1eeac4: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x1eeac4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x1eeac8: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1eeac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eeacc: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x1eeaccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x1eead0: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x1eead0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x1eead4: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x1eead4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1eead8: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x1eead8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1eeadc: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1eeadcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1eeae0: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x1eeae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x1eeae4: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x1eeae4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1eeae8: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x1eeae8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x1eeaec: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x1eeaecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x1eeaf0: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x1eeaf0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eeaf4: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x1eeaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1eeaf8: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1eeaf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1eeafc: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x1eeafcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x1eeb00: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1eeb00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eeb04: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x1eeb04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x1eeb08: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x1eeb08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x1eeb0c: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x1eeb0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1eeb10: 0x8ca7000c  lw          $a3, 0xC($a1)
    ctx->pc = 0x1eeb10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1eeb14: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1eeb14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1eeb18: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x1eeb18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x1eeb1c: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1eeb1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1eeb20: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x1eeb20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x1eeb24: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x1eeb24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x1eeb28: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x1eeb28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1eeb2c: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x1eeb2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1eeb30: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1eeb30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1eeb34: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x1eeb34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
    // 0x1eeb38: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x1eeb38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1eeb3c: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x1eeb3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x1eeb40: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x1eeb40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
    // 0x1eeb44: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x1eeb44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1eeb48: 0x8ca70014  lw          $a3, 0x14($a1)
    ctx->pc = 0x1eeb48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1eeb4c: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1eeb4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1eeb50: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x1eeb50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
    // 0x1eeb54: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x1eeb54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1eeb58: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x1eeb58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x1eeb5c: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x1eeb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
    // 0x1eeb60: 0x8c880018  lw          $t0, 0x18($a0)
    ctx->pc = 0x1eeb60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1eeb64: 0x8ca70018  lw          $a3, 0x18($a1)
    ctx->pc = 0x1eeb64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1eeb68: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1eeb68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1eeb6c: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x1eeb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x1eeb70: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x1eeb70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1eeb74: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x1eeb74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x1eeb78: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x1eeb78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x1eeb7c: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x1eeb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1eeb80: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x1eeb80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1eeb84: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1eeb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1eeb88: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x1eeb88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x1eeb8c: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x1eeb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1eeb90: 0x30a50fff  andi        $a1, $a1, 0xFFF
    ctx->pc = 0x1eeb90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4095);
    // 0x1eeb94: 0x14c0ffc3  bnez        $a2, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1EEB94u;
    {
        const bool branch_taken_0x1eeb94 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB94u;
        // 0x1eeb98: 0xac85001c  sw          $a1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeb94) {
            ctx->pc = 0x1EEAA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eeaa4;
        }
    }
    ctx->pc = 0x1EEB9Cu;
    // 0x1eeb9c: 0x8e030278  lw          $v1, 0x278($s0)
    ctx->pc = 0x1eeb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1eeba0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1eeba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1eeba4: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1eeba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1eeba8: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1eeba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1eebac: 0x24710010  addiu       $s1, $v1, 0x10
    ctx->pc = 0x1eebacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1eebb0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1eebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1eebb4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1eebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1eebb8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1EEBB8u;
    SET_GPR_U32(ctx, 31, 0x1EEBC0u);
    ctx->pc = 0x1EEBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEBB8u;
    // 0x1eebbc: 0x24450030  addiu       $a1, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1EEBB8u, 0x1EEBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEBC0u;
label_1eebc0:
    // 0x1eebc0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1EEBC0u;
    SET_GPR_U32(ctx, 31, 0x1EEBC8u);
    ctx->pc = 0x1EEBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEBC0u;
    // 0x1eebc4: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1EEBC0u, 0x1EEBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEBC8u;
label_1eebc8:
    // 0x1eebc8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1eebc8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1eebcc: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1eebccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1eebd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eebd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eebd4: 0x0  nop
    ctx->pc = 0x1eebd4u;
    // NOP
    // 0x1eebd8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1eebd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1eebdc: 0x0  nop
    ctx->pc = 0x1eebdcu;
    // NOP
    // 0x1eebe0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1EEBE0u;
    {
        const bool branch_taken_0x1eebe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1EEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBE0u;
        // 0x1eebe4: 0x3c0242b4  lui         $v0, 0x42B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eebe0) {
            ctx->pc = 0x1EEC04u;
            goto label_1eec04;
        }
    }
    ctx->pc = 0x1EEBE8u;
    // 0x1eebe8: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1eebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1eebec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1eebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1eebf0: 0xae0202e8  sw          $v0, 0x2E8($s0)
    ctx->pc = 0x1eebf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
    // 0x1eebf4: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1eebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1eebf8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1eebf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1eebfc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1EEBFCu;
    {
        const bool branch_taken_0x1eebfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBFCu;
        // 0x1eec00: 0xae0202e8  sw          $v0, 0x2E8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eebfc) {
            ctx->pc = 0x1EEC3Cu;
            goto label_1eec3c;
        }
    }
    ctx->pc = 0x1EEC04u;
label_1eec04:
    // 0x1eec04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eec04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eec08: 0x0  nop
    ctx->pc = 0x1eec08u;
    // NOP
    // 0x1eec0c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1eec0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1eec10: 0x0  nop
    ctx->pc = 0x1eec10u;
    // NOP
    // 0x1eec14: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1EEC14u;
    {
        const bool branch_taken_0x1eec14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1eec14) {
            ctx->pc = 0x1EEC3Cu;
            goto label_1eec3c;
        }
    }
    ctx->pc = 0x1EEC1Cu;
    // 0x1eec1c: 0x860302e6  lh          $v1, 0x2E6($s0)
    ctx->pc = 0x1eec1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1eec20: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1eec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1eec24: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EEC24u;
    {
        const bool branch_taken_0x1eec24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EEC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC24u;
        // 0x1eec28: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec24) {
            ctx->pc = 0x1EEC30u;
            goto label_1eec30;
        }
    }
    ctx->pc = 0x1EEC2Cu;
    // 0x1eec2c: 0xa60202e6  sh          $v0, 0x2E6($s0)
    ctx->pc = 0x1eec2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
label_1eec30:
    // 0x1eec30: 0x860202e6  lh          $v0, 0x2E6($s0)
    ctx->pc = 0x1eec30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1eec34: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1eec34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1eec38: 0xa60202e6  sh          $v0, 0x2E6($s0)
    ctx->pc = 0x1eec38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
label_1eec3c:
    // 0x1eec3c: 0x860202e6  lh          $v0, 0x2E6($s0)
    ctx->pc = 0x1eec3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1eec40: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1eec40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1eec44: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1eec44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1eec48: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1eec48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1eec4c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1eec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1eec50: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1EEC50u;
    SET_GPR_U32(ctx, 31, 0x1EEC58u);
    ctx->pc = 0x1EEC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEC50u;
    // 0x1eec54: 0x24450030  addiu       $a1, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1EEC50u, 0x1EEC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC58u;
label_1eec58:
    // 0x1eec58: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1eec58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1eec5c: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x1eec5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1eec60: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1EEC60u;
    SET_GPR_U32(ctx, 31, 0x1EEC68u);
    ctx->pc = 0x1EEC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEC60u;
    // 0x1eec64: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1EEC60u, 0x1EEC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC68u;
label_1eec68:
    // 0x1eec68: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x1eec68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eec6c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1eec6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eec70: 0x0  nop
    ctx->pc = 0x1eec70u;
    // NOP
    // 0x1eec74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1eec74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1eec78: 0x0  nop
    ctx->pc = 0x1eec78u;
    // NOP
    // 0x1eec7c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1EEC7Cu;
    {
        const bool branch_taken_0x1eec7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1EEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC7Cu;
        // 0x1eec80: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec7c) {
            ctx->pc = 0x1EEC94u;
            goto label_1eec94;
        }
    }
    ctx->pc = 0x1EEC84u;
    // 0x1eec84: 0xc045d64  jal         func_117590
    ctx->pc = 0x1EEC84u;
    SET_GPR_U32(ctx, 31, 0x1EEC8Cu);
    ctx->pc = 0x1EEC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEC84u;
    // 0x1eec88: 0x2405fffc  addiu       $a1, $zero, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1EEC84u, 0x1EEC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC8Cu;
label_1eec8c:
    // 0x1eec8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EEC8Cu;
    {
        const bool branch_taken_0x1eec8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC8Cu;
        // 0x1eec90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec8c) {
            ctx->pc = 0x1EECB0u;
            goto label_1eecb0;
        }
    }
    ctx->pc = 0x1EEC94u;
label_1eec94:
    // 0x1eec94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1eec94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1eec98: 0x0  nop
    ctx->pc = 0x1eec98u;
    // NOP
    // 0x1eec9c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEC9Cu;
    {
        const bool branch_taken_0x1eec9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1EECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC9Cu;
        // 0x1eeca0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec9c) {
            ctx->pc = 0x1EECACu;
            goto label_1eecac;
        }
    }
    ctx->pc = 0x1EECA4u;
    // 0x1eeca4: 0xc045d64  jal         func_117590
    ctx->pc = 0x1EECA4u;
    SET_GPR_U32(ctx, 31, 0x1EECACu);
    ctx->pc = 0x1EECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECA4u;
    // 0x1eeca8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1EECA4u, 0x1EECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECACu;
label_1eecac:
    // 0x1eecac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1eecacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1eecb0:
    // 0x1eecb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1eecb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eecb4: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1EECB4u;
    SET_GPR_U32(ctx, 31, 0x1EECBCu);
    ctx->pc = 0x1EECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECB4u;
    // 0x1eecb8: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1EECB4u, 0x1EECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECBCu;
label_1eecbc:
    // 0x1eecbc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1eecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1eecc0: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1eecc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1eecc4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eecc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eecc8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EECC8u;
    SET_GPR_U32(ctx, 31, 0x1EECD0u);
    ctx->pc = 0x1EECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECC8u;
    // 0x1eeccc: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EECC8u, 0x1EECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECD0u;
label_1eecd0:
    // 0x1eecd0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eecd4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1eecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1eecd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eecd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eecdc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1eecdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eece0: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1eece0u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1eece4: 0x0  nop
    ctx->pc = 0x1eece4u;
    // NOP
    // 0x1eece8: 0x0  nop
    ctx->pc = 0x1eece8u;
    // NOP
    // 0x1eecec: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EECECu;
    SET_GPR_U32(ctx, 31, 0x1EECF4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EECECu, 0x1EECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECF4u;
label_1eecf4:
    // 0x1eecf4: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1eecf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1eecf8: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1eecf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1eecfc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EECFCu;
    SET_GPR_U32(ctx, 31, 0x1EED04u);
    ctx->pc = 0x1EED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECFCu;
    // 0x1eed00: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EECFCu, 0x1EED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED04u;
label_1eed04:
    // 0x1eed04: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1eed04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1eed08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1eed08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed0c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EED0Cu;
    SET_GPR_U32(ctx, 31, 0x1EED14u);
    ctx->pc = 0x1EED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EED0Cu;
    // 0x1eed10: 0x2484e6e0  addiu       $a0, $a0, -0x1920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EED0Cu, 0x1EED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED14u;
label_1eed14:
    // 0x1eed14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1eed14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eed18: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1eed18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1eed1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1eed1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eed20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eed20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1eed24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eed28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1eed28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eed2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1eed2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eed30: 0x3e00008  jr          $ra
    ctx->pc = 0x1EED30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED30u;
        // 0x1eed34: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EED30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EED38u;
    // 0x1eed38: 0x0  nop
    ctx->pc = 0x1eed38u;
    // NOP
    // 0x1eed3c: 0x0  nop
    ctx->pc = 0x1eed3cu;
    // NOP
    // 0x1eed40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1eed40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1eed44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eed44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eed48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eed48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eed4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eed50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eed50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed54: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EED54u;
    SET_GPR_U32(ctx, 31, 0x1EED5Cu);
    ctx->pc = 0x1EED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EED54u;
    // 0x1eed58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EED54u, 0x1EED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED5Cu;
label_1eed5c:
    // 0x1eed5c: 0x860202e6  lh          $v0, 0x2E6($s0)
    ctx->pc = 0x1eed5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1eed60: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1EED60u;
    SET_GPR_U32(ctx, 31, 0x1EED68u);
    ctx->pc = 0x1EED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EED60u;
    // 0x1eed64: 0x24440005  addiu       $a0, $v0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1EED60u, 0x1EED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED68u;
label_1eed68:
    // 0x1eed68: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1eed68u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eed6c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1eed6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eed70: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1eed70u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1eed74: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x1eed74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1eed78: 0x78460020  lq          $a2, 0x20($v0)
    ctx->pc = 0x1eed78u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1eed7c: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x1eed7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x1eed80: 0x78450030  lq          $a1, 0x30($v0)
    ctx->pc = 0x1eed80u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1eed84: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1eed84u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1eed88: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1eed88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1eed8c: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1eed8cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1eed90: 0x3462cccd  ori         $v0, $v1, 0xCCCD
    ctx->pc = 0x1eed90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1eed94: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1eed94u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1eed98: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eed98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eed9c: 0x7d260020  sq          $a2, 0x20($t1)
    ctx->pc = 0x1eed9cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 6));
    // 0x1eeda0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EEDA0u;
    SET_GPR_U32(ctx, 31, 0x1EEDA8u);
    ctx->pc = 0x1EEDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEDA0u;
    // 0x1eeda4: 0x7d250030  sq          $a1, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EEDA0u, 0x1EEDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEDA8u;
label_1eeda8:
    // 0x1eeda8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1eeda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1eedac: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1eedacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1eedb0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EEDB0u;
    SET_GPR_U32(ctx, 31, 0x1EEDB8u);
    ctx->pc = 0x1EEDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEDB0u;
    // 0x1eedb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EEDB0u, 0x1EEDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEDB8u;
label_1eedb8:
    // 0x1eedb8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1eedb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1eedbc: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1eedbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1eedc0: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1EEDC0u;
    SET_GPR_U32(ctx, 31, 0x1EEDC8u);
    ctx->pc = 0x1EEDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEDC0u;
    // 0x1eedc4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1EEDC0u, 0x1EEDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEDC8u;
label_1eedc8:
    // 0x1eedc8: 0x860602e6  lh          $a2, 0x2E6($s0)
    ctx->pc = 0x1eedc8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1eedcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eedccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eedd0: 0x8e070214  lw          $a3, 0x214($s0)
    ctx->pc = 0x1eedd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x1eedd4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1eedd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1eedd8: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x1eedd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1eeddc: 0x26090230  addiu       $t1, $s0, 0x230
    ctx->pc = 0x1eeddcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1eede0: 0xc047e88  jal         func_11FA20
    ctx->pc = 0x1EEDE0u;
    SET_GPR_U32(ctx, 31, 0x1EEDE8u);
    ctx->pc = 0x1EEDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEDE0u;
    // 0x1eede4: 0x260a0220  addiu       $t2, $s0, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FA20u, 0x1EEDE0u, 0x1EEDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEDE8u;
label_1eede8:
    // 0x1eede8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eede8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eedec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eedecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eedf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eedf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eedf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEDF4u;
        // 0x1eedf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEDFCu;
    // 0x1eedfc: 0x0  nop
    ctx->pc = 0x1eedfcu;
    // NOP
    ctx->pc = 0x1eee00u;
}
