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

// Function: sub_001D11D0
// Address: 0x1d11d0 - 0x1d16b0
void sub_001D11D0_0x1d11d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D11D0_0x1d11d0");
#endif

    switch (ctx->pc) {
        case 0x1d1220u: goto label_1d1220;
        case 0x1d124cu: goto label_1d124c;
        case 0x1d1254u: goto label_1d1254;
        case 0x1d1260u: goto label_1d1260;
        case 0x1d1280u: goto label_1d1280;
        case 0x1d1290u: goto label_1d1290;
        case 0x1d129cu: goto label_1d129c;
        case 0x1d12d4u: goto label_1d12d4;
        case 0x1d12e8u: goto label_1d12e8;
        case 0x1d1300u: goto label_1d1300;
        case 0x1d1310u: goto label_1d1310;
        case 0x1d1324u: goto label_1d1324;
        case 0x1d1334u: goto label_1d1334;
        case 0x1d1348u: goto label_1d1348;
        case 0x1d1358u: goto label_1d1358;
        case 0x1d1368u: goto label_1d1368;
        case 0x1d1378u: goto label_1d1378;
        case 0x1d1394u: goto label_1d1394;
        case 0x1d13a4u: goto label_1d13a4;
        case 0x1d13b8u: goto label_1d13b8;
        case 0x1d13c8u: goto label_1d13c8;
        case 0x1d13d8u: goto label_1d13d8;
        case 0x1d13e0u: goto label_1d13e0;
        case 0x1d1400u: goto label_1d1400;
        case 0x1d1424u: goto label_1d1424;
        case 0x1d1440u: goto label_1d1440;
        case 0x1d1458u: goto label_1d1458;
        case 0x1d1468u: goto label_1d1468;
        case 0x1d147cu: goto label_1d147c;
        case 0x1d1484u: goto label_1d1484;
        case 0x1d14a8u: goto label_1d14a8;
        case 0x1d1504u: goto label_1d1504;
        case 0x1d1528u: goto label_1d1528;
        case 0x1d1550u: goto label_1d1550;
        case 0x1d165cu: goto label_1d165c;
        case 0x1d166cu: goto label_1d166c;
        case 0x1d1674u: goto label_1d1674;
        case 0x1d1684u: goto label_1d1684;
        case 0x1d1694u: goto label_1d1694;
        default: break;
    }

    ctx->pc = 0x1d11d0u;

    // 0x1d11d0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1d11d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1d11d4: 0x3c023daa  lui         $v0, 0x3DAA
    ctx->pc = 0x1d11d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15786 << 16));
    // 0x1d11d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d11d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d11dc: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1d11dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1d11e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d11e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d11e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d11e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d11e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d11e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d11ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d11ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d11f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d11f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d11f4: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1d11f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d11f8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d11f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d11fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d11fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1200: 0xc48100b4  lwc1        $f1, 0xB4($a0)
    ctx->pc = 0x1d1200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1204: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d1204u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d1208: 0xe48000b4  swc1        $f0, 0xB4($a0)
    ctx->pc = 0x1d1208u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
    // 0x1d120c: 0x788200b0  lq          $v0, 0xB0($a0)
    ctx->pc = 0x1d120cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x1d1210: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d1210u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d1214: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1d1214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1218: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D1218u;
    SET_GPR_U32(ctx, 31, 0x1D1220u);
    ctx->pc = 0x1D121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1218u;
    // 0x1d121c: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D1218u, 0x1D1220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1220u;
label_1d1220:
    // 0x1d1220: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d1220u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d1224: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1d1224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1d1228: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1228u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d122c: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x1d122cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1d1230: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d1230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1234: 0x264600b0  addiu       $a2, $s2, 0xB0
    ctx->pc = 0x1d1234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d1238: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1d1238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1d123c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d123cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d1240: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1d1240u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1d1244: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1244u;
    SET_GPR_U32(ctx, 31, 0x1D124Cu);
    ctx->pc = 0x1D1248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1244u;
    // 0x1d1248: 0xae420060  sw          $v0, 0x60($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1244u, 0x1D124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D124Cu;
label_1d124c:
    // 0x1d124c: 0xc07524c  jal         func_1D4930
    ctx->pc = 0x1D124Cu;
    SET_GPR_U32(ctx, 31, 0x1D1254u);
    ctx->pc = 0x1D1250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D124Cu;
    // 0x1d1250: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4930u, 0x1D124Cu, 0x1D1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1254u;
label_1d1254:
    // 0x1d1254: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d1254u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d1258: 0x10200064  beqz        $at, . + 4 + (0x64 << 2)
    ctx->pc = 0x1D1258u;
    {
        const bool branch_taken_0x1d1258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1258) {
            ctx->pc = 0x1D13ECu;
            goto label_1d13ec;
        }
    }
    ctx->pc = 0x1D1260u;
label_1d1260:
    // 0x1d1260: 0x8e4205dc  lw          $v0, 0x5DC($s2)
    ctx->pc = 0x1d1260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1500)));
    // 0x1d1264: 0x1202005c  beq         $s0, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1D1264u;
    {
        const bool branch_taken_0x1d1264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d1264) {
            ctx->pc = 0x1D13D8u;
            goto label_1d13d8;
        }
    }
    ctx->pc = 0x1D126Cu;
    // 0x1d126c: 0x8e440050  lw          $a0, 0x50($s2)
    ctx->pc = 0x1d126cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1d1270: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x1d1270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1d1274: 0x27a600dc  addiu       $a2, $sp, 0xDC
    ctx->pc = 0x1d1274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1d1278: 0xc073658  jal         func_1CD960
    ctx->pc = 0x1D1278u;
    SET_GPR_U32(ctx, 31, 0x1D1280u);
    ctx->pc = 0x1D127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1278u;
    // 0x1d127c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD960u, 0x1D1278u, 0x1D1280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1280u;
label_1d1280:
    // 0x1d1280: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x1d1280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d1284: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d1284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1288: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D1288u;
    SET_GPR_U32(ctx, 31, 0x1D1290u);
    ctx->pc = 0x1D128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1288u;
    // 0x1d128c: 0x26450070  addiu       $a1, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D1288u, 0x1D1290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1290u;
label_1d1290:
    // 0x1d1290: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d1290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1294: 0xc046102  jal         func_118408
    ctx->pc = 0x1D1294u;
    SET_GPR_U32(ctx, 31, 0x1D129Cu);
    ctx->pc = 0x1D1298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1294u;
    // 0x1d1298: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1D1294u, 0x1D129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D129Cu;
label_1d129c:
    // 0x1d129c: 0xc6410068  lwc1        $f1, 0x68($s2)
    ctx->pc = 0x1d129cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d12a0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d12a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d12a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d12a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d12a8: 0x0  nop
    ctx->pc = 0x1d12a8u;
    // NOP
    // 0x1d12ac: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1d12acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1d12b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d12b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d12b4: 0x0  nop
    ctx->pc = 0x1d12b4u;
    // NOP
    // 0x1d12b8: 0x45000047  bc1f        . + 4 + (0x47 << 2)
    ctx->pc = 0x1D12B8u;
    {
        const bool branch_taken_0x1d12b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d12b8) {
            ctx->pc = 0x1D13D8u;
            goto label_1d13d8;
        }
    }
    ctx->pc = 0x1D12C0u;
    // 0x1d12c0: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1d12c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d12c4: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1d12c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1d12c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d12c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d12cc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D12CCu;
    SET_GPR_U32(ctx, 31, 0x1D12D4u);
    ctx->pc = 0x1D12D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12CCu;
    // 0x1d12d0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D12CCu, 0x1D12D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12D4u;
label_1d12d4:
    // 0x1d12d4: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1d12d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1d12d8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d12d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d12dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d12dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d12e0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D12E0u;
    SET_GPR_U32(ctx, 31, 0x1D12E8u);
    ctx->pc = 0x1D12E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12E0u;
    // 0x1d12e4: 0x264500b0  addiu       $a1, $s2, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D12E0u, 0x1D12E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12E8u;
label_1d12e8:
    // 0x1d12e8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1d12e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1d12ec: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d12ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d12f0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1d12f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1d12f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d12f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d12f8: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1D12F8u;
    SET_GPR_U32(ctx, 31, 0x1D1300u);
    ctx->pc = 0x1D12FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12F8u;
    // 0x1d12fc: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1D12F8u, 0x1D1300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1300u;
label_1d1300:
    // 0x1d1300: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d1300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d1304: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d1304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1308: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D1308u;
    SET_GPR_U32(ctx, 31, 0x1D1310u);
    ctx->pc = 0x1D130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1308u;
    // 0x1d130c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D1308u, 0x1D1310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1310u;
label_1d1310:
    // 0x1d1310: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1d1310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1d1314: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d1314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d1318: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1318u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d131c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D131Cu;
    SET_GPR_U32(ctx, 31, 0x1D1324u);
    ctx->pc = 0x1D1320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D131Cu;
    // 0x1d1320: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D131Cu, 0x1D1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1324u;
label_1d1324:
    // 0x1d1324: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1d1324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d1328: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d1328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d132c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D132Cu;
    SET_GPR_U32(ctx, 31, 0x1D1334u);
    ctx->pc = 0x1D1330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D132Cu;
    // 0x1d1330: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D132Cu, 0x1D1334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1334u;
label_1d1334:
    // 0x1d1334: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1d1334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d1338: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1d1338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1d133c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d133cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1340: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1340u;
    SET_GPR_U32(ctx, 31, 0x1D1348u);
    ctx->pc = 0x1D1344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1340u;
    // 0x1d1344: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1340u, 0x1D1348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1348u;
label_1d1348:
    // 0x1d1348: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d1348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d134c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d134cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1350: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1350u;
    SET_GPR_U32(ctx, 31, 0x1D1358u);
    ctx->pc = 0x1D1354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1350u;
    // 0x1d1354: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1350u, 0x1D1358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1358u;
label_1d1358:
    // 0x1d1358: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1d1358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d135c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d135cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1360: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1360u;
    SET_GPR_U32(ctx, 31, 0x1D1368u);
    ctx->pc = 0x1D1364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1360u;
    // 0x1d1364: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1360u, 0x1D1368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1368u;
label_1d1368:
    // 0x1d1368: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x1d1368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d136c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d136cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1370: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D1370u;
    SET_GPR_U32(ctx, 31, 0x1D1378u);
    ctx->pc = 0x1D1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1370u;
    // 0x1d1374: 0x26450070  addiu       $a1, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D1370u, 0x1D1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1378u;
label_1d1378:
    // 0x1d1378: 0xc6400068  lwc1        $f0, 0x68($s2)
    ctx->pc = 0x1d1378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d137c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d137cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d1380: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1384: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d1384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1388: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d1388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d138c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D138Cu;
    SET_GPR_U32(ctx, 31, 0x1D1394u);
    ctx->pc = 0x1D1390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D138Cu;
    // 0x1d1390: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D138Cu, 0x1D1394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1394u;
label_1d1394:
    // 0x1d1394: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d1394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1398: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1d1398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d139c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D139Cu;
    SET_GPR_U32(ctx, 31, 0x1D13A4u);
    ctx->pc = 0x1D13A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D139Cu;
    // 0x1d13a0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D139Cu, 0x1D13A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13A4u;
label_1d13a4:
    // 0x1d13a4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d13a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d13a8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d13a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d13ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d13acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d13b0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D13B0u;
    SET_GPR_U32(ctx, 31, 0x1D13B8u);
    ctx->pc = 0x1D13B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13B0u;
    // 0x1d13b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D13B0u, 0x1D13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13B8u;
label_1d13b8:
    // 0x1d13b8: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x1d13b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1d13bc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d13bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d13c0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D13C0u;
    SET_GPR_U32(ctx, 31, 0x1D13C8u);
    ctx->pc = 0x1D13C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13C0u;
    // 0x1d13c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D13C0u, 0x1D13C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13C8u;
label_1d13c8:
    // 0x1d13c8: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x1d13c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d13cc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d13ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d13d0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D13D0u;
    SET_GPR_U32(ctx, 31, 0x1D13D8u);
    ctx->pc = 0x1D13D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13D0u;
    // 0x1d13d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D13D0u, 0x1D13D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13D8u;
label_1d13d8:
    // 0x1d13d8: 0xc07524c  jal         func_1D4930
    ctx->pc = 0x1D13D8u;
    SET_GPR_U32(ctx, 31, 0x1D13E0u);
    ctx->pc = 0x1D13DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13D8u;
    // 0x1d13dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4930u, 0x1D13D8u, 0x1D13E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13E0u;
label_1d13e0:
    // 0x1d13e0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d13e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d13e4: 0x1440ff9e  bnez        $v0, . + 4 + (-0x62 << 2)
    ctx->pc = 0x1D13E4u;
    {
        const bool branch_taken_0x1d13e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d13e4) {
            ctx->pc = 0x1D1260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1260;
        }
    }
    ctx->pc = 0x1D13ECu;
label_1d13ec:
    // 0x1d13ec: 0x0  nop
    ctx->pc = 0x1d13ecu;
    // NOP
    // 0x1d13f0: 0x8e4405d0  lw          $a0, 0x5D0($s2)
    ctx->pc = 0x1d13f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1488)));
    // 0x1d13f4: 0x8e450150  lw          $a1, 0x150($s2)
    ctx->pc = 0x1d13f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x1d13f8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D13F8u;
    SET_GPR_U32(ctx, 31, 0x1D1400u);
    ctx->pc = 0x1D13FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13F8u;
    // 0x1d13fc: 0x26460070  addiu       $a2, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D13F8u, 0x1D1400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1400u;
label_1d1400:
    // 0x1d1400: 0xae420150  sw          $v0, 0x150($s2)
    ctx->pc = 0x1d1400u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 336), GPR_U32(ctx, 2));
    // 0x1d1404: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d1404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1408: 0xc64c0068  lwc1        $f12, 0x68($s2)
    ctx->pc = 0x1d1408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d140c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1d140cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1410: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1414: 0x26470080  addiu       $a3, $s2, 0x80
    ctx->pc = 0x1d1414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x1d1418: 0x26480070  addiu       $t0, $s2, 0x70
    ctx->pc = 0x1d1418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1d141c: 0xc05170c  jal         func_145C30
    ctx->pc = 0x1D141Cu;
    SET_GPR_U32(ctx, 31, 0x1D1424u);
    ctx->pc = 0x1D1420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D141Cu;
    // 0x1d1420: 0x27a900d4  addiu       $t1, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145C30u, 0x1D141Cu, 0x1D1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1424u;
label_1d1424:
    // 0x1d1424: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1d1424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1d1428: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d1428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d142c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D142Cu;
    {
        const bool branch_taken_0x1d142c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D142Cu;
        // 0x1d1430: 0x26440070  addiu       $a0, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d142c) {
            ctx->pc = 0x1D1498u;
            goto label_1d1498;
        }
    }
    ctx->pc = 0x1D1434u;
    // 0x1d1434: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d1434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1438: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1438u;
    SET_GPR_U32(ctx, 31, 0x1D1440u);
    ctx->pc = 0x1D143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1438u;
    // 0x1d143c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1438u, 0x1D1440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1440u;
label_1d1440:
    // 0x1d1440: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1d1440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1d1444: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d1444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1448: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1d1448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1d144c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d144cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1450: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1D1450u;
    SET_GPR_U32(ctx, 31, 0x1D1458u);
    ctx->pc = 0x1D1454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1450u;
    // 0x1d1454: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1D1450u, 0x1D1458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1458u;
label_1d1458:
    // 0x1d1458: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d1458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d145c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d145cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1460: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1D1460u;
    SET_GPR_U32(ctx, 31, 0x1D1468u);
    ctx->pc = 0x1D1464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1460u;
    // 0x1d1464: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1D1460u, 0x1D1468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1468u;
label_1d1468:
    // 0x1d1468: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d1468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d146c: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d146cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d1470: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1474: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1474u;
    SET_GPR_U32(ctx, 31, 0x1D147Cu);
    ctx->pc = 0x1D1478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1474u;
    // 0x1d1478: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1474u, 0x1D147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D147Cu;
label_1d147c:
    // 0x1d147c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D147Cu;
    SET_GPR_U32(ctx, 31, 0x1D1484u);
    ctx->pc = 0x1D1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D147Cu;
    // 0x1d1480: 0x2404008e  addiu       $a0, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D147Cu, 0x1D1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1484u;
label_1d1484:
    // 0x1d1484: 0x8e4205d8  lw          $v0, 0x5D8($s2)
    ctx->pc = 0x1d1484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1496)));
    // 0x1d1488: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x1d1488u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1d148c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D148Cu;
    {
        const bool branch_taken_0x1d148c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D148Cu;
        // 0x1d1490: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d148c) {
            ctx->pc = 0x1D1498u;
            goto label_1d1498;
        }
    }
    ctx->pc = 0x1D1494u;
    // 0x1d1494: 0xae4205d8  sw          $v0, 0x5D8($s2)
    ctx->pc = 0x1d1494u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1496), GPR_U32(ctx, 2));
label_1d1498:
    // 0x1d1498: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x1d1498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x1d149c: 0x26450070  addiu       $a1, $s2, 0x70
    ctx->pc = 0x1d149cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1d14a0: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D14A0u;
    SET_GPR_U32(ctx, 31, 0x1D14A8u);
    ctx->pc = 0x1D14A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D14A0u;
    // 0x1d14a4: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D14A0u, 0x1D14A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D14A8u;
label_1d14a8:
    // 0x1d14a8: 0x27a20054  addiu       $v0, $sp, 0x54
    ctx->pc = 0x1d14a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1d14ac: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d14acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d14b0: 0xc6420074  lwc1        $f2, 0x74($s2)
    ctx->pc = 0x1d14b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d14b4: 0xc6410068  lwc1        $f1, 0x68($s2)
    ctx->pc = 0x1d14b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d14b8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d14b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d14bc: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1d14bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1d14c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d14c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d14c4: 0x0  nop
    ctx->pc = 0x1d14c4u;
    // NOP
    // 0x1d14c8: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x1D14C8u;
    {
        const bool branch_taken_0x1d14c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d14c8) {
            ctx->pc = 0x1D1534u;
            goto label_1d1534;
        }
    }
    ctx->pc = 0x1D14D0u;
    // 0x1d14d0: 0xa24005d6  sb          $zero, 0x5D6($s2)
    ctx->pc = 0x1d14d0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1494), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d14d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d14d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d14d8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d14d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d14dc: 0xc6400068  lwc1        $f0, 0x68($s2)
    ctx->pc = 0x1d14dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d14e0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d14e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d14e4: 0xe6400074  swc1        $f0, 0x74($s2)
    ctx->pc = 0x1d14e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x1d14e8: 0xc64000b4  lwc1        $f0, 0xB4($s2)
    ctx->pc = 0x1d14e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d14ec: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x1d14ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d14f0: 0x0  nop
    ctx->pc = 0x1d14f0u;
    // NOP
    // 0x1d14f4: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x1D14F4u;
    {
        const bool branch_taken_0x1d14f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D14F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D14F4u;
        // 0x1d14f8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d14f4) {
            ctx->pc = 0x1D1534u;
            goto label_1d1534;
        }
    }
    ctx->pc = 0x1D14FCu;
    // 0x1d14fc: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D14FCu;
    SET_GPR_U32(ctx, 31, 0x1D1504u);
    ctx->pc = 0x1D1500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D14FCu;
    // 0x1d1500: 0xe64c00b4  swc1        $f12, 0xB4($s2) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 180), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D14FCu, 0x1D1504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1504u;
label_1d1504:
    // 0x1d1504: 0x3c04bfa9  lui         $a0, 0xBFA9
    ctx->pc = 0x1d1504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49065 << 16));
    // 0x1d1508: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1d1508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1d150c: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1d150cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1d1510: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1d1510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1d1514: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d1514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d1518: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1d1518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1d151c: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1d151cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1d1520: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1D1520u;
    SET_GPR_U32(ctx, 31, 0x1D1528u);
    ctx->pc = 0x1D1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1520u;
    // 0x1d1524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1D1520u, 0x1D1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1528u;
label_1d1528:
    // 0x1d1528: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1528u;
    {
        const bool branch_taken_0x1d1528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1528) {
            ctx->pc = 0x1D1534u;
            goto label_1d1534;
        }
    }
    ctx->pc = 0x1D1530u;
    // 0x1d1530: 0xae4000b4  sw          $zero, 0xB4($s2)
    ctx->pc = 0x1d1530u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 0));
label_1d1534:
    // 0x1d1534: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D1534u;
    {
        const bool branch_taken_0x1d1534 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1534u;
        // 0x1d1538: 0x3c023f7e  lui         $v0, 0x3F7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16254 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1534) {
            ctx->pc = 0x1D1550u;
            goto label_1d1550;
        }
    }
    ctx->pc = 0x1D153Cu;
    // 0x1d153c: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d153cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d1540: 0x3442b852  ori         $v0, $v0, 0xB852
    ctx->pc = 0x1d1540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47186);
    // 0x1d1544: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1544u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1548: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1548u;
    SET_GPR_U32(ctx, 31, 0x1D1550u);
    ctx->pc = 0x1D154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1548u;
    // 0x1d154c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1548u, 0x1D1550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1550u;
label_1d1550:
    // 0x1d1550: 0xc6400070  lwc1        $f0, 0x70($s2)
    ctx->pc = 0x1d1550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1554: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1d1554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1d1558: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d155c: 0x0  nop
    ctx->pc = 0x1d155cu;
    // NOP
    // 0x1d1560: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d1560u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1564: 0x0  nop
    ctx->pc = 0x1d1564u;
    // NOP
    // 0x1d1568: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1568u;
    {
        const bool branch_taken_0x1d1568 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1568) {
            ctx->pc = 0x1D1590u;
            goto label_1d1590;
        }
    }
    ctx->pc = 0x1D1570u;
    // 0x1d1570: 0xc64100b0  lwc1        $f1, 0xB0($s2)
    ctx->pc = 0x1d1570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1574: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1578: 0x0  nop
    ctx->pc = 0x1d1578u;
    // NOP
    // 0x1d157c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d157cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1580: 0x0  nop
    ctx->pc = 0x1d1580u;
    // NOP
    // 0x1d1584: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1584u;
    {
        const bool branch_taken_0x1d1584 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1584u;
        // 0x1d1588: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1584) {
            ctx->pc = 0x1D1590u;
            goto label_1d1590;
        }
    }
    ctx->pc = 0x1D158Cu;
    // 0x1d158c: 0xe64000b0  swc1        $f0, 0xB0($s2)
    ctx->pc = 0x1d158cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 176), bits); }
label_1d1590:
    // 0x1d1590: 0xc6400070  lwc1        $f0, 0x70($s2)
    ctx->pc = 0x1d1590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1594: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1d1594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1d1598: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d159c: 0x0  nop
    ctx->pc = 0x1d159cu;
    // NOP
    // 0x1d15a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d15a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d15a4: 0x0  nop
    ctx->pc = 0x1d15a4u;
    // NOP
    // 0x1d15a8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D15A8u;
    {
        const bool branch_taken_0x1d15a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d15a8) {
            ctx->pc = 0x1D15D0u;
            goto label_1d15d0;
        }
    }
    ctx->pc = 0x1D15B0u;
    // 0x1d15b0: 0xc64100b0  lwc1        $f1, 0xB0($s2)
    ctx->pc = 0x1d15b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d15b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d15b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d15b8: 0x0  nop
    ctx->pc = 0x1d15b8u;
    // NOP
    // 0x1d15bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d15bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d15c0: 0x0  nop
    ctx->pc = 0x1d15c0u;
    // NOP
    // 0x1d15c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D15C4u;
    {
        const bool branch_taken_0x1d15c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D15C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D15C4u;
        // 0x1d15c8: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d15c4) {
            ctx->pc = 0x1D15D0u;
            goto label_1d15d0;
        }
    }
    ctx->pc = 0x1D15CCu;
    // 0x1d15cc: 0xe64000b0  swc1        $f0, 0xB0($s2)
    ctx->pc = 0x1d15ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 176), bits); }
label_1d15d0:
    // 0x1d15d0: 0xc6410078  lwc1        $f1, 0x78($s2)
    ctx->pc = 0x1d15d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d15d4: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1d15d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1d15d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d15d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d15dc: 0x0  nop
    ctx->pc = 0x1d15dcu;
    // NOP
    // 0x1d15e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d15e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d15e4: 0x0  nop
    ctx->pc = 0x1d15e4u;
    // NOP
    // 0x1d15e8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D15E8u;
    {
        const bool branch_taken_0x1d15e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d15e8) {
            ctx->pc = 0x1D1610u;
            goto label_1d1610;
        }
    }
    ctx->pc = 0x1D15F0u;
    // 0x1d15f0: 0xc64100b8  lwc1        $f1, 0xB8($s2)
    ctx->pc = 0x1d15f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d15f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d15f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d15f8: 0x0  nop
    ctx->pc = 0x1d15f8u;
    // NOP
    // 0x1d15fc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d15fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1600: 0x0  nop
    ctx->pc = 0x1d1600u;
    // NOP
    // 0x1d1604: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1604u;
    {
        const bool branch_taken_0x1d1604 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1604u;
        // 0x1d1608: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1604) {
            ctx->pc = 0x1D1610u;
            goto label_1d1610;
        }
    }
    ctx->pc = 0x1D160Cu;
    // 0x1d160c: 0xe64000b8  swc1        $f0, 0xB8($s2)
    ctx->pc = 0x1d160cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 184), bits); }
label_1d1610:
    // 0x1d1610: 0xc6410078  lwc1        $f1, 0x78($s2)
    ctx->pc = 0x1d1610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1614: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1d1614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1d1618: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d161c: 0x0  nop
    ctx->pc = 0x1d161cu;
    // NOP
    // 0x1d1620: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d1620u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1624: 0x0  nop
    ctx->pc = 0x1d1624u;
    // NOP
    // 0x1d1628: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1D1628u;
    {
        const bool branch_taken_0x1d1628 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1628u;
        // 0x1d162c: 0x4600a307  neg.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1628) {
            ctx->pc = 0x1D1654u;
            goto label_1d1654;
        }
    }
    ctx->pc = 0x1D1630u;
    // 0x1d1630: 0xc64100b8  lwc1        $f1, 0xB8($s2)
    ctx->pc = 0x1d1630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1634: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1634u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1638: 0x0  nop
    ctx->pc = 0x1d1638u;
    // NOP
    // 0x1d163c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d163cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1640: 0x0  nop
    ctx->pc = 0x1d1640u;
    // NOP
    // 0x1d1644: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1644u;
    {
        const bool branch_taken_0x1d1644 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1644u;
        // 0x1d1648: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1644) {
            ctx->pc = 0x1D1650u;
            goto label_1d1650;
        }
    }
    ctx->pc = 0x1D164Cu;
    // 0x1d164c: 0xe64000b8  swc1        $f0, 0xB8($s2)
    ctx->pc = 0x1d164cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 184), bits); }
label_1d1650:
    // 0x1d1650: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x1d1650u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
label_1d1654:
    // 0x1d1654: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D1654u;
    SET_GPR_U32(ctx, 31, 0x1D165Cu);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D1654u, 0x1D165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D165Cu;
label_1d165c:
    // 0x1d165c: 0x3c034020  lui         $v1, 0x4020
    ctx->pc = 0x1d165cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16416 << 16));
    // 0x1d1660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1664: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1D1664u;
    SET_GPR_U32(ctx, 31, 0x1D166Cu);
    ctx->pc = 0x1D1668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1664u;
    // 0x1d1668: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1D1664u, 0x1D166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D166Cu;
label_1d166c:
    // 0x1d166c: 0xc044498  jal         func_111260
    ctx->pc = 0x1D166Cu;
    SET_GPR_U32(ctx, 31, 0x1D1674u);
    ctx->pc = 0x1D1670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D166Cu;
    // 0x1d1670: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1D166Cu, 0x1D1674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1674u;
label_1d1674:
    // 0x1d1674: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1d1674u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1d1678: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d1678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d167c: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1D167Cu;
    SET_GPR_U32(ctx, 31, 0x1D1684u);
    ctx->pc = 0x1D1680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D167Cu;
    // 0x1d1680: 0x264500c0  addiu       $a1, $s2, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1D167Cu, 0x1D1684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1684u;
label_1d1684:
    // 0x1d1684: 0x26440160  addiu       $a0, $s2, 0x160
    ctx->pc = 0x1d1684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
    // 0x1d1688: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d1688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d168c: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1D168Cu;
    SET_GPR_U32(ctx, 31, 0x1D1694u);
    ctx->pc = 0x1D1690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D168Cu;
    // 0x1d1690: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1D168Cu, 0x1D1694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1694u;
label_1d1694:
    // 0x1d1694: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d1694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d1698: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d169c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d169cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d16a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d16a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d16a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d16a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d16a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D16A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D16A8u;
        // 0x1d16ac: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D16A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D16B0u;
}
