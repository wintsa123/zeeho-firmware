// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5523e、FUN_ram_02d55604，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d569a2
// 地址：0x2d569a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d569a2(int param_1,int param_2)

{
  uint uVar1;
  ushort local_12;

  if (param_2 == 1) {
    uVar1 = *(uint *)(param_1 + 4) >> 0x1a;
  }
  else {
    local_12 = 0;
    FUN_ram_02d5523e(*(uint *)(param_1 + 4) >> 0x10 & 0xf,&local_12);
    local_12 = local_12 >> 10;
    uVar1 = (uint)local_12;
  }
  FUN_ram_02d55604(uVar1);
  return 0;
}
