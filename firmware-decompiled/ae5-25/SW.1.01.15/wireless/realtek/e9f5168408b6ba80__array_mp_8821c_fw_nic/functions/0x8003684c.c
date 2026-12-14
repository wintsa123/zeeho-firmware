// 功能：功能未能确认。读取 0x8003deb4 的字，写入 a0+0x18 指向的字节，比较 v0 与 8，调用 0x8003411c。
// 名称：FUN_8003684c
// 地址：0x8003684c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010684c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003684c(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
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

  uStack_40 = uRam8003deb4;
  uStack_3c = uRam8003deb8;
  uStack_38 = uRam8003debc;
  uStack_34 = uRam8003dea8;
  uStack_30 = uRam8003deac;
  uStack_2c = uRam8003deb0;
  if (param_1 == '\b') {
    pbVar5 = (byte *)&uStack_34;
    pbVar6 = (byte *)&uStack_40;
    pbStack_18 = abStack_2b;
    do {
      uVar1 = uStack_28;
      uVar3 = (uint)*pbVar5;
      if (10 < uVar3) {
        uVar3 = 10;
      }
      uStack_1c = CONCAT22((short)uVar3 + 2,(undefined2)uStack_1c);
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uVar2 = uStack_28;
      uStack_28._3_1_ = SUB41(uVar1,3);
      uStack_28._0_2_ = (undefined2)uVar2;
      uStack_28._0_3_ = CONCAT12(8,(undefined2)uStack_28);
      uStack_28 = CONCAT13(*pbVar6,(undefined3)uStack_28);
      for (uVar4 = 0; (uVar4 & 0xff) < uVar3; uVar4 = uVar4 + 1) {
        abStack_2b[uVar4 + 7] = *(byte *)(uVar4 + *pbVar6 + -0x7fdfd3f0);
      }
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
      FUN_8003411c(uStack_28,uStack_24,uStack_20,uStack_1c);
    } while (pbVar5 != pbStack_18);
  }
  else if (param_1 == '\t') {
    pbVar5 = (byte *)&uStack_34;
    pbVar6 = (byte *)&uStack_40;
    pbStack_14 = abStack_2b;
    do {
      uVar1 = uStack_28;
      uVar3 = (uint)*pbVar5;
      if (10 < uVar3) {
        uVar3 = 10;
      }
      uStack_1c = CONCAT22((short)uVar3 + 2,(undefined2)uStack_1c);
      uStack_28 = CONCAT31(uStack_28._1_3_,0xe);
      uVar2 = uStack_28;
      uStack_28._3_1_ = SUB41(uVar1,3);
      uStack_28._0_2_ = (undefined2)uVar2;
      uStack_28._0_3_ = CONCAT12(9,(undefined2)uStack_28);
      uStack_28 = CONCAT13(*pbVar6,(undefined3)uStack_28);
      for (uVar4 = 0; (uVar4 & 0xff) < uVar3; uVar4 = uVar4 + 1) {
        abStack_2b[uVar4 + 7] = *(byte *)(uVar4 + *pbVar6 + -0x7fdfd39c);
      }
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
      FUN_8003411c(uStack_28,uStack_24,uStack_20,uStack_1c);
    } while (pbVar5 != pbStack_14);
  }
  return;
}
