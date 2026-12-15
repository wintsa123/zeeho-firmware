// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8，操作全局量 DAT_00f5e507、UNK_00f5e4fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f54f60
// 地址：0xf54f60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f54f60(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;

  FUN_00f083a8(param_2,param_1,0x10,param_1,param_4);
  uVar4 = 4;
  pbVar3 = (byte *)(param_2 + 0xc);
  do {
    bVar6 = *pbVar3;
    bVar5 = pbVar3[1];
    bVar7 = pbVar3[2];
    bVar1 = pbVar3[3];
    uVar2 = (uint)bVar1;
    if ((uVar4 & 3) == 0) {
      bVar1 = (&DAT_00f5e507)[bVar6];
      bVar6 = (&DAT_00f5e507)[bVar5] ^ (&UNK_00f5e4fc)[uVar4 >> 2];
      bVar5 = (&DAT_00f5e507)[bVar7];
      bVar7 = (&DAT_00f5e507)[uVar2];
    }
    uVar4 = uVar4 + 1;
    pbVar3[4] = bVar6 ^ pbVar3[-0xc];
    pbVar3[5] = bVar5 ^ pbVar3[-0xb];
    pbVar3[6] = bVar7 ^ pbVar3[-10];
    pbVar3[7] = bVar1 ^ pbVar3[-9];
    pbVar3 = pbVar3 + 4;
  } while (uVar4 != 0x2c);
  return;
}
