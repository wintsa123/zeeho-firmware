// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02e6745a
// 地址：0x2e6745a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6745a(undefined1 *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;

  *param_2 = param_1[4];
  param_2[1] = *param_1;
  bVar1 = param_1[10];
  uVar6 = (uint)(byte)param_1[0xe] << 0x10 | (uint)(byte)param_1[0xd] << 8 |
          (uint)(byte)param_1[0xc] | (uint)(byte)param_1[0xf] << 0x18;
  bVar2 = param_1[9];
  bVar3 = param_1[8];
  bVar4 = param_1[0xb];
  *(uint *)(param_2 + 0xc) = uVar6;
  uVar5 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18;
  *(uint *)(param_2 + 4) = uVar5;
  *(uint *)(param_2 + 8) = uVar5 + uVar6 + -1;
  return;
}
