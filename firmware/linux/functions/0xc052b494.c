// 功能：sysfs 写 deadline fifo_batch 参数：simple_strtol 解析输入并写入 deadline_data 的 fifo_batch 字段。
// 名称：deadline_fifo_batch_store
// 地址：0xc052b494
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deadline_fifo_batch_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_14 [2];

  iVar2 = *(int *)(param_1 + 4);
  auStack_14[0] = param_2;
  uVar1 = simple_strtol(param_2,auStack_14,10);
  *(uint *)(iVar2 + 0x30) = uVar1 & ~((int)uVar1 >> 0x1f);
  return param_3;
}
