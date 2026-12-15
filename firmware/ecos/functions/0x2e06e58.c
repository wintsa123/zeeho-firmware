// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e065f8、FUN_ram_02e06660、FUN_ram_02e066a0、FUN_ram_02e066ba、FUN_ram_02e066d4，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e06e58
// 地址：0x2e06e58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e06e58(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;

  bVar1 = *(byte *)(param_2 + 5);
  bVar2 = *(byte *)(param_2 + 4);
  bVar3 = *(byte *)(param_2 + 3);
  bVar4 = *(byte *)(param_2 + 2);
  bVar5 = *(byte *)(param_2 + 6);
  FUN_ram_02e065f8(param_1,bVar4 >> 4);
  FUN_ram_02e06660(param_1,(bVar4 & 0xc) >> 2);
  FUN_ram_02e066a0(param_1,bVar4 >> 1 & 1);
  FUN_ram_02e066ba(param_1,bVar4 & 1);
  FUN_ram_02e066d4(param_1,(uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 |
                           (uint)bVar5 << 0x18);
  return 0;
}
