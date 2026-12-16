// 功能：sysfs 写 deadline write_expire 参数：解析毫秒值并通过 __msecs_to_jiffies 转换为 jiffies 后设置写超时。
// 名称：deadline_write_expire_store
// 地址：0xc052b538
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deadline_write_expire_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_14 [2];

  iVar3 = *(int *)(param_1 + 4);
  auStack_14[0] = param_2;
  uVar1 = simple_strtol(param_2,auStack_14,10);
  uVar2 = __msecs_to_jiffies(uVar1 & ~((int)uVar1 >> 0x1f));
  *(undefined4 *)(iVar3 + 0x2c) = uVar2;
  return param_3;
}
