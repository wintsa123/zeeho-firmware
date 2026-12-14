// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80051af0、FUN_80051b0c、FUN_8004fef4，操作全局量 LAB_80053e58，根据条件分支处理。
// 名称：FUN_80053cc0
// 地址：0x80053cc0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053cc0(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar4 = (uint)bRam80207b0b;
  iVar1 = uVar4 * 0x30;
  if (bRam80207b0a == 2) {
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xd,(undefined2)uStack_28);
    uStack_28 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89f8),(undefined3)uStack_28) & 0x1fffffff;
    iVar5 = uVar4 * 8;
    uStack_24 = *(ushort *)(iVar1 + -0x7fdf8a00);
    uStack_20._0_2_ =
         CONCAT11(*(undefined1 *)(iVar5 + iRam8020195c),*(undefined1 *)(iVar5 + iRam80201958));
    uStack_20._0_3_ = CONCAT12(*(undefined1 *)(iVar5 + iRam80201900),(undefined2)uStack_20);
    uStack_20 = CONCAT13(*(undefined1 *)(iVar5 + iRam80201960),(uint3)uStack_20);
    uStack_1c = CONCAT31(0xc00,*(undefined1 *)(iVar5 + iRam80201964));
    uVar3 = *(undefined1 *)(iVar5 + iRam80201968);
  }
  else {
    if (bRam80207b0a < 3) {
      if (bRam80207b0a != 1) {
        return;
      }
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uStack_28._0_3_ = CONCAT12(0xc,(undefined2)uStack_28);
      uStack_28 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89e8),(undefined3)uStack_28);
      uStack_24 = (ushort)*(byte *)(iVar1 + -0x7fdf89fe);
      uStack_20 = CONCAT13(*(byte *)(iVar1 + -0x7fdf89f4) >> 2,
                           CONCAT12(*(undefined1 *)(iVar1 + -0x7fdf89f4),
                                    CONCAT11(*(byte *)(iVar1 + -0x7fdf89f8) >> 6,
                                             *(undefined1 *)(iVar1 + -0x7fdf89fb)))) & 0x10301ff;
      uStack_1c._0_2_ =
           CONCAT11((char)*(undefined2 *)(iVar1 + -0x7fdf89ea),
                    (char)*(undefined2 *)(iVar1 + -0x7fdf89ec));
      uStack_1c = CONCAT22(0xc,(undefined2)uStack_1c);
      goto LAB_80053e58;
    }
    if (bRam80207b0a != 3) {
      if (bRam80207b0a != 4) {
        return;
      }
      uStack_1c = CONCAT22(3,(undefined2)uStack_1c);
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uStack_28._0_3_ = CONCAT12(0xf,(undefined2)uStack_28);
      uStack_28 = CONCAT13(uRam80200964,(undefined3)uStack_28);
      uStack_24 = (ushort)bRam80200965;
      goto LAB_80053e58;
    }
    uStack_1c = CONCAT22(0xc,(undefined2)uStack_1c);
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xe,(undefined2)uStack_28);
    uStack_28 = CONCAT13((char)*(undefined2 *)(iVar1 + -0x7fdf89ec),(undefined3)uStack_28);
    uStack_24 = *(ushort *)(iVar1 + -0x7fdf89ea) & 0xff;
    uVar3 = *(undefined1 *)(iVar1 + -0x7fdf89db);
    uVar2 = FUN_80051af0(uVar4);
    uStack_20._0_2_ = CONCAT11(uVar2,uVar3);
    uVar3 = FUN_80051b0c(uVar4);
    uStack_20._0_3_ = CONCAT12(uVar3,(undefined2)uStack_20);
    uStack_20 = (uint)(uint3)uStack_20;
    uStack_1c = CONCAT31(uStack_1c._1_3_,*(undefined1 *)(iVar1 + -0x7fdf89fe));
    uVar3 = *(undefined1 *)(iVar1 + -0x7fdf89fd);
  }
  uStack_1c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_1c);
LAB_80053e58:
  FUN_8004fef4(uStack_28,uStack_24,uStack_20,uStack_1c);
  return;
}
