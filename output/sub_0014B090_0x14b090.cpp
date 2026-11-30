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

// Function: sub_0014B090
// Address: 0x14b090 - 0x14b890
void sub_0014B090_0x14b090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B090_0x14b090");
#endif

    switch (ctx->pc) {
        case 0x14b0a8u: goto label_14b0a8;
        case 0x14b0b4u: goto label_14b0b4;
        case 0x14b0c4u: goto label_14b0c4;
        case 0x14b0ccu: goto label_14b0cc;
        case 0x14b0e8u: goto label_14b0e8;
        case 0x14b0f0u: goto label_14b0f0;
        case 0x14b138u: goto label_14b138;
        case 0x14b1a8u: goto label_14b1a8;
        case 0x14b218u: goto label_14b218;
        case 0x14b288u: goto label_14b288;
        case 0x14b2f8u: goto label_14b2f8;
        case 0x14b368u: goto label_14b368;
        case 0x14b3d8u: goto label_14b3d8;
        case 0x14b448u: goto label_14b448;
        case 0x14b49cu: goto label_14b49c;
        case 0x14b4e8u: goto label_14b4e8;
        case 0x14b540u: goto label_14b540;
        case 0x14b550u: goto label_14b550;
        case 0x14b558u: goto label_14b558;
        case 0x14b568u: goto label_14b568;
        case 0x14b574u: goto label_14b574;
        case 0x14b588u: goto label_14b588;
        case 0x14b598u: goto label_14b598;
        case 0x14b5b0u: goto label_14b5b0;
        case 0x14b5fcu: goto label_14b5fc;
        case 0x14b604u: goto label_14b604;
        case 0x14b610u: goto label_14b610;
        case 0x14b61cu: goto label_14b61c;
        case 0x14b628u: goto label_14b628;
        case 0x14b630u: goto label_14b630;
        case 0x14b648u: goto label_14b648;
        case 0x14b650u: goto label_14b650;
        case 0x14b6b0u: goto label_14b6b0;
        case 0x14b6d0u: goto label_14b6d0;
        case 0x14b6ecu: goto label_14b6ec;
        case 0x14b708u: goto label_14b708;
        case 0x14b724u: goto label_14b724;
        case 0x14b76cu: goto label_14b76c;
        default: break;
    }

    ctx->pc = 0x14b090u;

    // 0x14b090: 0x27bdf940  addiu       $sp, $sp, -0x6C0
    ctx->pc = 0x14b090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965568));
    // 0x14b094: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14b094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14b098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14b098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14b09c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b0a0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x14B0A0u;
    SET_GPR_U32(ctx, 31, 0x14B0A8u);
    ctx->pc = 0x14B0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0A0u;
    // 0x14b0a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x14B0A0u, 0x14B0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0A8u;
label_14b0a8:
    // 0x14b0a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14b0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0ac: 0xc047600  jal         func_11D800
    ctx->pc = 0x14B0ACu;
    SET_GPR_U32(ctx, 31, 0x14B0B4u);
    ctx->pc = 0x14B0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0ACu;
    // 0x14b0b0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x14B0ACu, 0x14B0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0B4u;
label_14b0b4:
    // 0x14b0b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14b0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0b8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x14b0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x14b0bc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x14B0BCu;
    SET_GPR_U32(ctx, 31, 0x14B0C4u);
    ctx->pc = 0x14B0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0BCu;
    // 0x14b0c0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x14B0BCu, 0x14B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0C4u;
label_14b0c4:
    // 0x14b0c4: 0xc046650  jal         func_119940
    ctx->pc = 0x14B0C4u;
    SET_GPR_U32(ctx, 31, 0x14B0CCu);
    ctx->pc = 0x14B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0C4u;
    // 0x14b0c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x14B0C4u, 0x14B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0CCu;
label_14b0cc:
    // 0x14b0cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x14b0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14b0d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14b0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14b0d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x14b0d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x14b0dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14b0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14b0e0: 0xc047618  jal         func_11D860
    ctx->pc = 0x14B0E0u;
    SET_GPR_U32(ctx, 31, 0x14B0E8u);
    ctx->pc = 0x14B0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0E0u;
    // 0x14b0e4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x14B0E0u, 0x14B0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0E8u;
label_14b0e8:
    // 0x14b0e8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14b0e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14b0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14b0f0:
    // 0x14b0f0: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x14b0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x14b0f4: 0x9d3021  addu        $a2, $a0, $sp
    ctx->pc = 0x14b0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x14b0f8: 0x94a7002a  lhu         $a3, 0x2A($a1)
    ctx->pc = 0x14b0f8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 42)));
    // 0x14b0fc: 0x24c60030  addiu       $a2, $a2, 0x30
    ctx->pc = 0x14b0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x14b100: 0x24ab0020  addiu       $t3, $a1, 0x20
    ctx->pc = 0x14b100u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x14b104: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x14b104u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b108: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x14b108u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b10c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x14b10cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x14b110: 0xa4a7002a  sh          $a3, 0x2A($a1)
    ctx->pc = 0x14b110u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 42), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b114: 0x94a7002c  lhu         $a3, 0x2C($a1)
    ctx->pc = 0x14b114u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x14b118: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x14b118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
    // 0x14b11c: 0xa4a7002c  sh          $a3, 0x2C($a1)
    ctx->pc = 0x14b11cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b120: 0x94a7002a  lhu         $a3, 0x2A($a1)
    ctx->pc = 0x14b120u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 42)));
    // 0x14b124: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b124u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b128: 0xa4a7002a  sh          $a3, 0x2A($a1)
    ctx->pc = 0x14b128u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 42), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b12c: 0x94a7002c  lhu         $a3, 0x2C($a1)
    ctx->pc = 0x14b12cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x14b130: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b130u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b134: 0xa4a7002c  sh          $a3, 0x2C($a1)
    ctx->pc = 0x14b134u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 7));
label_14b138:
    // 0x14b138: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x14b138u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14b13c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x14b13cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x14b140: 0x85670002  lh          $a3, 0x2($t3)
    ctx->pc = 0x14b140u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x14b144: 0xa5480000  sh          $t0, 0x0($t2)
    ctx->pc = 0x14b144u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x14b148: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x14b148u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x14b14c: 0xa5470002  sh          $a3, 0x2($t2)
    ctx->pc = 0x14b14cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b150: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B150u;
    {
        const bool branch_taken_0x14b150 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x14B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B150u;
        // 0x14b154: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b150) {
            ctx->pc = 0x14B138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b138;
        }
    }
    ctx->pc = 0x14B158u;
    // 0x14b158: 0x860806c0  lh          $t0, 0x6C0($s0)
    ctx->pc = 0x14b158u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b15c: 0x24ab0038  addiu       $t3, $a1, 0x38
    ctx->pc = 0x14b15cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 56));
    // 0x14b160: 0x84c70002  lh          $a3, 0x2($a2)
    ctx->pc = 0x14b160u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x14b164: 0x24ca0018  addiu       $t2, $a2, 0x18
    ctx->pc = 0x14b164u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x14b168: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x14b168u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b16c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x14b16cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14b170: 0xa4c70002  sh          $a3, 0x2($a2)
    ctx->pc = 0x14b170u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b174: 0x94a70042  lhu         $a3, 0x42($a1)
    ctx->pc = 0x14b174u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x14b178: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x14b178u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x14b17c: 0xa4a70042  sh          $a3, 0x42($a1)
    ctx->pc = 0x14b17cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 66), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b180: 0x94a70044  lhu         $a3, 0x44($a1)
    ctx->pc = 0x14b180u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x14b184: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x14b184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
    // 0x14b188: 0xa4a70044  sh          $a3, 0x44($a1)
    ctx->pc = 0x14b188u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 68), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b18c: 0x94a70042  lhu         $a3, 0x42($a1)
    ctx->pc = 0x14b18cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x14b190: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b190u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b194: 0xa4a70042  sh          $a3, 0x42($a1)
    ctx->pc = 0x14b194u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 66), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b198: 0x94a70044  lhu         $a3, 0x44($a1)
    ctx->pc = 0x14b198u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x14b19c: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b19cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b1a0: 0xa4a70044  sh          $a3, 0x44($a1)
    ctx->pc = 0x14b1a0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 68), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b1a4: 0x0  nop
    ctx->pc = 0x14b1a4u;
    // NOP
label_14b1a8:
    // 0x14b1a8: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x14b1a8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14b1ac: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x14b1acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x14b1b0: 0x85670002  lh          $a3, 0x2($t3)
    ctx->pc = 0x14b1b0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x14b1b4: 0xa5480000  sh          $t0, 0x0($t2)
    ctx->pc = 0x14b1b4u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x14b1b8: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x14b1b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x14b1bc: 0xa5470002  sh          $a3, 0x2($t2)
    ctx->pc = 0x14b1bcu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b1c0: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B1C0u;
    {
        const bool branch_taken_0x14b1c0 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x14B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B1C0u;
        // 0x14b1c4: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b1c0) {
            ctx->pc = 0x14B1A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b1a8;
        }
    }
    ctx->pc = 0x14B1C8u;
    // 0x14b1c8: 0x860806c0  lh          $t0, 0x6C0($s0)
    ctx->pc = 0x14b1c8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b1cc: 0x24ab0050  addiu       $t3, $a1, 0x50
    ctx->pc = 0x14b1ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x14b1d0: 0x84c7001a  lh          $a3, 0x1A($a2)
    ctx->pc = 0x14b1d0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 26)));
    // 0x14b1d4: 0x24ca0030  addiu       $t2, $a2, 0x30
    ctx->pc = 0x14b1d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x14b1d8: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x14b1d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b1dc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x14b1dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14b1e0: 0xa4c7001a  sh          $a3, 0x1A($a2)
    ctx->pc = 0x14b1e0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 26), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b1e4: 0x94a7005a  lhu         $a3, 0x5A($a1)
    ctx->pc = 0x14b1e4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 90)));
    // 0x14b1e8: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x14b1e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x14b1ec: 0xa4a7005a  sh          $a3, 0x5A($a1)
    ctx->pc = 0x14b1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 90), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b1f0: 0x94a7005c  lhu         $a3, 0x5C($a1)
    ctx->pc = 0x14b1f0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x14b1f4: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x14b1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
    // 0x14b1f8: 0xa4a7005c  sh          $a3, 0x5C($a1)
    ctx->pc = 0x14b1f8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 92), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b1fc: 0x94a7005a  lhu         $a3, 0x5A($a1)
    ctx->pc = 0x14b1fcu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 90)));
    // 0x14b200: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b200u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b204: 0xa4a7005a  sh          $a3, 0x5A($a1)
    ctx->pc = 0x14b204u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 90), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b208: 0x94a7005c  lhu         $a3, 0x5C($a1)
    ctx->pc = 0x14b208u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x14b20c: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b20cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b210: 0xa4a7005c  sh          $a3, 0x5C($a1)
    ctx->pc = 0x14b210u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 92), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b214: 0x0  nop
    ctx->pc = 0x14b214u;
    // NOP
label_14b218:
    // 0x14b218: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x14b218u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14b21c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x14b21cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x14b220: 0x85670002  lh          $a3, 0x2($t3)
    ctx->pc = 0x14b220u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x14b224: 0xa5480000  sh          $t0, 0x0($t2)
    ctx->pc = 0x14b224u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x14b228: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x14b228u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x14b22c: 0xa5470002  sh          $a3, 0x2($t2)
    ctx->pc = 0x14b22cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b230: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B230u;
    {
        const bool branch_taken_0x14b230 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x14B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B230u;
        // 0x14b234: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b230) {
            ctx->pc = 0x14B218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b218;
        }
    }
    ctx->pc = 0x14B238u;
    // 0x14b238: 0x860806c0  lh          $t0, 0x6C0($s0)
    ctx->pc = 0x14b238u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b23c: 0x24ab0068  addiu       $t3, $a1, 0x68
    ctx->pc = 0x14b23cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x14b240: 0x84c70032  lh          $a3, 0x32($a2)
    ctx->pc = 0x14b240u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 50)));
    // 0x14b244: 0x24ca0048  addiu       $t2, $a2, 0x48
    ctx->pc = 0x14b244u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 72));
    // 0x14b248: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x14b248u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b24c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x14b24cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14b250: 0xa4c70032  sh          $a3, 0x32($a2)
    ctx->pc = 0x14b250u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b254: 0x94a70072  lhu         $a3, 0x72($a1)
    ctx->pc = 0x14b254u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 114)));
    // 0x14b258: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x14b258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x14b25c: 0xa4a70072  sh          $a3, 0x72($a1)
    ctx->pc = 0x14b25cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 114), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b260: 0x94a70074  lhu         $a3, 0x74($a1)
    ctx->pc = 0x14b260u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 116)));
    // 0x14b264: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x14b264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
    // 0x14b268: 0xa4a70074  sh          $a3, 0x74($a1)
    ctx->pc = 0x14b268u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 116), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b26c: 0x94a70072  lhu         $a3, 0x72($a1)
    ctx->pc = 0x14b26cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 114)));
    // 0x14b270: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b274: 0xa4a70072  sh          $a3, 0x72($a1)
    ctx->pc = 0x14b274u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 114), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b278: 0x94a70074  lhu         $a3, 0x74($a1)
    ctx->pc = 0x14b278u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 116)));
    // 0x14b27c: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b27cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b280: 0xa4a70074  sh          $a3, 0x74($a1)
    ctx->pc = 0x14b280u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 116), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b284: 0x0  nop
    ctx->pc = 0x14b284u;
    // NOP
label_14b288:
    // 0x14b288: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x14b288u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14b28c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x14b28cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x14b290: 0x85670002  lh          $a3, 0x2($t3)
    ctx->pc = 0x14b290u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x14b294: 0xa5480000  sh          $t0, 0x0($t2)
    ctx->pc = 0x14b294u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x14b298: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x14b298u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x14b29c: 0xa5470002  sh          $a3, 0x2($t2)
    ctx->pc = 0x14b29cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b2a0: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B2A0u;
    {
        const bool branch_taken_0x14b2a0 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x14B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2A0u;
        // 0x14b2a4: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b2a0) {
            ctx->pc = 0x14B288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b288;
        }
    }
    ctx->pc = 0x14B2A8u;
    // 0x14b2a8: 0x860806c0  lh          $t0, 0x6C0($s0)
    ctx->pc = 0x14b2a8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b2ac: 0x24ab0080  addiu       $t3, $a1, 0x80
    ctx->pc = 0x14b2acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x14b2b0: 0x84c7004a  lh          $a3, 0x4A($a2)
    ctx->pc = 0x14b2b0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 74)));
    // 0x14b2b4: 0x24ca0060  addiu       $t2, $a2, 0x60
    ctx->pc = 0x14b2b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
    // 0x14b2b8: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x14b2b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b2bc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x14b2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14b2c0: 0xa4c7004a  sh          $a3, 0x4A($a2)
    ctx->pc = 0x14b2c0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 74), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b2c4: 0x94a7008a  lhu         $a3, 0x8A($a1)
    ctx->pc = 0x14b2c4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 138)));
    // 0x14b2c8: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x14b2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x14b2cc: 0xa4a7008a  sh          $a3, 0x8A($a1)
    ctx->pc = 0x14b2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 138), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b2d0: 0x94a7008c  lhu         $a3, 0x8C($a1)
    ctx->pc = 0x14b2d0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 140)));
    // 0x14b2d4: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x14b2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
    // 0x14b2d8: 0xa4a7008c  sh          $a3, 0x8C($a1)
    ctx->pc = 0x14b2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 140), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b2dc: 0x94a7008a  lhu         $a3, 0x8A($a1)
    ctx->pc = 0x14b2dcu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 138)));
    // 0x14b2e0: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b2e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b2e4: 0xa4a7008a  sh          $a3, 0x8A($a1)
    ctx->pc = 0x14b2e4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 138), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b2e8: 0x94a7008c  lhu         $a3, 0x8C($a1)
    ctx->pc = 0x14b2e8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 140)));
    // 0x14b2ec: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b2ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b2f0: 0xa4a7008c  sh          $a3, 0x8C($a1)
    ctx->pc = 0x14b2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 140), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b2f4: 0x0  nop
    ctx->pc = 0x14b2f4u;
    // NOP
label_14b2f8:
    // 0x14b2f8: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x14b2f8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14b2fc: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x14b2fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x14b300: 0x85670002  lh          $a3, 0x2($t3)
    ctx->pc = 0x14b300u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x14b304: 0xa5480000  sh          $t0, 0x0($t2)
    ctx->pc = 0x14b304u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x14b308: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x14b308u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x14b30c: 0xa5470002  sh          $a3, 0x2($t2)
    ctx->pc = 0x14b30cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b310: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B310u;
    {
        const bool branch_taken_0x14b310 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x14B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B310u;
        // 0x14b314: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b310) {
            ctx->pc = 0x14B2F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b2f8;
        }
    }
    ctx->pc = 0x14B318u;
    // 0x14b318: 0x860806c0  lh          $t0, 0x6C0($s0)
    ctx->pc = 0x14b318u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b31c: 0x24ab0098  addiu       $t3, $a1, 0x98
    ctx->pc = 0x14b31cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 152));
    // 0x14b320: 0x84c70062  lh          $a3, 0x62($a2)
    ctx->pc = 0x14b320u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 98)));
    // 0x14b324: 0x24ca0078  addiu       $t2, $a2, 0x78
    ctx->pc = 0x14b324u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 120));
    // 0x14b328: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x14b328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b32c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x14b32cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14b330: 0xa4c70062  sh          $a3, 0x62($a2)
    ctx->pc = 0x14b330u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 98), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b334: 0x94a700a2  lhu         $a3, 0xA2($a1)
    ctx->pc = 0x14b334u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 162)));
    // 0x14b338: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x14b338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x14b33c: 0xa4a700a2  sh          $a3, 0xA2($a1)
    ctx->pc = 0x14b33cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 162), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b340: 0x94a700a4  lhu         $a3, 0xA4($a1)
    ctx->pc = 0x14b340u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 164)));
    // 0x14b344: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x14b344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
    // 0x14b348: 0xa4a700a4  sh          $a3, 0xA4($a1)
    ctx->pc = 0x14b348u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 164), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b34c: 0x94a700a2  lhu         $a3, 0xA2($a1)
    ctx->pc = 0x14b34cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 162)));
    // 0x14b350: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b350u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b354: 0xa4a700a2  sh          $a3, 0xA2($a1)
    ctx->pc = 0x14b354u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 162), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b358: 0x94a700a4  lhu         $a3, 0xA4($a1)
    ctx->pc = 0x14b358u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 164)));
    // 0x14b35c: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b35cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b360: 0xa4a700a4  sh          $a3, 0xA4($a1)
    ctx->pc = 0x14b360u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 164), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b364: 0x0  nop
    ctx->pc = 0x14b364u;
    // NOP
label_14b368:
    // 0x14b368: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x14b368u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14b36c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x14b36cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x14b370: 0x85670002  lh          $a3, 0x2($t3)
    ctx->pc = 0x14b370u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x14b374: 0xa5480000  sh          $t0, 0x0($t2)
    ctx->pc = 0x14b374u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x14b378: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x14b378u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x14b37c: 0xa5470002  sh          $a3, 0x2($t2)
    ctx->pc = 0x14b37cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b380: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B380u;
    {
        const bool branch_taken_0x14b380 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x14B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B380u;
        // 0x14b384: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b380) {
            ctx->pc = 0x14B368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b368;
        }
    }
    ctx->pc = 0x14B388u;
    // 0x14b388: 0x860806c0  lh          $t0, 0x6C0($s0)
    ctx->pc = 0x14b388u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b38c: 0x24ab00b0  addiu       $t3, $a1, 0xB0
    ctx->pc = 0x14b38cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 176));
    // 0x14b390: 0x84c7007a  lh          $a3, 0x7A($a2)
    ctx->pc = 0x14b390u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 122)));
    // 0x14b394: 0x24ca0090  addiu       $t2, $a2, 0x90
    ctx->pc = 0x14b394u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
    // 0x14b398: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x14b398u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b39c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x14b39cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14b3a0: 0xa4c7007a  sh          $a3, 0x7A($a2)
    ctx->pc = 0x14b3a0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 122), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b3a4: 0x94a700ba  lhu         $a3, 0xBA($a1)
    ctx->pc = 0x14b3a4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 186)));
    // 0x14b3a8: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x14b3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x14b3ac: 0xa4a700ba  sh          $a3, 0xBA($a1)
    ctx->pc = 0x14b3acu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 186), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b3b0: 0x94a700bc  lhu         $a3, 0xBC($a1)
    ctx->pc = 0x14b3b0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 188)));
    // 0x14b3b4: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x14b3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
    // 0x14b3b8: 0xa4a700bc  sh          $a3, 0xBC($a1)
    ctx->pc = 0x14b3b8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 188), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b3bc: 0x94a700ba  lhu         $a3, 0xBA($a1)
    ctx->pc = 0x14b3bcu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 186)));
    // 0x14b3c0: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b3c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b3c4: 0xa4a700ba  sh          $a3, 0xBA($a1)
    ctx->pc = 0x14b3c4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 186), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b3c8: 0x94a700bc  lhu         $a3, 0xBC($a1)
    ctx->pc = 0x14b3c8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 188)));
    // 0x14b3cc: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b3ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b3d0: 0xa4a700bc  sh          $a3, 0xBC($a1)
    ctx->pc = 0x14b3d0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 188), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b3d4: 0x0  nop
    ctx->pc = 0x14b3d4u;
    // NOP
label_14b3d8:
    // 0x14b3d8: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x14b3d8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x14b3dc: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x14b3dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x14b3e0: 0x85670002  lh          $a3, 0x2($t3)
    ctx->pc = 0x14b3e0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x14b3e4: 0xa5480000  sh          $t0, 0x0($t2)
    ctx->pc = 0x14b3e4u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x14b3e8: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x14b3e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x14b3ec: 0xa5470002  sh          $a3, 0x2($t2)
    ctx->pc = 0x14b3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b3f0: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B3F0u;
    {
        const bool branch_taken_0x14b3f0 = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x14B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B3F0u;
        // 0x14b3f4: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b3f0) {
            ctx->pc = 0x14B3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b3d8;
        }
    }
    ctx->pc = 0x14B3F8u;
    // 0x14b3f8: 0x860b06c0  lh          $t3, 0x6C0($s0)
    ctx->pc = 0x14b3f8u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b3fc: 0x24aa00c8  addiu       $t2, $a1, 0xC8
    ctx->pc = 0x14b3fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 200));
    // 0x14b400: 0x84c70092  lh          $a3, 0x92($a2)
    ctx->pc = 0x14b400u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 146)));
    // 0x14b404: 0x24c900a8  addiu       $t1, $a2, 0xA8
    ctx->pc = 0x14b404u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 168));
    // 0x14b408: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x14b408u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b40c: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x14b40cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x14b410: 0xa4c70092  sh          $a3, 0x92($a2)
    ctx->pc = 0x14b410u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 146), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b414: 0x94a700d2  lhu         $a3, 0xD2($a1)
    ctx->pc = 0x14b414u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 210)));
    // 0x14b418: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x14b418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x14b41c: 0xa4a700d2  sh          $a3, 0xD2($a1)
    ctx->pc = 0x14b41cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 210), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b420: 0x94a700d4  lhu         $a3, 0xD4($a1)
    ctx->pc = 0x14b420u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 212)));
    // 0x14b424: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x14b424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
    // 0x14b428: 0xa4a700d4  sh          $a3, 0xD4($a1)
    ctx->pc = 0x14b428u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 212), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b42c: 0x94a700d2  lhu         $a3, 0xD2($a1)
    ctx->pc = 0x14b42cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 210)));
    // 0x14b430: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b430u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b434: 0xa4a700d2  sh          $a3, 0xD2($a1)
    ctx->pc = 0x14b434u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 210), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b438: 0x94a700d4  lhu         $a3, 0xD4($a1)
    ctx->pc = 0x14b438u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 212)));
    // 0x14b43c: 0x30e70fff  andi        $a3, $a3, 0xFFF
    ctx->pc = 0x14b43cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
    // 0x14b440: 0xa4a700d4  sh          $a3, 0xD4($a1)
    ctx->pc = 0x14b440u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 212), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b444: 0x0  nop
    ctx->pc = 0x14b444u;
    // NOP
label_14b448:
    // 0x14b448: 0x85470000  lh          $a3, 0x0($t2)
    ctx->pc = 0x14b448u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x14b44c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x14b44cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x14b450: 0x85450002  lh          $a1, 0x2($t2)
    ctx->pc = 0x14b450u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x14b454: 0xa5270000  sh          $a3, 0x0($t1)
    ctx->pc = 0x14b454u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b458: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x14b458u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x14b45c: 0xa5250002  sh          $a1, 0x2($t1)
    ctx->pc = 0x14b45cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x14b460: 0x1d00fff9  bgtz        $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B460u;
    {
        const bool branch_taken_0x14b460 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x14B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B460u;
        // 0x14b464: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b460) {
            ctx->pc = 0x14B448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b448;
        }
    }
    ctx->pc = 0x14B468u;
    // 0x14b468: 0x860806c0  lh          $t0, 0x6C0($s0)
    ctx->pc = 0x14b468u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b46c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x14b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x14b470: 0x84c700aa  lh          $a3, 0xAA($a2)
    ctx->pc = 0x14b470u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 170)));
    // 0x14b474: 0x2865003e  slti        $a1, $v1, 0x3E
    ctx->pc = 0x14b474u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
    // 0x14b478: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x14b478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x14b47c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x14b47cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14b480: 0x14a0ff1b  bnez        $a1, . + 4 + (-0xE5 << 2)
    ctx->pc = 0x14B480u;
    {
        const bool branch_taken_0x14b480 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B480u;
        // 0x14b484: 0xa4c700aa  sh          $a3, 0xAA($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 170), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b480) {
            ctx->pc = 0x14B0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b0f0;
        }
    }
    ctx->pc = 0x14B488u;
    // 0x14b488: 0x28610046  slti        $at, $v1, 0x46
    ctx->pc = 0x14b488u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x14b48c: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x14B48Cu;
    {
        const bool branch_taken_0x14b48c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B48Cu;
        // 0x14b490: 0x32040  sll         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b48c) {
            ctx->pc = 0x14B528u;
            goto label_14b528;
        }
    }
    ctx->pc = 0x14B494u;
    // 0x14b494: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14b494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14b498: 0x448c0  sll         $t1, $a0, 3
    ctx->pc = 0x14b498u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_14b49c:
    // 0x14b49c: 0x13d2021  addu        $a0, $t1, $sp
    ctx->pc = 0x14b49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 29)));
    // 0x14b4a0: 0x2092821  addu        $a1, $s0, $t1
    ctx->pc = 0x14b4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x14b4a4: 0x248a0030  addiu       $t2, $a0, 0x30
    ctx->pc = 0x14b4a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x14b4a8: 0x24a80020  addiu       $t0, $a1, 0x20
    ctx->pc = 0x14b4a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x14b4ac: 0x94a4002a  lhu         $a0, 0x2A($a1)
    ctx->pc = 0x14b4acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 42)));
    // 0x14b4b0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x14b4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14b4b4: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x14b4b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b4b8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x14b4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x14b4bc: 0xa4a4002a  sh          $a0, 0x2A($a1)
    ctx->pc = 0x14b4bcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 42), (uint16_t)GPR_U32(ctx, 4));
    // 0x14b4c0: 0x94a4002c  lhu         $a0, 0x2C($a1)
    ctx->pc = 0x14b4c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x14b4c4: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x14b4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x14b4c8: 0xa4a4002c  sh          $a0, 0x2C($a1)
    ctx->pc = 0x14b4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x14b4cc: 0x94a4002a  lhu         $a0, 0x2A($a1)
    ctx->pc = 0x14b4ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 42)));
    // 0x14b4d0: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x14b4d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x14b4d4: 0xa4a4002a  sh          $a0, 0x2A($a1)
    ctx->pc = 0x14b4d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 42), (uint16_t)GPR_U32(ctx, 4));
    // 0x14b4d8: 0x94a4002c  lhu         $a0, 0x2C($a1)
    ctx->pc = 0x14b4d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x14b4dc: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x14b4dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x14b4e0: 0xa4a4002c  sh          $a0, 0x2C($a1)
    ctx->pc = 0x14b4e0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x14b4e4: 0x0  nop
    ctx->pc = 0x14b4e4u;
    // NOP
label_14b4e8:
    // 0x14b4e8: 0x85050000  lh          $a1, 0x0($t0)
    ctx->pc = 0x14b4e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x14b4ec: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x14b4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x14b4f0: 0x85040002  lh          $a0, 0x2($t0)
    ctx->pc = 0x14b4f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x14b4f4: 0xa4e50000  sh          $a1, 0x0($a3)
    ctx->pc = 0x14b4f4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x14b4f8: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x14b4f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x14b4fc: 0xa4e40002  sh          $a0, 0x2($a3)
    ctx->pc = 0x14b4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x14b500: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14B500u;
    {
        const bool branch_taken_0x14b500 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x14B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B500u;
        // 0x14b504: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b500) {
            ctx->pc = 0x14B4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b4e8;
        }
    }
    ctx->pc = 0x14B508u;
    // 0x14b508: 0x860606c0  lh          $a2, 0x6C0($s0)
    ctx->pc = 0x14b508u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1728)));
    // 0x14b50c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14b50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14b510: 0x85450002  lh          $a1, 0x2($t2)
    ctx->pc = 0x14b510u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x14b514: 0x28640046  slti        $a0, $v1, 0x46
    ctx->pc = 0x14b514u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x14b518: 0x25290018  addiu       $t1, $t1, 0x18
    ctx->pc = 0x14b518u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
    // 0x14b51c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x14b51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x14b520: 0x1480ffde  bnez        $a0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x14B520u;
    {
        const bool branch_taken_0x14b520 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B520u;
        // 0x14b524: 0xa5450002  sh          $a1, 0x2($t2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b520) {
            ctx->pc = 0x14B49Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b49c;
        }
    }
    ctx->pc = 0x14B528u;
label_14b528:
    // 0x14b528: 0x8e0706b8  lw          $a3, 0x6B8($s0)
    ctx->pc = 0x14b528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1720)));
    // 0x14b52c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14b52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14b530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b534: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x14b534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14b538: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x14B538u;
    SET_GPR_U32(ctx, 31, 0x14B540u);
    ctx->pc = 0x14B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B538u;
    // 0x14b53c: 0x24080046  addiu       $t0, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x14B538u, 0x14B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B540u;
label_14b540:
    // 0x14b540: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14b540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b544: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x14b544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x14b548: 0xc04760c  jal         func_11D830
    ctx->pc = 0x14B548u;
    SET_GPR_U32(ctx, 31, 0x14B550u);
    ctx->pc = 0x14B54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B548u;
    // 0x14b54c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x14B548u, 0x14B550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B550u;
label_14b550:
    // 0x14b550: 0xc046650  jal         func_119940
    ctx->pc = 0x14B550u;
    SET_GPR_U32(ctx, 31, 0x14B558u);
    ctx->pc = 0x14B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B550u;
    // 0x14b554: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x14B550u, 0x14B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B558u;
label_14b558:
    // 0x14b558: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x14b558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14b55c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14b55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b560: 0xc047618  jal         func_11D860
    ctx->pc = 0x14B560u;
    SET_GPR_U32(ctx, 31, 0x14B568u);
    ctx->pc = 0x14B564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B560u;
    // 0x14b564: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x14B560u, 0x14B568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B568u;
label_14b568:
    // 0x14b568: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14b568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b56c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x14B56Cu;
    SET_GPR_U32(ctx, 31, 0x14B574u);
    ctx->pc = 0x14B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B56Cu;
    // 0x14b570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x14B56Cu, 0x14B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B574u;
label_14b574:
    // 0x14b574: 0x960406b0  lhu         $a0, 0x6B0($s0)
    ctx->pc = 0x14b574u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1712)));
    // 0x14b578: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x14b578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b57c: 0x960506b4  lhu         $a1, 0x6B4($s0)
    ctx->pc = 0x14b57cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1716)));
    // 0x14b580: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x14B580u;
    SET_GPR_U32(ctx, 31, 0x14B588u);
    ctx->pc = 0x14B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B580u;
    // 0x14b584: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x14B580u, 0x14B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B588u;
label_14b588:
    // 0x14b588: 0x260406c0  addiu       $a0, $s0, 0x6C0
    ctx->pc = 0x14b588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1728));
    // 0x14b58c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14b58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b590: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14B590u;
    SET_GPR_U32(ctx, 31, 0x14B598u);
    ctx->pc = 0x14B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B590u;
    // 0x14b594: 0x24060300  addiu       $a2, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14B590u, 0x14B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B598u;
label_14b598:
    // 0x14b598: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x14b598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b59c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14b59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b5a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14b5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b5a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x14B5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B5A8u;
        // 0x14b5ac: 0x27bd06c0  addiu       $sp, $sp, 0x6C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1728));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B5B0u;
label_14b5b0:
    // 0x14b5b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x14b5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x14b5b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x14b5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x14b5b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x14b5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14b5bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14b5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14b5c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14b5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14b5c4: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x14b5c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b5c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14b5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14b5cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14b5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14b5d0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14b5d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b5d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14b5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14b5d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14b5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14b5dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14b5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14b5e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b5e4: 0xafa500dc  sw          $a1, 0xDC($sp)
    ctx->pc = 0x14b5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 5));
    // 0x14b5e8: 0xafa600d8  sw          $a2, 0xD8($sp)
    ctx->pc = 0x14b5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 6));
    // 0x14b5ec: 0xafa700d4  sw          $a3, 0xD4($sp)
    ctx->pc = 0x14b5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 7));
    // 0x14b5f0: 0xafa800d0  sw          $t0, 0xD0($sp)
    ctx->pc = 0x14b5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 8));
    // 0x14b5f4: 0xc046658  jal         func_119960
    ctx->pc = 0x14B5F4u;
    SET_GPR_U32(ctx, 31, 0x14B5FCu);
    ctx->pc = 0x14B5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B5F4u;
    // 0x14b5f8: 0xafaa00cc  sw          $t2, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14B5F4u, 0x14B5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B5FCu;
label_14b5fc:
    // 0x14b5fc: 0xc04665c  jal         func_119970
    ctx->pc = 0x14B5FCu;
    SET_GPR_U32(ctx, 31, 0x14B604u);
    ctx->pc = 0x14B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B5FCu;
    // 0x14b600: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14B5FCu, 0x14B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B604u;
label_14b604:
    // 0x14b604: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14b604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b608: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x14B608u;
    SET_GPR_U32(ctx, 31, 0x14B610u);
    ctx->pc = 0x14B60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B608u;
    // 0x14b60c: 0x3c04002f  lui         $a0, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x14B608u, 0x14B610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B610u;
label_14b610:
    // 0x14b610: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14b610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b614: 0xc044710  jal         func_111C40
    ctx->pc = 0x14B614u;
    SET_GPR_U32(ctx, 31, 0x14B61Cu);
    ctx->pc = 0x14B618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B614u;
    // 0x14b618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x14B614u, 0x14B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B61Cu;
label_14b61c:
    // 0x14b61c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14b61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b620: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x14B620u;
    SET_GPR_U32(ctx, 31, 0x14B628u);
    ctx->pc = 0x14B624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B620u;
    // 0x14b624: 0x3c04002f  lui         $a0, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x14B620u, 0x14B628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B628u;
label_14b628:
    // 0x14b628: 0xc044706  jal         func_111C18
    ctx->pc = 0x14B628u;
    SET_GPR_U32(ctx, 31, 0x14B630u);
    ctx->pc = 0x14B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B628u;
    // 0x14b62c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x14B628u, 0x14B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B630u;
label_14b630:
    // 0x14b630: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x14b630u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b634: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x14b634u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x14b638: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x14B638u;
    {
        const bool branch_taken_0x14b638 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B638u;
        // 0x14b63c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b638) {
            ctx->pc = 0x14B670u;
            goto label_14b670;
        }
    }
    ctx->pc = 0x14B640u;
    // 0x14b640: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14b640u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b644: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x14b644u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14b648:
    // 0x14b648: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14B648u;
    SET_GPR_U32(ctx, 31, 0x14B650u);
    ctx->pc = 0x14B64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B648u;
    // 0x14b64c: 0x3c04002f  lui         $a0, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14B648u, 0x14B650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B650u;
label_14b650:
    // 0x14b650: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x14b650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14b654: 0x2b41821  addu        $v1, $s5, $s4
    ctx->pc = 0x14b654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x14b658: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x14b658u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x14b65c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14b65cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14b660: 0x25e182a  slt         $v1, $s2, $fp
    ctx->pc = 0x14b660u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x14b664: 0x26730050  addiu       $s3, $s3, 0x50
    ctx->pc = 0x14b664u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x14b668: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14B668u;
    {
        const bool branch_taken_0x14b668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B668u;
        // 0x14b66c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b668) {
            ctx->pc = 0x14B648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b648;
        }
    }
    ctx->pc = 0x14B670u;
label_14b670:
    // 0x14b670: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x14b670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14b674: 0x12e3002b  beq         $s7, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x14B674u;
    {
        const bool branch_taken_0x14b674 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 3));
        ctx->pc = 0x14B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B674u;
        // 0x14b678: 0x161900  sll         $v1, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b674) {
            ctx->pc = 0x14B724u;
            goto label_14b724;
        }
    }
    ctx->pc = 0x14B67Cu;
    // 0x14b67c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x14b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14b680: 0x12e30021  beq         $s7, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x14B680u;
    {
        const bool branch_taken_0x14b680 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 3));
        ctx->pc = 0x14B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B680u;
        // 0x14b684: 0x1618c0  sll         $v1, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b680) {
            ctx->pc = 0x14B708u;
            goto label_14b708;
        }
    }
    ctx->pc = 0x14B688u;
    // 0x14b688: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14b688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14b68c: 0x12e30017  beq         $s7, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x14B68Cu;
    {
        const bool branch_taken_0x14b68c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 3));
        ctx->pc = 0x14B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B68Cu;
        // 0x14b690: 0x1618c0  sll         $v1, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b68c) {
            ctx->pc = 0x14B6ECu;
            goto label_14b6ec;
        }
    }
    ctx->pc = 0x14B694u;
    // 0x14b694: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14b694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14b698: 0x12e3000d  beq         $s7, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x14B698u;
    {
        const bool branch_taken_0x14b698 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 3));
        ctx->pc = 0x14B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B698u;
        // 0x14b69c: 0x1618c0  sll         $v1, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b698) {
            ctx->pc = 0x14B6D0u;
            goto label_14b6d0;
        }
    }
    ctx->pc = 0x14B6A0u;
    // 0x14b6a0: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B6A0u;
    {
        const bool branch_taken_0x14b6a0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6A0u;
        // 0x14b6a4: 0x1618c0  sll         $v1, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6a0) {
            ctx->pc = 0x14B6B0u;
            goto label_14b6b0;
        }
    }
    ctx->pc = 0x14B6A8u;
    // 0x14b6a8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x14B6A8u;
    {
        const bool branch_taken_0x14b6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6A8u;
        // 0x14b6ac: 0xaea006bc  sw          $zero, 0x6BC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1724), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6a8) {
            ctx->pc = 0x14B744u;
            goto label_14b744;
        }
    }
    ctx->pc = 0x14B6B0u;
label_14b6b0:
    // 0x14b6b0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x14b6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x14b6b4: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x14b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x14b6b8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x14b6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x14b6bc: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x14b6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14b6c0: 0x3b023  negu        $s6, $v1
    ctx->pc = 0x14b6c0u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x14b6c4: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x14b6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14b6c8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x14B6C8u;
    {
        const bool branch_taken_0x14b6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6C8u;
        // 0x14b6cc: 0x38823  negu        $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6c8) {
            ctx->pc = 0x14B740u;
            goto label_14b740;
        }
    }
    ctx->pc = 0x14B6D0u;
label_14b6d0:
    // 0x14b6d0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x14b6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x14b6d4: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x14b6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x14b6d8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x14b6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x14b6dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14b6dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b6e0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x14b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14b6e4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x14B6E4u;
    {
        const bool branch_taken_0x14b6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6E4u;
        // 0x14b6e8: 0x3b023  negu        $s6, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6e4) {
            ctx->pc = 0x14B740u;
            goto label_14b740;
        }
    }
    ctx->pc = 0x14B6ECu;
label_14b6ec:
    // 0x14b6ec: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x14b6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x14b6f0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x14b6f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b6f4: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x14b6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x14b6f8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x14b6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x14b6fc: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x14b6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14b700: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14B700u;
    {
        const bool branch_taken_0x14b700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B700u;
        // 0x14b704: 0x38823  negu        $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b700) {
            ctx->pc = 0x14B740u;
            goto label_14b740;
        }
    }
    ctx->pc = 0x14B708u;
label_14b708:
    // 0x14b708: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x14b708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x14b70c: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x14b70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x14b710: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x14b710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x14b714: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14b714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b718: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x14b718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14b71c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14B71Cu;
    {
        const bool branch_taken_0x14b71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B71Cu;
        // 0x14b720: 0x3b023  negu        $s6, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b71c) {
            ctx->pc = 0x14B740u;
            goto label_14b740;
        }
    }
    ctx->pc = 0x14B724u;
label_14b724:
    // 0x14b724: 0x1620c0  sll         $a0, $s6, 3
    ctx->pc = 0x14b724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x14b728: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x14b728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x14b72c: 0x4b023  negu        $s6, $a0
    ctx->pc = 0x14b72cu;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x14b730: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x14b730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x14b734: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x14b734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x14b738: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x14b738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x14b73c: 0x38823  negu        $s1, $v1
    ctx->pc = 0x14b73cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_14b740:
    // 0x14b740: 0xaea006bc  sw          $zero, 0x6BC($s5)
    ctx->pc = 0x14b740u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1724), GPR_U32(ctx, 0));
label_14b744:
    // 0x14b744: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14b744u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14b748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b74c: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x14b74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14b750: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x14b750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14b754: 0x240c1000  addiu       $t4, $zero, 0x1000
    ctx->pc = 0x14b754u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x14b758: 0x2234821  addu        $t1, $s1, $v1
    ctx->pc = 0x14b758u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x14b75c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x14b75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14b760: 0x2c35021  addu        $t2, $s6, $v1
    ctx->pc = 0x14b760u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x14b764: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x14b764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x14b768: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x14b768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
label_14b76c:
    // 0x14b76c: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x14b76cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14b770: 0x2a53021  addu        $a2, $s5, $a1
    ctx->pc = 0x14b770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x14b774: 0x104001a  div         $zero, $t0, $a0
    ctx->pc = 0x14b774u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14b778: 0x86fc2  srl         $t5, $t0, 31
    ctx->pc = 0x14b778u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x14b77c: 0xa4c70020  sh          $a3, 0x20($a2)
    ctx->pc = 0x14b77cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x14b780: 0x860b000c  lh          $t3, 0xC($s0)
    ctx->pc = 0x14b780u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x14b784: 0x24c70024  addiu       $a3, $a2, 0x24
    ctx->pc = 0x14b784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x14b788: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x14b788u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x14b78c: 0xa4cb002a  sh          $t3, 0x2A($a2)
    ctx->pc = 0x14b78cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 42), (uint16_t)GPR_U32(ctx, 11));
    // 0x14b790: 0x860b000e  lh          $t3, 0xE($s0)
    ctx->pc = 0x14b790u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x14b794: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x14b794u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x14b798: 0xa4cb002c  sh          $t3, 0x2C($a2)
    ctx->pc = 0x14b798u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 44), (uint16_t)GPR_U32(ctx, 11));
    // 0x14b79c: 0x860e0010  lh          $t6, 0x10($s0)
    ctx->pc = 0x14b79cu;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x14b7a0: 0x860b000c  lh          $t3, 0xC($s0)
    ctx->pc = 0x14b7a0u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x14b7a4: 0x1cb5823  subu        $t3, $t6, $t3
    ctx->pc = 0x14b7a4u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x14b7a8: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x14b7a8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x14b7ac: 0xa4cb002e  sh          $t3, 0x2E($a2)
    ctx->pc = 0x14b7acu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 46), (uint16_t)GPR_U32(ctx, 11));
    // 0x14b7b0: 0x860e0012  lh          $t6, 0x12($s0)
    ctx->pc = 0x14b7b0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x14b7b4: 0x860b000e  lh          $t3, 0xE($s0)
    ctx->pc = 0x14b7b4u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x14b7b8: 0x1cb5823  subu        $t3, $t6, $t3
    ctx->pc = 0x14b7b8u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x14b7bc: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x14b7bcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x14b7c0: 0xa4cb0030  sh          $t3, 0x30($a2)
    ctx->pc = 0x14b7c0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 48), (uint16_t)GPR_U32(ctx, 11));
    // 0x14b7c4: 0x5810  mfhi        $t3
    ctx->pc = 0x14b7c4u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x14b7c8: 0xb5a80  sll         $t3, $t3, 10
    ctx->pc = 0x14b7c8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 10));
    // 0x14b7cc: 0x2cb5821  addu        $t3, $s6, $t3
    ctx->pc = 0x14b7ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 11)));
    // 0x14b7d0: 0x680018  mult        $zero, $v1, $t0
    ctx->pc = 0x14b7d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x14b7d4: 0xa4cb0022  sh          $t3, 0x22($a2)
    ctx->pc = 0x14b7d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 34), (uint16_t)GPR_U32(ctx, 11));
    // 0x14b7d8: 0x0  nop
    ctx->pc = 0x14b7d8u;
    // NOP
    // 0x14b7dc: 0x5810  mfhi        $t3
    ctx->pc = 0x14b7dcu;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x14b7e0: 0xb5883  sra         $t3, $t3, 2
    ctx->pc = 0x14b7e0u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 2));
    // 0x14b7e4: 0x16d5821  addu        $t3, $t3, $t5
    ctx->pc = 0x14b7e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x14b7e8: 0xb5a80  sll         $t3, $t3, 10
    ctx->pc = 0x14b7e8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 10));
    // 0x14b7ec: 0x22b5821  addu        $t3, $s1, $t3
    ctx->pc = 0x14b7ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 11)));
    // 0x14b7f0: 0xa4cb0024  sh          $t3, 0x24($a2)
    ctx->pc = 0x14b7f0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 36), (uint16_t)GPR_U32(ctx, 11));
    // 0x14b7f4: 0xa4c00032  sh          $zero, 0x32($a2)
    ctx->pc = 0x14b7f4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x14b7f8: 0xa0c00034  sb          $zero, 0x34($a2)
    ctx->pc = 0x14b7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x14b7fc: 0xa0c00035  sb          $zero, 0x35($a2)
    ctx->pc = 0x14b7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x14b800: 0xa4cc0036  sh          $t4, 0x36($a2)
    ctx->pc = 0x14b800u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 54), (uint16_t)GPR_U32(ctx, 12));
    // 0x14b804: 0x8eab06bc  lw          $t3, 0x6BC($s5)
    ctx->pc = 0x14b804u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1724)));
    // 0x14b808: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x14b808u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x14b80c: 0xaeab06bc  sw          $t3, 0x6BC($s5)
    ctx->pc = 0x14b80cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1724), GPR_U32(ctx, 11));
    // 0x14b810: 0x84c60022  lh          $a2, 0x22($a2)
    ctx->pc = 0x14b810u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 34)));
    // 0x14b814: 0x146082a  slt         $at, $t2, $a2
    ctx->pc = 0x14b814u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x14b818: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14B818u;
    {
        const bool branch_taken_0x14b818 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b818) {
            ctx->pc = 0x14B830u;
            goto label_14b830;
        }
    }
    ctx->pc = 0x14B820u;
    // 0x14b820: 0x84e60000  lh          $a2, 0x0($a3)
    ctx->pc = 0x14b820u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x14b824: 0x126082a  slt         $at, $t1, $a2
    ctx->pc = 0x14b824u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x14b828: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14B828u;
    {
        const bool branch_taken_0x14b828 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14b828) {
            ctx->pc = 0x14B840u;
            goto label_14b840;
        }
    }
    ctx->pc = 0x14B830u;
label_14b830:
    // 0x14b830: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x14b830u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x14b834: 0x29060046  slti        $a2, $t0, 0x46
    ctx->pc = 0x14b834u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x14b838: 0x14c0ffcc  bnez        $a2, . + 4 + (-0x34 << 2)
    ctx->pc = 0x14B838u;
    {
        const bool branch_taken_0x14b838 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B838u;
        // 0x14b83c: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b838) {
            ctx->pc = 0x14B76Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b76c;
        }
    }
    ctx->pc = 0x14B840u;
label_14b840:
    // 0x14b840: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x14b840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x14b844: 0xaea306b0  sw          $v1, 0x6B0($s5)
    ctx->pc = 0x14b844u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1712), GPR_U32(ctx, 3));
    // 0x14b848: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x14b848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x14b84c: 0xaea306b4  sw          $v1, 0x6B4($s5)
    ctx->pc = 0x14b84cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1716), GPR_U32(ctx, 3));
    // 0x14b850: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x14b850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x14b854: 0xaea306b8  sw          $v1, 0x6B8($s5)
    ctx->pc = 0x14b854u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1720), GPR_U32(ctx, 3));
    // 0x14b858: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x14b858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x14b85c: 0xaea306c0  sw          $v1, 0x6C0($s5)
    ctx->pc = 0x14b85cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1728), GPR_U32(ctx, 3));
    // 0x14b860: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x14b860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14b864: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14b864u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14b868: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14b868u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14b86c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14b86cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14b870: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14b870u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14b874: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14b874u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14b878: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14b878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14b87c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14b87cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14b880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b884: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b888: 0x3e00008  jr          $ra
    ctx->pc = 0x14B888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B888u;
        // 0x14b88c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B890u;
}
