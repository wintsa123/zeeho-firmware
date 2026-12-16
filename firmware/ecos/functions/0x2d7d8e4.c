// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d822，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7d8e4
// 地址：0x2d7d8e4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7d8e4(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(param_2 + 0x38);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 | 0x400000;
  FUN_ram_02d7d822();
  *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 0x2000000;
  if ((uVar2 >> 0x16 & 1) == 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xffbfffff;
  }
  return;
}
