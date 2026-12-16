// 功能：sysfs 写 deadline writes_starved 参数：simple_strtol 解析并写入 deadline_data 的 writes_starved 字段。
// 名称：deadline_writes_starved_store
// 地址：0xc052b4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deadline_writes_starved_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_14 [2];

  iVar2 = *(int *)(param_1 + 4);
  auStack_14[0] = param_2;
  uVar1 = simple_strtol(param_2,auStack_14,10);
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  return param_3;
}
