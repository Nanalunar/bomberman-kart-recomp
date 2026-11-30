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

// Function: sub_0011C0D0
// Address: 0x11c0d0 - 0x11c740
void sub_0011C0D0_0x11c0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C0D0_0x11c0d0");
#endif

    switch (ctx->pc) {
        case 0x11c0e8u: goto label_11c0e8;
        case 0x11c0f4u: goto label_11c0f4;
        case 0x11c104u: goto label_11c104;
        case 0x11c11cu: goto label_11c11c;
        case 0x11c124u: goto label_11c124;
        case 0x11c148u: goto label_11c148;
        case 0x11c16cu: goto label_11c16c;
        case 0x11c180u: goto label_11c180;
        case 0x11c1a4u: goto label_11c1a4;
        case 0x11c1acu: goto label_11c1ac;
        case 0x11c1d8u: goto label_11c1d8;
        case 0x11c1e0u: goto label_11c1e0;
        case 0x11c1fcu: goto label_11c1fc;
        case 0x11c224u: goto label_11c224;
        case 0x11c22cu: goto label_11c22c;
        case 0x11c240u: goto label_11c240;
        case 0x11c25cu: goto label_11c25c;
        case 0x11c2b4u: goto label_11c2b4;
        case 0x11c2ccu: goto label_11c2cc;
        case 0x11c2ecu: goto label_11c2ec;
        case 0x11c2f8u: goto label_11c2f8;
        case 0x11c304u: goto label_11c304;
        case 0x11c318u: goto label_11c318;
        case 0x11c33cu: goto label_11c33c;
        case 0x11c394u: goto label_11c394;
        case 0x11c3acu: goto label_11c3ac;
        case 0x11c3ccu: goto label_11c3cc;
        case 0x11c3d8u: goto label_11c3d8;
        case 0x11c3e4u: goto label_11c3e4;
        case 0x11c3f8u: goto label_11c3f8;
        case 0x11c468u: goto label_11c468;
        case 0x11c480u: goto label_11c480;
        case 0x11c49cu: goto label_11c49c;
        case 0x11c4a8u: goto label_11c4a8;
        case 0x11c4b4u: goto label_11c4b4;
        case 0x11c4c8u: goto label_11c4c8;
        case 0x11c4e4u: goto label_11c4e4;
        case 0x11c4f0u: goto label_11c4f0;
        case 0x11c4fcu: goto label_11c4fc;
        case 0x11c504u: goto label_11c504;
        case 0x11c544u: goto label_11c544;
        case 0x11c558u: goto label_11c558;
        case 0x11c57cu: goto label_11c57c;
        case 0x11c584u: goto label_11c584;
        case 0x11c5a8u: goto label_11c5a8;
        case 0x11c5c4u: goto label_11c5c4;
        case 0x11c5ccu: goto label_11c5cc;
        case 0x11c5e8u: goto label_11c5e8;
        case 0x11c610u: goto label_11c610;
        case 0x11c618u: goto label_11c618;
        case 0x11c62cu: goto label_11c62c;
        case 0x11c648u: goto label_11c648;
        case 0x11c6a0u: goto label_11c6a0;
        case 0x11c6b8u: goto label_11c6b8;
        case 0x11c6d8u: goto label_11c6d8;
        case 0x11c6e8u: goto label_11c6e8;
        case 0x11c6f4u: goto label_11c6f4;
        case 0x11c708u: goto label_11c708;
        default: break;
    }

    ctx->pc = 0x11c0d0u;

    // 0x11c0d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11c0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11c0d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11c0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11c0d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11c0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11c0dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11c0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11c0e0: 0xc0475f4  jal         func_11D7D0
    ctx->pc = 0x11C0E0u;
    SET_GPR_U32(ctx, 31, 0x11C0E8u);
    ctx->pc = 0x11C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C0E0u;
    // 0x11c0e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7D0u, 0x11C0E0u, 0x11C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C0E8u;
label_11c0e8:
    // 0x11c0e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c0ec: 0xc047600  jal         func_11D800
    ctx->pc = 0x11C0ECu;
    SET_GPR_U32(ctx, 31, 0x11C0F4u);
    ctx->pc = 0x11C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C0ECu;
    // 0x11c0f0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x11C0ECu, 0x11C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C0F4u;
label_11c0f4:
    // 0x11c0f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c0f8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x11c0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x11c0fc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x11C0FCu;
    SET_GPR_U32(ctx, 31, 0x11C104u);
    ctx->pc = 0x11C100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C0FCu;
    // 0x11c100: 0x34451003  ori         $a1, $v0, 0x1003 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4099);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x11C0FCu, 0x11C104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C104u;
label_11c104:
    // 0x11c104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c10c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11c10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c110: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x11c110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x11c114: 0xc047618  jal         func_11D860
    ctx->pc = 0x11C114u;
    SET_GPR_U32(ctx, 31, 0x11C11Cu);
    ctx->pc = 0x11C118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C114u;
    // 0x11c118: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x11C114u, 0x11C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C11Cu;
label_11c11c:
    // 0x11c11c: 0xc046658  jal         func_119960
    ctx->pc = 0x11C11Cu;
    SET_GPR_U32(ctx, 31, 0x11C124u);
    ctx->pc = 0x11C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C11Cu;
    // 0x11c120: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C11Cu, 0x11C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C124u;
label_11c124:
    // 0x11c124: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11c124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11c128: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C128u;
    {
        const bool branch_taken_0x11c128 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C128u;
        // 0x11c12c: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c128) {
            ctx->pc = 0x11C138u;
            goto label_11c138;
        }
    }
    ctx->pc = 0x11C130u;
    // 0x11c130: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11c130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11c134: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11c134u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11c138:
    // 0x11c138: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c13c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c13cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c140: 0xc04663c  jal         func_1198F0
    ctx->pc = 0x11C140u;
    SET_GPR_U32(ctx, 31, 0x11C148u);
    ctx->pc = 0x11C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C140u;
    // 0x11c144: 0x28bb8  dsll        $s1, $v0, 14 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << 14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1198F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1198F0u, 0x11C140u, 0x11C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C148u;
label_11c148:
    // 0x11c148: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x11c148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x11c14c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11c14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11c150: 0x2232025  or          $a0, $s1, $v1
    ctx->pc = 0x11c150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x11c154: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11c154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c158: 0x3402a800  ori         $v0, $zero, 0xA800
    ctx->pc = 0x11c158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
    // 0x11c15c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11c15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11c160: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11c160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11c164: 0xc046658  jal         func_119960
    ctx->pc = 0x11C164u;
    SET_GPR_U32(ctx, 31, 0x11C16Cu);
    ctx->pc = 0x11C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C164u;
    // 0x11c168: 0x829025  or          $s2, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C164u, 0x11C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C16Cu;
label_11c16c:
    // 0x11c16c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c170: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c170u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c174: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x11c174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x11c178: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C178u;
    SET_GPR_U32(ctx, 31, 0x11C180u);
    ctx->pc = 0x11C17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C178u;
    // 0x11c17c: 0x3451000a  ori         $s1, $v0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C178u, 0x11C180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C180u;
label_11c180:
    // 0x11c180: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11c184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c188: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c188u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c18c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11c18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c190: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x11c190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x11c194: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x11c194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x11c198: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x11c198u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c19c: 0xc047624  jal         func_11D890
    ctx->pc = 0x11C19Cu;
    SET_GPR_U32(ctx, 31, 0x11C1A4u);
    ctx->pc = 0x11C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C19Cu;
    // 0x11c1a0: 0x2223825  or          $a3, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D890u, 0x11C19Cu, 0x11C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C1A4u;
label_11c1a4:
    // 0x11c1a4: 0xc046658  jal         func_119960
    ctx->pc = 0x11C1A4u;
    SET_GPR_U32(ctx, 31, 0x11C1ACu);
    ctx->pc = 0x11C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C1A4u;
    // 0x11c1a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C1A4u, 0x11C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C1ACu;
label_11c1ac:
    // 0x11c1ac: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11c1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11c1b0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C1B0u;
    {
        const bool branch_taken_0x11c1b0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1B0u;
        // 0x11c1b4: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c1b0) {
            ctx->pc = 0x11C1C0u;
            goto label_11c1c0;
        }
    }
    ctx->pc = 0x11C1B8u;
    // 0x11c1b8: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11c1bc: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11c1bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11c1c0:
    // 0x11c1c0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c1c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11c1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c1c8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c1c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c1cc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11c1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11c1d0: 0xc04763c  jal         func_11D8F0
    ctx->pc = 0x11C1D0u;
    SET_GPR_U32(ctx, 31, 0x11C1D8u);
    ctx->pc = 0x11C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C1D0u;
    // 0x11c1d4: 0x34450168  ori         $a1, $v0, 0x168 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)360);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D8F0u, 0x11C1D0u, 0x11C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C1D8u;
label_11c1d8:
    // 0x11c1d8: 0xc046658  jal         func_119960
    ctx->pc = 0x11C1D8u;
    SET_GPR_U32(ctx, 31, 0x11C1E0u);
    ctx->pc = 0x11C1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C1D8u;
    // 0x11c1dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C1D8u, 0x11C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C1E0u;
label_11c1e0:
    // 0x11c1e0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11c1e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11c1e4: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x11c1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11c1e8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c1ec: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x11c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11c1f0: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x11c1f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c1f4: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C1F4u;
    SET_GPR_U32(ctx, 31, 0x11C1FCu);
    ctx->pc = 0x11C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C1F4u;
    // 0x11c1f8: 0x10803f  dsra32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C1F4u, 0x11C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C1FCu;
label_11c1fc:
    // 0x11c1fc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11c1fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11c200: 0x34038008  ori         $v1, $zero, 0x8008
    ctx->pc = 0x11c200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x11c204: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c20c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x11c20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11c210: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c214: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c214u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c218: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c21c: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x11C21Cu;
    SET_GPR_U32(ctx, 31, 0x11C224u);
    ctx->pc = 0x11C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C21Cu;
    // 0x11c220: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x11C21Cu, 0x11C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C224u;
label_11c224:
    // 0x11c224: 0xc046658  jal         func_119960
    ctx->pc = 0x11C224u;
    SET_GPR_U32(ctx, 31, 0x11C22Cu);
    ctx->pc = 0x11C228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C224u;
    // 0x11c228: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C224u, 0x11C22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C22Cu;
label_11c22c:
    // 0x11c22c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11c230: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c234: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c234u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c238: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C238u;
    SET_GPR_U32(ctx, 31, 0x11C240u);
    ctx->pc = 0x11C23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C238u;
    // 0x11c23c: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C238u, 0x11C240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C240u;
label_11c240:
    // 0x11c240: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11c240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11c244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c248: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c24c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c24cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c250: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x11c250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11c254: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x11C254u;
    SET_GPR_U32(ctx, 31, 0x11C25Cu);
    ctx->pc = 0x11C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C254u;
    // 0x11c258: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x11C254u, 0x11C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C25Cu;
label_11c25c:
    // 0x11c25c: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x11c25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x11c260: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x11c260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11c264: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x11c264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11c268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11c268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c26c: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x11c26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11c270: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11c270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11c274: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x11c274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x11c278: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x11c278u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x11c27c: 0x3463d310  ori         $v1, $v1, 0xD310
    ctx->pc = 0x11c27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54032);
    // 0x11c280: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x11c280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11c284: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x11c284u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x11c288: 0x24030156  addiu       $v1, $zero, 0x156
    ctx->pc = 0x11c288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x11c28c: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x11c28cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 3));
    // 0x11c290: 0xa0450018  sb          $a1, 0x18($v0)
    ctx->pc = 0x11c290u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c294: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x11c294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x11c298: 0xa0450019  sb          $a1, 0x19($v0)
    ctx->pc = 0x11c298u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c29c: 0xa045001a  sb          $a1, 0x1A($v0)
    ctx->pc = 0x11c29cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c2a0: 0xa044001b  sb          $a0, 0x1B($v0)
    ctx->pc = 0x11c2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 4));
    // 0x11c2a4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x11c2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x11c2a8: 0xa4400020  sh          $zero, 0x20($v0)
    ctx->pc = 0x11c2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x11c2ac: 0xc046658  jal         func_119960
    ctx->pc = 0x11C2ACu;
    SET_GPR_U32(ctx, 31, 0x11C2B4u);
    ctx->pc = 0x11C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2ACu;
    // 0x11c2b0: 0xa4400022  sh          $zero, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C2ACu, 0x11C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2B4u;
label_11c2b4:
    // 0x11c2b4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c2b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c2bc: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c2c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c2c4: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C2C4u;
    SET_GPR_U32(ctx, 31, 0x11C2CCu);
    ctx->pc = 0x11C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2C4u;
    // 0x11c2c8: 0xa6020028  sh          $v0, 0x28($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C2C4u, 0x11C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2CCu;
label_11c2cc:
    // 0x11c2cc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11c2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c2d0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11c2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c2d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c2d8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c2dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c2e0: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x11c2e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x11c2e4: 0xc046658  jal         func_119960
    ctx->pc = 0x11C2E4u;
    SET_GPR_U32(ctx, 31, 0x11C2ECu);
    ctx->pc = 0x11C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2E4u;
    // 0x11c2e8: 0xae03002c  sw          $v1, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C2E4u, 0x11C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2ECu;
label_11c2ec:
    // 0x11c2ec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c2f0: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C2F0u;
    SET_GPR_U32(ctx, 31, 0x11C2F8u);
    ctx->pc = 0x11C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2F0u;
    // 0x11c2f4: 0xa6020030  sh          $v0, 0x30($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C2F0u, 0x11C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2F8u;
label_11c2f8:
    // 0x11c2f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c2fc: 0xc046658  jal         func_119960
    ctx->pc = 0x11C2FCu;
    SET_GPR_U32(ctx, 31, 0x11C304u);
    ctx->pc = 0x11C300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2FCu;
    // 0x11c300: 0xa6020032  sh          $v0, 0x32($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C2FCu, 0x11C304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C304u;
label_11c304:
    // 0x11c304: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c308: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c30c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c310: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C310u;
    SET_GPR_U32(ctx, 31, 0x11C318u);
    ctx->pc = 0x11C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C310u;
    // 0x11c314: 0xa6020038  sh          $v0, 0x38($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C310u, 0x11C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C318u;
label_11c318:
    // 0x11c318: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x11c318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c31c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x11c31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x11c320: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x11c320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x11c324: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11c324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c328: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11c32c: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x11c32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x11c330: 0xa603003a  sh          $v1, 0x3A($s0)
    ctx->pc = 0x11c330u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x11c334: 0xc047600  jal         func_11D800
    ctx->pc = 0x11C334u;
    SET_GPR_U32(ctx, 31, 0x11C33Cu);
    ctx->pc = 0x11C338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C334u;
    // 0x11c338: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x11C334u, 0x11C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C33Cu;
label_11c33c:
    // 0x11c33c: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x11c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x11c340: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x11c340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11c344: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x11c344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11c348: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11c348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c34c: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x11c34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11c350: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11c350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11c354: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x11c354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x11c358: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x11c358u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x11c35c: 0x3463d310  ori         $v1, $v1, 0xD310
    ctx->pc = 0x11c35cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54032);
    // 0x11c360: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x11c360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11c364: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x11c364u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x11c368: 0x24030156  addiu       $v1, $zero, 0x156
    ctx->pc = 0x11c368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x11c36c: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x11c36cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 3));
    // 0x11c370: 0xa0450018  sb          $a1, 0x18($v0)
    ctx->pc = 0x11c370u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c374: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x11c374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x11c378: 0xa0450019  sb          $a1, 0x19($v0)
    ctx->pc = 0x11c378u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c37c: 0xa045001a  sb          $a1, 0x1A($v0)
    ctx->pc = 0x11c37cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c380: 0xa044001b  sb          $a0, 0x1B($v0)
    ctx->pc = 0x11c380u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 4));
    // 0x11c384: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x11c384u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x11c388: 0xa4400020  sh          $zero, 0x20($v0)
    ctx->pc = 0x11c388u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x11c38c: 0xc046658  jal         func_119960
    ctx->pc = 0x11C38Cu;
    SET_GPR_U32(ctx, 31, 0x11C394u);
    ctx->pc = 0x11C390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C38Cu;
    // 0x11c390: 0xa4400022  sh          $zero, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C38Cu, 0x11C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C394u;
label_11c394:
    // 0x11c394: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11c394u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c398: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c39c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c3a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c3a4: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C3A4u;
    SET_GPR_U32(ctx, 31, 0x11C3ACu);
    ctx->pc = 0x11C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C3A4u;
    // 0x11c3a8: 0xa6220028  sh          $v0, 0x28($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C3A4u, 0x11C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C3ACu;
label_11c3ac:
    // 0x11c3ac: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c3b0: 0x3404800c  ori         $a0, $zero, 0x800C
    ctx->pc = 0x11c3b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32780);
    // 0x11c3b4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x11c3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c3b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11c3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11c3bc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11c3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c3c0: 0xa623002a  sh          $v1, 0x2A($s1)
    ctx->pc = 0x11c3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x11c3c4: 0xc046658  jal         func_119960
    ctx->pc = 0x11C3C4u;
    SET_GPR_U32(ctx, 31, 0x11C3CCu);
    ctx->pc = 0x11C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C3C4u;
    // 0x11c3c8: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C3C4u, 0x11C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C3CCu;
label_11c3cc:
    // 0x11c3cc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c3d0: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C3D0u;
    SET_GPR_U32(ctx, 31, 0x11C3D8u);
    ctx->pc = 0x11C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C3D0u;
    // 0x11c3d4: 0xa6220030  sh          $v0, 0x30($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C3D0u, 0x11C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C3D8u;
label_11c3d8:
    // 0x11c3d8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c3dc: 0xc046658  jal         func_119960
    ctx->pc = 0x11C3DCu;
    SET_GPR_U32(ctx, 31, 0x11C3E4u);
    ctx->pc = 0x11C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C3DCu;
    // 0x11c3e0: 0xa6220032  sh          $v0, 0x32($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 50), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C3DCu, 0x11C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C3E4u;
label_11c3e4:
    // 0x11c3e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c3e8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c3ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c3f0: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C3F0u;
    SET_GPR_U32(ctx, 31, 0x11C3F8u);
    ctx->pc = 0x11C3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C3F0u;
    // 0x11c3f4: 0xa6220038  sh          $v0, 0x38($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C3F0u, 0x11C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C3F8u;
label_11c3f8:
    // 0x11c3f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c3fc: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x11c3fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c400: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c404: 0x26300040  addiu       $s0, $s1, 0x40
    ctx->pc = 0x11c404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x11c408: 0x2443000d  addiu       $v1, $v0, 0xD
    ctx->pc = 0x11c408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x11c40c: 0xa623003a  sh          $v1, 0x3A($s1)
    ctx->pc = 0x11c40cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x11c410: 0x3c026400  lui         $v0, 0x6400
    ctx->pc = 0x11c410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25600 << 16));
    // 0x11c414: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11c414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c418: 0xae24003c  sw          $a0, 0x3C($s1)
    ctx->pc = 0x11c418u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 4));
    // 0x11c41c: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x11c41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11c420: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x11c420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11c424: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x11c424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11c428: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x11c428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x11c42c: 0xfe230040  sd          $v1, 0x40($s1)
    ctx->pc = 0x11c42cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 3));
    // 0x11c430: 0x3442d310  ori         $v0, $v0, 0xD310
    ctx->pc = 0x11c430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54032);
    // 0x11c434: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x11c434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11c438: 0xfe220048  sd          $v0, 0x48($s1)
    ctx->pc = 0x11c438u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 2));
    // 0x11c43c: 0x24020156  addiu       $v0, $zero, 0x156
    ctx->pc = 0x11c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x11c440: 0xfe220050  sd          $v0, 0x50($s1)
    ctx->pc = 0x11c440u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 80), GPR_U64(ctx, 2));
    // 0x11c444: 0xa2240058  sb          $a0, 0x58($s1)
    ctx->pc = 0x11c444u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x11c448: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x11c448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x11c44c: 0xa2240059  sb          $a0, 0x59($s1)
    ctx->pc = 0x11c44cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 89), (uint8_t)GPR_U32(ctx, 4));
    // 0x11c450: 0xa224005a  sb          $a0, 0x5A($s1)
    ctx->pc = 0x11c450u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 90), (uint8_t)GPR_U32(ctx, 4));
    // 0x11c454: 0xa223005b  sb          $v1, 0x5B($s1)
    ctx->pc = 0x11c454u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 91), (uint8_t)GPR_U32(ctx, 3));
    // 0x11c458: 0xae22005c  sw          $v0, 0x5C($s1)
    ctx->pc = 0x11c458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
    // 0x11c45c: 0xa6200060  sh          $zero, 0x60($s1)
    ctx->pc = 0x11c45cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 96), (uint16_t)GPR_U32(ctx, 0));
    // 0x11c460: 0xc046658  jal         func_119960
    ctx->pc = 0x11C460u;
    SET_GPR_U32(ctx, 31, 0x11C468u);
    ctx->pc = 0x11C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C460u;
    // 0x11c464: 0xa6200062  sh          $zero, 0x62($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 98), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C460u, 0x11C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C468u;
label_11c468:
    // 0x11c468: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11c468u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c46c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c470: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c474: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c478: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C478u;
    SET_GPR_U32(ctx, 31, 0x11C480u);
    ctx->pc = 0x11C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C478u;
    // 0x11c47c: 0xa6020028  sh          $v0, 0x28($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C478u, 0x11C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C480u;
label_11c480:
    // 0x11c480: 0x21823  negu        $v1, $v0
    ctx->pc = 0x11c480u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c484: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11c484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11c488: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11c488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c48c: 0x24637ff4  addiu       $v1, $v1, 0x7FF4
    ctx->pc = 0x11c48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32756));
    // 0x11c490: 0xa603002a  sh          $v1, 0x2A($s0)
    ctx->pc = 0x11c490u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x11c494: 0xc046658  jal         func_119960
    ctx->pc = 0x11C494u;
    SET_GPR_U32(ctx, 31, 0x11C49Cu);
    ctx->pc = 0x11C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C494u;
    // 0x11c498: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C494u, 0x11C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C49Cu;
label_11c49c:
    // 0x11c49c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c4a0: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C4A0u;
    SET_GPR_U32(ctx, 31, 0x11C4A8u);
    ctx->pc = 0x11C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4A0u;
    // 0x11c4a4: 0xa6020030  sh          $v0, 0x30($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C4A0u, 0x11C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C4A8u;
label_11c4a8:
    // 0x11c4a8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c4ac: 0xc046658  jal         func_119960
    ctx->pc = 0x11C4ACu;
    SET_GPR_U32(ctx, 31, 0x11C4B4u);
    ctx->pc = 0x11C4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4ACu;
    // 0x11c4b0: 0xa6020032  sh          $v0, 0x32($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C4ACu, 0x11C4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C4B4u;
label_11c4b4:
    // 0x11c4b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c4b8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c4bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c4c0: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C4C0u;
    SET_GPR_U32(ctx, 31, 0x11C4C8u);
    ctx->pc = 0x11C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4C0u;
    // 0x11c4c4: 0xa6020038  sh          $v0, 0x38($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C4C0u, 0x11C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C4C8u;
label_11c4c8:
    // 0x11c4c8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x11c4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c4cc: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x11c4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x11c4d0: 0x24637ff4  addiu       $v1, $v1, 0x7FF4
    ctx->pc = 0x11c4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32756));
    // 0x11c4d4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11c4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c4d8: 0xa603003a  sh          $v1, 0x3A($s0)
    ctx->pc = 0x11c4d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x11c4dc: 0xc0475f4  jal         func_11D7D0
    ctx->pc = 0x11C4DCu;
    SET_GPR_U32(ctx, 31, 0x11C4E4u);
    ctx->pc = 0x11C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4DCu;
    // 0x11c4e0: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7D0u, 0x11C4DCu, 0x11C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C4E4u;
label_11c4e4:
    // 0x11c4e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c4e8: 0xc047600  jal         func_11D800
    ctx->pc = 0x11C4E8u;
    SET_GPR_U32(ctx, 31, 0x11C4F0u);
    ctx->pc = 0x11C4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4E8u;
    // 0x11c4ec: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x11C4E8u, 0x11C4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C4F0u;
label_11c4f0:
    // 0x11c4f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c4f4: 0xc047664  jal         func_11D990
    ctx->pc = 0x11C4F4u;
    SET_GPR_U32(ctx, 31, 0x11C4FCu);
    ctx->pc = 0x11C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4F4u;
    // 0x11c4f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D990u, 0x11C4F4u, 0x11C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C4FCu;
label_11c4fc:
    // 0x11c4fc: 0xc046658  jal         func_119960
    ctx->pc = 0x11C4FCu;
    SET_GPR_U32(ctx, 31, 0x11C504u);
    ctx->pc = 0x11C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4FCu;
    // 0x11c500: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C4FCu, 0x11C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C504u;
label_11c504:
    // 0x11c504: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11c504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11c508: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C508u;
    {
        const bool branch_taken_0x11c508 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C508u;
        // 0x11c50c: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c508) {
            ctx->pc = 0x11C518u;
            goto label_11c518;
        }
    }
    ctx->pc = 0x11C510u;
    // 0x11c510: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11c510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11c514: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11c514u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11c518:
    // 0x11c518: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11c518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c51c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11c51cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11c520: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11c520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11c524: 0x323b8  dsll        $a0, $v1, 14
    ctx->pc = 0x11c524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << 14);
    // 0x11c528: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11c528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c52c: 0x3402a800  ori         $v0, $zero, 0xA800
    ctx->pc = 0x11c52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
    // 0x11c530: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11c530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11c534: 0x34422d00  ori         $v0, $v0, 0x2D00
    ctx->pc = 0x11c534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11520);
    // 0x11c538: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11c538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11c53c: 0xc046658  jal         func_119960
    ctx->pc = 0x11C53Cu;
    SET_GPR_U32(ctx, 31, 0x11C544u);
    ctx->pc = 0x11C540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C53Cu;
    // 0x11c540: 0x829025  or          $s2, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C53Cu, 0x11C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C544u;
label_11c544:
    // 0x11c544: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c548: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c548u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c54c: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x11c54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x11c550: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C550u;
    SET_GPR_U32(ctx, 31, 0x11C558u);
    ctx->pc = 0x11C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C550u;
    // 0x11c554: 0x3451000a  ori         $s1, $v0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C550u, 0x11C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C558u;
label_11c558:
    // 0x11c558: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c55c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11c55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c560: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c560u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c564: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11c564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c568: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x11c568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x11c56c: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x11c56cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x11c570: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x11c570u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c574: 0xc047624  jal         func_11D890
    ctx->pc = 0x11C574u;
    SET_GPR_U32(ctx, 31, 0x11C57Cu);
    ctx->pc = 0x11C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C574u;
    // 0x11c578: 0x2223825  or          $a3, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D890u, 0x11C574u, 0x11C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C57Cu;
label_11c57c:
    // 0x11c57c: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C57Cu;
    SET_GPR_U32(ctx, 31, 0x11C584u);
    ctx->pc = 0x11C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C57Cu;
    // 0x11c580: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C57Cu, 0x11C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C584u;
label_11c584:
    // 0x11c584: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11c584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11c588: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C588u;
    {
        const bool branch_taken_0x11c588 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C588u;
        // 0x11c58c: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c588) {
            ctx->pc = 0x11C598u;
            goto label_11c598;
        }
    }
    ctx->pc = 0x11C590u;
    // 0x11c590: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11c594: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11c594u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11c598:
    // 0x11c598: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c59c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c59cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c5a0: 0xc046640  jal         func_119900
    ctx->pc = 0x11C5A0u;
    SET_GPR_U32(ctx, 31, 0x11C5A8u);
    ctx->pc = 0x11C5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C5A0u;
    // 0x11c5a4: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119900u, 0x11C5A0u, 0x11C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C5A8u;
label_11c5a8:
    // 0x11c5a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c5ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c5b0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c5b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c5b4: 0x501825  or          $v1, $v0, $s0
    ctx->pc = 0x11c5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x11c5b8: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x11c5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x11c5bc: 0xc04763c  jal         func_11D8F0
    ctx->pc = 0x11C5BCu;
    SET_GPR_U32(ctx, 31, 0x11C5C4u);
    ctx->pc = 0x11C5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C5BCu;
    // 0x11c5c0: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D8F0u, 0x11C5BCu, 0x11C5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C5C4u;
label_11c5c4:
    // 0x11c5c4: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C5C4u;
    SET_GPR_U32(ctx, 31, 0x11C5CCu);
    ctx->pc = 0x11C5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C5C4u;
    // 0x11c5c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C5C4u, 0x11C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C5CCu;
label_11c5cc:
    // 0x11c5cc: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x11c5ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11c5d0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11c5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11c5d4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11c5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11c5d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11c5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11c5dc: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x11c5dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c5e0: 0xc04666c  jal         func_1199B0
    ctx->pc = 0x11C5E0u;
    SET_GPR_U32(ctx, 31, 0x11C5E8u);
    ctx->pc = 0x11C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C5E0u;
    // 0x11c5e4: 0x10803f  dsra32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11C5E0u, 0x11C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C5E8u;
label_11c5e8:
    // 0x11c5e8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11c5e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11c5ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c5f0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x11c5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c5f4: 0x34028008  ori         $v0, $zero, 0x8008
    ctx->pc = 0x11c5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x11c5f8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11c5fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c600: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c600u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c604: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c608: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x11C608u;
    SET_GPR_U32(ctx, 31, 0x11C610u);
    ctx->pc = 0x11C60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C608u;
    // 0x11c60c: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x11C608u, 0x11C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C610u;
label_11c610:
    // 0x11c610: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C610u;
    SET_GPR_U32(ctx, 31, 0x11C618u);
    ctx->pc = 0x11C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C610u;
    // 0x11c614: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C610u, 0x11C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C618u;
label_11c618:
    // 0x11c618: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11c618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11c61c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c620: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c620u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c624: 0xc04666c  jal         func_1199B0
    ctx->pc = 0x11C624u;
    SET_GPR_U32(ctx, 31, 0x11C62Cu);
    ctx->pc = 0x11C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C624u;
    // 0x11c628: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11C624u, 0x11C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C62Cu;
label_11c62c:
    // 0x11c62c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11c62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11c630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c634: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c638: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c638u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c63c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x11c63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11c640: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x11C640u;
    SET_GPR_U32(ctx, 31, 0x11C648u);
    ctx->pc = 0x11C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C640u;
    // 0x11c644: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x11C640u, 0x11C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C648u;
label_11c648:
    // 0x11c648: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x11c648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x11c64c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x11c64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11c650: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x11c650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11c654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11c654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c658: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x11c658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11c65c: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11c65cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11c660: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x11c660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x11c664: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x11c664u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x11c668: 0x3463d310  ori         $v1, $v1, 0xD310
    ctx->pc = 0x11c668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54032);
    // 0x11c66c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x11c66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x11c670: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x11c670u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x11c674: 0x24030156  addiu       $v1, $zero, 0x156
    ctx->pc = 0x11c674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x11c678: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x11c678u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 3));
    // 0x11c67c: 0xa0450018  sb          $a1, 0x18($v0)
    ctx->pc = 0x11c67cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c680: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x11c680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11c684: 0xa0450019  sb          $a1, 0x19($v0)
    ctx->pc = 0x11c684u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c688: 0xa045001a  sb          $a1, 0x1A($v0)
    ctx->pc = 0x11c688u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c68c: 0xa045001b  sb          $a1, 0x1B($v0)
    ctx->pc = 0x11c68cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c690: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x11c690u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    // 0x11c694: 0xa4430020  sh          $v1, 0x20($v0)
    ctx->pc = 0x11c694u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x11c698: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C698u;
    SET_GPR_U32(ctx, 31, 0x11C6A0u);
    ctx->pc = 0x11C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C698u;
    // 0x11c69c: 0xa4400022  sh          $zero, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C698u, 0x11C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C6A0u;
label_11c6a0:
    // 0x11c6a0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c6a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c6a8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c6ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c6b0: 0xc04666c  jal         func_1199B0
    ctx->pc = 0x11C6B0u;
    SET_GPR_U32(ctx, 31, 0x11C6B8u);
    ctx->pc = 0x11C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C6B0u;
    // 0x11c6b4: 0xa6020028  sh          $v0, 0x28($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11C6B0u, 0x11C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C6B8u;
label_11c6b8:
    // 0x11c6b8: 0x21823  negu        $v1, $v0
    ctx->pc = 0x11c6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c6bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11c6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11c6c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11c6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c6c4: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x11c6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x11c6c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11c6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11c6cc: 0xa603002a  sh          $v1, 0x2A($s0)
    ctx->pc = 0x11c6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x11c6d0: 0xc046658  jal         func_119960
    ctx->pc = 0x11C6D0u;
    SET_GPR_U32(ctx, 31, 0x11C6D8u);
    ctx->pc = 0x11C6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C6D0u;
    // 0x11c6d4: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C6D0u, 0x11C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C6D8u;
label_11c6d8:
    // 0x11c6d8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c6dc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x11c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x11c6e0: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C6E0u;
    SET_GPR_U32(ctx, 31, 0x11C6E8u);
    ctx->pc = 0x11C6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C6E0u;
    // 0x11c6e4: 0xa6020030  sh          $v0, 0x30($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C6E0u, 0x11C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C6E8u;
label_11c6e8:
    // 0x11c6e8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c6ec: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C6ECu;
    SET_GPR_U32(ctx, 31, 0x11C6F4u);
    ctx->pc = 0x11C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C6ECu;
    // 0x11c6f0: 0xa6020032  sh          $v0, 0x32($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C6ECu, 0x11C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C6F4u;
label_11c6f4:
    // 0x11c6f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c6f8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c6fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c700: 0xc04666c  jal         func_1199B0
    ctx->pc = 0x11C700u;
    SET_GPR_U32(ctx, 31, 0x11C708u);
    ctx->pc = 0x11C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C700u;
    // 0x11c704: 0xa6020038  sh          $v0, 0x38($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11C700u, 0x11C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C708u;
label_11c708:
    // 0x11c708: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c70c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11c70cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c710: 0x24447fff  addiu       $a0, $v0, 0x7FFF
    ctx->pc = 0x11c710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c714: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11c714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11c718: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x11c718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x11c71c: 0xa604003a  sh          $a0, 0x3A($s0)
    ctx->pc = 0x11c71cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 4));
    // 0x11c720: 0xae03003c  sw          $v1, 0x3C($s0)
    ctx->pc = 0x11c720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
    // 0x11c724: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11c724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c728: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11c728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c72c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11c72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c730: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11c730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c734: 0x3e00008  jr          $ra
    ctx->pc = 0x11C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C734u;
        // 0x11c738: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C73Cu;
    // 0x11c73c: 0x0  nop
    ctx->pc = 0x11c73cu;
    // NOP
    ctx->pc = 0x11c740u;
}
