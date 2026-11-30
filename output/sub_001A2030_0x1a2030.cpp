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

// Function: sub_001A2030
// Address: 0x1a2030 - 0x1a2170
void sub_001A2030_0x1a2030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2030_0x1a2030");
#endif

    switch (ctx->pc) {
        case 0x1a2058u: goto label_1a2058;
        case 0x1a2068u: goto label_1a2068;
        case 0x1a2078u: goto label_1a2078;
        case 0x1a2088u: goto label_1a2088;
        case 0x1a2094u: goto label_1a2094;
        case 0x1a20b4u: goto label_1a20b4;
        case 0x1a20e0u: goto label_1a20e0;
        case 0x1a2108u: goto label_1a2108;
        case 0x1a2110u: goto label_1a2110;
        case 0x1a2120u: goto label_1a2120;
        case 0x1a2140u: goto label_1a2140;
        case 0x1a214cu: goto label_1a214c;
        default: break;
    }

    ctx->pc = 0x1a2030u;

    // 0x1a2030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a2030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a2034: 0x3c020074  lui         $v0, 0x74
    ctx->pc = 0x1a2034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1a2038: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a2038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a203c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a203cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a2040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a2044: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2048: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a2048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a204c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a204cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2050: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x1A2050u;
    SET_GPR_U32(ctx, 31, 0x1A2058u);
    ctx->pc = 0x1A2054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2050u;
    // 0x1a2054: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x1A2050u, 0x1A2058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2058u;
label_1a2058:
    // 0x1a2058: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a2058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a205c: 0x3c020074  lui         $v0, 0x74
    ctx->pc = 0x1a205cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1a2060: 0xc0658e0  jal         func_196380
    ctx->pc = 0x1A2060u;
    SET_GPR_U32(ctx, 31, 0x1A2068u);
    ctx->pc = 0x1A2064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2060u;
    // 0x1a2064: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x196380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196380u, 0x1A2060u, 0x1A2068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2068u;
label_1a2068:
    // 0x1a2068: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1a2068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1a206c: 0x3c020074  lui         $v0, 0x74
    ctx->pc = 0x1a206cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1a2070: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x1A2070u;
    SET_GPR_U32(ctx, 31, 0x1A2078u);
    ctx->pc = 0x1A2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2070u;
    // 0x1a2074: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x1A2070u, 0x1A2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2078u;
label_1a2078:
    // 0x1a2078: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a2078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a207c: 0x3c020074  lui         $v0, 0x74
    ctx->pc = 0x1a207cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1a2080: 0xc0658e0  jal         func_196380
    ctx->pc = 0x1A2080u;
    SET_GPR_U32(ctx, 31, 0x1A2088u);
    ctx->pc = 0x1A2084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2080u;
    // 0x1a2084: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x196380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196380u, 0x1A2080u, 0x1A2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2088u;
label_1a2088:
    // 0x1a2088: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1a2088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1a208c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A208Cu;
    SET_GPR_U32(ctx, 31, 0x1A2094u);
    ctx->pc = 0x1A2090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A208Cu;
    // 0x1a2090: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A208Cu, 0x1A2094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2094u;
label_1a2094:
    // 0x1a2094: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a2094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1a2098: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x1a2098u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a209c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a209cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a20a0: 0x24420b20  addiu       $v0, $v0, 0xB20
    ctx->pc = 0x1a20a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2848));
    // 0x1a20a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a20a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a20a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a20a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a20ac: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A20ACu;
    SET_GPR_U32(ctx, 31, 0x1A20B4u);
    ctx->pc = 0x1A20B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A20ACu;
    // 0x1a20b0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A20ACu, 0x1A20B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A20B4u;
label_1a20b4:
    // 0x1a20b4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1a20b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1a20b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a20b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a20bc: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x1a20bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a20c0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a20c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a20c4: 0x24420b20  addiu       $v0, $v0, 0xB20
    ctx->pc = 0x1a20c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2848));
    // 0x1a20c8: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x1a20c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1a20cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a20ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a20d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a20d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a20d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a20d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a20d8: 0xc065908  jal         func_196420
    ctx->pc = 0x1A20D8u;
    SET_GPR_U32(ctx, 31, 0x1A20E0u);
    ctx->pc = 0x1A20DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A20D8u;
    // 0x1a20dc: 0x2607001a  addiu       $a3, $s0, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x1A20D8u, 0x1A20E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A20E0u;
label_1a20e0:
    // 0x1a20e0: 0x96030018  lhu         $v1, 0x18($s0)
    ctx->pc = 0x1a20e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a20e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a20e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a20e8: 0x2604102c  addiu       $a0, $s0, 0x102C
    ctx->pc = 0x1a20e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4140));
    // 0x1a20ec: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1a20ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a20f0: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x1a20f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a20f4: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x1a20f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1a20f8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x1a20f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a20fc: 0xa202133d  sb          $v0, 0x133D($s0)
    ctx->pc = 0x1a20fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4925), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a2100: 0xc068a68  jal         func_1A29A0
    ctx->pc = 0x1A2100u;
    SET_GPR_U32(ctx, 31, 0x1A2108u);
    ctx->pc = 0x1A2104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2100u;
    // 0x1a2104: 0xa200133e  sb          $zero, 0x133E($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4926), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A29A0u, 0x1A2100u, 0x1A2108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2108u;
label_1a2108:
    // 0x1a2108: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a2108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a210c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a210cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a2110:
    // 0x1a2110: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2114: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2118: 0xc068980  jal         func_1A2600
    ctx->pc = 0x1A2118u;
    SET_GPR_U32(ctx, 31, 0x1A2120u);
    ctx->pc = 0x1A211Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2118u;
    // 0x1a211c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2600u, 0x1A2118u, 0x1A2120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2120u;
label_1a2120:
    // 0x1a2120: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a2120u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a2124: 0x2a42003c  slti        $v0, $s2, 0x3C
    ctx->pc = 0x1a2124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a2128: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A2128u;
    {
        const bool branch_taken_0x1a2128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2128u;
        // 0x1a212c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2128) {
            ctx->pc = 0x1A2110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2110;
        }
    }
    ctx->pc = 0x1A2130u;
    // 0x1a2130: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1a2130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a2134: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1a2134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1a2138: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1A2138u;
    SET_GPR_U32(ctx, 31, 0x1A2140u);
    ctx->pc = 0x1A213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2138u;
    // 0x1a213c: 0xa600133a  sh          $zero, 0x133A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4922), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1A2138u, 0x1A2140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2140u;
label_1a2140:
    // 0x1a2140: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a2140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a2144: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A2144u;
    SET_GPR_U32(ctx, 31, 0x1A214Cu);
    ctx->pc = 0x1A2148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2144u;
    // 0x1a2148: 0x24842170  addiu       $a0, $a0, 0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A2144u, 0x1A214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A214Cu;
label_1a214c:
    // 0x1a214c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a214cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2150: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a2150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2154: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a2154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a2158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a215c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a215cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2160: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2160u;
        // 0x1a2164: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2168u;
    // 0x1a2168: 0x0  nop
    ctx->pc = 0x1a2168u;
    // NOP
    // 0x1a216c: 0x0  nop
    ctx->pc = 0x1a216cu;
    // NOP
    ctx->pc = 0x1a2170u;
}
