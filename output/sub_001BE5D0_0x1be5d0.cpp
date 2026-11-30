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

// Function: sub_001BE5D0
// Address: 0x1be5d0 - 0x1be740
void sub_001BE5D0_0x1be5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE5D0_0x1be5d0");
#endif

    switch (ctx->pc) {
        case 0x1be600u: goto label_1be600;
        case 0x1be60cu: goto label_1be60c;
        case 0x1be624u: goto label_1be624;
        case 0x1be648u: goto label_1be648;
        case 0x1be66cu: goto label_1be66c;
        case 0x1be690u: goto label_1be690;
        case 0x1be72cu: goto label_1be72c;
        default: break;
    }

    ctx->pc = 0x1be5d0u;

    // 0x1be5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1be5d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1be5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1be5d8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1be5d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1be5dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1be5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1be5e0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1be5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1be5e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1be5e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be5e8: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x1be5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x1be5ec: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1be5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1be5f0: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x1be5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x1be5f4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1be5f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1be5f8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BE5F8u;
    SET_GPR_U32(ctx, 31, 0x1BE600u);
    ctx->pc = 0x1BE5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE5F8u;
    // 0x1be5fc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BE5F8u, 0x1BE600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE600u;
label_1be600:
    // 0x1be600: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1be600u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1be604: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BE604u;
    SET_GPR_U32(ctx, 31, 0x1BE60Cu);
    ctx->pc = 0x1BE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE604u;
    // 0x1be608: 0x2484e740  addiu       $a0, $a0, -0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BE604u, 0x1BE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE60Cu;
label_1be60c:
    // 0x1be60c: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x1be60cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x1be610: 0x26040148  addiu       $a0, $s0, 0x148
    ctx->pc = 0x1be610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1be614: 0xae000134  sw          $zero, 0x134($s0)
    ctx->pc = 0x1be614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
    // 0x1be618: 0x8e05013c  lw          $a1, 0x13C($s0)
    ctx->pc = 0x1be618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x1be61c: 0xc069768  jal         func_1A5DA0
    ctx->pc = 0x1BE61Cu;
    SET_GPR_U32(ctx, 31, 0x1BE624u);
    ctx->pc = 0x1BE620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE61Cu;
    // 0x1be620: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DA0u, 0x1BE61Cu, 0x1BE624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE624u;
label_1be624:
    // 0x1be624: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1be624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1be628: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1be628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1be62c: 0x24429330  addiu       $v0, $v0, -0x6CD0
    ctx->pc = 0x1be62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939440));
    // 0x1be630: 0x8e060148  lw          $a2, 0x148($s0)
    ctx->pc = 0x1be630u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x1be634: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1be634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1be638: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1be638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1be63c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1be63cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1be640: 0xc069768  jal         func_1A5DA0
    ctx->pc = 0x1BE640u;
    SET_GPR_U32(ctx, 31, 0x1BE648u);
    ctx->pc = 0x1BE644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE640u;
    // 0x1be644: 0x26040148  addiu       $a0, $s0, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DA0u, 0x1BE640u, 0x1BE648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE648u;
label_1be648:
    // 0x1be648: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1be648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1be64c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1be64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1be650: 0x24429334  addiu       $v0, $v0, -0x6CCC
    ctx->pc = 0x1be650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939444));
    // 0x1be654: 0x8e060148  lw          $a2, 0x148($s0)
    ctx->pc = 0x1be654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x1be658: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1be658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1be65c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1be65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1be660: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1be660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1be664: 0xc069768  jal         func_1A5DA0
    ctx->pc = 0x1BE664u;
    SET_GPR_U32(ctx, 31, 0x1BE66Cu);
    ctx->pc = 0x1BE668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE664u;
    // 0x1be668: 0x26040148  addiu       $a0, $s0, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DA0u, 0x1BE664u, 0x1BE66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE66Cu;
label_1be66c:
    // 0x1be66c: 0x8e020d4c  lw          $v0, 0xD4C($s0)
    ctx->pc = 0x1be66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3404)));
    // 0x1be670: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1be670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be674: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1be674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be678: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1be678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1be67c: 0xae02114c  sw          $v0, 0x114C($s0)
    ctx->pc = 0x1be67cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4428), GPR_U32(ctx, 2));
    // 0x1be680: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x1be680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1be684: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1be684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1be688: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1be688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1be68c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1be68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1be690:
    // 0x1be690: 0x2084821  addu        $t1, $s0, $t0
    ctx->pc = 0x1be690u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x1be694: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1be694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1be698: 0xa526115c  sh          $a2, 0x115C($t1)
    ctx->pc = 0x1be698u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4444), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be69c: 0x28e20010  slti        $v0, $a3, 0x10
    ctx->pc = 0x1be69cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1be6a0: 0xa525115e  sh          $a1, 0x115E($t1)
    ctx->pc = 0x1be6a0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4446), (uint16_t)GPR_U32(ctx, 5));
    // 0x1be6a4: 0x25080040  addiu       $t0, $t0, 0x40
    ctx->pc = 0x1be6a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
    // 0x1be6a8: 0xa5241160  sh          $a0, 0x1160($t1)
    ctx->pc = 0x1be6a8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4448), (uint16_t)GPR_U32(ctx, 4));
    // 0x1be6ac: 0xa5231162  sh          $v1, 0x1162($t1)
    ctx->pc = 0x1be6acu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4450), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be6b0: 0xa5261164  sh          $a2, 0x1164($t1)
    ctx->pc = 0x1be6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4452), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be6b4: 0xa5251166  sh          $a1, 0x1166($t1)
    ctx->pc = 0x1be6b4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4454), (uint16_t)GPR_U32(ctx, 5));
    // 0x1be6b8: 0xa5241168  sh          $a0, 0x1168($t1)
    ctx->pc = 0x1be6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4456), (uint16_t)GPR_U32(ctx, 4));
    // 0x1be6bc: 0xa523116a  sh          $v1, 0x116A($t1)
    ctx->pc = 0x1be6bcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4458), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be6c0: 0xa526116c  sh          $a2, 0x116C($t1)
    ctx->pc = 0x1be6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4460), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be6c4: 0xa525116e  sh          $a1, 0x116E($t1)
    ctx->pc = 0x1be6c4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4462), (uint16_t)GPR_U32(ctx, 5));
    // 0x1be6c8: 0xa5241170  sh          $a0, 0x1170($t1)
    ctx->pc = 0x1be6c8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4464), (uint16_t)GPR_U32(ctx, 4));
    // 0x1be6cc: 0xa5231172  sh          $v1, 0x1172($t1)
    ctx->pc = 0x1be6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4466), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be6d0: 0xa5261174  sh          $a2, 0x1174($t1)
    ctx->pc = 0x1be6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4468), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be6d4: 0xa5251176  sh          $a1, 0x1176($t1)
    ctx->pc = 0x1be6d4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4470), (uint16_t)GPR_U32(ctx, 5));
    // 0x1be6d8: 0xa5241178  sh          $a0, 0x1178($t1)
    ctx->pc = 0x1be6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4472), (uint16_t)GPR_U32(ctx, 4));
    // 0x1be6dc: 0xa523117a  sh          $v1, 0x117A($t1)
    ctx->pc = 0x1be6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4474), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be6e0: 0xa526117c  sh          $a2, 0x117C($t1)
    ctx->pc = 0x1be6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4476), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be6e4: 0xa525117e  sh          $a1, 0x117E($t1)
    ctx->pc = 0x1be6e4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4478), (uint16_t)GPR_U32(ctx, 5));
    // 0x1be6e8: 0xa5241180  sh          $a0, 0x1180($t1)
    ctx->pc = 0x1be6e8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4480), (uint16_t)GPR_U32(ctx, 4));
    // 0x1be6ec: 0xa5231182  sh          $v1, 0x1182($t1)
    ctx->pc = 0x1be6ecu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4482), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be6f0: 0xa5261184  sh          $a2, 0x1184($t1)
    ctx->pc = 0x1be6f0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4484), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be6f4: 0xa5251186  sh          $a1, 0x1186($t1)
    ctx->pc = 0x1be6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4486), (uint16_t)GPR_U32(ctx, 5));
    // 0x1be6f8: 0xa5241188  sh          $a0, 0x1188($t1)
    ctx->pc = 0x1be6f8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4488), (uint16_t)GPR_U32(ctx, 4));
    // 0x1be6fc: 0xa523118a  sh          $v1, 0x118A($t1)
    ctx->pc = 0x1be6fcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4490), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be700: 0xa526118c  sh          $a2, 0x118C($t1)
    ctx->pc = 0x1be700u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4492), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be704: 0xa525118e  sh          $a1, 0x118E($t1)
    ctx->pc = 0x1be704u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4494), (uint16_t)GPR_U32(ctx, 5));
    // 0x1be708: 0xa5241190  sh          $a0, 0x1190($t1)
    ctx->pc = 0x1be708u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4496), (uint16_t)GPR_U32(ctx, 4));
    // 0x1be70c: 0xa5231192  sh          $v1, 0x1192($t1)
    ctx->pc = 0x1be70cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4498), (uint16_t)GPR_U32(ctx, 3));
    // 0x1be710: 0xa5261194  sh          $a2, 0x1194($t1)
    ctx->pc = 0x1be710u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4500), (uint16_t)GPR_U32(ctx, 6));
    // 0x1be714: 0xa5251196  sh          $a1, 0x1196($t1)
    ctx->pc = 0x1be714u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4502), (uint16_t)GPR_U32(ctx, 5));
    // 0x1be718: 0xa5241198  sh          $a0, 0x1198($t1)
    ctx->pc = 0x1be718u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4504), (uint16_t)GPR_U32(ctx, 4));
    // 0x1be71c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1BE71Cu;
    {
        const bool branch_taken_0x1be71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE71Cu;
        // 0x1be720: 0xa523119a  sh          $v1, 0x119A($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 4506), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be71c) {
            ctx->pc = 0x1BE690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be690;
        }
    }
    ctx->pc = 0x1BE724u;
    // 0x1be724: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BE724u;
    SET_GPR_U32(ctx, 31, 0x1BE72Cu);
    ctx->pc = 0x1BE728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE724u;
    // 0x1be728: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BE724u, 0x1BE72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE72Cu;
label_1be72c:
    // 0x1be72c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1be72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be730: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1be730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be734: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1be734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be738: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE738u;
        // 0x1be73c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE740u;
}
