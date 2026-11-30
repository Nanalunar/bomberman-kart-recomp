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

// Function: sub_002318C0
// Address: 0x2318c0 - 0x231a60
void sub_002318C0_0x2318c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002318C0_0x2318c0");
#endif

    switch (ctx->pc) {
        case 0x231918u: goto label_231918;
        case 0x23192cu: goto label_23192c;
        case 0x231954u: goto label_231954;
        case 0x2319c8u: goto label_2319c8;
        default: break;
    }

    ctx->pc = 0x2318c0u;

    // 0x2318c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2318c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2318c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2318c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2318c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2318c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2318cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2318ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2318d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2318d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2318d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2318d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2318d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2318d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2318dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2318dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2318e0: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x2318e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x2318e4: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x2318e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x2318e8: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x2318e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x2318ec: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2318ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2318f0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2318f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2318f4: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x2318f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x2318f8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2318f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2318fc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2318fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231900: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x231900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231904: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x231904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x231908: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x231908u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23190c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x23190cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x231910: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x231910u;
    SET_GPR_U32(ctx, 31, 0x231918u);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x231910u, 0x231918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231918u;
label_231918:
    // 0x231918: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x231918u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23191c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x23191cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x231920: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x231920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x231924: 0xc08c698  jal         func_231A60
    ctx->pc = 0x231924u;
    SET_GPR_U32(ctx, 31, 0x23192Cu);
    ctx->pc = 0x231A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231A60u, 0x231924u, 0x23192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23192Cu;
label_23192c:
    // 0x23192c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x23192cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231930: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x231930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x231934: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x231934u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x231938: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x231938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23193c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x23193cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231940: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x231940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x231944: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x231944u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231948: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x231948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23194c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x23194Cu;
    {
        const bool branch_taken_0x23194c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23194c) {
            ctx->pc = 0x231A18u;
            goto label_231a18;
        }
    }
    ctx->pc = 0x231954u;
label_231954:
    // 0x231954: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x231954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x231958: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x231958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x23195c: 0x431007  srav        $v0, $v1, $v0
    ctx->pc = 0x23195cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x231960: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x231960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x231964: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x231964u;
    {
        const bool branch_taken_0x231964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231964) {
            ctx->pc = 0x231A0Cu;
            goto label_231a0c;
        }
    }
    ctx->pc = 0x23196Cu;
    // 0x23196c: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x23196cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x231970: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x231970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x231974: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x231974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x231978: 0x431007  srav        $v0, $v1, $v0
    ctx->pc = 0x231978u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x23197c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x23197cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x231980: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x231980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231984: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x231984u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231988: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x231988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x23198c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23198Cu;
    {
        const bool branch_taken_0x23198c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23198c) {
            ctx->pc = 0x2319C8u;
            goto label_2319c8;
        }
    }
    ctx->pc = 0x231994u;
    // 0x231994: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x231994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x231998: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x231998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23199c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23199cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2319a0: 0x621804  sllv        $v1, $v0, $v1
    ctx->pc = 0x2319a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x2319a4: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x2319a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2319a8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2319a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2319ac: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2319acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2319b0: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x2319b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2319b4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x2319b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2319b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2319b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2319bc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2319bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2319c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2319C0u;
    {
        const bool branch_taken_0x2319c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2319c0) {
            ctx->pc = 0x2319F0u;
            goto label_2319f0;
        }
    }
    ctx->pc = 0x2319C8u;
label_2319c8:
    // 0x2319c8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2319c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2319cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2319ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2319d0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2319d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2319d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2319d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2319d8: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x2319d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x2319dc: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x2319dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2319e0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2319e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2319e4: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2319e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2319e8: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x2319e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2319ec: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x2319ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_2319f0:
    // 0x2319f0: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x2319f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2319f4: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x2319f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2319f8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2319f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2319fc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2319FCu;
    {
        const bool branch_taken_0x2319fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2319fc) {
            ctx->pc = 0x231A0Cu;
            goto label_231a0c;
        }
    }
    ctx->pc = 0x231A04u;
    // 0x231a04: 0x3232ffff  andi        $s2, $s1, 0xFFFF
    ctx->pc = 0x231a04u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x231a08: 0x321300ff  andi        $s3, $s0, 0xFF
    ctx->pc = 0x231a08u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_231a0c:
    // 0x231a0c: 0x0  nop
    ctx->pc = 0x231a0cu;
    // NOP
    // 0x231a10: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x231a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x231a14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x231a14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_231a18:
    // 0x231a18: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x231a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x231a1c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x231a1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x231a20: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x231A20u;
    {
        const bool branch_taken_0x231a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231a20) {
            ctx->pc = 0x231954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231954;
        }
    }
    ctx->pc = 0x231A28u;
    // 0x231a28: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x231a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x231a2c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x231a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x231a30: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x231a30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x231a34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x231a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x231a38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x231a38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x231a3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x231a3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231a40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231a44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x231a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231a48: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x231a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x231a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x231A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231A54u;
    // 0x231a54: 0x0  nop
    ctx->pc = 0x231a54u;
    // NOP
    // 0x231a58: 0x0  nop
    ctx->pc = 0x231a58u;
    // NOP
    // 0x231a5c: 0x0  nop
    ctx->pc = 0x231a5cu;
    // NOP
    ctx->pc = 0x231a60u;
}
