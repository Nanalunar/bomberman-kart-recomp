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

// Function: sub_001A6470
// Address: 0x1a6470 - 0x1a6850
void sub_001A6470_0x1a6470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6470_0x1a6470");
#endif

    switch (ctx->pc) {
        case 0x1a64a8u: goto label_1a64a8;
        case 0x1a64b4u: goto label_1a64b4;
        case 0x1a64c4u: goto label_1a64c4;
        case 0x1a64ccu: goto label_1a64cc;
        case 0x1a64e8u: goto label_1a64e8;
        case 0x1a6578u: goto label_1a6578;
        case 0x1a658cu: goto label_1a658c;
        case 0x1a6594u: goto label_1a6594;
        case 0x1a65d0u: goto label_1a65d0;
        case 0x1a6614u: goto label_1a6614;
        case 0x1a6640u: goto label_1a6640;
        case 0x1a666cu: goto label_1a666c;
        case 0x1a6698u: goto label_1a6698;
        case 0x1a66d4u: goto label_1a66d4;
        case 0x1a66e0u: goto label_1a66e0;
        case 0x1a66f0u: goto label_1a66f0;
        case 0x1a66f8u: goto label_1a66f8;
        case 0x1a6714u: goto label_1a6714;
        case 0x1a6724u: goto label_1a6724;
        case 0x1a6730u: goto label_1a6730;
        case 0x1a6744u: goto label_1a6744;
        case 0x1a67acu: goto label_1a67ac;
        case 0x1a67b8u: goto label_1a67b8;
        case 0x1a67c8u: goto label_1a67c8;
        case 0x1a67d0u: goto label_1a67d0;
        case 0x1a67ecu: goto label_1a67ec;
        case 0x1a6800u: goto label_1a6800;
        case 0x1a680cu: goto label_1a680c;
        case 0x1a6820u: goto label_1a6820;
        default: break;
    }

    ctx->pc = 0x1a6470u;

    // 0x1a6470: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1a6470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1a6474: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1a6474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1a6478: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a6478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a647c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a647cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a6480: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a6480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a6484: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a6484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a6488: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a6488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a648c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a648cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a6490: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a6490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a6494: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a6498: 0x8cb0100c  lw          $s0, 0x100C($a1)
    ctx->pc = 0x1a6498u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4108)));
    // 0x1a649c: 0x8cb11010  lw          $s1, 0x1010($a1)
    ctx->pc = 0x1a649cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4112)));
    // 0x1a64a0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A64A0u;
    SET_GPR_U32(ctx, 31, 0x1A64A8u);
    ctx->pc = 0x1A64A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64A0u;
    // 0x1a64a4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A64A0u, 0x1A64A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64A8u;
label_1a64a8:
    // 0x1a64a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a64a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64ac: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A64ACu;
    SET_GPR_U32(ctx, 31, 0x1A64B4u);
    ctx->pc = 0x1A64B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64ACu;
    // 0x1a64b0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A64ACu, 0x1A64B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64B4u;
label_1a64b4:
    // 0x1a64b4: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x1a64b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x1a64b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a64b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64bc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A64BCu;
    SET_GPR_U32(ctx, 31, 0x1A64C4u);
    ctx->pc = 0x1A64C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64BCu;
    // 0x1a64c0: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A64BCu, 0x1A64C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64C4u;
label_1a64c4:
    // 0x1a64c4: 0xc046650  jal         func_119940
    ctx->pc = 0x1A64C4u;
    SET_GPR_U32(ctx, 31, 0x1A64CCu);
    ctx->pc = 0x1A64C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64C4u;
    // 0x1a64c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A64C4u, 0x1A64CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64CCu;
label_1a64cc:
    // 0x1a64cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a64ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a64d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a64d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a64d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a64d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a64d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a64dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a64dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a64e0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A64E0u;
    SET_GPR_U32(ctx, 31, 0x1A64E8u);
    ctx->pc = 0x1A64E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64E0u;
    // 0x1a64e4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A64E0u, 0x1A64E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A64E8u;
label_1a64e8:
    // 0x1a64e8: 0x3c034400  lui         $v1, 0x4400
    ctx->pc = 0x1a64e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17408 << 16));
    // 0x1a64ec: 0x34048001  ori         $a0, $zero, 0x8001
    ctx->pc = 0x1a64ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1a64f0: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1a64f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1a64f4: 0x3408fffe  ori         $t0, $zero, 0xFFFE
    ctx->pc = 0x1a64f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1a64f8: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1a64f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1a64fc: 0x24035d10  addiu       $v1, $zero, 0x5D10
    ctx->pc = 0x1a64fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23824));
    // 0x1a6500: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x1a6500u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x1a6504: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x1a6504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1a6508: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x1a6508u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x1a650c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1a650cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a6510: 0xfc450010  sd          $a1, 0x10($v0)
    ctx->pc = 0x1a6510u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5));
    // 0x1a6514: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1a6514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a6518: 0xa0440018  sb          $a0, 0x18($v0)
    ctx->pc = 0x1a6518u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a651c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1a651cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1a6520: 0xa0440019  sb          $a0, 0x19($v0)
    ctx->pc = 0x1a6520u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a6524: 0x103100  sll         $a2, $s0, 4
    ctx->pc = 0x1a6524u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1a6528: 0xa044001a  sb          $a0, 0x1A($v0)
    ctx->pc = 0x1a6528u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a652c: 0x34098000  ori         $t1, $zero, 0x8000
    ctx->pc = 0x1a652cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1a6530: 0xa043001b  sb          $v1, 0x1B($v0)
    ctx->pc = 0x1a6530u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a6534: 0x1262023  subu        $a0, $t1, $a2
    ctx->pc = 0x1a6534u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x1a6538: 0xac45001c  sw          $a1, 0x1C($v0)
    ctx->pc = 0x1a6538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 5));
    // 0x1a653c: 0x24c37fff  addiu       $v1, $a2, 0x7FFF
    ctx->pc = 0x1a653cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 32767));
    // 0x1a6540: 0xac480024  sw          $t0, 0x24($v0)
    ctx->pc = 0x1a6540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 8));
    // 0x1a6544: 0x113900  sll         $a3, $s1, 4
    ctx->pc = 0x1a6544u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1a6548: 0xac48002c  sw          $t0, 0x2C($v0)
    ctx->pc = 0x1a6548u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 8));
    // 0x1a654c: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x1a654cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a6550: 0xa4440020  sh          $a0, 0x20($v0)
    ctx->pc = 0x1a6550u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a6554: 0x24e37fff  addiu       $v1, $a3, 0x7FFF
    ctx->pc = 0x1a6554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x1a6558: 0x1272823  subu        $a1, $t1, $a3
    ctx->pc = 0x1a6558u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1a655c: 0xa4460028  sh          $a2, 0x28($v0)
    ctx->pc = 0x1a655cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a6560: 0x24540030  addiu       $s4, $v0, 0x30
    ctx->pc = 0x1a6560u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1a6564: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a6564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a6568: 0xa4450022  sh          $a1, 0x22($v0)
    ctx->pc = 0x1a6568u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a656c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a656cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6570: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A6570u;
    SET_GPR_U32(ctx, 31, 0x1A6578u);
    ctx->pc = 0x1A6574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6570u;
    // 0x1a6574: 0xa443002a  sh          $v1, 0x2A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A6570u, 0x1A6578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6578u;
label_1a6578:
    // 0x1a6578: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1a6578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a657c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a657cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a6580: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a6580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6584: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A6584u;
    SET_GPR_U32(ctx, 31, 0x1A658Cu);
    ctx->pc = 0x1A6588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6584u;
    // 0x1a6588: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A6584u, 0x1A658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A658Cu;
label_1a658c:
    // 0x1a658c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a658cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6590: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a6590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6594:
    // 0x1a6594: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1a6594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1a6598: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1a6598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1a659c: 0x24634100  addiu       $v1, $v1, 0x4100
    ctx->pc = 0x1a659cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16640));
    // 0x1a65a0: 0x245200b0  addiu       $s2, $v0, 0xB0
    ctx->pc = 0x1a65a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1a65a4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1a65a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1a65a8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a65a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a65ac: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1a65acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a65b0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1a65b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a65b4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x1a65b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1a65b8: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1a65b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1a65bc: 0x8ea31004  lw          $v1, 0x1004($s5)
    ctx->pc = 0x1a65bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4100)));
    // 0x1a65c0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1a65c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1a65c4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x1a65c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x1a65c8: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1A65C8u;
    SET_GPR_U32(ctx, 31, 0x1A65D0u);
    ctx->pc = 0x1A65CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A65C8u;
    // 0x1a65cc: 0x432023  subu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1A65C8u, 0x1A65D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A65D0u;
label_1a65d0:
    // 0x1a65d0: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a65d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a65d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a65d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a65d8: 0xa2420003  sb          $v0, 0x3($s2)
    ctx->pc = 0x1a65d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a65dc: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1a65dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a65e0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A65E0u;
    {
        const bool branch_taken_0x1a65e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65E0u;
        // 0x1a65e4: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a65e0) {
            ctx->pc = 0x1A6594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6594;
        }
    }
    ctx->pc = 0x1A65E8u;
    // 0x1a65e8: 0x3403f380  ori         $v1, $zero, 0xF380
    ctx->pc = 0x1a65e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62336);
    // 0x1a65ec: 0x3402f580  ori         $v0, $zero, 0xF580
    ctx->pc = 0x1a65ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62848);
    // 0x1a65f0: 0xa7a30090  sh          $v1, 0x90($sp)
    ctx->pc = 0x1a65f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a65f4: 0x27b70098  addiu       $s7, $sp, 0x98
    ctx->pc = 0x1a65f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1a65f8: 0xa6e20000  sh          $v0, 0x0($s7)
    ctx->pc = 0x1a65f8u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a65fc: 0x27b600a0  addiu       $s6, $sp, 0xA0
    ctx->pc = 0x1a65fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a6600: 0xa6c30000  sh          $v1, 0x0($s6)
    ctx->pc = 0x1a6600u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a6604: 0x27b000a8  addiu       $s0, $sp, 0xA8
    ctx->pc = 0x1a6604u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a6608: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1a6608u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a660c: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A660Cu;
    SET_GPR_U32(ctx, 31, 0x1A6614u);
    ctx->pc = 0x1A6610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A660Cu;
    // 0x1a6610: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A660Cu, 0x1A6614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6614u;
label_1a6614:
    // 0x1a6614: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1a6614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a6618: 0x27b10092  addiu       $s1, $sp, 0x92
    ctx->pc = 0x1a6618u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 146));
    // 0x1a661c: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x1a661cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1a6620: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a6620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6624: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1a6624u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6628: 0x8ea21008  lw          $v0, 0x1008($s5)
    ctx->pc = 0x1a6628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4104)));
    // 0x1a662c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1a662cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a6630: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6634: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a6634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a6638: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A6638u;
    SET_GPR_U32(ctx, 31, 0x1A6640u);
    ctx->pc = 0x1A663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6638u;
    // 0x1a663c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A6638u, 0x1A6640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6640u;
label_1a6640:
    // 0x1a6640: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1a6640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a6644: 0x27b2009a  addiu       $s2, $sp, 0x9A
    ctx->pc = 0x1a6644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 154));
    // 0x1a6648: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a6648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a664c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a664cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6650: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1a6650u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6654: 0x8ea21008  lw          $v0, 0x1008($s5)
    ctx->pc = 0x1a6654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4104)));
    // 0x1a6658: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1a6658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a665c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a665cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6660: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a6660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a6664: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A6664u;
    SET_GPR_U32(ctx, 31, 0x1A666Cu);
    ctx->pc = 0x1A6668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6664u;
    // 0x1a6668: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A6664u, 0x1A666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A666Cu;
label_1a666c:
    // 0x1a666c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1a666cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a6670: 0x27b300a2  addiu       $s3, $sp, 0xA2
    ctx->pc = 0x1a6670u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 162));
    // 0x1a6674: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x1a6674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1a6678: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a6678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a667c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1a667cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6680: 0x8ea21008  lw          $v0, 0x1008($s5)
    ctx->pc = 0x1a6680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4104)));
    // 0x1a6684: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1a6684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a6688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a668c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a668cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a6690: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1A6690u;
    SET_GPR_U32(ctx, 31, 0x1A6698u);
    ctx->pc = 0x1A6694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6690u;
    // 0x1a6694: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1A6690u, 0x1A6698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6698u;
label_1a6698:
    // 0x1a6698: 0x8ea31008  lw          $v1, 0x1008($s5)
    ctx->pc = 0x1a6698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4104)));
    // 0x1a669c: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x1a669cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a66a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a66a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a66a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a66a8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x1a66a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a66ac: 0x27b400aa  addiu       $s4, $sp, 0xAA
    ctx->pc = 0x1a66acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x1a66b0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x1a66b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1a66b4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a66b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a66b8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a66b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a66bc: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x1a66bcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a66c0: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x1a66c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x1a66c4: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x1a66c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x1a66c8: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x1a66c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x1a66cc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A66CCu;
    SET_GPR_U32(ctx, 31, 0x1A66D4u);
    ctx->pc = 0x1A66D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A66CCu;
    // 0x1a66d0: 0xafa000ac  sw          $zero, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A66CCu, 0x1A66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66D4u;
label_1a66d4:
    // 0x1a66d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a66d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a66d8: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A66D8u;
    SET_GPR_U32(ctx, 31, 0x1A66E0u);
    ctx->pc = 0x1A66DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A66D8u;
    // 0x1a66dc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A66D8u, 0x1A66E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66E0u;
label_1a66e0:
    // 0x1a66e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a66e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a66e4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1a66e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1a66e8: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A66E8u;
    SET_GPR_U32(ctx, 31, 0x1A66F0u);
    ctx->pc = 0x1A66ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A66E8u;
    // 0x1a66ec: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A66E8u, 0x1A66F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66F0u;
label_1a66f0:
    // 0x1a66f0: 0xc046650  jal         func_119940
    ctx->pc = 0x1A66F0u;
    SET_GPR_U32(ctx, 31, 0x1A66F8u);
    ctx->pc = 0x1A66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A66F0u;
    // 0x1a66f4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A66F0u, 0x1A66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66F8u;
label_1a66f8:
    // 0x1a66f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a66f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a66fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a66fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a6700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a6704: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a6704u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a6708: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a6708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a670c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A670Cu;
    SET_GPR_U32(ctx, 31, 0x1A6714u);
    ctx->pc = 0x1A6710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A670Cu;
    // 0x1a6710: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A670Cu, 0x1A6714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6714u;
label_1a6714:
    // 0x1a6714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6718: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1a6718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a671c: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1A671Cu;
    SET_GPR_U32(ctx, 31, 0x1A6724u);
    ctx->pc = 0x1A6720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A671Cu;
    // 0x1a6720: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1A671Cu, 0x1A6724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6724u;
label_1a6724:
    // 0x1a6724: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1a6724u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6728: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A6728u;
    SET_GPR_U32(ctx, 31, 0x1A6730u);
    ctx->pc = 0x1A672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6728u;
    // 0x1a672c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A6728u, 0x1A6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6730u;
label_1a6730:
    // 0x1a6730: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1a6730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a6734: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1a6734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a6738: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a6738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a673c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A673Cu;
    SET_GPR_U32(ctx, 31, 0x1A6744u);
    ctx->pc = 0x1A6740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A673Cu;
    // 0x1a6740: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A673Cu, 0x1A6744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6744u;
label_1a6744:
    // 0x1a6744: 0x97a20090  lhu         $v0, 0x90($sp)
    ctx->pc = 0x1a6744u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a6748: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a6748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a674c: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a6750: 0xa7a20090  sh          $v0, 0x90($sp)
    ctx->pc = 0x1a6750u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a6754: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x1a6754u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1a6758: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a6758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a675c: 0xa6e20000  sh          $v0, 0x0($s7)
    ctx->pc = 0x1a675cu;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a6760: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x1a6760u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6764: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a6764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a6768: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x1a6768u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a676c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1a676cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a6770: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a6770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a6774: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1a6774u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a6778: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1a6778u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a677c: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a677cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a6780: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x1a6780u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a6784: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x1a6784u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a6788: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a6788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a678c: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x1a678cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a6790: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x1a6790u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a6794: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a6794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a6798: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x1a6798u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a679c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x1a679cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a67a0: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a67a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a67a4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A67A4u;
    SET_GPR_U32(ctx, 31, 0x1A67ACu);
    ctx->pc = 0x1A67A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67A4u;
    // 0x1a67a8: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A67A4u, 0x1A67ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67ACu;
label_1a67ac:
    // 0x1a67ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a67acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a67b0: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A67B0u;
    SET_GPR_U32(ctx, 31, 0x1A67B8u);
    ctx->pc = 0x1A67B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67B0u;
    // 0x1a67b4: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A67B0u, 0x1A67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67B8u;
label_1a67b8:
    // 0x1a67b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a67b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a67bc: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1a67bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1a67c0: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A67C0u;
    SET_GPR_U32(ctx, 31, 0x1A67C8u);
    ctx->pc = 0x1A67C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67C0u;
    // 0x1a67c4: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A67C0u, 0x1A67C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67C8u;
label_1a67c8:
    // 0x1a67c8: 0xc046650  jal         func_119940
    ctx->pc = 0x1A67C8u;
    SET_GPR_U32(ctx, 31, 0x1A67D0u);
    ctx->pc = 0x1A67CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67C8u;
    // 0x1a67cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A67C8u, 0x1A67D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67D0u;
label_1a67d0:
    // 0x1a67d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a67d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a67d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a67d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a67d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a67d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a67dc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a67dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a67e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a67e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a67e4: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A67E4u;
    SET_GPR_U32(ctx, 31, 0x1A67ECu);
    ctx->pc = 0x1A67E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67E4u;
    // 0x1a67e8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A67E4u, 0x1A67ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67ECu;
label_1a67ec:
    // 0x1a67ec: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1a67ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1a67f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a67f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a67f4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1a67f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a67f8: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1A67F8u;
    SET_GPR_U32(ctx, 31, 0x1A6800u);
    ctx->pc = 0x1A67FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A67F8u;
    // 0x1a67fc: 0x24c64120  addiu       $a2, $a2, 0x4120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1A67F8u, 0x1A6800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6800u;
label_1a6800:
    // 0x1a6800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6804: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A6804u;
    SET_GPR_U32(ctx, 31, 0x1A680Cu);
    ctx->pc = 0x1A6808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6804u;
    // 0x1a6808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A6804u, 0x1A680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A680Cu;
label_1a680c:
    // 0x1a680c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1a680cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a6810: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a6810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a6814: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a6814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6818: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A6818u;
    SET_GPR_U32(ctx, 31, 0x1A6820u);
    ctx->pc = 0x1A681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6818u;
    // 0x1a681c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A6818u, 0x1A6820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6820u;
label_1a6820:
    // 0x1a6820: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a6820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6824: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1a6824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a6828: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a6828u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a682c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a682cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a6830: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a6830u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a6834: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a6834u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6838: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a6838u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a683c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a683cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6840: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a6840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6844: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6848: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6848u;
        // 0x1a684c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6850u;
}
