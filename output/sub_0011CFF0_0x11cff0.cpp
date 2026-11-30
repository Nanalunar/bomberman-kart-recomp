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

// Function: sub_0011CFF0
// Address: 0x11cff0 - 0x11d200
void sub_0011CFF0_0x11cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CFF0_0x11cff0");
#endif

    switch (ctx->pc) {
        case 0x11d02cu: goto label_11d02c;
        case 0x11d034u: goto label_11d034;
        case 0x11d03cu: goto label_11d03c;
        case 0x11d040u: goto label_11d040;
        case 0x11d05cu: goto label_11d05c;
        case 0x11d078u: goto label_11d078;
        case 0x11d080u: goto label_11d080;
        case 0x11d08cu: goto label_11d08c;
        case 0x11d098u: goto label_11d098;
        case 0x11d0b0u: goto label_11d0b0;
        case 0x11d0e0u: goto label_11d0e0;
        case 0x11d104u: goto label_11d104;
        case 0x11d16cu: goto label_11d16c;
        case 0x11d190u: goto label_11d190;
        case 0x11d198u: goto label_11d198;
        case 0x11d1a4u: goto label_11d1a4;
        default: break;
    }

    ctx->pc = 0x11cff0u;

    // 0x11cff0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x11cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x11cff4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x11cff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x11cff8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x11cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x11cffc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x11cffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x11d000: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x11d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x11d004: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11d004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11d008: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11d00c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11d00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11d010: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11d010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11d014: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11d014u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11d018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11d01c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11d020: 0xafa500ac  sw          $a1, 0xAC($sp)
    ctx->pc = 0x11d020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
    // 0x11d024: 0xc058be0  jal         func_162F80
    ctx->pc = 0x11D024u;
    SET_GPR_U32(ctx, 31, 0x11D02Cu);
    ctx->pc = 0x11D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D024u;
    // 0x11d028: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162F80u, 0x11D024u, 0x11D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D02Cu;
label_11d02c:
    // 0x11d02c: 0xc046658  jal         func_119960
    ctx->pc = 0x11D02Cu;
    SET_GPR_U32(ctx, 31, 0x11D034u);
    ctx->pc = 0x11D030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D02Cu;
    // 0x11d030: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D02Cu, 0x11D034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D034u;
label_11d034:
    // 0x11d034: 0xc04665c  jal         func_119970
    ctx->pc = 0x11D034u;
    SET_GPR_U32(ctx, 31, 0x11D03Cu);
    ctx->pc = 0x11D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D034u;
    // 0x11d038: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11D034u, 0x11D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D03Cu;
label_11d03c:
    // 0x11d03c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x11d03cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_11d040:
    // 0x11d040: 0x121042  srl         $v0, $s2, 1
    ctx->pc = 0x11d040u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x11d044: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x11d044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d048: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x11d048u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11d04c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11d04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d050: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11d050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d054: 0xc0473b4  jal         func_11CED0
    ctx->pc = 0x11D054u;
    SET_GPR_U32(ctx, 31, 0x11D05Cu);
    ctx->pc = 0x11D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D054u;
    // 0x11d058: 0x108040  sll         $s0, $s0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CED0u, 0x11D054u, 0x11D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D05Cu;
label_11d05c:
    // 0x11d05c: 0x34018000  ori         $at, $zero, 0x8000
    ctx->pc = 0x11d05cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11d060: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x11d060u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x11d064: 0x1020fff6  beqz        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x11D064u;
    {
        const bool branch_taken_0x11d064 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D064u;
        // 0x11d068: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d064) {
            ctx->pc = 0x11D040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d040;
        }
    }
    ctx->pc = 0x11D06Cu;
    // 0x11d06c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x11d06cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11d070: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x11D070u;
    {
        const bool branch_taken_0x11d070 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D070u;
        // 0x11d074: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d070) {
            ctx->pc = 0x11D1C0u;
            goto label_11d1c0;
        }
    }
    ctx->pc = 0x11D078u;
label_11d078:
    // 0x11d078: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11D078u;
    SET_GPR_U32(ctx, 31, 0x11D080u);
    ctx->pc = 0x11D07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D078u;
    // 0x11d07c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11D078u, 0x11D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D080u;
label_11d080:
    // 0x11d080: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11d080u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d084: 0xc0475d0  jal         func_11D740
    ctx->pc = 0x11D084u;
    SET_GPR_U32(ctx, 31, 0x11D08Cu);
    ctx->pc = 0x11D088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D084u;
    // 0x11d088: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D740u, 0x11D084u, 0x11D08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D08Cu;
label_11d08c:
    // 0x11d08c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11d08cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d090: 0xc047698  jal         func_11DA60
    ctx->pc = 0x11D090u;
    SET_GPR_U32(ctx, 31, 0x11D098u);
    ctx->pc = 0x11D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D090u;
    // 0x11d094: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x11D090u, 0x11D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D098u;
label_11d098:
    // 0x11d098: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x11d098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x11d09c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11d09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d0a0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x11d0a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d0a4: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x11d0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x11d0a8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11D0A8u;
    SET_GPR_U32(ctx, 31, 0x11D0B0u);
    ctx->pc = 0x11D0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D0A8u;
    // 0x11d0ac: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11D0A8u, 0x11D0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D0B0u;
label_11d0b0:
    // 0x11d0b0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x11d0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x11d0b4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11d0b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d0b8: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x11d0b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11d0bc: 0x34038005  ori         $v1, $zero, 0x8005
    ctx->pc = 0x11d0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32773);
    // 0x11d0c0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11d0c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11d0c4: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x11d0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x11d0c8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x11d0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11d0cc: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x11d0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x11d0d0: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x11d0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x11d0d4: 0xfc400010  sd          $zero, 0x10($v0)
    ctx->pc = 0x11d0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 0));
    // 0x11d0d8: 0xc046658  jal         func_119960
    ctx->pc = 0x11D0D8u;
    SET_GPR_U32(ctx, 31, 0x11D0E0u);
    ctx->pc = 0x11D0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D0D8u;
    // 0x11d0dc: 0xfc430018  sd          $v1, 0x18($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D0D8u, 0x11D0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D0E0u;
label_11d0e0:
    // 0x11d0e0: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11d0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11d0e4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D0E4u;
    {
        const bool branch_taken_0x11d0e4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D0E4u;
        // 0x11d0e8: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d0e4) {
            ctx->pc = 0x11D0F4u;
            goto label_11d0f4;
        }
    }
    ctx->pc = 0x11D0ECu;
    // 0x11d0ec: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11d0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11d0f0: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11d0f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11d0f4:
    // 0x11d0f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d0f8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d0f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d0fc: 0xc04663c  jal         func_1198F0
    ctx->pc = 0x11D0FCu;
    SET_GPR_U32(ctx, 31, 0x11D104u);
    ctx->pc = 0x11D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D0FCu;
    // 0x11d100: 0x2ac38  dsll        $s5, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1198F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1198F0u, 0x11D0FCu, 0x11D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D104u;
label_11d104:
    // 0x11d104: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x11d104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x11d108: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x11d108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11d10c: 0x2a22025  or          $a0, $s5, $v0
    ctx->pc = 0x11d10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x11d110: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x11d110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x11d114: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x11d114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x11d118: 0xfe640020  sd          $a0, 0x20($s3)
    ctx->pc = 0x11d118u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 4));
    // 0x11d11c: 0x2223818  mult        $a3, $s1, $v0
    ctx->pc = 0x11d11cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x11d120: 0xfe630028  sd          $v1, 0x28($s3)
    ctx->pc = 0x11d120u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 3));
    // 0x11d124: 0x32e3ffff  andi        $v1, $s7, 0xFFFF
    ctx->pc = 0x11d124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x11d128: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x11d128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x11d12c: 0x26750060  addiu       $s5, $s3, 0x60
    ctx->pc = 0x11d12cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x11d130: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d134: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x11d134u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11d138: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x11d138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11d13c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11d13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d140: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d140u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d144: 0x23c38  dsll        $a3, $v0, 16
    ctx->pc = 0x11d144u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << 16);
    // 0x11d148: 0xfe670030  sd          $a3, 0x30($s3)
    ctx->pc = 0x11d148u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 48), GPR_U64(ctx, 7));
    // 0x11d14c: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x11d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x11d150: 0xfe640038  sd          $a0, 0x38($s3)
    ctx->pc = 0x11d150u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 4));
    // 0x11d154: 0xfe660040  sd          $a2, 0x40($s3)
    ctx->pc = 0x11d154u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 6));
    // 0x11d158: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11d158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d15c: 0xfe650048  sd          $a1, 0x48($s3)
    ctx->pc = 0x11d15cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 72), GPR_U64(ctx, 5));
    // 0x11d160: 0xfe630050  sd          $v1, 0x50($s3)
    ctx->pc = 0x11d160u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 80), GPR_U64(ctx, 3));
    // 0x11d164: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x11D164u;
    SET_GPR_U32(ctx, 31, 0x11D16Cu);
    ctx->pc = 0x11D168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D164u;
    // 0x11d168: 0xfe620058  sd          $v0, 0x58($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 88), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x11D164u, 0x11D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D16Cu;
label_11d16c:
    // 0x11d16c: 0x97a300ac  lhu         $v1, 0xAC($sp)
    ctx->pc = 0x11d16cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x11d170: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x11d170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d174: 0x90480003  lbu         $t0, 0x3($v0)
    ctx->pc = 0x11d174u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x11d178: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11d178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d17c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11d17cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d180: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x11d180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d184: 0x35030080  ori         $v1, $t0, 0x80
    ctx->pc = 0x11d184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)128);
    // 0x11d188: 0xc046d50  jal         func_11B540
    ctx->pc = 0x11D188u;
    SET_GPR_U32(ctx, 31, 0x11D190u);
    ctx->pc = 0x11D18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D188u;
    // 0x11d18c: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x11D188u, 0x11D190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D190u;
label_11d190:
    // 0x11d190: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11D190u;
    SET_GPR_U32(ctx, 31, 0x11D198u);
    ctx->pc = 0x11D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D190u;
    // 0x11d194: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11D190u, 0x11D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D198u;
label_11d198:
    // 0x11d198: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11d198u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d19c: 0xc0476a8  jal         func_11DAA0
    ctx->pc = 0x11D19Cu;
    SET_GPR_U32(ctx, 31, 0x11D1A4u);
    ctx->pc = 0x11D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D19Cu;
    // 0x11d1a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DAA0u, 0x11D19Cu, 0x11D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D1A4u;
label_11d1a4:
    // 0x11d1a4: 0xa4560000  sh          $s6, 0x0($v0)
    ctx->pc = 0x11d1a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x11d1a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11d1a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11d1ac: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x11d1acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x11d1b0: 0x161900  sll         $v1, $s6, 4
    ctx->pc = 0x11d1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x11d1b4: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x11d1b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11d1b8: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x11D1B8u;
    {
        const bool branch_taken_0x11d1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D1B8u;
        // 0x11d1bc: 0x283a021  addu        $s4, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d1b8) {
            ctx->pc = 0x11D078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d078;
        }
    }
    ctx->pc = 0x11D1C0u;
label_11d1c0:
    // 0x11d1c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x11d1c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d1c4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x11d1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11d1c8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x11d1c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11d1cc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x11d1ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11d1d0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x11d1d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11d1d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11d1d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11d1d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11d1d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11d1dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11d1dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11d1e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11d1e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d1e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11d1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d1e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11d1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x11D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D1ECu;
        // 0x11d1f0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D1F4u;
    // 0x11d1f4: 0x0  nop
    ctx->pc = 0x11d1f4u;
    // NOP
    // 0x11d1f8: 0x0  nop
    ctx->pc = 0x11d1f8u;
    // NOP
    // 0x11d1fc: 0x0  nop
    ctx->pc = 0x11d1fcu;
    // NOP
    ctx->pc = 0x11d200u;
}
