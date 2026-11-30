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

// Function: sub_0012FF80
// Address: 0x12ff80 - 0x1304f0
void sub_0012FF80_0x12ff80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FF80_0x12ff80");
#endif

    switch (ctx->pc) {
        case 0x12ffa4u: goto label_12ffa4;
        case 0x12ffb0u: goto label_12ffb0;
        case 0x12ffe4u: goto label_12ffe4;
        case 0x12fff0u: goto label_12fff0;
        case 0x130004u: goto label_130004;
        case 0x130014u: goto label_130014;
        case 0x13001cu: goto label_13001c;
        case 0x13002cu: goto label_13002c;
        case 0x130034u: goto label_130034;
        case 0x130048u: goto label_130048;
        case 0x13007cu: goto label_13007c;
        case 0x130088u: goto label_130088;
        case 0x1300b8u: goto label_1300b8;
        case 0x1300d0u: goto label_1300d0;
        case 0x1300ecu: goto label_1300ec;
        case 0x13011cu: goto label_13011c;
        case 0x13012cu: goto label_13012c;
        case 0x130148u: goto label_130148;
        case 0x13017cu: goto label_13017c;
        case 0x130184u: goto label_130184;
        case 0x130198u: goto label_130198;
        case 0x1301bcu: goto label_1301bc;
        case 0x1301dcu: goto label_1301dc;
        case 0x1301f8u: goto label_1301f8;
        case 0x130200u: goto label_130200;
        case 0x130220u: goto label_130220;
        case 0x130248u: goto label_130248;
        case 0x130250u: goto label_130250;
        case 0x130270u: goto label_130270;
        case 0x130298u: goto label_130298;
        case 0x1302a0u: goto label_1302a0;
        case 0x1302c0u: goto label_1302c0;
        case 0x1302e0u: goto label_1302e0;
        case 0x1302e8u: goto label_1302e8;
        case 0x130308u: goto label_130308;
        case 0x130334u: goto label_130334;
        case 0x13033cu: goto label_13033c;
        case 0x13035cu: goto label_13035c;
        case 0x13038cu: goto label_13038c;
        case 0x130394u: goto label_130394;
        case 0x1303a8u: goto label_1303a8;
        case 0x1303c4u: goto label_1303c4;
        case 0x1303ccu: goto label_1303cc;
        case 0x1303e0u: goto label_1303e0;
        case 0x1303fcu: goto label_1303fc;
        case 0x130408u: goto label_130408;
        case 0x130414u: goto label_130414;
        case 0x130420u: goto label_130420;
        case 0x130428u: goto label_130428;
        case 0x13045cu: goto label_13045c;
        case 0x130468u: goto label_130468;
        case 0x130474u: goto label_130474;
        case 0x130484u: goto label_130484;
        case 0x130494u: goto label_130494;
        case 0x1304acu: goto label_1304ac;
        case 0x1304d4u: goto label_1304d4;
        default: break;
    }

    ctx->pc = 0x12ff80u;

    // 0x12ff80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12ff80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12ff84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12ff84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ff88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12ff88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12ff8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12ff8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12ff90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12ff90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12ff94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12ff94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ff98: 0x26041768  addiu       $a0, $s0, 0x1768
    ctx->pc = 0x12ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    // 0x12ff9c: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x12FF9Cu;
    SET_GPR_U32(ctx, 31, 0x12FFA4u);
    ctx->pc = 0x12FFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FF9Cu;
    // 0x12ffa0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x12FF9Cu, 0x12FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FFA4u;
label_12ffa4:
    // 0x12ffa4: 0x26041768  addiu       $a0, $s0, 0x1768
    ctx->pc = 0x12ffa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    // 0x12ffa8: 0xc0518c0  jal         func_146300
    ctx->pc = 0x12FFA8u;
    SET_GPR_U32(ctx, 31, 0x12FFB0u);
    ctx->pc = 0x12FFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FFA8u;
    // 0x12ffac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146300u, 0x12FFA8u, 0x12FFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FFB0u;
label_12ffb0:
    // 0x12ffb0: 0x92030b56  lbu         $v1, 0xB56($s0)
    ctx->pc = 0x12ffb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2902)));
    // 0x12ffb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x12ffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12ffb8: 0x10620058  beq         $v1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x12FFB8u;
    {
        const bool branch_taken_0x12ffb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12FFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FFB8u;
        // 0x12ffbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ffb8) {
            ctx->pc = 0x13011Cu;
            goto label_13011c;
        }
    }
    ctx->pc = 0x12FFC0u;
    // 0x12ffc0: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x12FFC0u;
    {
        const bool branch_taken_0x12ffc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12ffc0) {
            ctx->pc = 0x1300B8u;
            goto label_1300b8;
        }
    }
    ctx->pc = 0x12FFC8u;
    // 0x12ffc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ffcc: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12FFCCu;
    {
        const bool branch_taken_0x12ffcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12ffcc) {
            ctx->pc = 0x13001Cu;
            goto label_13001c;
        }
    }
    ctx->pc = 0x12FFD4u;
    // 0x12ffd4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12FFD4u;
    {
        const bool branch_taken_0x12ffd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ffd4) {
            ctx->pc = 0x12FFE4u;
            goto label_12ffe4;
        }
    }
    ctx->pc = 0x12FFDCu;
    // 0x12ffdc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x12FFDCu;
    {
        const bool branch_taken_0x12ffdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FFDCu;
        // 0x12ffe0: 0x8e040a70  lw          $a0, 0xA70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ffdc) {
            ctx->pc = 0x13013Cu;
            goto label_13013c;
        }
    }
    ctx->pc = 0x12FFE4u;
label_12ffe4:
    // 0x12ffe4: 0xae000a70  sw          $zero, 0xA70($s0)
    ctx->pc = 0x12ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 0));
    // 0x12ffe8: 0xc07a1d0  jal         func_1E8740
    ctx->pc = 0x12FFE8u;
    SET_GPR_U32(ctx, 31, 0x12FFF0u);
    ctx->pc = 0x12FFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FFE8u;
    // 0x12ffec: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8740u, 0x12FFE8u, 0x12FFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FFF0u;
label_12fff0:
    // 0x12fff0: 0x8e0617e8  lw          $a2, 0x17E8($s0)
    ctx->pc = 0x12fff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x12fff4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x12fff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fff8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12fffc: 0xc06d064  jal         func_1B4190
    ctx->pc = 0x12FFFCu;
    SET_GPR_U32(ctx, 31, 0x130004u);
    ctx->pc = 0x130000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FFFCu;
    // 0x130000: 0x26050a70  addiu       $a1, $s0, 0xA70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4190u, 0x12FFFCu, 0x130004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130004u;
label_130004:
    // 0x130004: 0x8e0517e8  lw          $a1, 0x17E8($s0)
    ctx->pc = 0x130004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x130008: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x130008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x13000c: 0xc06d294  jal         func_1B4A50
    ctx->pc = 0x13000Cu;
    SET_GPR_U32(ctx, 31, 0x130014u);
    ctx->pc = 0x130010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13000Cu;
    // 0x130010: 0x8e040a70  lw          $a0, 0xA70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4A50u, 0x13000Cu, 0x130014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130014u;
label_130014:
    // 0x130014: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x130014u;
    {
        const bool branch_taken_0x130014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130014u;
        // 0x130018: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x130014) {
            ctx->pc = 0x130138u;
            goto label_130138;
        }
    }
    ctx->pc = 0x13001Cu;
label_13001c:
    // 0x13001c: 0x8e0517e8  lw          $a1, 0x17E8($s0)
    ctx->pc = 0x13001cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x130020: 0x8e060a70  lw          $a2, 0xA70($s0)
    ctx->pc = 0x130020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x130024: 0xc04a608  jal         func_129820
    ctx->pc = 0x130024u;
    SET_GPR_U32(ctx, 31, 0x13002Cu);
    ctx->pc = 0x130028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130024u;
    // 0x130028: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x130024u, 0x13002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13002Cu;
label_13002c:
    // 0x13002c: 0xc05208c  jal         func_148230
    ctx->pc = 0x13002Cu;
    SET_GPR_U32(ctx, 31, 0x130034u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x13002Cu, 0x130034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130034u;
label_130034:
    // 0x130034: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x130034u;
    {
        const bool branch_taken_0x130034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130034) {
            ctx->pc = 0x13007Cu;
            goto label_13007c;
        }
    }
    ctx->pc = 0x13003Cu;
    // 0x13003c: 0x8e050a70  lw          $a1, 0xA70($s0)
    ctx->pc = 0x13003cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x130040: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x130040u;
    SET_GPR_U32(ctx, 31, 0x130048u);
    ctx->pc = 0x130044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130040u;
    // 0x130044: 0x8e0417e8  lw          $a0, 0x17E8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x130040u, 0x130048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130048u;
label_130048:
    // 0x130048: 0x3c034334  lui         $v1, 0x4334
    ctx->pc = 0x130048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17204 << 16));
    // 0x13004c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x13004cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x130050: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x130050u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x130054: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x130054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x130058: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x130058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13005c: 0x0  nop
    ctx->pc = 0x13005cu;
    // NOP
    // 0x130060: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x130060u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x130064: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x130064u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x130068: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x130068u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x13006c: 0x0  nop
    ctx->pc = 0x13006cu;
    // NOP
    // 0x130070: 0x0  nop
    ctx->pc = 0x130070u;
    // NOP
    // 0x130074: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x130074u;
    {
        const bool branch_taken_0x130074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130074) {
            ctx->pc = 0x130138u;
            goto label_130138;
        }
    }
    ctx->pc = 0x13007Cu;
label_13007c:
    // 0x13007c: 0x8e050a70  lw          $a1, 0xA70($s0)
    ctx->pc = 0x13007cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x130080: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x130080u;
    SET_GPR_U32(ctx, 31, 0x130088u);
    ctx->pc = 0x130084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130080u;
    // 0x130084: 0x8e0417e8  lw          $a0, 0x17E8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x130080u, 0x130088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130088u;
label_130088:
    // 0x130088: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x130088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x13008c: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x13008cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x130090: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x130090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x130094: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x130094u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x130098: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x130098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13009c: 0x0  nop
    ctx->pc = 0x13009cu;
    // NOP
    // 0x1300a0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1300a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1300a4: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x1300a4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1300a8: 0x0  nop
    ctx->pc = 0x1300a8u;
    // NOP
    // 0x1300ac: 0x0  nop
    ctx->pc = 0x1300acu;
    // NOP
    // 0x1300b0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1300B0u;
    {
        const bool branch_taken_0x1300b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1300b0) {
            ctx->pc = 0x130138u;
            goto label_130138;
        }
    }
    ctx->pc = 0x1300B8u;
label_1300b8:
    // 0x1300b8: 0x8e020a90  lw          $v0, 0xA90($s0)
    ctx->pc = 0x1300b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2704)));
    // 0x1300bc: 0xae020a70  sw          $v0, 0xA70($s0)
    ctx->pc = 0x1300bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
    // 0x1300c0: 0x8e0417e8  lw          $a0, 0x17E8($s0)
    ctx->pc = 0x1300c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x1300c4: 0x8e050a70  lw          $a1, 0xA70($s0)
    ctx->pc = 0x1300c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x1300c8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1300C8u;
    SET_GPR_U32(ctx, 31, 0x1300D0u);
    ctx->pc = 0x1300CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1300C8u;
    // 0x1300cc: 0x26060a80  addiu       $a2, $s0, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1300C8u, 0x1300D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1300D0u;
label_1300d0:
    // 0x1300d0: 0xae020a70  sw          $v0, 0xA70($s0)
    ctx->pc = 0x1300d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
    // 0x1300d4: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1300d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1300d8: 0x7a020a80  lq          $v0, 0xA80($s0)
    ctx->pc = 0x1300d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 2688)));
    // 0x1300dc: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1300dcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1300e0: 0x8e050a70  lw          $a1, 0xA70($s0)
    ctx->pc = 0x1300e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x1300e4: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1300E4u;
    SET_GPR_U32(ctx, 31, 0x1300ECu);
    ctx->pc = 0x1300E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1300E4u;
    // 0x1300e8: 0x8e0417e8  lw          $a0, 0x17E8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1300E4u, 0x1300ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1300ECu;
label_1300ec:
    // 0x1300ec: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1300ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1300f0: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x1300f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x1300f4: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x1300f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x1300f8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1300f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1300fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1300fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x130100: 0x0  nop
    ctx->pc = 0x130100u;
    // NOP
    // 0x130104: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x130104u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x130108: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x130108u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x13010c: 0x0  nop
    ctx->pc = 0x13010cu;
    // NOP
    // 0x130110: 0x0  nop
    ctx->pc = 0x130110u;
    // NOP
    // 0x130114: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x130114u;
    {
        const bool branch_taken_0x130114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130114) {
            ctx->pc = 0x130138u;
            goto label_130138;
        }
    }
    ctx->pc = 0x13011Cu;
label_13011c:
    // 0x13011c: 0x8e020a90  lw          $v0, 0xA90($s0)
    ctx->pc = 0x13011cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2704)));
    // 0x130120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x130120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130124: 0xc049944  jal         func_126510
    ctx->pc = 0x130124u;
    SET_GPR_U32(ctx, 31, 0x13012Cu);
    ctx->pc = 0x130128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130124u;
    // 0x130128: 0xae020a70  sw          $v0, 0xA70($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x130124u, 0x13012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13012Cu;
label_13012c:
    // 0x13012c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x13012cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x130130: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x130130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x130134: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x130134u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_130138:
    // 0x130138: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x130138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
label_13013c:
    // 0x13013c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x13013cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x130140: 0xc051634  jal         func_1458D0
    ctx->pc = 0x130140u;
    SET_GPR_U32(ctx, 31, 0x130148u);
    ctx->pc = 0x130144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130140u;
    // 0x130144: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x130140u, 0x130148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130148u;
label_130148:
    // 0x130148: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x130148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x13014c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x130150: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x130150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x130154: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x130154u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x130158: 0x0  nop
    ctx->pc = 0x130158u;
    // NOP
    // 0x13015c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x13015cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x130160: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x130160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x130164: 0x92030b56  lbu         $v1, 0xB56($s0)
    ctx->pc = 0x130164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2902)));
    // 0x130168: 0x106200af  beq         $v1, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x130168u;
    {
        const bool branch_taken_0x130168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130168u;
        // 0x13016c: 0x4600a307  neg.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x130168) {
            ctx->pc = 0x130428u;
            goto label_130428;
        }
    }
    ctx->pc = 0x130170u;
    // 0x130170: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x130170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130174: 0xc046196  jal         func_118658
    ctx->pc = 0x130174u;
    SET_GPR_U32(ctx, 31, 0x13017Cu);
    ctx->pc = 0x130178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130174u;
    // 0x130178: 0x26050940  addiu       $a1, $s0, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118658u, 0x130174u, 0x13017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13017Cu;
label_13017c:
    // 0x13017c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13017Cu;
    SET_GPR_U32(ctx, 31, 0x130184u);
    ctx->pc = 0x130180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13017Cu;
    // 0x130180: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13017Cu, 0x130184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130184u;
label_130184:
    // 0x130184: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x130184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x130188: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x130188u;
    {
        const bool branch_taken_0x130188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130188) {
            ctx->pc = 0x1303CCu;
            goto label_1303cc;
        }
    }
    ctx->pc = 0x130190u;
    // 0x130190: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x130190u;
    SET_GPR_U32(ctx, 31, 0x130198u);
    ctx->pc = 0x130194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130190u;
    // 0x130194: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x130190u, 0x130198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130198u;
label_130198:
    // 0x130198: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x130198u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x13019c: 0x1020007d  beqz        $at, . + 4 + (0x7D << 2)
    ctx->pc = 0x13019Cu;
    {
        const bool branch_taken_0x13019c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1301A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13019Cu;
        // 0x1301a0: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13019c) {
            ctx->pc = 0x130394u;
            goto label_130394;
        }
    }
    ctx->pc = 0x1301A4u;
    // 0x1301a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1301a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1301a8: 0x24632570  addiu       $v1, $v1, 0x2570
    ctx->pc = 0x1301a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9584));
    // 0x1301ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1301acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1301b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1301b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1301b4: 0x400008  jr          $v0
    ctx->pc = 0x1301B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1301BCu: goto label_1301bc;
            case 0x130200u: goto label_130200;
            case 0x130250u: goto label_130250;
            case 0x1302A0u: goto label_1302a0;
            case 0x1302E8u: goto label_1302e8;
            case 0x13033Cu: goto label_13033c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1301B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1301BCu;
label_1301bc:
    // 0x1301bc: 0x8e0317c4  lw          $v1, 0x17C4($s0)
    ctx->pc = 0x1301bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x1301c0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1301c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1301c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1301c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1301c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1301c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1301cc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1301ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1301d0: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1301d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1301d4: 0xc0498b8  jal         func_1262E0
    ctx->pc = 0x1301D4u;
    SET_GPR_U32(ctx, 31, 0x1301DCu);
    ctx->pc = 0x1301D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1301D4u;
    // 0x1301d8: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262E0u, 0x1301D4u, 0x1301DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1301DCu;
label_1301dc:
    // 0x1301dc: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x1301dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x1301e0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1301e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1301e4: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x1301e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1301e8: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x1301e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x1301ec: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1301ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1301f0: 0xc049768  jal         func_125DA0
    ctx->pc = 0x1301F0u;
    SET_GPR_U32(ctx, 31, 0x1301F8u);
    ctx->pc = 0x1301F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1301F0u;
    // 0x1301f4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DA0u, 0x1301F0u, 0x1301F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1301F8u;
label_1301f8:
    // 0x1301f8: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x1301F8u;
    {
        const bool branch_taken_0x1301f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1301FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1301F8u;
        // 0x1301fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1301f8) {
            ctx->pc = 0x130400u;
            goto label_130400;
        }
    }
    ctx->pc = 0x130200u;
label_130200:
    // 0x130200: 0x8e0317c4  lw          $v1, 0x17C4($s0)
    ctx->pc = 0x130200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x130204: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x130204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x130208: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13020c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13020cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130210: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x130210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130214: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x130214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130218: 0xc0498b8  jal         func_1262E0
    ctx->pc = 0x130218u;
    SET_GPR_U32(ctx, 31, 0x130220u);
    ctx->pc = 0x13021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130218u;
    // 0x13021c: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262E0u, 0x130218u, 0x130220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130220u;
label_130220:
    // 0x130220: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x130220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x130224: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x130224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x130228: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x130228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x13022c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x13022cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x130230: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x130230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x130234: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x130234u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x130238: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x130238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13023c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13023cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130240: 0xc049768  jal         func_125DA0
    ctx->pc = 0x130240u;
    SET_GPR_U32(ctx, 31, 0x130248u);
    ctx->pc = 0x130244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130240u;
    // 0x130244: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DA0u, 0x130240u, 0x130248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130248u;
label_130248:
    // 0x130248: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x130248u;
    {
        const bool branch_taken_0x130248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130248) {
            ctx->pc = 0x1303FCu;
            goto label_1303fc;
        }
    }
    ctx->pc = 0x130250u;
label_130250:
    // 0x130250: 0x8e0317c4  lw          $v1, 0x17C4($s0)
    ctx->pc = 0x130250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x130254: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x130254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x130258: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13025c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13025cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130260: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x130260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130264: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x130264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130268: 0xc0498b8  jal         func_1262E0
    ctx->pc = 0x130268u;
    SET_GPR_U32(ctx, 31, 0x130270u);
    ctx->pc = 0x13026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130268u;
    // 0x13026c: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262E0u, 0x130268u, 0x130270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130270u;
label_130270:
    // 0x130270: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x130270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x130274: 0x3c033ca3  lui         $v1, 0x3CA3
    ctx->pc = 0x130274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
    // 0x130278: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x130278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x13027c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13027cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x130280: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x130280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x130284: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x130284u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x130288: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x130288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13028c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13028cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130290: 0xc049768  jal         func_125DA0
    ctx->pc = 0x130290u;
    SET_GPR_U32(ctx, 31, 0x130298u);
    ctx->pc = 0x130294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130290u;
    // 0x130294: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DA0u, 0x130290u, 0x130298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130298u;
label_130298:
    // 0x130298: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x130298u;
    {
        const bool branch_taken_0x130298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130298) {
            ctx->pc = 0x1303FCu;
            goto label_1303fc;
        }
    }
    ctx->pc = 0x1302A0u;
label_1302a0:
    // 0x1302a0: 0x8e0317c4  lw          $v1, 0x17C4($s0)
    ctx->pc = 0x1302a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x1302a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1302a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1302a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1302a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1302ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1302acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1302b0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1302b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1302b4: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1302b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1302b8: 0xc0498b8  jal         func_1262E0
    ctx->pc = 0x1302B8u;
    SET_GPR_U32(ctx, 31, 0x1302C0u);
    ctx->pc = 0x1302BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302B8u;
    // 0x1302bc: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262E0u, 0x1302B8u, 0x1302C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302C0u;
label_1302c0:
    // 0x1302c0: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x1302c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x1302c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1302c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1302c8: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x1302c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1302cc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1302ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1302d0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1302d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1302d4: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x1302d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x1302d8: 0xc049768  jal         func_125DA0
    ctx->pc = 0x1302D8u;
    SET_GPR_U32(ctx, 31, 0x1302E0u);
    ctx->pc = 0x1302DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302D8u;
    // 0x1302dc: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DA0u, 0x1302D8u, 0x1302E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302E0u;
label_1302e0:
    // 0x1302e0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1302E0u;
    {
        const bool branch_taken_0x1302e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1302e0) {
            ctx->pc = 0x1303FCu;
            goto label_1303fc;
        }
    }
    ctx->pc = 0x1302E8u;
label_1302e8:
    // 0x1302e8: 0x8e0317c4  lw          $v1, 0x17C4($s0)
    ctx->pc = 0x1302e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x1302ec: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1302ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1302f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1302f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1302f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1302f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1302f8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1302f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1302fc: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x1302fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130300: 0xc0498b8  jal         func_1262E0
    ctx->pc = 0x130300u;
    SET_GPR_U32(ctx, 31, 0x130308u);
    ctx->pc = 0x130304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130300u;
    // 0x130304: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262E0u, 0x130300u, 0x130308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130308u;
label_130308:
    // 0x130308: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x130308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x13030c: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x13030cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x130310: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x130310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x130314: 0x3c02b892  lui         $v0, 0xB892
    ctx->pc = 0x130314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47250 << 16));
    // 0x130318: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x130318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x13031c: 0x3442ccf7  ori         $v0, $v0, 0xCCF7
    ctx->pc = 0x13031cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52471);
    // 0x130320: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x130320u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x130324: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x130324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130328: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x130328u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13032c: 0xc049768  jal         func_125DA0
    ctx->pc = 0x13032Cu;
    SET_GPR_U32(ctx, 31, 0x130334u);
    ctx->pc = 0x130330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13032Cu;
    // 0x130330: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DA0u, 0x13032Cu, 0x130334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130334u;
label_130334:
    // 0x130334: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x130334u;
    {
        const bool branch_taken_0x130334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130334) {
            ctx->pc = 0x1303FCu;
            goto label_1303fc;
        }
    }
    ctx->pc = 0x13033Cu;
label_13033c:
    // 0x13033c: 0x8e0317c4  lw          $v1, 0x17C4($s0)
    ctx->pc = 0x13033cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x130340: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x130340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x130344: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130344u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x130348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13034c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x13034cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130350: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x130350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130354: 0xc0498b8  jal         func_1262E0
    ctx->pc = 0x130354u;
    SET_GPR_U32(ctx, 31, 0x13035Cu);
    ctx->pc = 0x130358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130354u;
    // 0x130358: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262E0u, 0x130354u, 0x13035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13035Cu;
label_13035c:
    // 0x13035c: 0x3c033d23  lui         $v1, 0x3D23
    ctx->pc = 0x13035cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15651 << 16));
    // 0x130360: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x130360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x130364: 0x3464d70a  ori         $a0, $v1, 0xD70A
    ctx->pc = 0x130364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x130368: 0x3c02b851  lui         $v0, 0xB851
    ctx->pc = 0x130368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47185 << 16));
    // 0x13036c: 0x3443b717  ori         $v1, $v0, 0xB717
    ctx->pc = 0x13036cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x130370: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x130370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x130374: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x130374u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x130378: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x130378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x13037c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x13037cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x130380: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x130380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x130384: 0xc049768  jal         func_125DA0
    ctx->pc = 0x130384u;
    SET_GPR_U32(ctx, 31, 0x13038Cu);
    ctx->pc = 0x130388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130384u;
    // 0x130388: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DA0u, 0x130384u, 0x13038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13038Cu;
label_13038c:
    // 0x13038c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x13038Cu;
    {
        const bool branch_taken_0x13038c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13038c) {
            ctx->pc = 0x1303FCu;
            goto label_1303fc;
        }
    }
    ctx->pc = 0x130394u;
label_130394:
    // 0x130394: 0x8e0217c4  lw          $v0, 0x17C4($s0)
    ctx->pc = 0x130394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x130398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x130398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13039c: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x13039cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1303a0: 0xc0498b8  jal         func_1262E0
    ctx->pc = 0x1303A0u;
    SET_GPR_U32(ctx, 31, 0x1303A8u);
    ctx->pc = 0x1303A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1303A0u;
    // 0x1303a4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262E0u, 0x1303A0u, 0x1303A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1303A8u;
label_1303a8:
    // 0x1303a8: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x1303a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x1303ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1303acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1303b0: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x1303b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1303b4: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x1303b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x1303b8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1303b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1303bc: 0xc049768  jal         func_125DA0
    ctx->pc = 0x1303BCu;
    SET_GPR_U32(ctx, 31, 0x1303C4u);
    ctx->pc = 0x1303C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1303BCu;
    // 0x1303c0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DA0u, 0x1303BCu, 0x1303C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1303C4u;
label_1303c4:
    // 0x1303c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1303C4u;
    {
        const bool branch_taken_0x1303c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1303c4) {
            ctx->pc = 0x1303FCu;
            goto label_1303fc;
        }
    }
    ctx->pc = 0x1303CCu;
label_1303cc:
    // 0x1303cc: 0x8e0217c4  lw          $v0, 0x17C4($s0)
    ctx->pc = 0x1303ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x1303d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1303d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1303d4: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x1303d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1303d8: 0xc0498b8  jal         func_1262E0
    ctx->pc = 0x1303D8u;
    SET_GPR_U32(ctx, 31, 0x1303E0u);
    ctx->pc = 0x1303DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1303D8u;
    // 0x1303dc: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262E0u, 0x1303D8u, 0x1303E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1303E0u;
label_1303e0:
    // 0x1303e0: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x1303e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x1303e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1303e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1303e8: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x1303e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1303ec: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x1303ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x1303f0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1303f0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1303f4: 0xc049768  jal         func_125DA0
    ctx->pc = 0x1303F4u;
    SET_GPR_U32(ctx, 31, 0x1303FCu);
    ctx->pc = 0x1303F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1303F4u;
    // 0x1303f8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125DA0u, 0x1303F4u, 0x1303FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1303FCu;
label_1303fc:
    // 0x1303fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1303fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_130400:
    // 0x130400: 0xc0498fc  jal         func_1263F0
    ctx->pc = 0x130400u;
    SET_GPR_U32(ctx, 31, 0x130408u);
    ctx->pc = 0x1263F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263F0u, 0x130400u, 0x130408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130408u;
label_130408:
    // 0x130408: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x130408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13040c: 0xc0461e0  jal         func_118780
    ctx->pc = 0x13040Cu;
    SET_GPR_U32(ctx, 31, 0x130414u);
    ctx->pc = 0x130410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13040Cu;
    // 0x130410: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x13040Cu, 0x130414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130414u;
label_130414:
    // 0x130414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x130414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130418: 0xc049908  jal         func_126420
    ctx->pc = 0x130418u;
    SET_GPR_U32(ctx, 31, 0x130420u);
    ctx->pc = 0x13041Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130418u;
    // 0x13041c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126420u, 0x130418u, 0x130420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130420u;
label_130420:
    // 0x130420: 0xc0498e0  jal         func_126380
    ctx->pc = 0x130420u;
    SET_GPR_U32(ctx, 31, 0x130428u);
    ctx->pc = 0x130424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130420u;
    // 0x130424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126380u, 0x130420u, 0x130428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130428u;
label_130428:
    // 0x130428: 0x92030b56  lbu         $v1, 0xB56($s0)
    ctx->pc = 0x130428u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2902)));
    // 0x13042c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13042cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130430: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x130430u;
    {
        const bool branch_taken_0x130430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x130430) {
            ctx->pc = 0x130468u;
            goto label_130468;
        }
    }
    ctx->pc = 0x130438u;
    // 0x130438: 0xc6010a94  lwc1        $f1, 0xA94($s0)
    ctx->pc = 0x130438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13043c: 0x3c023ac9  lui         $v0, 0x3AC9
    ctx->pc = 0x13043cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15049 << 16));
    // 0x130440: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x130440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x130444: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x130444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x130448: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13044c: 0x0  nop
    ctx->pc = 0x13044cu;
    // NOP
    // 0x130450: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x130450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x130454: 0xc04616a  jal         func_1185A8
    ctx->pc = 0x130454u;
    SET_GPR_U32(ctx, 31, 0x13045Cu);
    ctx->pc = 0x130458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130454u;
    // 0x130458: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1185A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1185A8u, 0x130454u, 0x13045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13045Cu;
label_13045c:
    // 0x13045c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13045cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130460: 0xc0498f8  jal         func_1263E0
    ctx->pc = 0x130460u;
    SET_GPR_U32(ctx, 31, 0x130468u);
    ctx->pc = 0x130464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130460u;
    // 0x130464: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263E0u, 0x130460u, 0x130468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130468u;
label_130468:
    // 0x130468: 0x8e020b98  lw          $v0, 0xB98($s0)
    ctx->pc = 0x130468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2968)));
    // 0x13046c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x13046Cu;
    SET_GPR_U32(ctx, 31, 0x130474u);
    ctx->pc = 0x130470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13046Cu;
    // 0x130470: 0x22180  sll         $a0, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x13046Cu, 0x130474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130474u;
label_130474:
    // 0x130474: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x130474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x130478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13047c: 0xc04bc64  jal         func_12F190
    ctx->pc = 0x13047Cu;
    SET_GPR_U32(ctx, 31, 0x130484u);
    ctx->pc = 0x130480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13047Cu;
    // 0x130480: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F190u, 0x13047Cu, 0x130484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130484u;
label_130484:
    // 0x130484: 0x8e0517c4  lw          $a1, 0x17C4($s0)
    ctx->pc = 0x130484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6084)));
    // 0x130488: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x130488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x13048c: 0xc049a50  jal         func_126940
    ctx->pc = 0x13048Cu;
    SET_GPR_U32(ctx, 31, 0x130494u);
    ctx->pc = 0x130490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13048Cu;
    // 0x130490: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126940u, 0x13048Cu, 0x130494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130494u;
label_130494:
    // 0x130494: 0x26040140  addiu       $a0, $s0, 0x140
    ctx->pc = 0x130494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x130498: 0x26250080  addiu       $a1, $s1, 0x80
    ctx->pc = 0x130498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x13049c: 0x262600c0  addiu       $a2, $s1, 0xC0
    ctx->pc = 0x13049cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x1304a0: 0x26270100  addiu       $a3, $s1, 0x100
    ctx->pc = 0x1304a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x1304a4: 0xc049a88  jal         func_126A20
    ctx->pc = 0x1304A4u;
    SET_GPR_U32(ctx, 31, 0x1304ACu);
    ctx->pc = 0x1304A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1304A4u;
    // 0x1304a8: 0x26280140  addiu       $t0, $s1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A20u, 0x1304A4u, 0x1304ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1304ACu;
label_1304ac:
    // 0x1304ac: 0x7a260040  lq          $a2, 0x40($s1)
    ctx->pc = 0x1304acu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1304b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1304b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304b4: 0x7a250050  lq          $a1, 0x50($s1)
    ctx->pc = 0x1304b4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1304b8: 0x7a230060  lq          $v1, 0x60($s1)
    ctx->pc = 0x1304b8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x1304bc: 0x7a220070  lq          $v0, 0x70($s1)
    ctx->pc = 0x1304bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x1304c0: 0x7e060760  sq          $a2, 0x760($s0)
    ctx->pc = 0x1304c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1888), GPR_VEC(ctx, 6));
    // 0x1304c4: 0x7e050770  sq          $a1, 0x770($s0)
    ctx->pc = 0x1304c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1904), GPR_VEC(ctx, 5));
    // 0x1304c8: 0x7e030780  sq          $v1, 0x780($s0)
    ctx->pc = 0x1304c8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1920), GPR_VEC(ctx, 3));
    // 0x1304cc: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1304CCu;
    SET_GPR_U32(ctx, 31, 0x1304D4u);
    ctx->pc = 0x1304D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1304CCu;
    // 0x1304d0: 0x7e020790  sq          $v0, 0x790($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 1936), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1304CCu, 0x1304D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1304D4u;
label_1304d4:
    // 0x1304d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1304d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1304d8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1304d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1304dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1304dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1304e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1304e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1304e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1304E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1304E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1304E4u;
        // 0x1304e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1304E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1304ECu;
    // 0x1304ec: 0x0  nop
    ctx->pc = 0x1304ecu;
    // NOP
    ctx->pc = 0x1304f0u;
}
