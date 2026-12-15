// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3484e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d3492e
// 地址：0x2d3492e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3492e(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x1c) >> (param_3 & 0x1f);
  uVar2 = *(uint *)(param_1 + 0x1c) - uVar1;
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + uVar2;
    uVar2 = uVar1;
  }
  *(uint *)(param_1 + 0x1c) = uVar2;
  FUN_ram_02d3484e();
  return;
}
