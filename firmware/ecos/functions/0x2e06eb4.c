// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e065f8、FUN_ram_02e06660、FUN_ram_02e066a0、FUN_ram_02e066ba、FUN_ram_02e066d4，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e06eb4
// 地址：0x2e06eb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e06eb4(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;

  bVar1 = *(byte *)(param_2 + 1);
  uVar2 = *(undefined2 *)(param_2 + 2);
  FUN_ram_02e065f8(param_1,bVar1 >> 4);
  FUN_ram_02e06660(param_1,(bVar1 & 0xc) >> 2);
  FUN_ram_02e066a0(param_1,bVar1 >> 1 & 1);
  FUN_ram_02e066ba(param_1,bVar1 & 1);
  FUN_ram_02e066d4(param_1,uVar2);
  return 0;
}
