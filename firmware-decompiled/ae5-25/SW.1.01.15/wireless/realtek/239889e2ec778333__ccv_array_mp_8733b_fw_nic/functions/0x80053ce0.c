// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80053ce0
// 地址：0x80053ce0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80053ce0(void)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int extraout_v1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  uint uStack_18;

  puVar5 = auStack_38;
  puVar4 = auStack_38;
  uVar6 = (uint)bRam80207b23;
  uVar3 = (uint)bRam80207b22;
  iVar1 = uVar6 * 0x30;
  if (uVar3 == 2) {
    uStack_1a = 0xc;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xd,(undefined2)uStack_28);
    uStack_28 = CONCAT13((&DAT_80207620)[iVar1],(undefined3)uStack_28) & 0x1fffffff;
    iVar7 = uVar6 * 8;
    uStack_24._0_3_ =
         CONCAT12(*(undefined1 *)(iVar7 + DAT_80201918),*(undefined2 *)(&DAT_80207618 + iVar1));
    uStack_24 = CONCAT13(*(undefined1 *)(iVar7 + iRam8020195c),(uint3)uStack_24);
    uStack_20 = CONCAT13(*(undefined1 *)(iVar7 + iRam80201968),
                         CONCAT12(*(undefined1 *)(iVar7 + DAT_80201908),
                                  CONCAT11(*(undefined1 *)(iVar7 + iRam80201964),
                                           *(undefined1 *)(iVar7 + iRam80201960))));
    uStack_1c = *(undefined1 *)(iVar7 + iRam8020196c);
    uVar2 = *(undefined1 *)(iVar7 + iRam80201970);
code_r0x80053e52:
    puVar5[0x1d] = uVar2;
  }
  else if (uVar3 < 3) {
    if (uVar3 != 1) goto code_r0x80053e86;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_1a = 0xc;
    uStack_28._0_3_ = CONCAT12(0xc,(undefined2)uStack_28);
    uStack_28 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89d0),(undefined3)uStack_28);
    uStack_24._0_2_ = (ushort)(byte)(&DAT_8020761a)[iVar1];
    uStack_24._0_3_ = CONCAT12((&DAT_8020761f)[iVar1],(ushort)uStack_24) & 0x3ffff;
    uStack_24 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89e4),
                         CONCAT12((char)((uint3)uStack_24 >> 0x10),
                                  CONCAT11((byte)(&DAT_8020761f)[iVar1] >> 2,(undefined1)uStack_24))
                        ) & 0xffff03ff;
    uStack_20 = CONCAT13((byte)(&DAT_80207624)[iVar1] >> 2,
                         CONCAT12((&DAT_80207624)[iVar1],
                                  CONCAT11((byte)(&DAT_80207620)[iVar1] >> 6,
                                           *(undefined1 *)(iVar1 + -0x7fdf89e3)))) & 0x10301ff;
    uStack_1c = (undefined1)*(undefined2 *)(&DAT_8020762c + iVar1);
    uStack_1b = (undefined1)*(undefined2 *)(iVar1 + -0x7fdf89d2);
  }
  else {
    uStack_18 = uVar3 ^ 3;
    if (uStack_18 == 0) {
      uStack_1a = 0xc;
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uStack_28._0_3_ = CONCAT12(0xe,(undefined2)uStack_28);
      uStack_28 = CONCAT13((char)*(undefined2 *)(&DAT_8020762c + iVar1),(undefined3)uStack_28);
      uStack_24._0_2_ =
           CONCAT11(*(undefined1 *)(iVar1 + -0x7fdf89ca),(char)*(undefined2 *)(iVar1 + -0x7fdf89d2))
      ;
      uStack_24._0_3_ = CONCAT12((byte)(&DAT_80207622)[iVar1] >> 4,(ushort)uStack_24);
      uStack_24 = CONCAT13((&DAT_80207622)[iVar1],(uint3)uStack_24) & 0xfffffff;
      uStack_20 = CONCAT31(uStack_20._1_3_,(&DAT_8020763d)[iVar1]);
      uVar2 = FUN_80051b10(uVar6);
      *(undefined1 *)(extraout_v1 + 0x19) = uVar2;
      uVar2 = FUN_80051b2c();
      puVar4[0x1a] = uVar2;
      puVar4[0x1b] = puVar4[0x20];
      puVar4[0x1c] = (&DAT_8020761a)[iVar1];
      uVar2 = (&DAT_8020761b)[iVar1];
      puVar5 = puVar4;
      goto code_r0x80053e52;
    }
    if (uVar3 != 4) goto code_r0x80053e86;
    uStack_1a = 3;
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xf,(undefined2)uStack_28);
    uStack_28 = CONCAT13(DAT_8020096c,(undefined3)uStack_28);
    uStack_24 = CONCAT31(uStack_24._1_3_,DAT_8020096d);
  }
  FUN_8004ff14(uStack_28,uStack_24,uStack_20);
code_r0x80053e86:
                    /* WARNING: Could not recover jumptable at 0x80053e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
