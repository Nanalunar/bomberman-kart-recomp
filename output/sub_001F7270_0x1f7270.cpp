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

// Function: sub_001F7270
// Address: 0x1f7270 - 0x1f7460
void sub_001F7270_0x1f7270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7270_0x1f7270");
#endif

    switch (ctx->pc) {
        case 0x1f7288u: goto label_1f7288;
        case 0x1f7294u: goto label_1f7294;
        case 0x1f72a4u: goto label_1f72a4;
        case 0x1f72acu: goto label_1f72ac;
        case 0x1f72c8u: goto label_1f72c8;
        case 0x1f7318u: goto label_1f7318;
        case 0x1f7324u: goto label_1f7324;
        case 0x1f7338u: goto label_1f7338;
        case 0x1f73d0u: goto label_1f73d0;
        case 0x1f73dcu: goto label_1f73dc;
        case 0x1f73ecu: goto label_1f73ec;
        case 0x1f73f4u: goto label_1f73f4;
        case 0x1f7410u: goto label_1f7410;
        case 0x1f7424u: goto label_1f7424;
        case 0x1f7430u: goto label_1f7430;
        case 0x1f7444u: goto label_1f7444;
        default: break;
    }

    ctx->pc = 0x1f7270u;

    // 0x1f7270: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f7270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f7274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f7274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f7278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f7278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f727c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f727cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f7280: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F7280u;
    SET_GPR_U32(ctx, 31, 0x1F7288u);
    ctx->pc = 0x1F7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7280u;
    // 0x1f7284: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F7280u, 0x1F7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7288u;
label_1f7288:
    // 0x1f7288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f728c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F728Cu;
    SET_GPR_U32(ctx, 31, 0x1F7294u);
    ctx->pc = 0x1F7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F728Cu;
    // 0x1f7290: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F728Cu, 0x1F7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7294u;
label_1f7294:
    // 0x1f7294: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x1f7294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x1f7298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f729c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F729Cu;
    SET_GPR_U32(ctx, 31, 0x1F72A4u);
    ctx->pc = 0x1F72A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F729Cu;
    // 0x1f72a0: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F729Cu, 0x1F72A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F72A4u;
label_1f72a4:
    // 0x1f72a4: 0xc046650  jal         func_119940
    ctx->pc = 0x1F72A4u;
    SET_GPR_U32(ctx, 31, 0x1F72ACu);
    ctx->pc = 0x1F72A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F72A4u;
    // 0x1f72a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F72A4u, 0x1F72ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F72ACu;
label_1f72ac:
    // 0x1f72ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f72acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f72b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f72b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f72b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f72b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f72b8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f72b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f72bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f72bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f72c0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F72C0u;
    SET_GPR_U32(ctx, 31, 0x1F72C8u);
    ctx->pc = 0x1F72C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F72C0u;
    // 0x1f72c4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F72C0u, 0x1F72C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F72C8u;
label_1f72c8:
    // 0x1f72c8: 0x8e071034  lw          $a3, 0x1034($s0)
    ctx->pc = 0x1f72c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4148)));
    // 0x1f72cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f72ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f72d0: 0x8e021038  lw          $v0, 0x1038($s0)
    ctx->pc = 0x1f72d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4152)));
    // 0x1f72d4: 0x8e08102c  lw          $t0, 0x102C($s0)
    ctx->pc = 0x1f72d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4140)));
    // 0x1f72d8: 0x8e031030  lw          $v1, 0x1030($s0)
    ctx->pc = 0x1f72d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4144)));
    // 0x1f72dc: 0x24e5ff18  addiu       $a1, $a3, -0xE8
    ctx->pc = 0x1f72dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967064));
    // 0x1f72e0: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x1f72e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1f72e4: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x1f72e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f72e8: 0x2505feb8  addiu       $a1, $t0, -0x148
    ctx->pc = 0x1f72e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966968));
    // 0x1f72ec: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1f72ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1f72f0: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x1f72f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1f72f4: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1f72f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1f72f8: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1f72f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1f72fc: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1f72fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f7300: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x1f7300u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f7304: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1f7304u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1f7308: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1f7308u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1f730c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1f730cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1f7310: 0xc07dc48  jal         func_1F7120
    ctx->pc = 0x1F7310u;
    SET_GPR_U32(ctx, 31, 0x1F7318u);
    ctx->pc = 0x1F7314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7310u;
    // 0x1f7314: 0x8443f  dsra32      $t0, $t0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7120u, 0x1F7310u, 0x1F7318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7318u;
label_1f7318:
    // 0x1f7318: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f7318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f731c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F731Cu;
    SET_GPR_U32(ctx, 31, 0x1F7324u);
    ctx->pc = 0x1F7320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F731Cu;
    // 0x1f7320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F731Cu, 0x1F7324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7324u;
label_1f7324:
    // 0x1f7324: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f7324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f7328: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1f7328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f732c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f732cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7330: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F7330u;
    SET_GPR_U32(ctx, 31, 0x1F7338u);
    ctx->pc = 0x1F7334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7330u;
    // 0x1f7334: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F7330u, 0x1F7338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7338u;
label_1f7338:
    // 0x1f7338: 0x8602102c  lh          $v0, 0x102C($s0)
    ctx->pc = 0x1f7338u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4140)));
    // 0x1f733c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f733cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7340: 0x2442febc  addiu       $v0, $v0, -0x144
    ctx->pc = 0x1f7340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966972));
    // 0x1f7344: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f7344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7348: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x1f7348u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f734c: 0x86021030  lh          $v0, 0x1030($s0)
    ctx->pc = 0x1f734cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4144)));
    // 0x1f7350: 0x2442fec4  addiu       $v0, $v0, -0x13C
    ctx->pc = 0x1f7350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966980));
    // 0x1f7354: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f7354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7358: 0xa7a20038  sh          $v0, 0x38($sp)
    ctx->pc = 0x1f7358u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f735c: 0x8602102c  lh          $v0, 0x102C($s0)
    ctx->pc = 0x1f735cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4140)));
    // 0x1f7360: 0x2442febc  addiu       $v0, $v0, -0x144
    ctx->pc = 0x1f7360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966972));
    // 0x1f7364: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f7364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7368: 0xa7a20040  sh          $v0, 0x40($sp)
    ctx->pc = 0x1f7368u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f736c: 0x86021030  lh          $v0, 0x1030($s0)
    ctx->pc = 0x1f736cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4144)));
    // 0x1f7370: 0x2442fec4  addiu       $v0, $v0, -0x13C
    ctx->pc = 0x1f7370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966980));
    // 0x1f7374: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f7374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7378: 0xa7a20048  sh          $v0, 0x48($sp)
    ctx->pc = 0x1f7378u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f737c: 0x86021034  lh          $v0, 0x1034($s0)
    ctx->pc = 0x1f737cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4148)));
    // 0x1f7380: 0x2442ff1c  addiu       $v0, $v0, -0xE4
    ctx->pc = 0x1f7380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967068));
    // 0x1f7384: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f7384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7388: 0xa7a20032  sh          $v0, 0x32($sp)
    ctx->pc = 0x1f7388u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f738c: 0x86021034  lh          $v0, 0x1034($s0)
    ctx->pc = 0x1f738cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4148)));
    // 0x1f7390: 0x2442ff1c  addiu       $v0, $v0, -0xE4
    ctx->pc = 0x1f7390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967068));
    // 0x1f7394: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f7394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7398: 0xa7a2003a  sh          $v0, 0x3A($sp)
    ctx->pc = 0x1f7398u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f739c: 0x86021038  lh          $v0, 0x1038($s0)
    ctx->pc = 0x1f739cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4152)));
    // 0x1f73a0: 0x2442ff24  addiu       $v0, $v0, -0xDC
    ctx->pc = 0x1f73a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967076));
    // 0x1f73a4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f73a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f73a8: 0xa7a20042  sh          $v0, 0x42($sp)
    ctx->pc = 0x1f73a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f73ac: 0x86021038  lh          $v0, 0x1038($s0)
    ctx->pc = 0x1f73acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4152)));
    // 0x1f73b0: 0x2442ff24  addiu       $v0, $v0, -0xDC
    ctx->pc = 0x1f73b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967076));
    // 0x1f73b4: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f73b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1f73b8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f73b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f73bc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1f73bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1f73c0: 0xa7a2004a  sh          $v0, 0x4A($sp)
    ctx->pc = 0x1f73c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f73c4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1f73c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1f73c8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F73C8u;
    SET_GPR_U32(ctx, 31, 0x1F73D0u);
    ctx->pc = 0x1F73CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F73C8u;
    // 0x1f73cc: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F73C8u, 0x1F73D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F73D0u;
label_1f73d0:
    // 0x1f73d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f73d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f73d4: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F73D4u;
    SET_GPR_U32(ctx, 31, 0x1F73DCu);
    ctx->pc = 0x1F73D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F73D4u;
    // 0x1f73d8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F73D4u, 0x1F73DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F73DCu;
label_1f73dc:
    // 0x1f73dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f73dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f73e0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f73e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f73e4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F73E4u;
    SET_GPR_U32(ctx, 31, 0x1F73ECu);
    ctx->pc = 0x1F73E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F73E4u;
    // 0x1f73e8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F73E4u, 0x1F73ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F73ECu;
label_1f73ec:
    // 0x1f73ec: 0xc046650  jal         func_119940
    ctx->pc = 0x1F73ECu;
    SET_GPR_U32(ctx, 31, 0x1F73F4u);
    ctx->pc = 0x1F73F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F73ECu;
    // 0x1f73f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F73ECu, 0x1F73F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F73F4u;
label_1f73f4:
    // 0x1f73f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f73f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f73f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f73f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f73fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f73fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7400: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f7400u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f7404: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f7404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f7408: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F7408u;
    SET_GPR_U32(ctx, 31, 0x1F7410u);
    ctx->pc = 0x1F740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7408u;
    // 0x1f740c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F7408u, 0x1F7410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7410u;
label_1f7410:
    // 0x1f7410: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1f7410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1f7414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7418: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1f7418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1f741c: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1F741Cu;
    SET_GPR_U32(ctx, 31, 0x1F7424u);
    ctx->pc = 0x1F7420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F741Cu;
    // 0x1f7420: 0x24c6d160  addiu       $a2, $a2, -0x2EA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1F741Cu, 0x1F7424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7424u;
label_1f7424:
    // 0x1f7424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7428: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F7428u;
    SET_GPR_U32(ctx, 31, 0x1F7430u);
    ctx->pc = 0x1F742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7428u;
    // 0x1f742c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F7428u, 0x1F7430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7430u;
label_1f7430:
    // 0x1f7430: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f7430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f7434: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1f7434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f7438: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f7438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f743c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F743Cu;
    SET_GPR_U32(ctx, 31, 0x1F7444u);
    ctx->pc = 0x1F7440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F743Cu;
    // 0x1f7440: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F743Cu, 0x1F7444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7444u;
label_1f7444:
    // 0x1f7444: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f7444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7448: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f744c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f744cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7450: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7454: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7454u;
        // 0x1f7458: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F745Cu;
    // 0x1f745c: 0x0  nop
    ctx->pc = 0x1f745cu;
    // NOP
    ctx->pc = 0x1f7460u;
}
