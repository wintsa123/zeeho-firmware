// 功能：sysfs 写 deadline front_merges 参数：解析数值并饱和为 0/1 后写入 deadline_data 的 front_merges 字段。
// 名称：deadline_front_merges_store
// 地址：0xc052b4b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deadline_front_merges_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_14 [2];

  iVar3 = *(int *)(param_1 + 4);
  auStack_14[0] = param_2;
  uVar2 = simple_strtol(param_2,auStack_14,10);
  uVar1 = UnsignedSaturate(uVar2,1);
  UnsignedDoesSaturate(uVar2,1);
  *(undefined4 *)(iVar3 + 0x38) = uVar1;
  return param_3;
}
