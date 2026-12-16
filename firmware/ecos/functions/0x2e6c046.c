// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6c046
// 地址：0x2e6c046
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6c046(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;

  pbVar3 = param_1 + param_3;
  do {
    if (param_1 == pbVar3) {
      return 0;
    }
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    bVar2 = *param_2;
    param_2 = param_2 + 1;
  } while ((uint)bVar1 == (uint)bVar2);
  return (uint)bVar1 - (uint)bVar2;
}
