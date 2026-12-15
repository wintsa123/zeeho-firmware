// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57cf4、FUN_00f57ed8，操作全局量 DAT_00f5df90，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f57d1c
// 地址：0xf57d1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

byte * FUN_00f57d1c(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;

  pbVar2 = (byte *)FUN_00f57cf4();
  iVar3 = FUN_00f57ed8();
  if (iVar3 != 0) {
    pbVar1 = pbVar2 + iVar3 + -1;
    do {
      pbVar4 = pbVar1;
      if (pbVar4 < pbVar2) break;
      pbVar1 = pbVar4 + -1;
    } while (((&DAT_00f5df90)[*pbVar4] & 0x20) != 0);
    pbVar4[1] = 0;
  }
  return pbVar2;
}
