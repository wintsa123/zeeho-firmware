// 功能：使能设备 runtime PM：递减 disable_depth，若计数不平衡则 dev_warn。
// 名称：pm_runtime_enable
// 地址：0xc058a330
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_enable(int param_1)

{
  byte bVar1;

  disableIRQinterrupts();
  bVar1 = *(byte *)(param_1 + 0x98);
  if ((bVar1 & 7) == 0) {
    dev_warn(param_1,"Unbalanced %s!\n","pm_runtime_enable");
    return;
  }
  *(byte *)(param_1 + 0x98) = bVar1 & 0xf8 | bVar1 + 7 & 7;
  return;
}
