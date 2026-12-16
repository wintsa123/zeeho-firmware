// 功能：查询设备自动挂起到期时间：未启用 autosuspend 返回 0，否则调用 part.0 计算。
// 名称：pm_runtime_autosuspend_expiration
// 地址：0xc058a3cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pm_runtime_autosuspend_expiration(int param_1)

{
  uint uVar1;

  if ((*(byte *)(param_1 + 0x99) & 8) == 0) {
    return *(byte *)(param_1 + 0x99) & 8;
  }
  uVar1 = pm_runtime_autosuspend_expiration_part_0();
  return uVar1;
}
