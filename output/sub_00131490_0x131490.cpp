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

// Function: sub_00131490
// Address: 0x131490 - 0x1318f0
void sub_00131490_0x131490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131490_0x131490");
#endif

    switch (ctx->pc) {
        case 0x1314b0u: goto label_1314b0;
        case 0x1314bcu: goto label_1314bc;
        case 0x1314c8u: goto label_1314c8;
        case 0x1314d4u: goto label_1314d4;
        case 0x1314f8u: goto label_1314f8;
        case 0x131510u: goto label_131510;
        case 0x131538u: goto label_131538;
        case 0x131560u: goto label_131560;
        case 0x1315bcu: goto label_1315bc;
        case 0x1315d4u: goto label_1315d4;
        case 0x1315e4u: goto label_1315e4;
        case 0x131608u: goto label_131608;
        case 0x131614u: goto label_131614;
        case 0x131624u: goto label_131624;
        case 0x131668u: goto label_131668;
        case 0x1316a4u: goto label_1316a4;
        case 0x1316b4u: goto label_1316b4;
        case 0x1316c4u: goto label_1316c4;
        case 0x1316d0u: goto label_1316d0;
        case 0x1316fcu: goto label_1316fc;
        case 0x131708u: goto label_131708;
        case 0x131718u: goto label_131718;
        case 0x131724u: goto label_131724;
        case 0x13172cu: goto label_13172c;
        case 0x13173cu: goto label_13173c;
        case 0x131744u: goto label_131744;
        case 0x131750u: goto label_131750;
        case 0x131774u: goto label_131774;
        case 0x131780u: goto label_131780;
        case 0x13179cu: goto label_13179c;
        case 0x1317a8u: goto label_1317a8;
        case 0x1317b4u: goto label_1317b4;
        case 0x1317ccu: goto label_1317cc;
        case 0x1317d4u: goto label_1317d4;
        case 0x1317dcu: goto label_1317dc;
        case 0x131804u: goto label_131804;
        case 0x131818u: goto label_131818;
        case 0x131820u: goto label_131820;
        case 0x131838u: goto label_131838;
        case 0x131844u: goto label_131844;
        case 0x131860u: goto label_131860;
        case 0x13187cu: goto label_13187c;
        case 0x13188cu: goto label_13188c;
        case 0x131894u: goto label_131894;
        case 0x13189cu: goto label_13189c;
        case 0x1318acu: goto label_1318ac;
        case 0x1318b8u: goto label_1318b8;
        case 0x1318c4u: goto label_1318c4;
        default: break;
    }

    ctx->pc = 0x131490u;

    // 0x131490: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x131490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x131494: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x131494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x131498: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x131498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x13149c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x13149cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1314a0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1314a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1314a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1314a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314a8: 0xc049944  jal         func_126510
    ctx->pc = 0x1314A8u;
    SET_GPR_U32(ctx, 31, 0x1314B0u);
    ctx->pc = 0x1314ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314A8u;
    // 0x1314ac: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1314A8u, 0x1314B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314B0u;
label_1314b0:
    // 0x1314b0: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x1314b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x1314b4: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x1314B4u;
    SET_GPR_U32(ctx, 31, 0x1314BCu);
    ctx->pc = 0x1314B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314B4u;
    // 0x1314b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x1314B4u, 0x1314BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314BCu;
label_1314bc:
    // 0x1314bc: 0xae020a70  sw          $v0, 0xA70($s0)
    ctx->pc = 0x1314bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
    // 0x1314c0: 0xc049904  jal         func_126410
    ctx->pc = 0x1314C0u;
    SET_GPR_U32(ctx, 31, 0x1314C8u);
    ctx->pc = 0x1314C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314C0u;
    // 0x1314c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126410u, 0x1314C0u, 0x1314C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314C8u;
label_1314c8:
    // 0x1314c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1314c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314cc: 0xc049944  jal         func_126510
    ctx->pc = 0x1314CCu;
    SET_GPR_U32(ctx, 31, 0x1314D4u);
    ctx->pc = 0x1314D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314CCu;
    // 0x1314d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1314CCu, 0x1314D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314D4u;
label_1314d4:
    // 0x1314d4: 0x8e060a70  lw          $a2, 0xA70($s0)
    ctx->pc = 0x1314d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x1314d8: 0x3c034108  lui         $v1, 0x4108
    ctx->pc = 0x1314d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16648 << 16));
    // 0x1314dc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1314dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1314e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1314e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314e4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1314e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1314e8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1314e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1314ec: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1314ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314f0: 0xc05170c  jal         func_145C30
    ctx->pc = 0x1314F0u;
    SET_GPR_U32(ctx, 31, 0x1314F8u);
    ctx->pc = 0x1314F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314F0u;
    // 0x1314f4: 0x27a90088  addiu       $t1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145C30u, 0x1314F0u, 0x1314F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314F8u;
label_1314f8:
    // 0x1314f8: 0xae020b10  sw          $v0, 0xB10($s0)
    ctx->pc = 0x1314f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2832), GPR_U32(ctx, 2));
    // 0x1314fc: 0x8e030b10  lw          $v1, 0xB10($s0)
    ctx->pc = 0x1314fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2832)));
    // 0x131500: 0x106000f1  beqz        $v1, . + 4 + (0xF1 << 2)
    ctx->pc = 0x131500u;
    {
        const bool branch_taken_0x131500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x131500) {
            ctx->pc = 0x1318C8u;
            goto label_1318c8;
        }
    }
    ctx->pc = 0x131508u;
    // 0x131508: 0xc051a98  jal         func_146A60
    ctx->pc = 0x131508u;
    SET_GPR_U32(ctx, 31, 0x131510u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x131508u, 0x131510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131510u;
label_131510:
    // 0x131510: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x131510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x131514: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x131514u;
    {
        const bool branch_taken_0x131514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x131518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131514u;
        // 0x131518: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131514) {
            ctx->pc = 0x131538u;
            goto label_131538;
        }
    }
    ctx->pc = 0x13151Cu;
    // 0x13151c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13151Cu;
    {
        const bool branch_taken_0x13151c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13151c) {
            ctx->pc = 0x131538u;
            goto label_131538;
        }
    }
    ctx->pc = 0x131524u;
    // 0x131524: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x131524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x131528: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x131528u;
    {
        const bool branch_taken_0x131528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x131528) {
            ctx->pc = 0x131538u;
            goto label_131538;
        }
    }
    ctx->pc = 0x131530u;
    // 0x131530: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x131530u;
    {
        const bool branch_taken_0x131530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131530u;
        // 0x131534: 0xc60c0130  lwc1        $f12, 0x130($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x131530) {
            ctx->pc = 0x13169Cu;
            goto label_13169c;
        }
    }
    ctx->pc = 0x131538u;
label_131538:
    // 0x131538: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x131538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x13153c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x13153Cu;
    {
        const bool branch_taken_0x13153c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13153c) {
            ctx->pc = 0x131698u;
            goto label_131698;
        }
    }
    ctx->pc = 0x131544u;
    // 0x131544: 0x8e030b10  lw          $v1, 0xB10($s0)
    ctx->pc = 0x131544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2832)));
    // 0x131548: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x131548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13154c: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x13154Cu;
    {
        const bool branch_taken_0x13154c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x131550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13154Cu;
        // 0x131550: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13154c) {
            ctx->pc = 0x131698u;
            goto label_131698;
        }
    }
    ctx->pc = 0x131554u;
    // 0x131554: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x131554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x131558: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x131558u;
    SET_GPR_U32(ctx, 31, 0x131560u);
    ctx->pc = 0x13155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131558u;
    // 0x13155c: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x131558u, 0x131560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131560u;
label_131560:
    // 0x131560: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x131560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x131564: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x131564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x131568: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x131568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13156c: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x13156cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x131570: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x131570u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131574: 0x0  nop
    ctx->pc = 0x131574u;
    // NOP
    // 0x131578: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x131578u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13157c: 0x0  nop
    ctx->pc = 0x13157cu;
    // NOP
    // 0x131580: 0x450000d1  bc1f        . + 4 + (0xD1 << 2)
    ctx->pc = 0x131580u;
    {
        const bool branch_taken_0x131580 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x131580) {
            ctx->pc = 0x1318C8u;
            goto label_1318c8;
        }
    }
    ctx->pc = 0x131588u;
    // 0x131588: 0x8e0217ec  lw          $v0, 0x17EC($s0)
    ctx->pc = 0x131588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6124)));
    // 0x13158c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x13158Cu;
    {
        const bool branch_taken_0x13158c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13158c) {
            ctx->pc = 0x131698u;
            goto label_131698;
        }
    }
    ctx->pc = 0x131594u;
    // 0x131594: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x131594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x131598: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x131598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13159c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13159cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1315a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1315a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1315a4: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1315a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1315a8: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1315a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1315ac: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1315acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1315b0: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1315b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x1315b4: 0xc046102  jal         func_118408
    ctx->pc = 0x1315B4u;
    SET_GPR_U32(ctx, 31, 0x1315BCu);
    ctx->pc = 0x1315B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1315B4u;
    // 0x1315b8: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1315B4u, 0x1315BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1315BCu;
label_1315bc:
    // 0x1315bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1315bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1315c0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1315c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1315c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1315c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1315c8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1315c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1315cc: 0xc046084  jal         func_118210
    ctx->pc = 0x1315CCu;
    SET_GPR_U32(ctx, 31, 0x1315D4u);
    ctx->pc = 0x1315D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1315CCu;
    // 0x1315d0: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118210u, 0x1315CCu, 0x1315D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1315D4u;
label_1315d4:
    // 0x1315d4: 0x8e0417ec  lw          $a0, 0x17EC($s0)
    ctx->pc = 0x1315d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6124)));
    // 0x1315d8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1315d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1315dc: 0xc051110  jal         func_144440
    ctx->pc = 0x1315DCu;
    SET_GPR_U32(ctx, 31, 0x1315E4u);
    ctx->pc = 0x1315E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1315DCu;
    // 0x1315e0: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144440u, 0x1315DCu, 0x1315E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1315E4u;
label_1315e4:
    // 0x1315e4: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1315e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1315e8: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1315E8u;
    {
        const bool branch_taken_0x1315e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1315e8) {
            ctx->pc = 0x131668u;
            goto label_131668;
        }
    }
    ctx->pc = 0x1315F0u;
    // 0x1315f0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1315f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1315f4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1315f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1315f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1315f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1315fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1315fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131600: 0xc046084  jal         func_118210
    ctx->pc = 0x131600u;
    SET_GPR_U32(ctx, 31, 0x131608u);
    ctx->pc = 0x131604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131600u;
    // 0x131604: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118210u, 0x131600u, 0x131608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131608u;
label_131608:
    // 0x131608: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x131608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x13160c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x13160Cu;
    SET_GPR_U32(ctx, 31, 0x131614u);
    ctx->pc = 0x131610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13160Cu;
    // 0x131610: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x13160Cu, 0x131614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131614u;
label_131614:
    // 0x131614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131618: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x131618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13161c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x13161Cu;
    SET_GPR_U32(ctx, 31, 0x131624u);
    ctx->pc = 0x131620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13161Cu;
    // 0x131620: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x13161Cu, 0x131624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131624u;
label_131624:
    // 0x131624: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x131624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x131628: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x131628u;
    {
        const bool branch_taken_0x131628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x131628) {
            ctx->pc = 0x131698u;
            goto label_131698;
        }
    }
    ctx->pc = 0x131630u;
    // 0x131630: 0xc6020034  lwc1        $f2, 0x34($s0)
    ctx->pc = 0x131630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x131634: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x131634u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131638: 0x0  nop
    ctx->pc = 0x131638u;
    // NOP
    // 0x13163c: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x13163Cu;
    {
        const bool branch_taken_0x13163c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x131640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13163Cu;
        // 0x131640: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13163c) {
            ctx->pc = 0x131698u;
            goto label_131698;
        }
    }
    ctx->pc = 0x131644u;
    // 0x131644: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x131644u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131648: 0x0  nop
    ctx->pc = 0x131648u;
    // NOP
    // 0x13164c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x13164cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x131650: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x131650u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131654: 0x0  nop
    ctx->pc = 0x131654u;
    // NOP
    // 0x131658: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x131658u;
    {
        const bool branch_taken_0x131658 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x131658) {
            ctx->pc = 0x131698u;
            goto label_131698;
        }
    }
    ctx->pc = 0x131660u;
    // 0x131660: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x131660u;
    {
        const bool branch_taken_0x131660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131660u;
        // 0x131664: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131660) {
            ctx->pc = 0x1318CCu;
            goto label_1318cc;
        }
    }
    ctx->pc = 0x131668u;
label_131668:
    // 0x131668: 0xc6020034  lwc1        $f2, 0x34($s0)
    ctx->pc = 0x131668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13166c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x13166cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131670: 0x0  nop
    ctx->pc = 0x131670u;
    // NOP
    // 0x131674: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x131674u;
    {
        const bool branch_taken_0x131674 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x131678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131674u;
        // 0x131678: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131674) {
            ctx->pc = 0x131698u;
            goto label_131698;
        }
    }
    ctx->pc = 0x13167Cu;
    // 0x13167c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13167cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131680: 0x0  nop
    ctx->pc = 0x131680u;
    // NOP
    // 0x131684: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x131684u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x131688: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x131688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13168c: 0x0  nop
    ctx->pc = 0x13168cu;
    // NOP
    // 0x131690: 0x4501008d  bc1t        . + 4 + (0x8D << 2)
    ctx->pc = 0x131690u;
    {
        const bool branch_taken_0x131690 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x131690) {
            ctx->pc = 0x1318C8u;
            goto label_1318c8;
        }
    }
    ctx->pc = 0x131698u;
label_131698:
    // 0x131698: 0xc60c0130  lwc1        $f12, 0x130($s0)
    ctx->pc = 0x131698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_13169c:
    // 0x13169c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x13169Cu;
    SET_GPR_U32(ctx, 31, 0x1316A4u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x13169Cu, 0x1316A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1316A4u;
label_1316a4:
    // 0x1316a4: 0x3c03400c  lui         $v1, 0x400C
    ctx->pc = 0x1316a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16396 << 16));
    // 0x1316a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1316a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1316ac: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1316ACu;
    SET_GPR_U32(ctx, 31, 0x1316B4u);
    ctx->pc = 0x1316B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1316ACu;
    // 0x1316b0: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1316ACu, 0x1316B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1316B4u;
label_1316b4:
    // 0x1316b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1316B4u;
    {
        const bool branch_taken_0x1316b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1316B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1316B4u;
        // 0x1316b8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1316b4) {
            ctx->pc = 0x1316D4u;
            goto label_1316d4;
        }
    }
    ctx->pc = 0x1316BCu;
    // 0x1316bc: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1316BCu;
    SET_GPR_U32(ctx, 31, 0x1316C4u);
    ctx->pc = 0x1316C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1316BCu;
    // 0x1316c0: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1316BCu, 0x1316C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1316C4u;
label_1316c4:
    // 0x1316c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1316c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1316c8: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x1316C8u;
    SET_GPR_U32(ctx, 31, 0x1316D0u);
    ctx->pc = 0x1316CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1316C8u;
    // 0x1316cc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x1316C8u, 0x1316D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1316D0u;
label_1316d0:
    // 0x1316d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1316d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1316d4:
    // 0x1316d4: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x1316d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x1316d8: 0xa2030b61  sb          $v1, 0xB61($s0)
    ctx->pc = 0x1316d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2913), (uint8_t)GPR_U32(ctx, 3));
    // 0x1316dc: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1316dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1316e0: 0xc6000a78  lwc1        $f0, 0xA78($s0)
    ctx->pc = 0x1316e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1316e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1316e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1316e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1316e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1316ec: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1316ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1316f0: 0x46000d42  mul.s       $f21, $f1, $f0
    ctx->pc = 0x1316f0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1316f4: 0xc049944  jal         func_126510
    ctx->pc = 0x1316F4u;
    SET_GPR_U32(ctx, 31, 0x1316FCu);
    ctx->pc = 0x1316F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1316F4u;
    // 0x1316f8: 0xae020a68  sw          $v0, 0xA68($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2664), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1316F4u, 0x1316FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1316FCu;
label_1316fc:
    // 0x1316fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1316fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131700: 0xc049944  jal         func_126510
    ctx->pc = 0x131700u;
    SET_GPR_U32(ctx, 31, 0x131708u);
    ctx->pc = 0x131704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131700u;
    // 0x131704: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x131700u, 0x131708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131708u;
label_131708:
    // 0x131708: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13170c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13170cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131710: 0xc04604a  jal         func_118128
    ctx->pc = 0x131710u;
    SET_GPR_U32(ctx, 31, 0x131718u);
    ctx->pc = 0x131714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131710u;
    // 0x131714: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x131710u, 0x131718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131718u;
label_131718:
    // 0x131718: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x131718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13171c: 0xc046102  jal         func_118408
    ctx->pc = 0x13171Cu;
    SET_GPR_U32(ctx, 31, 0x131724u);
    ctx->pc = 0x131720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13171Cu;
    // 0x131720: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x13171Cu, 0x131724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131724u;
label_131724:
    // 0x131724: 0xc0498fc  jal         func_1263F0
    ctx->pc = 0x131724u;
    SET_GPR_U32(ctx, 31, 0x13172Cu);
    ctx->pc = 0x131728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131724u;
    // 0x131728: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263F0u, 0x131724u, 0x13172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13172Cu;
label_13172c:
    // 0x13172c: 0x24460020  addiu       $a2, $v0, 0x20
    ctx->pc = 0x13172cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x131730: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x131730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x131734: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x131734u;
    SET_GPR_U32(ctx, 31, 0x13173Cu);
    ctx->pc = 0x131738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131734u;
    // 0x131738: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x131734u, 0x13173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13173Cu;
label_13173c:
    // 0x13173c: 0xc04994c  jal         func_126530
    ctx->pc = 0x13173Cu;
    SET_GPR_U32(ctx, 31, 0x131744u);
    ctx->pc = 0x131740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13173Cu;
    // 0x131740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x13173Cu, 0x131744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131744u;
label_131744:
    // 0x131744: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131748: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x131748u;
    SET_GPR_U32(ctx, 31, 0x131750u);
    ctx->pc = 0x13174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131748u;
    // 0x13174c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x131748u, 0x131750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131750u;
label_131750:
    // 0x131750: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x131750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x131754: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x131754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131758: 0x0  nop
    ctx->pc = 0x131758u;
    // NOP
    // 0x13175c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x13175cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131760: 0x0  nop
    ctx->pc = 0x131760u;
    // NOP
    // 0x131764: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x131764u;
    {
        const bool branch_taken_0x131764 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x131768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131764u;
        // 0x131768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131764) {
            ctx->pc = 0x1317A0u;
            goto label_1317a0;
        }
    }
    ctx->pc = 0x13176Cu;
    // 0x13176c: 0xc04994c  jal         func_126530
    ctx->pc = 0x13176Cu;
    SET_GPR_U32(ctx, 31, 0x131774u);
    ctx->pc = 0x131770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13176Cu;
    // 0x131770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x13176Cu, 0x131774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131774u;
label_131774:
    // 0x131774: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131778: 0xc04994c  jal         func_126530
    ctx->pc = 0x131778u;
    SET_GPR_U32(ctx, 31, 0x131780u);
    ctx->pc = 0x13177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131778u;
    // 0x13177c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x131778u, 0x131780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131780u;
label_131780:
    // 0x131780: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131784: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131788: 0x3c023b83  lui         $v0, 0x3B83
    ctx->pc = 0x131788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15235 << 16));
    // 0x13178c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x13178cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x131790: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131794: 0xc04608c  jal         func_118230
    ctx->pc = 0x131794u;
    SET_GPR_U32(ctx, 31, 0x13179Cu);
    ctx->pc = 0x131798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131794u;
    // 0x131798: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x131794u, 0x13179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13179Cu;
label_13179c:
    // 0x13179c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13179cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1317a0:
    // 0x1317a0: 0xc049948  jal         func_126520
    ctx->pc = 0x1317A0u;
    SET_GPR_U32(ctx, 31, 0x1317A8u);
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x1317A0u, 0x1317A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317A8u;
label_1317a8:
    // 0x1317a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1317a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1317ac: 0xc049948  jal         func_126520
    ctx->pc = 0x1317ACu;
    SET_GPR_U32(ctx, 31, 0x1317B4u);
    ctx->pc = 0x1317B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1317ACu;
    // 0x1317b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x1317ACu, 0x1317B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317B4u;
label_1317b4:
    // 0x1317b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1317b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1317b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1317b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1317bc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1317bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1317c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1317c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1317c4: 0xc04608c  jal         func_118230
    ctx->pc = 0x1317C4u;
    SET_GPR_U32(ctx, 31, 0x1317CCu);
    ctx->pc = 0x1317C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1317C4u;
    // 0x1317c8: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1317C4u, 0x1317CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317CCu;
label_1317cc:
    // 0x1317cc: 0xc049948  jal         func_126520
    ctx->pc = 0x1317CCu;
    SET_GPR_U32(ctx, 31, 0x1317D4u);
    ctx->pc = 0x1317D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1317CCu;
    // 0x1317d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x1317CCu, 0x1317D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317D4u;
label_1317d4:
    // 0x1317d4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1317D4u;
    SET_GPR_U32(ctx, 31, 0x1317DCu);
    ctx->pc = 0x1317D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1317D4u;
    // 0x1317d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1317D4u, 0x1317DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317DCu;
label_1317dc:
    // 0x1317dc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1317dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1317e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1317e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1317e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1317e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1317e8: 0x0  nop
    ctx->pc = 0x1317e8u;
    // NOP
    // 0x1317ec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1317ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1317f0: 0x0  nop
    ctx->pc = 0x1317f0u;
    // NOP
    // 0x1317f4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1317F4u;
    {
        const bool branch_taken_0x1317f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1317F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1317F4u;
        // 0x1317f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1317f4) {
            ctx->pc = 0x131820u;
            goto label_131820;
        }
    }
    ctx->pc = 0x1317FCu;
    // 0x1317fc: 0xc049948  jal         func_126520
    ctx->pc = 0x1317FCu;
    SET_GPR_U32(ctx, 31, 0x131804u);
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x1317FCu, 0x131804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131804u;
label_131804:
    // 0x131804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131808: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x131808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13180c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x13180cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131810: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x131810u;
    SET_GPR_U32(ctx, 31, 0x131818u);
    ctx->pc = 0x131814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131810u;
    // 0x131814: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x131810u, 0x131818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131818u;
label_131818:
    // 0x131818: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x131818u;
    {
        const bool branch_taken_0x131818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131818u;
        // 0x13181c: 0xa2000b54  sb          $zero, 0xB54($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2900), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131818) {
            ctx->pc = 0x131864u;
            goto label_131864;
        }
    }
    ctx->pc = 0x131820u;
label_131820:
    // 0x131820: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x131820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131824: 0x0  nop
    ctx->pc = 0x131824u;
    // NOP
    // 0x131828: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x131828u;
    {
        const bool branch_taken_0x131828 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x13182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131828u;
        // 0x13182c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131828) {
            ctx->pc = 0x131860u;
            goto label_131860;
        }
    }
    ctx->pc = 0x131830u;
    // 0x131830: 0xc049948  jal         func_126520
    ctx->pc = 0x131830u;
    SET_GPR_U32(ctx, 31, 0x131838u);
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131830u, 0x131838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131838u;
label_131838:
    // 0x131838: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13183c: 0xc049948  jal         func_126520
    ctx->pc = 0x13183Cu;
    SET_GPR_U32(ctx, 31, 0x131844u);
    ctx->pc = 0x131840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13183Cu;
    // 0x131840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x13183Cu, 0x131844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131844u;
label_131844:
    // 0x131844: 0x0  nop
    ctx->pc = 0x131844u;
    // NOP
    // 0x131848: 0x0  nop
    ctx->pc = 0x131848u;
    // NOP
    // 0x13184c: 0x4614ab03  div.s       $f12, $f21, $f20
    ctx->pc = 0x13184cu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[21], ctx->f[20]); }
    // 0x131850: 0x0  nop
    ctx->pc = 0x131850u;
    // NOP
    // 0x131854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131858: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x131858u;
    SET_GPR_U32(ctx, 31, 0x131860u);
    ctx->pc = 0x13185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131858u;
    // 0x13185c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x131858u, 0x131860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131860u;
label_131860:
    // 0x131860: 0xa2000b54  sb          $zero, 0xB54($s0)
    ctx->pc = 0x131860u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2900), (uint8_t)GPR_U32(ctx, 0));
label_131864:
    // 0x131864: 0x8e020b14  lw          $v0, 0xB14($s0)
    ctx->pc = 0x131864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2836)));
    // 0x131868: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x131868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x13186c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x13186Cu;
    {
        const bool branch_taken_0x13186c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13186Cu;
        // 0x131870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13186c) {
            ctx->pc = 0x131894u;
            goto label_131894;
        }
    }
    ctx->pc = 0x131874u;
    // 0x131874: 0xc049944  jal         func_126510
    ctx->pc = 0x131874u;
    SET_GPR_U32(ctx, 31, 0x13187Cu);
    ctx->pc = 0x131878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131874u;
    // 0x131878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x131874u, 0x13187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13187Cu;
label_13187c:
    // 0x13187c: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x13187cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x131880: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131884: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x131884u;
    SET_GPR_U32(ctx, 31, 0x13188Cu);
    ctx->pc = 0x131888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131884u;
    // 0x131888: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x131884u, 0x13188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13188Cu;
label_13188c:
    // 0x13188c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13188Cu;
    {
        const bool branch_taken_0x13188c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13188Cu;
        // 0x131890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13188c) {
            ctx->pc = 0x1318B0u;
            goto label_1318b0;
        }
    }
    ctx->pc = 0x131894u;
label_131894:
    // 0x131894: 0xc049944  jal         func_126510
    ctx->pc = 0x131894u;
    SET_GPR_U32(ctx, 31, 0x13189Cu);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x131894u, 0x13189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13189Cu;
label_13189c:
    // 0x13189c: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x13189cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1318a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1318a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318a4: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1318A4u;
    SET_GPR_U32(ctx, 31, 0x1318ACu);
    ctx->pc = 0x1318A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318A4u;
    // 0x1318a8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1318A4u, 0x1318ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318ACu;
label_1318ac:
    // 0x1318ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1318acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1318b0:
    // 0x1318b0: 0xc049944  jal         func_126510
    ctx->pc = 0x1318B0u;
    SET_GPR_U32(ctx, 31, 0x1318B8u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1318B0u, 0x1318B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318B8u;
label_1318b8:
    // 0x1318b8: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x1318b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x1318bc: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x1318BCu;
    SET_GPR_U32(ctx, 31, 0x1318C4u);
    ctx->pc = 0x1318C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318BCu;
    // 0x1318c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x1318BCu, 0x1318C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318C4u;
label_1318c4:
    // 0x1318c4: 0xae020a70  sw          $v0, 0xA70($s0)
    ctx->pc = 0x1318c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
label_1318c8:
    // 0x1318c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1318c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1318cc:
    // 0x1318cc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1318ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1318d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1318d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1318d4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1318d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1318d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1318d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1318dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1318DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1318E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1318DCu;
        // 0x1318e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1318DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1318E4u;
    // 0x1318e4: 0x0  nop
    ctx->pc = 0x1318e4u;
    // NOP
    // 0x1318e8: 0x0  nop
    ctx->pc = 0x1318e8u;
    // NOP
    // 0x1318ec: 0x0  nop
    ctx->pc = 0x1318ecu;
    // NOP
    ctx->pc = 0x1318f0u;
}
