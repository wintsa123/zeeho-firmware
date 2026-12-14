// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80051b10、FUN_80051b2c、FUN_8004ff14，操作全局量 LAB_80053e78，根据条件分支处理。
// 名称：FUN_80053ce0
// 地址：0x80053ce0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053ce0(void)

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

  uVar4 = (uint)bRam80207b23;
  iVar1 = uVar4 * 0x30;
  if (bRam80207b22 == 2) {
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xd,(undefined2)uStack_28);
    uStack_28 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89e0),(undefined3)uStack_28) & 0x1fffffff;
    iVar5 = uVar4 * 8;
    uStack_24 = *(ushort *)(iVar1 + -0x7fdf89e8);
    uStack_20._0_2_ =
         CONCAT11(*(undefined1 *)(iVar5 + iRam80201964),*(undefined1 *)(iVar5 + iRam80201960));
    uStack_20._0_3_ = CONCAT12(*(undefined1 *)(iVar5 + iRam80201908),(undefined2)uStack_20);
    uStack_20 = CONCAT13(*(undefined1 *)(iVar5 + iRam80201968),(uint3)uStack_20);
    uStack_1c = CONCAT31(0xc00,*(undefined1 *)(iVar5 + iRam8020196c));
    uVar3 = *(undefined1 *)(iVar5 + iRam80201970);
  }
  else {
    if (bRam80207b22 < 3) {
      if (bRam80207b22 != 1) {
        return;
      }
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uStack_28._0_3_ = CONCAT12(0xc,(undefined2)uStack_28);
      uStack_28 = CONCAT13(*(undefined1 *)(iVar1 + -0x7fdf89d0),(undefined3)uStack_28);
      uStack_24 = (ushort)*(byte *)(iVar1 + -0x7fdf89e6);
      uStack_20 = CONCAT13(*(byte *)(iVar1 + -0x7fdf89dc) >> 2,
                           CONCAT12(*(undefined1 *)(iVar1 + -0x7fdf89dc),
                                    CONCAT11(*(byte *)(iVar1 + -0x7fdf89e0) >> 6,
                                             *(undefined1 *)(iVar1 + -0x7fdf89e3)))) & 0x10301ff;
      uStack_1c._0_2_ =
           CONCAT11((char)*(undefined2 *)(iVar1 + -0x7fdf89d2),
                    (char)*(undefined2 *)(iVar1 + -0x7fdf89d4));
      uStack_1c = CONCAT22(0xc,(undefined2)uStack_1c);
      goto LAB_80053e78;
    }
    if (bRam80207b22 != 3) {
      if (bRam80207b22 != 4) {
        return;
      }
      uStack_1c = CONCAT22(3,(undefined2)uStack_1c);
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uStack_28._0_3_ = CONCAT12(0xf,(undefined2)uStack_28);
      uStack_28 = CONCAT13(uRam8020096c,(undefined3)uStack_28);
      uStack_24 = (ushort)bRam8020096d;
      goto LAB_80053e78;
    }
    uStack_1c = CONCAT22(0xc,(undefined2)uStack_1c);
    uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
    uStack_28._0_3_ = CONCAT12(0xe,(undefined2)uStack_28);
    uStack_28 = CONCAT13((char)*(undefined2 *)(iVar1 + -0x7fdf89d4),(undefined3)uStack_28);
    uStack_24 = *(ushort *)(iVar1 + -0x7fdf89d2) & 0xff;
    uVar3 = *(undefined1 *)(iVar1 + -0x7fdf89c3);
    uVar2 = FUN_80051b10(uVar4);
    uStack_20._0_2_ = CONCAT11(uVar2,uVar3);
    uVar3 = FUN_80051b2c(uVar4);
    uStack_20._0_3_ = CONCAT12(uVar3,(undefined2)uStack_20);
    uStack_20 = (uint)(uint3)uStack_20;
    uStack_1c = CONCAT31(uStack_1c._1_3_,*(undefined1 *)(iVar1 + -0x7fdf89e6));
    uVar3 = *(undefined1 *)(iVar1 + -0x7fdf89e5);
  }
  uStack_1c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_1c);
LAB_80053e78:
  FUN_8004ff14(uStack_28,uStack_24,uStack_20,uStack_1c);
  return;
}
