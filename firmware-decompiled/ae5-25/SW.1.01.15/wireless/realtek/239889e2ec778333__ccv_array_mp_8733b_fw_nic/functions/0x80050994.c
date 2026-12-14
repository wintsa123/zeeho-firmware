// 功能：功能未能确认。读取 0x80200f20 的字，写入 a0+0x18 指向的字节，比较 v0 与 1，调用 0x8004ff14。
// 名称：FUN_80050994
// 地址：0x80050994
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050994(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  byte abStack_2b [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  byte *pbStack_18;
  byte *pbStack_14;

  uStack_40 = uRam80200f20;
  uStack_3c = uRam80200f24;
  uStack_38 = uRam80200f28;
  uStack_34 = uRam80200f14;
  uStack_30 = uRam80200f18;
  uStack_2c = uRam80200f1c;
  if (param_1 == '\x01') {
    iVar6 = 0;
    do {
      uVar1 = uStack_28;
      uVar3 = (ushort)abStack_2b[iVar6 + -9];
      if (10 < abStack_2b[iVar6 + -9]) {
        uVar3 = 10;
      }
      uStack_1c = CONCAT22(uVar3 + 2,(undefined2)uStack_1c);
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uVar2 = uStack_28;
      uStack_28._3_1_ = SUB41(uVar1,3);
      uStack_28._0_2_ = (undefined2)uVar2;
      uStack_28._0_3_ = CONCAT12(1,(undefined2)uStack_28);
      uStack_28 = CONCAT13(abStack_2b[iVar6 + -0x15],(undefined3)uStack_28);
      iVar6 = iVar6 + 1;
      FUN_8004ff14(uStack_28,uStack_24,uStack_20,uStack_1c);
    } while (iVar6 != 9);
  }
  else if (param_1 == '\b') {
    pbVar7 = (byte *)&uStack_34;
    pbVar8 = (byte *)&uStack_40;
    pbStack_18 = abStack_2b;
    do {
      uVar1 = uStack_28;
      uVar4 = (uint)*pbVar7;
      if (10 < uVar4) {
        uVar4 = 10;
      }
      uStack_1c = CONCAT22((short)uVar4 + 2,(undefined2)uStack_1c);
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uVar2 = uStack_28;
      uStack_28._3_1_ = SUB41(uVar1,3);
      uStack_28._0_2_ = (undefined2)uVar2;
      uStack_28._0_3_ = CONCAT12(8,(undefined2)uStack_28);
      uStack_28 = CONCAT13(*pbVar8,(undefined3)uStack_28);
      for (uVar5 = 0; (uVar5 & 0xff) < uVar4; uVar5 = uVar5 + 1) {
        abStack_2b[uVar5 + 7] = *(byte *)(uVar5 + *pbVar8 + -0x7fdf86e8);
      }
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
      FUN_8004ff14(uStack_28,uStack_24,uStack_20,uStack_1c);
    } while (pbVar7 != pbStack_18);
  }
  else if (param_1 == '\t') {
    pbVar7 = (byte *)&uStack_34;
    pbVar8 = (byte *)&uStack_40;
    pbStack_14 = abStack_2b;
    do {
      uVar1 = uStack_28;
      uVar4 = (uint)*pbVar7;
      if (10 < uVar4) {
        uVar4 = 10;
      }
      uStack_1c = CONCAT22((short)uVar4 + 2,(undefined2)uStack_1c);
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uVar2 = uStack_28;
      uStack_28._3_1_ = SUB41(uVar1,3);
      uStack_28._0_2_ = (undefined2)uVar2;
      uStack_28._0_3_ = CONCAT12(9,(undefined2)uStack_28);
      uStack_28 = CONCAT13(*pbVar8,(undefined3)uStack_28);
      for (uVar5 = 0; (uVar5 & 0xff) < uVar4; uVar5 = uVar5 + 1) {
        abStack_2b[uVar5 + 7] = *(byte *)(uVar5 + *pbVar8 + -0x7fdf8694);
      }
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
      FUN_8004ff14(uStack_28,uStack_24,uStack_20,uStack_1c);
    } while (pbVar7 != pbStack_14);
  }
  return;
}
