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

// Function: sub_00127E90
// Address: 0x127e90 - 0x128740
void sub_00127E90_0x127e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127E90_0x127e90");
#endif

    switch (ctx->pc) {
        case 0x127ee0u: goto label_127ee0;
        case 0x127ef4u: goto label_127ef4;
        case 0x127f00u: goto label_127f00;
        case 0x127f18u: goto label_127f18;
        case 0x127f20u: goto label_127f20;
        case 0x127f2cu: goto label_127f2c;
        case 0x127f34u: goto label_127f34;
        case 0x127f40u: goto label_127f40;
        case 0x127f4cu: goto label_127f4c;
        case 0x127f58u: goto label_127f58;
        case 0x127f64u: goto label_127f64;
        case 0x127f90u: goto label_127f90;
        case 0x127fb8u: goto label_127fb8;
        case 0x127fc4u: goto label_127fc4;
        case 0x127fd0u: goto label_127fd0;
        case 0x127fdcu: goto label_127fdc;
        case 0x128008u: goto label_128008;
        case 0x128018u: goto label_128018;
        case 0x128024u: goto label_128024;
        case 0x12803cu: goto label_12803c;
        case 0x128044u: goto label_128044;
        case 0x12804cu: goto label_12804c;
        case 0x128060u: goto label_128060;
        case 0x128068u: goto label_128068;
        case 0x128084u: goto label_128084;
        case 0x12808cu: goto label_12808c;
        case 0x12809cu: goto label_12809c;
        case 0x1280c0u: goto label_1280c0;
        case 0x128100u: goto label_128100;
        case 0x12814cu: goto label_12814c;
        case 0x128168u: goto label_128168;
        case 0x128170u: goto label_128170;
        case 0x128190u: goto label_128190;
        case 0x1281b0u: goto label_1281b0;
        case 0x1281b8u: goto label_1281b8;
        case 0x1281c0u: goto label_1281c0;
        case 0x1281d4u: goto label_1281d4;
        case 0x1281dcu: goto label_1281dc;
        case 0x1281e8u: goto label_1281e8;
        case 0x12821cu: goto label_12821c;
        case 0x12822cu: goto label_12822c;
        case 0x128238u: goto label_128238;
        case 0x1282f0u: goto label_1282f0;
        case 0x1283a8u: goto label_1283a8;
        case 0x1283b8u: goto label_1283b8;
        case 0x1283dcu: goto label_1283dc;
        case 0x1283f8u: goto label_1283f8;
        case 0x12845cu: goto label_12845c;
        case 0x128464u: goto label_128464;
        case 0x128478u: goto label_128478;
        case 0x12849cu: goto label_12849c;
        case 0x1284bcu: goto label_1284bc;
        case 0x1284e0u: goto label_1284e0;
        case 0x1284f0u: goto label_1284f0;
        case 0x1284fcu: goto label_1284fc;
        case 0x128508u: goto label_128508;
        case 0x128518u: goto label_128518;
        case 0x128520u: goto label_128520;
        case 0x12852cu: goto label_12852c;
        case 0x12853cu: goto label_12853c;
        case 0x128548u: goto label_128548;
        case 0x128570u: goto label_128570;
        case 0x1285e0u: goto label_1285e0;
        case 0x1285ecu: goto label_1285ec;
        case 0x1285fcu: goto label_1285fc;
        case 0x12860cu: goto label_12860c;
        case 0x128614u: goto label_128614;
        case 0x128620u: goto label_128620;
        case 0x128630u: goto label_128630;
        case 0x128664u: goto label_128664;
        case 0x128670u: goto label_128670;
        case 0x12867cu: goto label_12867c;
        case 0x1286a4u: goto label_1286a4;
        case 0x1286acu: goto label_1286ac;
        case 0x1286bcu: goto label_1286bc;
        case 0x1286c4u: goto label_1286c4;
        case 0x1286d4u: goto label_1286d4;
        case 0x1286dcu: goto label_1286dc;
        case 0x1286e8u: goto label_1286e8;
        case 0x1286fcu: goto label_1286fc;
        default: break;
    }

    ctx->pc = 0x127e90u;

    // 0x127e90: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x127e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x127e94: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x127e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x127e98: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x127e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x127e9c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x127e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x127ea0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x127ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x127ea4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x127ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x127ea8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x127ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x127eac: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x127eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x127eb0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x127eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x127eb4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x127eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x127eb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x127eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x127ebc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x127ebcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x127ec0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x127ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127ec4: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x127ec4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x127ec8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x127ec8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x127ecc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x127eccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x127ed0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x127ed0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x127ed4: 0x8c8405d4  lw          $a0, 0x5D4($a0)
    ctx->pc = 0x127ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1492)));
    // 0x127ed8: 0xc04e0bc  jal         func_1382F0
    ctx->pc = 0x127ED8u;
    SET_GPR_U32(ctx, 31, 0x127EE0u);
    ctx->pc = 0x127EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127ED8u;
    // 0x127edc: 0x460065c6  mov.s       $f23, $f12 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382F0u, 0x127ED8u, 0x127EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127EE0u;
label_127ee0:
    // 0x127ee0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x127ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127ee4: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x127EE4u;
    {
        const bool branch_taken_0x127ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x127ee4) {
            ctx->pc = 0x127F20u;
            goto label_127f20;
        }
    }
    ctx->pc = 0x127EECu;
    // 0x127eec: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127EECu;
    SET_GPR_U32(ctx, 31, 0x127EF4u);
    ctx->pc = 0x127EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127EECu;
    // 0x127ef0: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127EECu, 0x127EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127EF4u;
label_127ef4:
    // 0x127ef4: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127ef8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127EF8u;
    SET_GPR_U32(ctx, 31, 0x127F00u);
    ctx->pc = 0x127EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127EF8u;
    // 0x127efc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127EF8u, 0x127F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F00u;
label_127f00:
    // 0x127f00: 0x3c033f7d  lui         $v1, 0x3F7D
    ctx->pc = 0x127f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16253 << 16));
    // 0x127f04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x127f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127f08: 0x346370a4  ori         $v1, $v1, 0x70A4
    ctx->pc = 0x127f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28836);
    // 0x127f0c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x127f0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x127f10: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x127F10u;
    SET_GPR_U32(ctx, 31, 0x127F18u);
    ctx->pc = 0x127F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127F10u;
    // 0x127f14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x127F10u, 0x127F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F18u;
label_127f18:
    // 0x127f18: 0x100001f9  b           . + 4 + (0x1F9 << 2)
    ctx->pc = 0x127F18u;
    {
        const bool branch_taken_0x127f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127F18u;
        // 0x127f1c: 0xdfbf00b0  ld          $ra, 0xB0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127f18) {
            ctx->pc = 0x128700u;
            goto label_128700;
        }
    }
    ctx->pc = 0x127F20u;
label_127f20:
    // 0x127f20: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127f24: 0xc04e1ec  jal         func_1387B0
    ctx->pc = 0x127F24u;
    SET_GPR_U32(ctx, 31, 0x127F2Cu);
    ctx->pc = 0x127F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127F24u;
    // 0x127f28: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1387B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1387B0u, 0x127F24u, 0x127F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F2Cu;
label_127f2c:
    // 0x127f2c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x127F2Cu;
    SET_GPR_U32(ctx, 31, 0x127F34u);
    ctx->pc = 0x127F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127F2Cu;
    // 0x127f30: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x127F2Cu, 0x127F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F34u;
label_127f34:
    // 0x127f34: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x127f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x127f38: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x127F38u;
    SET_GPR_U32(ctx, 31, 0x127F40u);
    ctx->pc = 0x127F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127F38u;
    // 0x127f3c: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x127F38u, 0x127F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F40u;
label_127f40:
    // 0x127f40: 0xe60005cc  swc1        $f0, 0x5CC($s0)
    ctx->pc = 0x127f40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1484), bits); }
    // 0x127f44: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127F44u;
    SET_GPR_U32(ctx, 31, 0x127F4Cu);
    ctx->pc = 0x127F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127F44u;
    // 0x127f48: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127F44u, 0x127F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F4Cu;
label_127f4c:
    // 0x127f4c: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127f50: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x127F50u;
    SET_GPR_U32(ctx, 31, 0x127F58u);
    ctx->pc = 0x127F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127F50u;
    // 0x127f54: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x127F50u, 0x127F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F58u;
label_127f58:
    // 0x127f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x127f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127f5c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x127F5Cu;
    SET_GPR_U32(ctx, 31, 0x127F64u);
    ctx->pc = 0x127F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127F5Cu;
    // 0x127f60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x127F5Cu, 0x127F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F64u;
label_127f64:
    // 0x127f64: 0x3c0238d1  lui         $v0, 0x38D1
    ctx->pc = 0x127f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
    // 0x127f68: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x127f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x127f6c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x127f6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127f70: 0x0  nop
    ctx->pc = 0x127f70u;
    // NOP
    // 0x127f74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x127f74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127f78: 0x0  nop
    ctx->pc = 0x127f78u;
    // NOP
    // 0x127f7c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x127F7Cu;
    {
        const bool branch_taken_0x127f7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127F7Cu;
        // 0x127f80: 0x3c02b8d1  lui         $v0, 0xB8D1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127f7c) {
            ctx->pc = 0x127F90u;
            goto label_127f90;
        }
    }
    ctx->pc = 0x127F84u;
    // 0x127f84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x127f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127f88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x127F88u;
    {
        const bool branch_taken_0x127f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127F88u;
        // 0x127f8c: 0xae0205c4  sw          $v0, 0x5C4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1476), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127f88) {
            ctx->pc = 0x127FBCu;
            goto label_127fbc;
        }
    }
    ctx->pc = 0x127F90u;
label_127f90:
    // 0x127f90: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x127f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x127f94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x127f94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127f98: 0x0  nop
    ctx->pc = 0x127f98u;
    // NOP
    // 0x127f9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x127f9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127fa0: 0x0  nop
    ctx->pc = 0x127fa0u;
    // NOP
    // 0x127fa4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x127FA4u;
    {
        const bool branch_taken_0x127fa4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127fa4) {
            ctx->pc = 0x127FB8u;
            goto label_127fb8;
        }
    }
    ctx->pc = 0x127FACu;
    // 0x127fac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x127facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x127fb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x127FB0u;
    {
        const bool branch_taken_0x127fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127FB0u;
        // 0x127fb4: 0xae0205c4  sw          $v0, 0x5C4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1476), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127fb0) {
            ctx->pc = 0x127FBCu;
            goto label_127fbc;
        }
    }
    ctx->pc = 0x127FB8u;
label_127fb8:
    // 0x127fb8: 0xae0005c4  sw          $zero, 0x5C4($s0)
    ctx->pc = 0x127fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1476), GPR_U32(ctx, 0));
label_127fbc:
    // 0x127fbc: 0xc04e000  jal         func_138000
    ctx->pc = 0x127FBCu;
    SET_GPR_U32(ctx, 31, 0x127FC4u);
    ctx->pc = 0x127FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127FBCu;
    // 0x127fc0: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x127FBCu, 0x127FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127FC4u;
label_127fc4:
    // 0x127fc4: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127fc8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x127FC8u;
    SET_GPR_U32(ctx, 31, 0x127FD0u);
    ctx->pc = 0x127FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127FC8u;
    // 0x127fcc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x127FC8u, 0x127FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127FD0u;
label_127fd0:
    // 0x127fd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x127fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127fd4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x127FD4u;
    SET_GPR_U32(ctx, 31, 0x127FDCu);
    ctx->pc = 0x127FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127FD4u;
    // 0x127fd8: 0x24450020  addiu       $a1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x127FD4u, 0x127FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127FDCu;
label_127fdc:
    // 0x127fdc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x127fdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127fe0: 0x0  nop
    ctx->pc = 0x127fe0u;
    // NOP
    // 0x127fe4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x127fe4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127fe8: 0x0  nop
    ctx->pc = 0x127fe8u;
    // NOP
    // 0x127fec: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x127FECu;
    {
        const bool branch_taken_0x127fec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127fec) {
            ctx->pc = 0x128000u;
            goto label_128000;
        }
    }
    ctx->pc = 0x127FF4u;
    // 0x127ff4: 0x8e0205c4  lw          $v0, 0x5C4($s0)
    ctx->pc = 0x127ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1476)));
    // 0x127ff8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x127ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x127ffc: 0xae0205c4  sw          $v0, 0x5C4($s0)
    ctx->pc = 0x127ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1476), GPR_U32(ctx, 2));
label_128000:
    // 0x128000: 0xc04e25c  jal         func_138970
    ctx->pc = 0x128000u;
    SET_GPR_U32(ctx, 31, 0x128008u);
    ctx->pc = 0x128004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128000u;
    // 0x128004: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138970u, 0x128000u, 0x128008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128008u;
label_128008:
    // 0x128008: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x128008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12800c: 0x104301bb  beq         $v0, $v1, . + 4 + (0x1BB << 2)
    ctx->pc = 0x12800Cu;
    {
        const bool branch_taken_0x12800c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x128010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12800Cu;
        // 0x128010: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12800c) {
            ctx->pc = 0x1286FCu;
            goto label_1286fc;
        }
    }
    ctx->pc = 0x128014u;
    // 0x128014: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x128014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_128018:
    // 0x128018: 0x2122021  addu        $a0, $s0, $s2
    ctx->pc = 0x128018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x12801c: 0xc04a2dc  jal         func_128B70
    ctx->pc = 0x12801Cu;
    SET_GPR_U32(ctx, 31, 0x128024u);
    ctx->pc = 0x128020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12801Cu;
    // 0x128020: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B70u, 0x12801Cu, 0x128024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128024u;
label_128024:
    // 0x128024: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x128024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x128028: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x128028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12802c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12802Cu;
    {
        const bool branch_taken_0x12802c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x128030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12802Cu;
        // 0x128030: 0x26520140  addiu       $s2, $s2, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12802c) {
            ctx->pc = 0x128018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128018;
        }
    }
    ctx->pc = 0x128034u;
    // 0x128034: 0xc049dc8  jal         func_127720
    ctx->pc = 0x128034u;
    SET_GPR_U32(ctx, 31, 0x12803Cu);
    ctx->pc = 0x128038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128034u;
    // 0x128038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127720u, 0x128034u, 0x12803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12803Cu;
label_12803c:
    // 0x12803c: 0xc049e48  jal         func_127920
    ctx->pc = 0x12803Cu;
    SET_GPR_U32(ctx, 31, 0x128044u);
    ctx->pc = 0x128040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12803Cu;
    // 0x128040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127920u, 0x12803Cu, 0x128044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128044u;
label_128044:
    // 0x128044: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x128044u;
    SET_GPR_U32(ctx, 31, 0x12804Cu);
    ctx->pc = 0x128048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128044u;
    // 0x128048: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x128044u, 0x12804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12804Cu;
label_12804c:
    // 0x12804c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x12804cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x128050: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x128050u;
    {
        const bool branch_taken_0x128050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x128054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128050u;
        // 0x128054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128050) {
            ctx->pc = 0x128068u;
            goto label_128068;
        }
    }
    ctx->pc = 0x128058u;
    // 0x128058: 0xc049f24  jal         func_127C90
    ctx->pc = 0x128058u;
    SET_GPR_U32(ctx, 31, 0x128060u);
    ctx->pc = 0x127C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127C90u, 0x128058u, 0x128060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128060u;
label_128060:
    // 0x128060: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x128060u;
    {
        const bool branch_taken_0x128060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128060u;
        // 0x128064: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128060) {
            ctx->pc = 0x128074u;
            goto label_128074;
        }
    }
    ctx->pc = 0x128068u;
label_128068:
    // 0x128068: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x128068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12806c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12806cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128070: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x128070u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_128074:
    // 0x128074: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x128074u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128078: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x128078u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12807c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x12807cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128080: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x128080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_128084:
    // 0x128084: 0xc046118  jal         func_118460
    ctx->pc = 0x128084u;
    SET_GPR_U32(ctx, 31, 0x12808Cu);
    ctx->pc = 0x128088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128084u;
    // 0x128088: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x128084u, 0x12808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12808Cu;
label_12808c:
    // 0x12808c: 0x21e1021  addu        $v0, $s0, $fp
    ctx->pc = 0x12808cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x128090: 0x24550500  addiu       $s5, $v0, 0x500
    ctx->pc = 0x128090u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x128094: 0xc046118  jal         func_118460
    ctx->pc = 0x128094u;
    SET_GPR_U32(ctx, 31, 0x12809Cu);
    ctx->pc = 0x128098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128094u;
    // 0x128098: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x128094u, 0x12809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12809Cu;
label_12809c:
    // 0x12809c: 0x2179021  addu        $s2, $s0, $s7
    ctx->pc = 0x12809cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x1280a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1280a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1280a4: 0x8e420120  lw          $v0, 0x120($s2)
    ctx->pc = 0x1280a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 288)));
    // 0x1280a8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1280A8u;
    {
        const bool branch_taken_0x1280a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1280a8) {
            ctx->pc = 0x1280C0u;
            goto label_1280c0;
        }
    }
    ctx->pc = 0x1280B0u;
    // 0x1280b0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1280b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1280b4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1280b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1280b8: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x1280B8u;
    {
        const bool branch_taken_0x1280b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1280BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1280B8u;
        // 0x1280bc: 0xac4305a0  sw          $v1, 0x5A0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1440), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1280b8) {
            ctx->pc = 0x1283F8u;
            goto label_1283f8;
        }
    }
    ctx->pc = 0x1280C0u;
label_1280c0:
    // 0x1280c0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1280c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1280c4: 0x2119821  addu        $s3, $s0, $s1
    ctx->pc = 0x1280c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1280c8: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1280c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1280cc: 0xae6205a0  sw          $v0, 0x5A0($s3)
    ctx->pc = 0x1280ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1440), GPR_U32(ctx, 2));
    // 0x1280d0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1280d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1280d4: 0x266205a0  addiu       $v0, $s3, 0x5A0
    ctx->pc = 0x1280d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1440));
    // 0x1280d8: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1280d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1280dc: 0x26420110  addiu       $v0, $s2, 0x110
    ctx->pc = 0x1280dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 272));
    // 0x1280e0: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1280e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1280e4: 0xc6400110  lwc1        $f0, 0x110($s2)
    ctx->pc = 0x1280e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1280e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1280e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1280ec: 0x0  nop
    ctx->pc = 0x1280ecu;
    // NOP
    // 0x1280f0: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x1280F0u;
    {
        const bool branch_taken_0x1280f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1280F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1280F0u;
        // 0x1280f4: 0x265400f0  addiu       $s4, $s2, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1280f0) {
            ctx->pc = 0x128170u;
            goto label_128170;
        }
    }
    ctx->pc = 0x1280F8u;
    // 0x1280f8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1280F8u;
    SET_GPR_U32(ctx, 31, 0x128100u);
    ctx->pc = 0x1280FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1280F8u;
    // 0x1280fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1280F8u, 0x128100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128100u;
label_128100:
    // 0x128100: 0x3c023c88  lui         $v0, 0x3C88
    ctx->pc = 0x128100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15496 << 16));
    // 0x128104: 0x34438889  ori         $v1, $v0, 0x8889
    ctx->pc = 0x128104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x128108: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x128108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x12810c: 0xc6630550  lwc1        $f3, 0x550($s3)
    ctx->pc = 0x12810cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128110: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x128110u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128114: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x128114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128118: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x128118u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x12811c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x12811cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x128120: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x128120u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128124: 0x0  nop
    ctx->pc = 0x128124u;
    // NOP
    // 0x128128: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x128128u;
    {
        const bool branch_taken_0x128128 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x128128) {
            ctx->pc = 0x128154u;
            goto label_128154;
        }
    }
    ctx->pc = 0x128130u;
    // 0x128130: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x128130u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x128134: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x128134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128138: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x128138u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x12813c: 0x0  nop
    ctx->pc = 0x12813cu;
    // NOP
    // 0x128140: 0x0  nop
    ctx->pc = 0x128140u;
    // NOP
    // 0x128144: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x128144u;
    SET_GPR_U32(ctx, 31, 0x12814Cu);
    ctx->pc = 0x128148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128144u;
    // 0x128148: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x128144u, 0x12814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12814Cu;
label_12814c:
    // 0x12814c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x12814Cu;
    {
        const bool branch_taken_0x12814c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12814c) {
            ctx->pc = 0x1281C0u;
            goto label_1281c0;
        }
    }
    ctx->pc = 0x128154u;
label_128154:
    // 0x128154: 0x0  nop
    ctx->pc = 0x128154u;
    // NOP
    // 0x128158: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x128158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12815c: 0x46000b07  neg.s       $f12, $f1
    ctx->pc = 0x12815cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[1]);
    // 0x128160: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x128160u;
    SET_GPR_U32(ctx, 31, 0x128168u);
    ctx->pc = 0x128164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128160u;
    // 0x128164: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x128160u, 0x128168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128168u;
label_128168:
    // 0x128168: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x128168u;
    {
        const bool branch_taken_0x128168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x128168) {
            ctx->pc = 0x1281C0u;
            goto label_1281c0;
        }
    }
    ctx->pc = 0x128170u;
label_128170:
    // 0x128170: 0xc6400114  lwc1        $f0, 0x114($s2)
    ctx->pc = 0x128170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128174: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x128174u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128178: 0x0  nop
    ctx->pc = 0x128178u;
    // NOP
    // 0x12817c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x12817Cu;
    {
        const bool branch_taken_0x12817c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x128180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12817Cu;
        // 0x128180: 0x26540114  addiu       $s4, $s2, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12817c) {
            ctx->pc = 0x1281B8u;
            goto label_1281b8;
        }
    }
    ctx->pc = 0x128184u;
    // 0x128184: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x128184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x128188: 0xc04e18c  jal         func_138630
    ctx->pc = 0x128188u;
    SET_GPR_U32(ctx, 31, 0x128190u);
    ctx->pc = 0x12818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128188u;
    // 0x12818c: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138630u, 0x128188u, 0x128190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128190u;
label_128190:
    // 0x128190: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x128190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128194: 0x264400f0  addiu       $a0, $s2, 0xF0
    ctx->pc = 0x128194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
    // 0x128198: 0xc6610550  lwc1        $f1, 0x550($s3)
    ctx->pc = 0x128198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12819c: 0x264500c0  addiu       $a1, $s2, 0xC0
    ctx->pc = 0x12819cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    // 0x1281a0: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1281a0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1281a4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1281a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1281a8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1281A8u;
    SET_GPR_U32(ctx, 31, 0x1281B0u);
    ctx->pc = 0x1281ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281A8u;
    // 0x1281ac: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1281A8u, 0x1281B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281B0u;
label_1281b0:
    // 0x1281b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1281B0u;
    {
        const bool branch_taken_0x1281b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1281b0) {
            ctx->pc = 0x1281C0u;
            goto label_1281c0;
        }
    }
    ctx->pc = 0x1281B8u;
label_1281b8:
    // 0x1281b8: 0xc046118  jal         func_118460
    ctx->pc = 0x1281B8u;
    SET_GPR_U32(ctx, 31, 0x1281C0u);
    ctx->pc = 0x1281BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281B8u;
    // 0x1281bc: 0x264400f0  addiu       $a0, $s2, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x1281B8u, 0x1281C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281C0u;
label_1281c0:
    // 0x1281c0: 0x265400f0  addiu       $s4, $s2, 0xF0
    ctx->pc = 0x1281c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
    // 0x1281c4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1281c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1281c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1281c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1281cc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1281CCu;
    SET_GPR_U32(ctx, 31, 0x1281D4u);
    ctx->pc = 0x1281D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281CCu;
    // 0x1281d0: 0x264600e0  addiu       $a2, $s2, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1281CCu, 0x1281D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281D4u;
label_1281d4:
    // 0x1281d4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1281D4u;
    SET_GPR_U32(ctx, 31, 0x1281DCu);
    ctx->pc = 0x1281D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281D4u;
    // 0x1281d8: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1281D4u, 0x1281DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281DCu;
label_1281dc:
    // 0x1281dc: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1281dcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1281e0: 0xc04a260  jal         func_128980
    ctx->pc = 0x1281E0u;
    SET_GPR_U32(ctx, 31, 0x1281E8u);
    ctx->pc = 0x1281E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281E0u;
    // 0x1281e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x1281E0u, 0x1281E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281E8u;
label_1281e8:
    // 0x1281e8: 0xc6630550  lwc1        $f3, 0x550($s3)
    ctx->pc = 0x1281e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1281ec: 0x3c023c88  lui         $v0, 0x3C88
    ctx->pc = 0x1281ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15496 << 16));
    // 0x1281f0: 0x34438889  ori         $v1, $v0, 0x8889
    ctx->pc = 0x1281f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1281f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1281f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1281f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1281f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1281fc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1281fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x128200: 0x46170832  c.eq.s      $f1, $f23
    ctx->pc = 0x128200u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128204: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x128204u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x128208: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x128208u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12820c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x12820Cu;
    {
        const bool branch_taken_0x12820c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x128210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12820Cu;
        // 0x128210: 0x4600bd42  mul.s       $f21, $f23, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12820c) {
            ctx->pc = 0x128230u;
            goto label_128230;
        }
    }
    ctx->pc = 0x128214u;
    // 0x128214: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x128214u;
    SET_GPR_U32(ctx, 31, 0x12821Cu);
    ctx->pc = 0x128218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128214u;
    // 0x128218: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x128214u, 0x12821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12821Cu;
label_12821c:
    // 0x12821c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12821Cu;
    {
        const bool branch_taken_0x12821c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12821c) {
            ctx->pc = 0x128230u;
            goto label_128230;
        }
    }
    ctx->pc = 0x128224u;
    // 0x128224: 0xc04e35c  jal         func_138D70
    ctx->pc = 0x128224u;
    SET_GPR_U32(ctx, 31, 0x12822Cu);
    ctx->pc = 0x128228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128224u;
    // 0x128228: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D70u, 0x128224u, 0x12822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12822Cu;
label_12822c:
    // 0x12822c: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x12822cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_128230:
    // 0x128230: 0xc04df98  jal         func_137E60
    ctx->pc = 0x128230u;
    SET_GPR_U32(ctx, 31, 0x128238u);
    ctx->pc = 0x128234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128230u;
    // 0x128234: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E60u, 0x128230u, 0x128238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128238u;
label_128238:
    // 0x128238: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x128238u;
    {
        const bool branch_taken_0x128238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x128238) {
            ctx->pc = 0x128250u;
            goto label_128250;
        }
    }
    ctx->pc = 0x128240u;
    // 0x128240: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x128240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x128244: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128248: 0x0  nop
    ctx->pc = 0x128248u;
    // NOP
    // 0x12824c: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x12824cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_128250:
    // 0x128250: 0x8643012e  lh          $v1, 0x12E($s2)
    ctx->pc = 0x128250u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 302)));
    // 0x128254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x128254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x128258: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x128258u;
    {
        const bool branch_taken_0x128258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x128258) {
            ctx->pc = 0x12826Cu;
            goto label_12826c;
        }
    }
    ctx->pc = 0x128260u;
    // 0x128260: 0xc60005b4  lwc1        $f0, 0x5B4($s0)
    ctx->pc = 0x128260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128264: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x128264u;
    {
        const bool branch_taken_0x128264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128264u;
        // 0x128268: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128264) {
            ctx->pc = 0x1282A8u;
            goto label_1282a8;
        }
    }
    ctx->pc = 0x12826Cu;
label_12826c:
    // 0x12826c: 0x0  nop
    ctx->pc = 0x12826cu;
    // NOP
    // 0x128270: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x128270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x128274: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x128274u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128278: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x128278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12827c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12827cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128280: 0x0  nop
    ctx->pc = 0x128280u;
    // NOP
    // 0x128284: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x128284u;
    {
        const bool branch_taken_0x128284 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x128284) {
            ctx->pc = 0x12829Cu;
            goto label_12829c;
        }
    }
    ctx->pc = 0x12828Cu;
    // 0x12828c: 0xc60005b8  lwc1        $f0, 0x5B8($s0)
    ctx->pc = 0x12828cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128290: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x128290u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x128294: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x128294u;
    {
        const bool branch_taken_0x128294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128294u;
        // 0x128298: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128294) {
            ctx->pc = 0x1282A8u;
            goto label_1282a8;
        }
    }
    ctx->pc = 0x12829Cu;
label_12829c:
    // 0x12829c: 0x0  nop
    ctx->pc = 0x12829cu;
    // NOP
    // 0x1282a0: 0xc60005b8  lwc1        $f0, 0x5B8($s0)
    ctx->pc = 0x1282a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1282a4: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x1282a4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_1282a8:
    // 0x1282a8: 0x4615b036  c.le.s      $f22, $f21
    ctx->pc = 0x1282a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1282ac: 0x0  nop
    ctx->pc = 0x1282acu;
    // NOP
    // 0x1282b0: 0x4501004c  bc1t        . + 4 + (0x4C << 2)
    ctx->pc = 0x1282B0u;
    {
        const bool branch_taken_0x1282b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1282b0) {
            ctx->pc = 0x1283E4u;
            goto label_1283e4;
        }
    }
    ctx->pc = 0x1282B8u;
    // 0x1282b8: 0x0  nop
    ctx->pc = 0x1282b8u;
    // NOP
    // 0x1282bc: 0x0  nop
    ctx->pc = 0x1282bcu;
    // NOP
    // 0x1282c0: 0x4616ab03  div.s       $f12, $f21, $f22
    ctx->pc = 0x1282c0u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x1282c4: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1282c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1282c8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1282c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1282cc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1282ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1282d0: 0x0  nop
    ctx->pc = 0x1282d0u;
    // NOP
    // 0x1282d4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1282D4u;
    {
        const bool branch_taken_0x1282d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1282d4) {
            ctx->pc = 0x1282E0u;
            goto label_1282e0;
        }
    }
    ctx->pc = 0x1282DCu;
    // 0x1282dc: 0xe44c0000  swc1        $f12, 0x0($v0)
    ctx->pc = 0x1282dcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1282e0:
    // 0x1282e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1282e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1282e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1282e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1282e8: 0xc04608c  jal         func_118230
    ctx->pc = 0x1282E8u;
    SET_GPR_U32(ctx, 31, 0x1282F0u);
    ctx->pc = 0x1282ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1282E8u;
    // 0x1282ec: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1282E8u, 0x1282F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1282F0u;
label_1282f0:
    // 0x1282f0: 0x8e0205c8  lw          $v0, 0x5C8($s0)
    ctx->pc = 0x1282f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1480)));
    // 0x1282f4: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1282F4u;
    {
        const bool branch_taken_0x1282f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1282f4) {
            ctx->pc = 0x1283F8u;
            goto label_1283f8;
        }
    }
    ctx->pc = 0x1282FCu;
    // 0x1282fc: 0xc60105b0  lwc1        $f1, 0x5B0($s0)
    ctx->pc = 0x1282fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128300: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x128300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x128304: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128308: 0x0  nop
    ctx->pc = 0x128308u;
    // NOP
    // 0x12830c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12830cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128310: 0x0  nop
    ctx->pc = 0x128310u;
    // NOP
    // 0x128314: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x128314u;
    {
        const bool branch_taken_0x128314 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x128314) {
            ctx->pc = 0x1283F8u;
            goto label_1283f8;
        }
    }
    ctx->pc = 0x12831Cu;
    // 0x12831c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x12831cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x128320: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x128320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x128324: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x128324u;
    {
        const bool branch_taken_0x128324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x128324) {
            ctx->pc = 0x1283F8u;
            goto label_1283f8;
        }
    }
    ctx->pc = 0x12832Cu;
    // 0x12832c: 0xc61805cc  lwc1        $f24, 0x5CC($s0)
    ctx->pc = 0x12832cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x128330: 0x3c02bf35  lui         $v0, 0xBF35
    ctx->pc = 0x128330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48949 << 16));
    // 0x128334: 0x34420481  ori         $v0, $v0, 0x481
    ctx->pc = 0x128334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1153);
    // 0x128338: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12833c: 0x0  nop
    ctx->pc = 0x12833cu;
    // NOP
    // 0x128340: 0x4600c036  c.le.s      $f24, $f0
    ctx->pc = 0x128340u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128344: 0x0  nop
    ctx->pc = 0x128344u;
    // NOP
    // 0x128348: 0x4501002b  bc1t        . + 4 + (0x2B << 2)
    ctx->pc = 0x128348u;
    {
        const bool branch_taken_0x128348 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128348u;
        // 0x12834c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128348) {
            ctx->pc = 0x1283F8u;
            goto label_1283f8;
        }
    }
    ctx->pc = 0x128350u;
    // 0x128350: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128350u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128354: 0x0  nop
    ctx->pc = 0x128354u;
    // NOP
    // 0x128358: 0x4600c036  c.le.s      $f24, $f0
    ctx->pc = 0x128358u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12835c: 0x0  nop
    ctx->pc = 0x12835cu;
    // NOP
    // 0x128360: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x128360u;
    {
        const bool branch_taken_0x128360 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x128360) {
            ctx->pc = 0x12836Cu;
            goto label_12836c;
        }
    }
    ctx->pc = 0x128368u;
    // 0x128368: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x128368u;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
label_12836c:
    // 0x12836c: 0x0  nop
    ctx->pc = 0x12836cu;
    // NOP
    // 0x128370: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x128370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x128374: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x128374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x128378: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128378u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12837c: 0x0  nop
    ctx->pc = 0x12837cu;
    // NOP
    // 0x128380: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x128380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128384: 0x0  nop
    ctx->pc = 0x128384u;
    // NOP
    // 0x128388: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x128388u;
    {
        const bool branch_taken_0x128388 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x128388) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x128390u;
    // 0x128390: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x128390u;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
label_128394:
    // 0x128394: 0x0  nop
    ctx->pc = 0x128394u;
    // NOP
    // 0x128398: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x128398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12839c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x12839cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1283a0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1283A0u;
    SET_GPR_U32(ctx, 31, 0x1283A8u);
    ctx->pc = 0x1283A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1283A0u;
    // 0x1283a4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1283A0u, 0x1283A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1283A8u;
label_1283a8:
    // 0x1283a8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1283a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1283ac: 0x264600c0  addiu       $a2, $s2, 0xC0
    ctx->pc = 0x1283acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    // 0x1283b0: 0xc04611a  jal         func_118468
    ctx->pc = 0x1283B0u;
    SET_GPR_U32(ctx, 31, 0x1283B8u);
    ctx->pc = 0x1283B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1283B0u;
    // 0x1283b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x1283B0u, 0x1283B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1283B8u;
label_1283b8:
    // 0x1283b8: 0x4615b001  sub.s       $f0, $f22, $f21
    ctx->pc = 0x1283b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x1283bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1283bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1283c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1283c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1283c4: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1283c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1283c8: 0x46160003  div.s       $f0, $f0, $f22
    ctx->pc = 0x1283c8u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[22]); }
    // 0x1283cc: 0x0  nop
    ctx->pc = 0x1283ccu;
    // NOP
    // 0x1283d0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1283d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1283d4: 0xc04608c  jal         func_118230
    ctx->pc = 0x1283D4u;
    SET_GPR_U32(ctx, 31, 0x1283DCu);
    ctx->pc = 0x1283D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1283D4u;
    // 0x1283d8: 0x4600c302  mul.s       $f12, $f24, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1283D4u, 0x1283DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1283DCu;
label_1283dc:
    // 0x1283dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1283DCu;
    {
        const bool branch_taken_0x1283dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1283dc) {
            ctx->pc = 0x1283F8u;
            goto label_1283f8;
        }
    }
    ctx->pc = 0x1283E4u;
label_1283e4:
    // 0x1283e4: 0x0  nop
    ctx->pc = 0x1283e4u;
    // NOP
    // 0x1283e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1283e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1283ec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1283ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1283f0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1283F0u;
    SET_GPR_U32(ctx, 31, 0x1283F8u);
    ctx->pc = 0x1283F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1283F0u;
    // 0x1283f4: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1283F0u, 0x1283F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1283F8u;
label_1283f8:
    // 0x1283f8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1283f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1283fc: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x1283fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x128400: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x128400u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x128404: 0x26f70140  addiu       $s7, $s7, 0x140
    ctx->pc = 0x128404u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 320));
    // 0x128408: 0x1440ff1e  bnez        $v0, . + 4 + (-0xE2 << 2)
    ctx->pc = 0x128408u;
    {
        const bool branch_taken_0x128408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128408u;
        // 0x12840c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128408) {
            ctx->pc = 0x128084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128084;
        }
    }
    ctx->pc = 0x128410u;
    // 0x128410: 0xc60105a8  lwc1        $f1, 0x5A8($s0)
    ctx->pc = 0x128410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128414: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x128414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x128418: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x128418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12841c: 0x0  nop
    ctx->pc = 0x12841cu;
    // NOP
    // 0x128420: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x128420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128424: 0x0  nop
    ctx->pc = 0x128424u;
    // NOP
    // 0x128428: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x128428u;
    {
        const bool branch_taken_0x128428 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128428u;
        // 0x12842c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128428) {
            ctx->pc = 0x128468u;
            goto label_128468;
        }
    }
    ctx->pc = 0x128430u;
    // 0x128430: 0xc60005ac  lwc1        $f0, 0x5AC($s0)
    ctx->pc = 0x128430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128434: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x128434u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128438: 0x0  nop
    ctx->pc = 0x128438u;
    // NOP
    // 0x12843c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x12843Cu;
    {
        const bool branch_taken_0x12843c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12843c) {
            ctx->pc = 0x128464u;
            goto label_128464;
        }
    }
    ctx->pc = 0x128444u;
    // 0x128444: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x128444u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128448: 0x0  nop
    ctx->pc = 0x128448u;
    // NOP
    // 0x12844c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x12844Cu;
    {
        const bool branch_taken_0x12844c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12844c) {
            ctx->pc = 0x12845Cu;
            goto label_12845c;
        }
    }
    ctx->pc = 0x128454u;
    // 0x128454: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x128454u;
    {
        const bool branch_taken_0x128454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128454u;
        // 0x128458: 0xe60105b0  swc1        $f1, 0x5B0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128454) {
            ctx->pc = 0x12846Cu;
            goto label_12846c;
        }
    }
    ctx->pc = 0x12845Cu;
label_12845c:
    // 0x12845c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12845Cu;
    {
        const bool branch_taken_0x12845c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12845Cu;
        // 0x128460: 0xe60005b0  swc1        $f0, 0x5B0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12845c) {
            ctx->pc = 0x12846Cu;
            goto label_12846c;
        }
    }
    ctx->pc = 0x128464u;
label_128464:
    // 0x128464: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x128464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_128468:
    // 0x128468: 0xae0205b0  sw          $v0, 0x5B0($s0)
    ctx->pc = 0x128468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1456), GPR_U32(ctx, 2));
label_12846c:
    // 0x12846c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12846cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128470: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x128470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128474: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x128474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_128478:
    // 0x128478: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x128478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x12847c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12847cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x128480: 0x8c830120  lw          $v1, 0x120($a0)
    ctx->pc = 0x128480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 288)));
    // 0x128484: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x128484u;
    {
        const bool branch_taken_0x128484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x128488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128484u;
        // 0x128488: 0x248500b0  addiu       $a1, $a0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128484) {
            ctx->pc = 0x12849Cu;
            goto label_12849c;
        }
    }
    ctx->pc = 0x12848Cu;
    // 0x12848c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x12848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x128490: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x128490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x128494: 0xc04e194  jal         func_138650
    ctx->pc = 0x128494u;
    SET_GPR_U32(ctx, 31, 0x12849Cu);
    ctx->pc = 0x128498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128494u;
    // 0x128498: 0x24460500  addiu       $a2, $v0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138650u, 0x128494u, 0x12849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12849Cu;
label_12849c:
    // 0x12849c: 0x0  nop
    ctx->pc = 0x12849cu;
    // NOP
    // 0x1284a0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1284a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1284a4: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1284a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1284a8: 0x26310140  addiu       $s1, $s1, 0x140
    ctx->pc = 0x1284a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    // 0x1284ac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1284ACu;
    {
        const bool branch_taken_0x1284ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1284B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1284ACu;
        // 0x1284b0: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1284ac) {
            ctx->pc = 0x128478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128478;
        }
    }
    ctx->pc = 0x1284B4u;
    // 0x1284b4: 0xc04e35c  jal         func_138D70
    ctx->pc = 0x1284B4u;
    SET_GPR_U32(ctx, 31, 0x1284BCu);
    ctx->pc = 0x1284B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1284B4u;
    // 0x1284b8: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D70u, 0x1284B4u, 0x1284BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1284BCu;
label_1284bc:
    // 0x1284bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1284bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1284c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1284c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1284c4: 0x0  nop
    ctx->pc = 0x1284c4u;
    // NOP
    // 0x1284c8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1284c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1284cc: 0x0  nop
    ctx->pc = 0x1284ccu;
    // NOP
    // 0x1284d0: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x1284D0u;
    {
        const bool branch_taken_0x1284d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1284d0) {
            ctx->pc = 0x128518u;
            goto label_128518;
        }
    }
    ctx->pc = 0x1284D8u;
    // 0x1284d8: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x1284D8u;
    SET_GPR_U32(ctx, 31, 0x1284E0u);
    ctx->pc = 0x1284DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1284D8u;
    // 0x1284dc: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x1284D8u, 0x1284E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1284E0u;
label_1284e0:
    // 0x1284e0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1284E0u;
    {
        const bool branch_taken_0x1284e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1284e0) {
            ctx->pc = 0x128518u;
            goto label_128518;
        }
    }
    ctx->pc = 0x1284E8u;
    // 0x1284e8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1284E8u;
    SET_GPR_U32(ctx, 31, 0x1284F0u);
    ctx->pc = 0x1284ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1284E8u;
    // 0x1284ec: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1284E8u, 0x1284F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1284F0u;
label_1284f0:
    // 0x1284f0: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x1284f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x1284f4: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1284F4u;
    SET_GPR_U32(ctx, 31, 0x1284FCu);
    ctx->pc = 0x1284F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1284F4u;
    // 0x1284f8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1284F4u, 0x1284FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1284FCu;
label_1284fc:
    // 0x1284fc: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x1284fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x128500: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x128500u;
    SET_GPR_U32(ctx, 31, 0x128508u);
    ctx->pc = 0x128504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128500u;
    // 0x128504: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x128500u, 0x128508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128508u;
label_128508:
    // 0x128508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x128508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12850c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12850cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128510: 0xc046128  jal         func_1184A0
    ctx->pc = 0x128510u;
    SET_GPR_U32(ctx, 31, 0x128518u);
    ctx->pc = 0x128514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128510u;
    // 0x128514: 0x24460020  addiu       $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x128510u, 0x128518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128518u;
label_128518:
    // 0x128518: 0xc04e000  jal         func_138000
    ctx->pc = 0x128518u;
    SET_GPR_U32(ctx, 31, 0x128520u);
    ctx->pc = 0x12851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128518u;
    // 0x12851c: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x128518u, 0x128520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128520u;
label_128520:
    // 0x128520: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x128520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x128524: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x128524u;
    SET_GPR_U32(ctx, 31, 0x12852Cu);
    ctx->pc = 0x128528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128524u;
    // 0x128528: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x128524u, 0x12852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12852Cu;
label_12852c:
    // 0x12852c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12852cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128530: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x128530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128534: 0xc046128  jal         func_1184A0
    ctx->pc = 0x128534u;
    SET_GPR_U32(ctx, 31, 0x12853Cu);
    ctx->pc = 0x128538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128534u;
    // 0x128538: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x128534u, 0x12853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12853Cu;
label_12853c:
    // 0x12853c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x12853cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x128540: 0xc046102  jal         func_118408
    ctx->pc = 0x128540u;
    SET_GPR_U32(ctx, 31, 0x128548u);
    ctx->pc = 0x128544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128540u;
    // 0x128544: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x128540u, 0x128548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128548u;
label_128548:
    // 0x128548: 0x3c0238d1  lui         $v0, 0x38D1
    ctx->pc = 0x128548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
    // 0x12854c: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x12854cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x128550: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128554: 0x0  nop
    ctx->pc = 0x128554u;
    // NOP
    // 0x128558: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x128558u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12855c: 0x0  nop
    ctx->pc = 0x12855cu;
    // NOP
    // 0x128560: 0x45010033  bc1t        . + 4 + (0x33 << 2)
    ctx->pc = 0x128560u;
    {
        const bool branch_taken_0x128560 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x128564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128560u;
        // 0x128564: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128560) {
            ctx->pc = 0x128630u;
            goto label_128630;
        }
    }
    ctx->pc = 0x128568u;
    // 0x128568: 0xc04a294  jal         func_128A50
    ctx->pc = 0x128568u;
    SET_GPR_U32(ctx, 31, 0x128570u);
    ctx->pc = 0x12856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128568u;
    // 0x12856c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A50u, 0x128568u, 0x128570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128570u;
label_128570:
    // 0x128570: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x128570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x128574: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x128574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x128578: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x128578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x12857c: 0xc6020110  lwc1        $f2, 0x110($s0)
    ctx->pc = 0x12857cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128580: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x128580u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128584: 0x0  nop
    ctx->pc = 0x128584u;
    // NOP
    // 0x128588: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x128588u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12858c: 0x0  nop
    ctx->pc = 0x12858cu;
    // NOP
    // 0x128590: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x128590u;
    {
        const bool branch_taken_0x128590 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x128594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128590u;
        // 0x128594: 0x46001d02  mul.s       $f20, $f3, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128590) {
            ctx->pc = 0x1285D8u;
            goto label_1285d8;
        }
    }
    ctx->pc = 0x128598u;
    // 0x128598: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x128598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x12859c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12859cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1285a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1285a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1285a4: 0x0  nop
    ctx->pc = 0x1285a4u;
    // NOP
    // 0x1285a8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1285a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1285ac: 0x0  nop
    ctx->pc = 0x1285acu;
    // NOP
    // 0x1285b0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1285B0u;
    {
        const bool branch_taken_0x1285b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1285B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1285B0u;
        // 0x1285b4: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1285b0) {
            ctx->pc = 0x1285BCu;
            goto label_1285bc;
        }
    }
    ctx->pc = 0x1285B8u;
    // 0x1285b8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1285b8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_1285bc:
    // 0x1285bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1285bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1285c0: 0x0  nop
    ctx->pc = 0x1285c0u;
    // NOP
    // 0x1285c4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1285c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1285c8: 0x0  nop
    ctx->pc = 0x1285c8u;
    // NOP
    // 0x1285cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1285CCu;
    {
        const bool branch_taken_0x1285cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1285cc) {
            ctx->pc = 0x1285D8u;
            goto label_1285d8;
        }
    }
    ctx->pc = 0x1285D4u;
    // 0x1285d4: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x1285d4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
label_1285d8:
    // 0x1285d8: 0xc04e18c  jal         func_138630
    ctx->pc = 0x1285D8u;
    SET_GPR_U32(ctx, 31, 0x1285E0u);
    ctx->pc = 0x1285DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1285D8u;
    // 0x1285dc: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138630u, 0x1285D8u, 0x1285E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1285E0u;
label_1285e0:
    // 0x1285e0: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x1285e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x1285e4: 0xc04e228  jal         func_1388A0
    ctx->pc = 0x1285E4u;
    SET_GPR_U32(ctx, 31, 0x1285ECu);
    ctx->pc = 0x1285E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1285E4u;
    // 0x1285e8: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388A0u, 0x1285E4u, 0x1285ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1285ECu;
label_1285ec:
    // 0x1285ec: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1285ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1285f0: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x1285f0u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
    // 0x1285f4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1285F4u;
    SET_GPR_U32(ctx, 31, 0x1285FCu);
    ctx->pc = 0x1285F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1285F4u;
    // 0x1285f8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1285F4u, 0x1285FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1285FCu;
label_1285fc:
    // 0x1285fc: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x1285fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x128600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x128600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128604: 0xc04e1a4  jal         func_138690
    ctx->pc = 0x128604u;
    SET_GPR_U32(ctx, 31, 0x12860Cu);
    ctx->pc = 0x128608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128604u;
    // 0x128608: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138690u, 0x128604u, 0x12860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12860Cu;
label_12860c:
    // 0x12860c: 0xc04e000  jal         func_138000
    ctx->pc = 0x12860Cu;
    SET_GPR_U32(ctx, 31, 0x128614u);
    ctx->pc = 0x128610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12860Cu;
    // 0x128610: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x12860Cu, 0x128614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128614u;
label_128614:
    // 0x128614: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x128614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x128618: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x128618u;
    SET_GPR_U32(ctx, 31, 0x128620u);
    ctx->pc = 0x12861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128618u;
    // 0x12861c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x128618u, 0x128620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128620u;
label_128620:
    // 0x128620: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x128620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128624: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x128624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128628: 0xc046128  jal         func_1184A0
    ctx->pc = 0x128628u;
    SET_GPR_U32(ctx, 31, 0x128630u);
    ctx->pc = 0x12862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128628u;
    // 0x12862c: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x128628u, 0x128630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128630u;
label_128630:
    // 0x128630: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x128630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x128634: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x128634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x128638: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x128638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x12863c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12863cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x128640: 0xc4410110  lwc1        $f1, 0x110($v0)
    ctx->pc = 0x128640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128644: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x128644u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128648: 0x0  nop
    ctx->pc = 0x128648u;
    // NOP
    // 0x12864c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x12864cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128650: 0x0  nop
    ctx->pc = 0x128650u;
    // NOP
    // 0x128654: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x128654u;
    {
        const bool branch_taken_0x128654 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x128658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128654u;
        // 0x128658: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128654) {
            ctx->pc = 0x1286B0u;
            goto label_1286b0;
        }
    }
    ctx->pc = 0x12865Cu;
    // 0x12865c: 0xc04e00c  jal         func_138030
    ctx->pc = 0x12865Cu;
    SET_GPR_U32(ctx, 31, 0x128664u);
    ctx->pc = 0x128660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12865Cu;
    // 0x128660: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x12865Cu, 0x128664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128664u;
label_128664:
    // 0x128664: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x128664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x128668: 0xc04e00c  jal         func_138030
    ctx->pc = 0x128668u;
    SET_GPR_U32(ctx, 31, 0x128670u);
    ctx->pc = 0x12866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128668u;
    // 0x12866c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x128668u, 0x128670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128670u;
label_128670:
    // 0x128670: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x128670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128674: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x128674u;
    SET_GPR_U32(ctx, 31, 0x12867Cu);
    ctx->pc = 0x128678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128674u;
    // 0x128678: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x128674u, 0x12867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12867Cu;
label_12867c:
    // 0x12867c: 0x3c023586  lui         $v0, 0x3586
    ctx->pc = 0x12867cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13702 << 16));
    // 0x128680: 0x344237bd  ori         $v0, $v0, 0x37BD
    ctx->pc = 0x128680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14269);
    // 0x128684: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128684u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128688: 0x0  nop
    ctx->pc = 0x128688u;
    // NOP
    // 0x12868c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12868cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128690: 0x0  nop
    ctx->pc = 0x128690u;
    // NOP
    // 0x128694: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x128694u;
    {
        const bool branch_taken_0x128694 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x128694) {
            ctx->pc = 0x1286ACu;
            goto label_1286ac;
        }
    }
    ctx->pc = 0x12869Cu;
    // 0x12869c: 0xc04e00c  jal         func_138030
    ctx->pc = 0x12869Cu;
    SET_GPR_U32(ctx, 31, 0x1286A4u);
    ctx->pc = 0x1286A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12869Cu;
    // 0x1286a0: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x12869Cu, 0x1286A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286A4u;
label_1286a4:
    // 0x1286a4: 0xc046112  jal         func_118448
    ctx->pc = 0x1286A4u;
    SET_GPR_U32(ctx, 31, 0x1286ACu);
    ctx->pc = 0x1286A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286A4u;
    // 0x1286a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1286A4u, 0x1286ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286ACu;
label_1286ac:
    // 0x1286ac: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1286acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1286b0:
    // 0x1286b0: 0x26050520  addiu       $a1, $s0, 0x520
    ctx->pc = 0x1286b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1312));
    // 0x1286b4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1286B4u;
    SET_GPR_U32(ctx, 31, 0x1286BCu);
    ctx->pc = 0x1286B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286B4u;
    // 0x1286b8: 0x26060530  addiu       $a2, $s0, 0x530 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1286B4u, 0x1286BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286BCu;
label_1286bc:
    // 0x1286bc: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x1286BCu;
    SET_GPR_U32(ctx, 31, 0x1286C4u);
    ctx->pc = 0x1286C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286BCu;
    // 0x1286c0: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x1286BCu, 0x1286C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286C4u;
label_1286c4:
    // 0x1286c4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1286c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1286c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1286c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1286cc: 0xc046128  jal         func_1184A0
    ctx->pc = 0x1286CCu;
    SET_GPR_U32(ctx, 31, 0x1286D4u);
    ctx->pc = 0x1286D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286CCu;
    // 0x1286d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x1286CCu, 0x1286D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286D4u;
label_1286d4:
    // 0x1286d4: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1286D4u;
    SET_GPR_U32(ctx, 31, 0x1286DCu);
    ctx->pc = 0x1286D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286D4u;
    // 0x1286d8: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1286D4u, 0x1286DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286DCu;
label_1286dc:
    // 0x1286dc: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x1286dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1286e0: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1286E0u;
    SET_GPR_U32(ctx, 31, 0x1286E8u);
    ctx->pc = 0x1286E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286E0u;
    // 0x1286e4: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1286E0u, 0x1286E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286E8u;
label_1286e8:
    // 0x1286e8: 0x8e0205c0  lw          $v0, 0x5C0($s0)
    ctx->pc = 0x1286e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1472)));
    // 0x1286ec: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x1286ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x1286f0: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x1286f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1286f4: 0xc04e200  jal         func_138800
    ctx->pc = 0x1286F4u;
    SET_GPR_U32(ctx, 31, 0x1286FCu);
    ctx->pc = 0x1286F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1286F4u;
    // 0x1286f8: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138800u, 0x1286F4u, 0x1286FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286FCu;
label_1286fc:
    // 0x1286fc: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1286fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_128700:
    // 0x128700: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x128700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x128704: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x128704u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x128708: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x128708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12870c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x12870cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x128710: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x128710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x128714: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x128714u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x128718: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x128718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12871c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x12871cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x128720: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x128720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x128724: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x128724u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x128728: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x128728u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12872c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x12872cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x128730: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x128730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128734: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x128734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128738: 0x3e00008  jr          $ra
    ctx->pc = 0x128738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128738u;
        // 0x12873c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128740u;
}
