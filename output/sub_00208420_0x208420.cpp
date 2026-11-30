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

// Function: sub_00208420
// Address: 0x208420 - 0x2085c0
void sub_00208420_0x208420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208420_0x208420");
#endif

    switch (ctx->pc) {
        case 0x20844cu: goto label_20844c;
        case 0x2084e4u: goto label_2084e4;
        case 0x20851cu: goto label_20851c;
        case 0x208554u: goto label_208554;
        case 0x208588u: goto label_208588;
        default: break;
    }

    ctx->pc = 0x208420u;

    // 0x208420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x208420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x208424: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x208424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x208428: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x208428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20842c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x208430: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x208430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x208434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20843c: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x20843cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x208440: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x208440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208444: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x208444u;
    {
        const bool branch_taken_0x208444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208444) {
            ctx->pc = 0x20858Cu;
            goto label_20858c;
        }
    }
    ctx->pc = 0x20844Cu;
label_20844c:
    // 0x20844c: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x20844cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x208450: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x208450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x208454: 0x24631d90  addiu       $v1, $v1, 0x1D90
    ctx->pc = 0x208454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7568));
    // 0x208458: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x208458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20845c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x20845cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x208460: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x208460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208464: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x208464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208468: 0x1083003c  beq         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x208468u;
    {
        const bool branch_taken_0x208468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208468) {
            ctx->pc = 0x20855Cu;
            goto label_20855c;
        }
    }
    ctx->pc = 0x208470u;
    // 0x208470: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x208470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208474: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x208474u;
    {
        const bool branch_taken_0x208474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208474) {
            ctx->pc = 0x208524u;
            goto label_208524;
        }
    }
    ctx->pc = 0x20847Cu;
    // 0x20847c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20847cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208480: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x208480u;
    {
        const bool branch_taken_0x208480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208480) {
            ctx->pc = 0x2084ECu;
            goto label_2084ec;
        }
    }
    ctx->pc = 0x208488u;
    // 0x208488: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20848c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20848Cu;
    {
        const bool branch_taken_0x20848c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20848c) {
            ctx->pc = 0x20849Cu;
            goto label_20849c;
        }
    }
    ctx->pc = 0x208494u;
    // 0x208494: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x208494u;
    {
        const bool branch_taken_0x208494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208494) {
            ctx->pc = 0x208588u;
            goto label_208588;
        }
    }
    ctx->pc = 0x20849Cu;
label_20849c:
    // 0x20849c: 0x0  nop
    ctx->pc = 0x20849cu;
    // NOP
    // 0x2084a0: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x2084a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2084a4: 0x838293c8  lb          $v0, -0x6C38($gp)
    ctx->pc = 0x2084a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939592)));
    // 0x2084a8: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x2084a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x2084ac: 0x838293ca  lb          $v0, -0x6C36($gp)
    ctx->pc = 0x2084acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939594)));
    // 0x2084b0: 0xa2220015  sb          $v0, 0x15($s1)
    ctx->pc = 0x2084b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x2084b4: 0x838293cc  lb          $v0, -0x6C34($gp)
    ctx->pc = 0x2084b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939596)));
    // 0x2084b8: 0xa2220016  sb          $v0, 0x16($s1)
    ctx->pc = 0x2084b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x2084bc: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x2084bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2084c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2084c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2084c4: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x2084c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x2084c8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2084c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2084cc: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2084ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2084d0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x2084d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2084d4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2084d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2084d8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2084d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2084dc: 0xc0815d0  jal         func_205740
    ctx->pc = 0x2084DCu;
    SET_GPR_U32(ctx, 31, 0x2084E4u);
    ctx->pc = 0x205740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205740u, 0x2084DCu, 0x2084E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2084E4u;
label_2084e4:
    // 0x2084e4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2084E4u;
    {
        const bool branch_taken_0x2084e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2084e4) {
            ctx->pc = 0x208588u;
            goto label_208588;
        }
    }
    ctx->pc = 0x2084ECu;
label_2084ec:
    // 0x2084ec: 0x0  nop
    ctx->pc = 0x2084ecu;
    // NOP
    // 0x2084f0: 0x8e130004  lw          $s3, 0x4($s0)
    ctx->pc = 0x2084f0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2084f4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x2084f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2084f8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2084f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2084fc: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x2084fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x208500: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x208500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208504: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x208504u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x208508: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x208508u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20850c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20850cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208510: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x208510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208514: 0xc081670  jal         func_2059C0
    ctx->pc = 0x208514u;
    SET_GPR_U32(ctx, 31, 0x20851Cu);
    ctx->pc = 0x2059C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2059C0u, 0x208514u, 0x20851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20851Cu;
label_20851c:
    // 0x20851c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20851Cu;
    {
        const bool branch_taken_0x20851c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20851c) {
            ctx->pc = 0x208588u;
            goto label_208588;
        }
    }
    ctx->pc = 0x208524u;
label_208524:
    // 0x208524: 0x0  nop
    ctx->pc = 0x208524u;
    // NOP
    // 0x208528: 0x8e140004  lw          $s4, 0x4($s0)
    ctx->pc = 0x208528u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20852c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x20852cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x208530: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x208534: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x208534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x208538: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x208538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20853c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x20853cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x208540: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x208540u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x208544: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x208544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208548: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x208548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20854c: 0xc081770  jal         func_205DC0
    ctx->pc = 0x20854Cu;
    SET_GPR_U32(ctx, 31, 0x208554u);
    ctx->pc = 0x205DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205DC0u, 0x20854Cu, 0x208554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208554u;
label_208554:
    // 0x208554: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208554u;
    {
        const bool branch_taken_0x208554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208554) {
            ctx->pc = 0x208588u;
            goto label_208588;
        }
    }
    ctx->pc = 0x20855Cu;
label_20855c:
    // 0x20855c: 0x0  nop
    ctx->pc = 0x20855cu;
    // NOP
    // 0x208560: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x208560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x208564: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x208568: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x208568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x20856c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x20856cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208570: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x208570u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x208574: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x208574u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x208578: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x208578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20857c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20857cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208580: 0xc082184  jal         func_208610
    ctx->pc = 0x208580u;
    SET_GPR_U32(ctx, 31, 0x208588u);
    ctx->pc = 0x208610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208610u, 0x208580u, 0x208588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208588u;
label_208588:
    // 0x208588: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x208588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_20858c:
    // 0x20858c: 0x0  nop
    ctx->pc = 0x20858cu;
    // NOP
    // 0x208590: 0x2a430040  slti        $v1, $s2, 0x40
    ctx->pc = 0x208590u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x208594: 0x1460ffad  bnez        $v1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x208594u;
    {
        const bool branch_taken_0x208594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208594) {
            ctx->pc = 0x20844Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20844c;
        }
    }
    ctx->pc = 0x20859Cu;
    // 0x20859c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20859cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2085a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2085a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2085a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2085a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2085a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2085a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2085ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2085acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2085b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2085b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2085b4: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x2085b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2085b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2085B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2085B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2085C0u;
}
