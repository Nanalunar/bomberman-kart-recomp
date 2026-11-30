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

// Function: sub_00152190
// Address: 0x152190 - 0x152c30
void sub_00152190_0x152190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152190_0x152190");
#endif

    switch (ctx->pc) {
        case 0x1521b0u: goto label_1521b0;
        case 0x1521b8u: goto label_1521b8;
        case 0x1521f8u: goto label_1521f8;
        case 0x152204u: goto label_152204;
        case 0x152214u: goto label_152214;
        case 0x152220u: goto label_152220;
        case 0x15224cu: goto label_15224c;
        case 0x152254u: goto label_152254;
        case 0x152268u: goto label_152268;
        case 0x152278u: goto label_152278;
        case 0x152290u: goto label_152290;
        case 0x15229cu: goto label_15229c;
        case 0x1522a4u: goto label_1522a4;
        case 0x1522b4u: goto label_1522b4;
        case 0x1522c4u: goto label_1522c4;
        case 0x1522dcu: goto label_1522dc;
        case 0x1522e8u: goto label_1522e8;
        case 0x1522f0u: goto label_1522f0;
        case 0x152300u: goto label_152300;
        case 0x152310u: goto label_152310;
        case 0x152328u: goto label_152328;
        case 0x152354u: goto label_152354;
        case 0x15235cu: goto label_15235c;
        case 0x152364u: goto label_152364;
        case 0x152378u: goto label_152378;
        case 0x152384u: goto label_152384;
        case 0x15238cu: goto label_15238c;
        case 0x1523a8u: goto label_1523a8;
        case 0x152438u: goto label_152438;
        case 0x1524d0u: goto label_1524d0;
        case 0x1524dcu: goto label_1524dc;
        case 0x1524e4u: goto label_1524e4;
        case 0x152500u: goto label_152500;
        case 0x152590u: goto label_152590;
        case 0x152664u: goto label_152664;
        case 0x1526dcu: goto label_1526dc;
        case 0x15270cu: goto label_15270c;
        case 0x15271cu: goto label_15271c;
        case 0x152728u: goto label_152728;
        case 0x152730u: goto label_152730;
        case 0x15274cu: goto label_15274c;
        case 0x152804u: goto label_152804;
        case 0x152810u: goto label_152810;
        case 0x152818u: goto label_152818;
        case 0x152834u: goto label_152834;
        case 0x1528f8u: goto label_1528f8;
        case 0x152910u: goto label_152910;
        case 0x152918u: goto label_152918;
        case 0x152920u: goto label_152920;
        case 0x15292cu: goto label_15292c;
        case 0x152934u: goto label_152934;
        case 0x152950u: goto label_152950;
        case 0x152978u: goto label_152978;
        case 0x15298cu: goto label_15298c;
        case 0x1529c0u: goto label_1529c0;
        case 0x1529c8u: goto label_1529c8;
        case 0x1529ecu: goto label_1529ec;
        case 0x152a10u: goto label_152a10;
        case 0x152a18u: goto label_152a18;
        case 0x152a30u: goto label_152a30;
        case 0x152a38u: goto label_152a38;
        case 0x152a5cu: goto label_152a5c;
        case 0x152a80u: goto label_152a80;
        case 0x152a88u: goto label_152a88;
        case 0x152a90u: goto label_152a90;
        case 0x152ab4u: goto label_152ab4;
        case 0x152ad8u: goto label_152ad8;
        case 0x152ae0u: goto label_152ae0;
        case 0x152ae8u: goto label_152ae8;
        case 0x152b0cu: goto label_152b0c;
        case 0x152b30u: goto label_152b30;
        case 0x152b38u: goto label_152b38;
        case 0x152b40u: goto label_152b40;
        case 0x152b64u: goto label_152b64;
        default: break;
    }

    ctx->pc = 0x152190u;

    // 0x152190: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x152190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x152194: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x152194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x152198: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x152198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15219c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15219cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1521a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1521a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1521a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1521a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1521a8: 0xc046658  jal         func_119960
    ctx->pc = 0x1521A8u;
    SET_GPR_U32(ctx, 31, 0x1521B0u);
    ctx->pc = 0x1521ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1521A8u;
    // 0x1521ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1521A8u, 0x1521B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1521B0u;
label_1521b0:
    // 0x1521b0: 0xc04665c  jal         func_119970
    ctx->pc = 0x1521B0u;
    SET_GPR_U32(ctx, 31, 0x1521B8u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1521B0u, 0x1521B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1521B8u;
label_1521b8:
    // 0x1521b8: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x1521b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x1521bc: 0x8e22048c  lw          $v0, 0x48C($s1)
    ctx->pc = 0x1521bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1164)));
    // 0x1521c0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1521C0u;
    {
        const bool branch_taken_0x1521c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1521c0) {
            ctx->pc = 0x1521E4u;
            goto label_1521e4;
        }
    }
    ctx->pc = 0x1521C8u;
    // 0x1521c8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1521c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1521cc: 0x8e220478  lw          $v0, 0x478($s1)
    ctx->pc = 0x1521ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    // 0x1521d0: 0x8e240498  lw          $a0, 0x498($s1)
    ctx->pc = 0x1521d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1176)));
    // 0x1521d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1521d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1521d8: 0x90421d82  lbu         $v0, 0x1D82($v0)
    ctx->pc = 0x1521d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7554)));
    // 0x1521dc: 0x10820055  beq         $a0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1521DCu;
    {
        const bool branch_taken_0x1521dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1521dc) {
            ctx->pc = 0x152334u;
            goto label_152334;
        }
    }
    ctx->pc = 0x1521E4u;
label_1521e4:
    // 0x1521e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1521e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1521e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1521e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1521ec: 0xa0431d81  sb          $v1, 0x1D81($v0)
    ctx->pc = 0x1521ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7553), (uint8_t)GPR_U32(ctx, 3));
    // 0x1521f0: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1521F0u;
    SET_GPR_U32(ctx, 31, 0x1521F8u);
    ctx->pc = 0x1521F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1521F0u;
    // 0x1521f4: 0x8e240478  lw          $a0, 0x478($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1521F0u, 0x1521F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1521F8u;
label_1521f8:
    // 0x1521f8: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x1521f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x1521fc: 0xc053760  jal         func_14DD80
    ctx->pc = 0x1521FCu;
    SET_GPR_U32(ctx, 31, 0x152204u);
    ctx->pc = 0x152200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1521FCu;
    // 0x152200: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DD80u, 0x1521FCu, 0x152204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152204u;
label_152204:
    // 0x152204: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x152204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x152208: 0xae2207e4  sw          $v0, 0x7E4($s1)
    ctx->pc = 0x152208u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2020), GPR_U32(ctx, 2));
    // 0x15220c: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x15220Cu;
    SET_GPR_U32(ctx, 31, 0x152214u);
    ctx->pc = 0x152210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15220Cu;
    // 0x152210: 0x8e240478  lw          $a0, 0x478($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x15220Cu, 0x152214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152214u;
label_152214:
    // 0x152214: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x152214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x152218: 0xc053770  jal         func_14DDC0
    ctx->pc = 0x152218u;
    SET_GPR_U32(ctx, 31, 0x152220u);
    ctx->pc = 0x15221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152218u;
    // 0x15221c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DDC0u, 0x152218u, 0x152220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152220u;
label_152220:
    // 0x152220: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x152220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x152224: 0xae2207e0  sw          $v0, 0x7E0($s1)
    ctx->pc = 0x152224u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2016), GPR_U32(ctx, 2));
    // 0x152228: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x152228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15222c: 0x8e220478  lw          $v0, 0x478($s1)
    ctx->pc = 0x15222cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    // 0x152230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152234: 0x90421d82  lbu         $v0, 0x1D82($v0)
    ctx->pc = 0x152234u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7554)));
    // 0x152238: 0xae220498  sw          $v0, 0x498($s1)
    ctx->pc = 0x152238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1176), GPR_U32(ctx, 2));
    // 0x15223c: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x15223cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x152240: 0x8e260498  lw          $a2, 0x498($s1)
    ctx->pc = 0x152240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1176)));
    // 0x152244: 0xc053780  jal         func_14DE00
    ctx->pc = 0x152244u;
    SET_GPR_U32(ctx, 31, 0x15224Cu);
    ctx->pc = 0x152248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152244u;
    // 0x152248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DE00u, 0x152244u, 0x15224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15224Cu;
label_15224c:
    // 0x15224c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x15224Cu;
    SET_GPR_U32(ctx, 31, 0x152254u);
    ctx->pc = 0x152250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15224Cu;
    // 0x152250: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x15224Cu, 0x152254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152254u;
label_152254:
    // 0x152254: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x152254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x152258: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x152258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15225c: 0x8e260498  lw          $a2, 0x498($s1)
    ctx->pc = 0x15225cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1176)));
    // 0x152260: 0xc0537b0  jal         func_14DEC0
    ctx->pc = 0x152260u;
    SET_GPR_U32(ctx, 31, 0x152268u);
    ctx->pc = 0x152264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152260u;
    // 0x152264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DEC0u, 0x152260u, 0x152268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152268u;
label_152268:
    // 0x152268: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x152268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x15226c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15226cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152270: 0xc0537e4  jal         func_14DF90
    ctx->pc = 0x152270u;
    SET_GPR_U32(ctx, 31, 0x152278u);
    ctx->pc = 0x152274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152270u;
    // 0x152274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DF90u, 0x152270u, 0x152278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152278u;
label_152278:
    // 0x152278: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x152278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15227c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15227cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152280: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x152280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152284: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x152284u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152288: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x152288u;
    SET_GPR_U32(ctx, 31, 0x152290u);
    ctx->pc = 0x15228Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152288u;
    // 0x15228c: 0x2624049c  addiu       $a0, $s1, 0x49C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x152288u, 0x152290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152290u;
label_152290:
    // 0x152290: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x152290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x152294: 0xc053814  jal         func_14E050
    ctx->pc = 0x152294u;
    SET_GPR_U32(ctx, 31, 0x15229Cu);
    ctx->pc = 0x152298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152294u;
    // 0x152298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E050u, 0x152294u, 0x15229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15229Cu;
label_15229c:
    // 0x15229c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x15229Cu;
    SET_GPR_U32(ctx, 31, 0x1522A4u);
    ctx->pc = 0x1522A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15229Cu;
    // 0x1522a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x15229Cu, 0x1522A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1522A4u;
label_1522a4:
    // 0x1522a4: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x1522a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x1522a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1522a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1522ac: 0xc053820  jal         func_14E080
    ctx->pc = 0x1522ACu;
    SET_GPR_U32(ctx, 31, 0x1522B4u);
    ctx->pc = 0x1522B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522ACu;
    // 0x1522b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E080u, 0x1522ACu, 0x1522B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1522B4u;
label_1522b4:
    // 0x1522b4: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x1522b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x1522b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1522b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1522bc: 0xc05382c  jal         func_14E0B0
    ctx->pc = 0x1522BCu;
    SET_GPR_U32(ctx, 31, 0x1522C4u);
    ctx->pc = 0x1522C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522BCu;
    // 0x1522c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E0B0u, 0x1522BCu, 0x1522C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1522C4u;
label_1522c4:
    // 0x1522c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1522c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1522c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1522c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1522cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1522ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1522d0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1522d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1522d4: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1522D4u;
    SET_GPR_U32(ctx, 31, 0x1522DCu);
    ctx->pc = 0x1522D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522D4u;
    // 0x1522d8: 0x2624069c  addiu       $a0, $s1, 0x69C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1692));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1522D4u, 0x1522DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1522DCu;
label_1522dc:
    // 0x1522dc: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x1522dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x1522e0: 0xc0537f0  jal         func_14DFC0
    ctx->pc = 0x1522E0u;
    SET_GPR_U32(ctx, 31, 0x1522E8u);
    ctx->pc = 0x1522E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522E0u;
    // 0x1522e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFC0u, 0x1522E0u, 0x1522E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1522E8u;
label_1522e8:
    // 0x1522e8: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1522E8u;
    SET_GPR_U32(ctx, 31, 0x1522F0u);
    ctx->pc = 0x1522ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522E8u;
    // 0x1522ec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1522E8u, 0x1522F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1522F0u;
label_1522f0:
    // 0x1522f0: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x1522f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x1522f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1522f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1522f8: 0xc0537fc  jal         func_14DFF0
    ctx->pc = 0x1522F8u;
    SET_GPR_U32(ctx, 31, 0x152300u);
    ctx->pc = 0x1522FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522F8u;
    // 0x1522fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFF0u, 0x1522F8u, 0x152300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152300u;
label_152300:
    // 0x152300: 0x8e240488  lw          $a0, 0x488($s1)
    ctx->pc = 0x152300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1160)));
    // 0x152304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x152304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152308: 0xc053808  jal         func_14E020
    ctx->pc = 0x152308u;
    SET_GPR_U32(ctx, 31, 0x152310u);
    ctx->pc = 0x15230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152308u;
    // 0x15230c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E020u, 0x152308u, 0x152310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152310u;
label_152310:
    // 0x152310: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x152310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152314: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x152314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152318: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x152318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15231c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x15231cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152320: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x152320u;
    SET_GPR_U32(ctx, 31, 0x152328u);
    ctx->pc = 0x152324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152320u;
    // 0x152324: 0x2624059c  addiu       $a0, $s1, 0x59C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x152320u, 0x152328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152328u;
label_152328:
    // 0x152328: 0xae20048c  sw          $zero, 0x48C($s1)
    ctx->pc = 0x152328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1164), GPR_U32(ctx, 0));
    // 0x15232c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15232cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152330: 0xae220490  sw          $v0, 0x490($s1)
    ctx->pc = 0x152330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1168), GPR_U32(ctx, 2));
label_152334:
    // 0x152334: 0x8e2207ec  lw          $v0, 0x7EC($s1)
    ctx->pc = 0x152334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2028)));
    // 0x152338: 0x262407a0  addiu       $a0, $s1, 0x7A0
    ctx->pc = 0x152338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1952));
    // 0x15233c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15233cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152340: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x152340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x152344: 0xae2207ec  sw          $v0, 0x7EC($s1)
    ctx->pc = 0x152344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2028), GPR_U32(ctx, 2));
    // 0x152348: 0x862707ec  lh          $a3, 0x7EC($s1)
    ctx->pc = 0x152348u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2028)));
    // 0x15234c: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x15234Cu;
    SET_GPR_U32(ctx, 31, 0x152354u);
    ctx->pc = 0x152350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15234Cu;
    // 0x152350: 0x2406ffc0  addiu       $a2, $zero, -0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x15234Cu, 0x152354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152354u;
label_152354:
    // 0x152354: 0xc0547cc  jal         func_151F30
    ctx->pc = 0x152354u;
    SET_GPR_U32(ctx, 31, 0x15235Cu);
    ctx->pc = 0x152358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152354u;
    // 0x152358: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151F30u, 0x152354u, 0x15235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15235Cu;
label_15235c:
    // 0x15235c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x15235Cu;
    SET_GPR_U32(ctx, 31, 0x152364u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x15235Cu, 0x152364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152364u;
label_152364:
    // 0x152364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x152364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152368: 0x144300da  bne         $v0, $v1, . + 4 + (0xDA << 2)
    ctx->pc = 0x152368u;
    {
        const bool branch_taken_0x152368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152368u;
        // 0x15236c: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152368) {
            ctx->pc = 0x1526D4u;
            goto label_1526d4;
        }
    }
    ctx->pc = 0x152370u;
    // 0x152370: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152370u;
    SET_GPR_U32(ctx, 31, 0x152378u);
    ctx->pc = 0x152374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152370u;
    // 0x152374: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152370u, 0x152378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152378u;
label_152378:
    // 0x152378: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x15237c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15237Cu;
    SET_GPR_U32(ctx, 31, 0x152384u);
    ctx->pc = 0x152380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15237Cu;
    // 0x152380: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15237Cu, 0x152384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152384u;
label_152384:
    // 0x152384: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152384u;
    SET_GPR_U32(ctx, 31, 0x15238Cu);
    ctx->pc = 0x152388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152384u;
    // 0x152388: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152384u, 0x15238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15238Cu;
label_15238c:
    // 0x15238c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x15238cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152390: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x152390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x152394: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15239c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15239cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1523a0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1523a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1523a4: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x1523a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_1523a8:
    // 0x1523a8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1523a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1523ac: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1523acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1523b0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1523b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1523b4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1523b4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1523b8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1523b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1523bc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1523bcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1523c0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1523C0u;
    {
        const bool branch_taken_0x1523c0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1523C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523C0u;
        // 0x1523c4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1523c0) {
            ctx->pc = 0x1523A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1523a8;
        }
    }
    ctx->pc = 0x1523C8u;
    // 0x1523c8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1523c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1523cc: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x1523ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x1523d0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1523D0u;
    {
        const bool branch_taken_0x1523d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1523d0) {
            ctx->pc = 0x152438u;
            goto label_152438;
        }
    }
    ctx->pc = 0x1523D8u;
    // 0x1523d8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1523d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1523dc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1523dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1523e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1523e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1523e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1523e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1523e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1523e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1523ec: 0xa0440318  sb          $a0, 0x318($v0)
    ctx->pc = 0x1523ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 792), (uint8_t)GPR_U32(ctx, 4));
    // 0x1523f0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1523f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1523f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1523f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1523f8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1523f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1523fc: 0xa0440319  sb          $a0, 0x319($v0)
    ctx->pc = 0x1523fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 793), (uint8_t)GPR_U32(ctx, 4));
    // 0x152400: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152404: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152408: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15240c: 0xa044031a  sb          $a0, 0x31A($v0)
    ctx->pc = 0x15240cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 794), (uint8_t)GPR_U32(ctx, 4));
    // 0x152410: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152414: 0x82240468  lb          $a0, 0x468($s1)
    ctx->pc = 0x152414u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1128)));
    // 0x152418: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15241c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15241cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152420: 0xa044031b  sb          $a0, 0x31B($v0)
    ctx->pc = 0x152420u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 795), (uint8_t)GPR_U32(ctx, 4));
    // 0x152424: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152428: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15242c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15242cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152430: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x152430u;
    {
        const bool branch_taken_0x152430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152430u;
        // 0x152434: 0xac43031c  sw          $v1, 0x31C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 796), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152430) {
            ctx->pc = 0x152494u;
            goto label_152494;
        }
    }
    ctx->pc = 0x152438u;
label_152438:
    // 0x152438: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15243c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x15243cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x152440: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x152440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x152444: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152448: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15244c: 0xa0440318  sb          $a0, 0x318($v0)
    ctx->pc = 0x15244cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 792), (uint8_t)GPR_U32(ctx, 4));
    // 0x152450: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152454: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152458: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15245c: 0xa0440319  sb          $a0, 0x319($v0)
    ctx->pc = 0x15245cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 793), (uint8_t)GPR_U32(ctx, 4));
    // 0x152460: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152464: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152468: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15246c: 0xa044031a  sb          $a0, 0x31A($v0)
    ctx->pc = 0x15246cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 794), (uint8_t)GPR_U32(ctx, 4));
    // 0x152470: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152474: 0x82240468  lb          $a0, 0x468($s1)
    ctx->pc = 0x152474u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1128)));
    // 0x152478: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15247c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15247cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152480: 0xa044031b  sb          $a0, 0x31B($v0)
    ctx->pc = 0x152480u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 795), (uint8_t)GPR_U32(ctx, 4));
    // 0x152484: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152488: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15248c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15248cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152490: 0xac43031c  sw          $v1, 0x31C($v0)
    ctx->pc = 0x152490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 796), GPR_U32(ctx, 3));
label_152494:
    // 0x152494: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152498: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x15249c: 0x86260460  lh          $a2, 0x460($s1)
    ctx->pc = 0x15249cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1120)));
    // 0x1524a0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1524a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1524a4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1524a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1524a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1524a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1524ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1524acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1524b0: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1524b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1524b4: 0x8462001a  lh          $v0, 0x1A($v1)
    ctx->pc = 0x1524b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x1524b8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1524b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1524bc: 0xa462001a  sh          $v0, 0x1A($v1)
    ctx->pc = 0x1524bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x1524c0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1524c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1524c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1524c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1524c8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1524C8u;
    SET_GPR_U32(ctx, 31, 0x1524D0u);
    ctx->pc = 0x1524CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1524C8u;
    // 0x1524cc: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1524C8u, 0x1524D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1524D0u;
label_1524d0:
    // 0x1524d0: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x1524d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x1524d4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1524D4u;
    SET_GPR_U32(ctx, 31, 0x1524DCu);
    ctx->pc = 0x1524D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1524D4u;
    // 0x1524d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1524D4u, 0x1524DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1524DCu;
label_1524dc:
    // 0x1524dc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1524DCu;
    SET_GPR_U32(ctx, 31, 0x1524E4u);
    ctx->pc = 0x1524E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1524DCu;
    // 0x1524e0: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1524DCu, 0x1524E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1524E4u;
label_1524e4:
    // 0x1524e4: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x1524e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1524e8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1524e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1524ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1524ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1524f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1524f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1524f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1524f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1524f8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1524f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1524fc: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x1524fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_152500:
    // 0x152500: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x152500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x152504: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x152504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x152508: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x152508u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15250c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15250cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x152510: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x152510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x152514: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x152514u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x152518: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x152518u;
    {
        const bool branch_taken_0x152518 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x15251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152518u;
        // 0x15251c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152518) {
            ctx->pc = 0x152500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152500;
        }
    }
    ctx->pc = 0x152520u;
    // 0x152520: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x152520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x152524: 0x84421d34  lh          $v0, 0x1D34($v0)
    ctx->pc = 0x152524u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x152528: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x152528u;
    {
        const bool branch_taken_0x152528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x152528) {
            ctx->pc = 0x152590u;
            goto label_152590;
        }
    }
    ctx->pc = 0x152530u;
    // 0x152530: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152534: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x152534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x152538: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x152538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15253c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15253cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152540: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152544: 0xa0440318  sb          $a0, 0x318($v0)
    ctx->pc = 0x152544u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 792), (uint8_t)GPR_U32(ctx, 4));
    // 0x152548: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15254c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15254cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152550: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152554: 0xa0440319  sb          $a0, 0x319($v0)
    ctx->pc = 0x152554u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 793), (uint8_t)GPR_U32(ctx, 4));
    // 0x152558: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15255c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15255cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152560: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152564: 0xa044031a  sb          $a0, 0x31A($v0)
    ctx->pc = 0x152564u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 794), (uint8_t)GPR_U32(ctx, 4));
    // 0x152568: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15256c: 0x8224046c  lb          $a0, 0x46C($s1)
    ctx->pc = 0x15256cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1132)));
    // 0x152570: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152574: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152578: 0xa044031b  sb          $a0, 0x31B($v0)
    ctx->pc = 0x152578u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 795), (uint8_t)GPR_U32(ctx, 4));
    // 0x15257c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15257cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152580: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152584: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152588: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x152588u;
    {
        const bool branch_taken_0x152588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152588u;
        // 0x15258c: 0xac43031c  sw          $v1, 0x31C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 796), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152588) {
            ctx->pc = 0x1525ECu;
            goto label_1525ec;
        }
    }
    ctx->pc = 0x152590u;
label_152590:
    // 0x152590: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152594: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x152594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x152598: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x152598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15259c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15259cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1525a0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1525a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1525a4: 0xa0440318  sb          $a0, 0x318($v0)
    ctx->pc = 0x1525a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 792), (uint8_t)GPR_U32(ctx, 4));
    // 0x1525a8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1525a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1525ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1525acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1525b0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1525b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1525b4: 0xa0440319  sb          $a0, 0x319($v0)
    ctx->pc = 0x1525b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 793), (uint8_t)GPR_U32(ctx, 4));
    // 0x1525b8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1525b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1525bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1525bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1525c0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1525c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1525c4: 0xa044031a  sb          $a0, 0x31A($v0)
    ctx->pc = 0x1525c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 794), (uint8_t)GPR_U32(ctx, 4));
    // 0x1525c8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1525c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1525cc: 0x8224046c  lb          $a0, 0x46C($s1)
    ctx->pc = 0x1525ccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1132)));
    // 0x1525d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1525d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1525d4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1525d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1525d8: 0xa044031b  sb          $a0, 0x31B($v0)
    ctx->pc = 0x1525d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 795), (uint8_t)GPR_U32(ctx, 4));
    // 0x1525dc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1525dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1525e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1525e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1525e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1525e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1525e8: 0xac43031c  sw          $v1, 0x31C($v0)
    ctx->pc = 0x1525e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 796), GPR_U32(ctx, 3));
label_1525ec:
    // 0x1525ec: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1525ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1525f0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1525f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1525f4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1525f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1525f8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x1525f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1525fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1525fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152600: 0x86250464  lh          $a1, 0x464($s1)
    ctx->pc = 0x152600u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1124)));
    // 0x152604: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x152604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x152608: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x152608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x15260c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15260cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152610: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x152610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152614: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x152614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x152618: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15261c: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x15261cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152620: 0x8462001a  lh          $v0, 0x1A($v1)
    ctx->pc = 0x152620u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x152624: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x152624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x152628: 0xa462001a  sh          $v0, 0x1A($v1)
    ctx->pc = 0x152628u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x15262c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15262cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152630: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x152630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x152634: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x152634u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x152638: 0x8e220454  lw          $v0, 0x454($s1)
    ctx->pc = 0x152638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1108)));
    // 0x15263c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x15263cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x152640: 0x30421fff  andi        $v0, $v0, 0x1FFF
    ctx->pc = 0x152640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8191);
    // 0x152644: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x152644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x152648: 0x0  nop
    ctx->pc = 0x152648u;
    // NOP
    // 0x15264c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x15264cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x152650: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x152650u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x152654: 0x0  nop
    ctx->pc = 0x152654u;
    // NOP
    // 0x152658: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x152658u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x15265c: 0xc045c8c  jal         func_117230
    ctx->pc = 0x15265Cu;
    SET_GPR_U32(ctx, 31, 0x152664u);
    ctx->pc = 0x152660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15265Cu;
    // 0x152660: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x15265Cu, 0x152664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152664u;
label_152664:
    // 0x152664: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x152664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x152668: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x152668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15266c: 0x0  nop
    ctx->pc = 0x15266cu;
    // NOP
    // 0x152670: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x152670u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x152674: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x152674u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x152678: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x152678u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x15267c: 0x0  nop
    ctx->pc = 0x15267cu;
    // NOP
    // 0x152680: 0xae220460  sw          $v0, 0x460($s1)
    ctx->pc = 0x152680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1120), GPR_U32(ctx, 2));
    // 0x152684: 0x8e220460  lw          $v0, 0x460($s1)
    ctx->pc = 0x152684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1120)));
    // 0x152688: 0x21023  negu        $v0, $v0
    ctx->pc = 0x152688u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x15268c: 0xae220464  sw          $v0, 0x464($s1)
    ctx->pc = 0x15268cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1124), GPR_U32(ctx, 2));
    // 0x152690: 0x8e220454  lw          $v0, 0x454($s1)
    ctx->pc = 0x152690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1108)));
    // 0x152694: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x152694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x152698: 0xae220454  sw          $v0, 0x454($s1)
    ctx->pc = 0x152698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1108), GPR_U32(ctx, 2));
    // 0x15269c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x15269cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1526a0: 0x24431d34  addiu       $v1, $v0, 0x1D34
    ctx->pc = 0x1526a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7476));
    // 0x1526a4: 0x84421d34  lh          $v0, 0x1D34($v0)
    ctx->pc = 0x1526a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x1526a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1526A8u;
    {
        const bool branch_taken_0x1526a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1526a8) {
            ctx->pc = 0x1526B8u;
            goto label_1526b8;
        }
    }
    ctx->pc = 0x1526B0u;
    // 0x1526b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1526b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1526b4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1526b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_1526b8:
    // 0x1526b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1526b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1526bc: 0x24431d36  addiu       $v1, $v0, 0x1D36
    ctx->pc = 0x1526bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
    // 0x1526c0: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x1526c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x1526c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1526C4u;
    {
        const bool branch_taken_0x1526c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1526c4) {
            ctx->pc = 0x1526D4u;
            goto label_1526d4;
        }
    }
    ctx->pc = 0x1526CCu;
    // 0x1526cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1526ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1526d0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1526d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_1526d4:
    // 0x1526d4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1526D4u;
    SET_GPR_U32(ctx, 31, 0x1526DCu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1526D4u, 0x1526DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1526DCu;
label_1526dc:
    // 0x1526dc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1526dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1526e0: 0x14200083  bnez        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x1526E0u;
    {
        const bool branch_taken_0x1526e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1526e0) {
            ctx->pc = 0x1528F0u;
            goto label_1528f0;
        }
    }
    ctx->pc = 0x1526E8u;
    // 0x1526e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1526e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1526ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1526ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1526f0: 0x8e240478  lw          $a0, 0x478($s1)
    ctx->pc = 0x1526f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    // 0x1526f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1526f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1526f8: 0x90631d38  lbu         $v1, 0x1D38($v1)
    ctx->pc = 0x1526f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7480)));
    // 0x1526fc: 0x1462007c  bne         $v1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x1526FCu;
    {
        const bool branch_taken_0x1526fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1526fc) {
            ctx->pc = 0x1528F0u;
            goto label_1528f0;
        }
    }
    ctx->pc = 0x152704u;
    // 0x152704: 0xc051b20  jal         func_146C80
    ctx->pc = 0x152704u;
    SET_GPR_U32(ctx, 31, 0x15270Cu);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x152704u, 0x15270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15270Cu;
label_15270c:
    // 0x15270c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15270cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152710: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152714: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152714u;
    SET_GPR_U32(ctx, 31, 0x15271Cu);
    ctx->pc = 0x152718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152714u;
    // 0x152718: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152714u, 0x15271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15271Cu;
label_15271c:
    // 0x15271c: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x15271cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152720: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x152720u;
    SET_GPR_U32(ctx, 31, 0x152728u);
    ctx->pc = 0x152724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152720u;
    // 0x152724: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x152720u, 0x152728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152728u;
label_152728:
    // 0x152728: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152728u;
    SET_GPR_U32(ctx, 31, 0x152730u);
    ctx->pc = 0x15272Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152728u;
    // 0x15272c: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152728u, 0x152730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152730u;
label_152730:
    // 0x152730: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152734: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x152734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x152738: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15273c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15273cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152740: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152744: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152748: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x152748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_15274c:
    // 0x15274c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x15274cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x152750: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x152750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x152754: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x152754u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x152758: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x152758u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15275c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x15275cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x152760: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x152760u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x152764: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x152764u;
    {
        const bool branch_taken_0x152764 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x152768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152764u;
        // 0x152768: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152764) {
            ctx->pc = 0x15274Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15274c;
        }
    }
    ctx->pc = 0x15276Cu;
    // 0x15276c: 0x8622047c  lh          $v0, 0x47C($s1)
    ctx->pc = 0x15276cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1148)));
    // 0x152770: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x152770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x152774: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x152774u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152778: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x152778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15277c: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x15277cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152780: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x152780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x152784: 0x24280  sll         $t0, $v0, 10
    ctx->pc = 0x152784u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x152788: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x152788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x15278c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x15278cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x152790: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152794: 0x513821  addu        $a3, $v0, $s1
    ctx->pc = 0x152794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152798: 0x84e2001a  lh          $v0, 0x1A($a3)
    ctx->pc = 0x152798u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 26)));
    // 0x15279c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x15279cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1527a0: 0xa4e2001a  sh          $v0, 0x1A($a3)
    ctx->pc = 0x1527a0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x1527a4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1527a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1527a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1527a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1527ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1527acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1527b0: 0xa0460318  sb          $a2, 0x318($v0)
    ctx->pc = 0x1527b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 792), (uint8_t)GPR_U32(ctx, 6));
    // 0x1527b4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1527b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1527b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1527b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1527bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1527bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1527c0: 0xa0460319  sb          $a2, 0x319($v0)
    ctx->pc = 0x1527c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 793), (uint8_t)GPR_U32(ctx, 6));
    // 0x1527c4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1527c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1527c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1527c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1527cc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1527ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1527d0: 0xa046031a  sb          $a2, 0x31A($v0)
    ctx->pc = 0x1527d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 794), (uint8_t)GPR_U32(ctx, 6));
    // 0x1527d4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1527d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1527d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1527d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1527dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1527dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1527e0: 0xa046031b  sb          $a2, 0x31B($v0)
    ctx->pc = 0x1527e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 795), (uint8_t)GPR_U32(ctx, 6));
    // 0x1527e4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1527e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1527e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1527e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1527ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1527ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1527f0: 0xac43031c  sw          $v1, 0x31C($v0)
    ctx->pc = 0x1527f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 796), GPR_U32(ctx, 3));
    // 0x1527f4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1527f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1527f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1527f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1527fc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1527FCu;
    SET_GPR_U32(ctx, 31, 0x152804u);
    ctx->pc = 0x152800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1527FCu;
    // 0x152800: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1527FCu, 0x152804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152804u;
label_152804:
    // 0x152804: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x152804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152808: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x152808u;
    SET_GPR_U32(ctx, 31, 0x152810u);
    ctx->pc = 0x15280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152808u;
    // 0x15280c: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x152808u, 0x152810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152810u;
label_152810:
    // 0x152810: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152810u;
    SET_GPR_U32(ctx, 31, 0x152818u);
    ctx->pc = 0x152814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152810u;
    // 0x152814: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152810u, 0x152818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152818u;
label_152818:
    // 0x152818: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15281c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x15281cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x152820: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152824: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152828: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15282c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x15282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152830: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x152830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_152834:
    // 0x152834: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x152834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x152838: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x152838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x15283c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x15283cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x152840: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x152840u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x152844: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x152844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x152848: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x152848u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x15284c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15284Cu;
    {
        const bool branch_taken_0x15284c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x152850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15284Cu;
        // 0x152850: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15284c) {
            ctx->pc = 0x152834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152834;
        }
    }
    ctx->pc = 0x152854u;
    // 0x152854: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x152854u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x152858: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x152858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x15285c: 0x8e220478  lw          $v0, 0x478($s1)
    ctx->pc = 0x15285cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    // 0x152860: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x152860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x152864: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x152864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152868: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x152868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15286c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x15286cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x152870: 0x80471d50  lb          $a3, 0x1D50($v0)
    ctx->pc = 0x152870u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7504)));
    // 0x152874: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x152874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x152878: 0x73a80  sll         $a3, $a3, 10
    ctx->pc = 0x152878u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 10));
    // 0x15287c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x15287cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x152880: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152884: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x152884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152888: 0x84c2001a  lh          $v0, 0x1A($a2)
    ctx->pc = 0x152888u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 26)));
    // 0x15288c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x15288cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x152890: 0xa4c2001a  sh          $v0, 0x1A($a2)
    ctx->pc = 0x152890u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x152894: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x152894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152898: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15289c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15289cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1528a0: 0xa0450318  sb          $a1, 0x318($v0)
    ctx->pc = 0x1528a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 792), (uint8_t)GPR_U32(ctx, 5));
    // 0x1528a4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1528a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1528a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1528a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1528ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1528acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1528b0: 0xa0450319  sb          $a1, 0x319($v0)
    ctx->pc = 0x1528b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 793), (uint8_t)GPR_U32(ctx, 5));
    // 0x1528b4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1528b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1528b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1528b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1528bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1528bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1528c0: 0xa045031a  sb          $a1, 0x31A($v0)
    ctx->pc = 0x1528c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 794), (uint8_t)GPR_U32(ctx, 5));
    // 0x1528c4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1528c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1528c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1528c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1528cc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1528ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1528d0: 0xa044031b  sb          $a0, 0x31B($v0)
    ctx->pc = 0x1528d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 795), (uint8_t)GPR_U32(ctx, 4));
    // 0x1528d4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1528d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1528d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1528d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1528dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1528dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1528e0: 0xac43031c  sw          $v1, 0x31C($v0)
    ctx->pc = 0x1528e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 796), GPR_U32(ctx, 3));
    // 0x1528e4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1528e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1528e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1528e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1528ec: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1528ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_1528f0:
    // 0x1528f0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1528F0u;
    SET_GPR_U32(ctx, 31, 0x1528F8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1528F0u, 0x1528F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1528F8u;
label_1528f8:
    // 0x1528f8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1528f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1528fc: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1528FCu;
    {
        const bool branch_taken_0x1528fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x152900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1528FCu;
        // 0x152900: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1528fc) {
            ctx->pc = 0x152918u;
            goto label_152918;
        }
    }
    ctx->pc = 0x152904u;
    // 0x152904: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152908: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152908u;
    SET_GPR_U32(ctx, 31, 0x152910u);
    ctx->pc = 0x15290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152908u;
    // 0x15290c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152908u, 0x152910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152910u;
label_152910:
    // 0x152910: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x152910u;
    {
        const bool branch_taken_0x152910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152910u;
        // 0x152914: 0x8e25047c  lw          $a1, 0x47C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152910) {
            ctx->pc = 0x152924u;
            goto label_152924;
        }
    }
    ctx->pc = 0x152918u;
label_152918:
    // 0x152918: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152918u;
    SET_GPR_U32(ctx, 31, 0x152920u);
    ctx->pc = 0x15291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152918u;
    // 0x15291c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152918u, 0x152920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152920u;
label_152920:
    // 0x152920: 0x8e25047c  lw          $a1, 0x47C($s1)
    ctx->pc = 0x152920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1148)));
label_152924:
    // 0x152924: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x152924u;
    SET_GPR_U32(ctx, 31, 0x15292Cu);
    ctx->pc = 0x152928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152924u;
    // 0x152928: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x152924u, 0x15292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15292Cu;
label_15292c:
    // 0x15292c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15292Cu;
    SET_GPR_U32(ctx, 31, 0x152934u);
    ctx->pc = 0x152930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15292Cu;
    // 0x152930: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15292Cu, 0x152934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152934u;
label_152934:
    // 0x152934: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152938: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x152938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15293c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15293cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152940: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152944: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152948: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x15294c: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x15294cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_152950:
    // 0x152950: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x152950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x152954: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x152954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x152958: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x152958u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15295c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15295cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x152960: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x152960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x152964: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x152964u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x152968: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x152968u;
    {
        const bool branch_taken_0x152968 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x15296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152968u;
        // 0x15296c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152968) {
            ctx->pc = 0x152950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152950;
        }
    }
    ctx->pc = 0x152970u;
    // 0x152970: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x152970u;
    SET_GPR_U32(ctx, 31, 0x152978u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x152970u, 0x152978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152978u;
label_152978:
    // 0x152978: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x152978u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x15297c: 0x14200081  bnez        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x15297Cu;
    {
        const bool branch_taken_0x15297c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15297c) {
            ctx->pc = 0x152B84u;
            goto label_152b84;
        }
    }
    ctx->pc = 0x152984u;
    // 0x152984: 0xc051b20  jal         func_146C80
    ctx->pc = 0x152984u;
    SET_GPR_U32(ctx, 31, 0x15298Cu);
    ctx->pc = 0x152988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152984u;
    // 0x152988: 0x8e240478  lw          $a0, 0x478($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x152984u, 0x15298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15298Cu;
label_15298c:
    // 0x15298c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x15298cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x152990: 0x10430067  beq         $v0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x152990u;
    {
        const bool branch_taken_0x152990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x152994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152990u;
        // 0x152994: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152990) {
            ctx->pc = 0x152B30u;
            goto label_152b30;
        }
    }
    ctx->pc = 0x152998u;
    // 0x152998: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x152998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15299c: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x15299Cu;
    {
        const bool branch_taken_0x15299c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1529A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15299Cu;
        // 0x1529a0: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15299c) {
            ctx->pc = 0x152AD8u;
            goto label_152ad8;
        }
    }
    ctx->pc = 0x1529A4u;
    // 0x1529a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1529a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1529a8: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1529A8u;
    {
        const bool branch_taken_0x1529a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1529a8) {
            ctx->pc = 0x152A10u;
            goto label_152a10;
        }
    }
    ctx->pc = 0x1529B0u;
    // 0x1529b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1529B0u;
    {
        const bool branch_taken_0x1529b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1529B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1529B0u;
        // 0x1529b4: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1529b0) {
            ctx->pc = 0x1529C0u;
            goto label_1529c0;
        }
    }
    ctx->pc = 0x1529B8u;
    // 0x1529b8: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1529B8u;
    {
        const bool branch_taken_0x1529b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1529BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1529B8u;
        // 0x1529bc: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1529b8) {
            ctx->pc = 0x152B88u;
            goto label_152b88;
        }
    }
    ctx->pc = 0x1529C0u;
label_1529c0:
    // 0x1529c0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1529C0u;
    SET_GPR_U32(ctx, 31, 0x1529C8u);
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1529C0u, 0x1529C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1529C8u;
label_1529c8:
    // 0x1529c8: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1529c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1529cc: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x1529ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x1529d0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x1529d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1529d4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1529d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1529d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1529d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1529dc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1529dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1529e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1529e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1529e4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1529E4u;
    SET_GPR_U32(ctx, 31, 0x1529ECu);
    ctx->pc = 0x1529E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1529E4u;
    // 0x1529e8: 0xa445001a  sh          $a1, 0x1A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1529E4u, 0x1529ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1529ECu;
label_1529ec:
    // 0x1529ec: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x1529ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1529f0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x1529f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1529f4: 0x246500e0  addiu       $a1, $v1, 0xE0
    ctx->pc = 0x1529f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x1529f8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1529f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1529fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1529fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152a00: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152a04: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152a08: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x152A08u;
    {
        const bool branch_taken_0x152a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A08u;
        // 0x152a0c: 0xa465001c  sh          $a1, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a08) {
            ctx->pc = 0x152B84u;
            goto label_152b84;
        }
    }
    ctx->pc = 0x152A10u;
label_152a10:
    // 0x152a10: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x152A10u;
    SET_GPR_U32(ctx, 31, 0x152A18u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x152A10u, 0x152A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A18u;
label_152a18:
    // 0x152a18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x152a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x152a1c: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x152A1Cu;
    {
        const bool branch_taken_0x152a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x152A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A1Cu;
        // 0x152a20: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a1c) {
            ctx->pc = 0x152A80u;
            goto label_152a80;
        }
    }
    ctx->pc = 0x152A24u;
    // 0x152a24: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152a28: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152A28u;
    SET_GPR_U32(ctx, 31, 0x152A30u);
    ctx->pc = 0x152A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A28u;
    // 0x152a2c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152A28u, 0x152A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A30u;
label_152a30:
    // 0x152a30: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152A30u;
    SET_GPR_U32(ctx, 31, 0x152A38u);
    ctx->pc = 0x152A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A30u;
    // 0x152a34: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152A30u, 0x152A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A38u;
label_152a38:
    // 0x152a38: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x152a38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x152a3c: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152a40: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152a44: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x152a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x152a48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152a4c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152a50: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152a54: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152A54u;
    SET_GPR_U32(ctx, 31, 0x152A5Cu);
    ctx->pc = 0x152A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A54u;
    // 0x152a58: 0xa445001a  sh          $a1, 0x1A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152A54u, 0x152A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A5Cu;
label_152a5c:
    // 0x152a5c: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x152a5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x152a60: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152a64: 0x2465ff20  addiu       $a1, $v1, -0xE0
    ctx->pc = 0x152a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967072));
    // 0x152a68: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152a6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152a70: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152a74: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152a78: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x152A78u;
    {
        const bool branch_taken_0x152a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A78u;
        // 0x152a7c: 0xa465001c  sh          $a1, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a78) {
            ctx->pc = 0x152B84u;
            goto label_152b84;
        }
    }
    ctx->pc = 0x152A80u;
label_152a80:
    // 0x152a80: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152A80u;
    SET_GPR_U32(ctx, 31, 0x152A88u);
    ctx->pc = 0x152A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A80u;
    // 0x152a84: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152A80u, 0x152A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A88u;
label_152a88:
    // 0x152a88: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152A88u;
    SET_GPR_U32(ctx, 31, 0x152A90u);
    ctx->pc = 0x152A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A88u;
    // 0x152a8c: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152A88u, 0x152A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A90u;
label_152a90:
    // 0x152a90: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x152a90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x152a94: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152a98: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152a9c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x152a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x152aa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152aa4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152aa8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152aac: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152AACu;
    SET_GPR_U32(ctx, 31, 0x152AB4u);
    ctx->pc = 0x152AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152AACu;
    // 0x152ab0: 0xa445001a  sh          $a1, 0x1A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152AACu, 0x152AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152AB4u;
label_152ab4:
    // 0x152ab4: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x152ab4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x152ab8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152abc: 0x2465ff20  addiu       $a1, $v1, -0xE0
    ctx->pc = 0x152abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967072));
    // 0x152ac0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152ac4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152ac8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152acc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152ad0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x152AD0u;
    {
        const bool branch_taken_0x152ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152AD0u;
        // 0x152ad4: 0xa465001c  sh          $a1, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ad0) {
            ctx->pc = 0x152B84u;
            goto label_152b84;
        }
    }
    ctx->pc = 0x152AD8u;
label_152ad8:
    // 0x152ad8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152AD8u;
    SET_GPR_U32(ctx, 31, 0x152AE0u);
    ctx->pc = 0x152ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152AD8u;
    // 0x152adc: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152AD8u, 0x152AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152AE0u;
label_152ae0:
    // 0x152ae0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152AE0u;
    SET_GPR_U32(ctx, 31, 0x152AE8u);
    ctx->pc = 0x152AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152AE0u;
    // 0x152ae4: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152AE0u, 0x152AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152AE8u;
label_152ae8:
    // 0x152ae8: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x152ae8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x152aec: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152af0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152af4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x152af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x152af8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152afc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152b00: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152b04: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152B04u;
    SET_GPR_U32(ctx, 31, 0x152B0Cu);
    ctx->pc = 0x152B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152B04u;
    // 0x152b08: 0xa445001a  sh          $a1, 0x1A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152B04u, 0x152B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B0Cu;
label_152b0c:
    // 0x152b0c: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x152b0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x152b10: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152b14: 0x246500e0  addiu       $a1, $v1, 0xE0
    ctx->pc = 0x152b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x152b18: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152b1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152b20: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152b24: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152b28: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x152B28u;
    {
        const bool branch_taken_0x152b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B28u;
        // 0x152b2c: 0xa465001c  sh          $a1, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152b28) {
            ctx->pc = 0x152B84u;
            goto label_152b84;
        }
    }
    ctx->pc = 0x152B30u;
label_152b30:
    // 0x152b30: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x152B30u;
    SET_GPR_U32(ctx, 31, 0x152B38u);
    ctx->pc = 0x152B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152B30u;
    // 0x152b34: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x152B30u, 0x152B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B38u;
label_152b38:
    // 0x152b38: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152B38u;
    SET_GPR_U32(ctx, 31, 0x152B40u);
    ctx->pc = 0x152B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152B38u;
    // 0x152b3c: 0x26240430  addiu       $a0, $s1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152B38u, 0x152B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B40u;
label_152b40:
    // 0x152b40: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x152b40u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x152b44: 0x26240430  addiu       $a0, $s1, 0x430
    ctx->pc = 0x152b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x152b48: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152b4c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x152b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x152b50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152b54: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x152b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x152b58: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x152b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x152b5c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x152B5Cu;
    SET_GPR_U32(ctx, 31, 0x152B64u);
    ctx->pc = 0x152B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152B5Cu;
    // 0x152b60: 0xa445001a  sh          $a1, 0x1A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x152B5Cu, 0x152B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B64u;
label_152b64:
    // 0x152b64: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x152b64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x152b68: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152b6c: 0x2465ff20  addiu       $a1, $v1, -0xE0
    ctx->pc = 0x152b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967072));
    // 0x152b70: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152b74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152b78: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152b7c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152b80: 0xa465001c  sh          $a1, 0x1C($v1)
    ctx->pc = 0x152b80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 5));
label_152b84:
    // 0x152b84: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_152b88:
    // 0x152b88: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x152b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x152b8c: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x152b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x152b90: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x152b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x152b94: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152b98: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152b9c: 0xa0660318  sb          $a2, 0x318($v1)
    ctx->pc = 0x152b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 792), (uint8_t)GPR_U32(ctx, 6));
    // 0x152ba0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152ba4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152ba8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152bac: 0xa0660319  sb          $a2, 0x319($v1)
    ctx->pc = 0x152bacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 793), (uint8_t)GPR_U32(ctx, 6));
    // 0x152bb0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152bb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152bb8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152bbc: 0xa066031a  sb          $a2, 0x31A($v1)
    ctx->pc = 0x152bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 794), (uint8_t)GPR_U32(ctx, 6));
    // 0x152bc0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152bc4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152bc8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152bcc: 0xa065031b  sb          $a1, 0x31B($v1)
    ctx->pc = 0x152bccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 795), (uint8_t)GPR_U32(ctx, 5));
    // 0x152bd0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152bd4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152bd8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x152bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152bdc: 0xac64031c  sw          $a0, 0x31C($v1)
    ctx->pc = 0x152bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 796), GPR_U32(ctx, 4));
    // 0x152be0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x152be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152be4: 0x86250474  lh          $a1, 0x474($s1)
    ctx->pc = 0x152be4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1140)));
    // 0x152be8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x152be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x152bec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x152becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x152bf0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x152bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x152bf4: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x152bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x152bf8: 0x8483001a  lh          $v1, 0x1A($a0)
    ctx->pc = 0x152bf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x152bfc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x152bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x152c00: 0xa483001a  sh          $v1, 0x1A($a0)
    ctx->pc = 0x152c00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x152c04: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x152c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x152c08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x152c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x152c0c: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x152c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x152c10: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x152c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x152c14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x152c14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152c18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x152c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x152c1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x152c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152c20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x152c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152c24: 0x3e00008  jr          $ra
    ctx->pc = 0x152C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152C24u;
        // 0x152c28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152C2Cu;
    // 0x152c2c: 0x0  nop
    ctx->pc = 0x152c2cu;
    // NOP
    ctx->pc = 0x152c30u;
}
