// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e06e16
// 地址：0x2e06e16
// 组件：eCos
// 反编译器：Ghidra 12.2

byte FUN_ram_02e06e16(byte *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;

  bVar1 = *param_1;
  bVar2 = param_1[1];
  uVar3 = bVar1 & 0x3f;
  *param_2 = 2;
  if (uVar3 == 0x3f) {
    uVar3 = (uint)param_1[4] << 0x10 | (uint)param_1[5] << 0x18 | (uint)param_1[2] |
            (uint)param_1[3] << 8;
    *param_2 = 6;
  }
  *param_3 = uVar3 + *param_2;
  return bVar1 >> 6 | bVar2 << 2;
}
