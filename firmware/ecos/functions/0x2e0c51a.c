// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0c51a
// 地址：0x2e0c51a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0c51a(char *param_1,byte *param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;

  if ((((*param_1 == 'f') && (param_1[1] == 'L')) && (param_1[2] == 'a')) && (param_1[3] == 'C')) {
    iVar6 = 4;
  }
  else {
    iVar6 = 0;
  }
  pbVar5 = (byte *)(param_1 + iVar6);
  bVar1 = pbVar5[2];
  bVar2 = pbVar5[1];
  bVar3 = *pbVar5;
  bVar4 = pbVar5[3];
  *param_2 = bVar3 >> 7;
  *param_3 = bVar3 & 0x7f;
  *param_4 = (uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar4;
  return iVar6 + 4;
}
