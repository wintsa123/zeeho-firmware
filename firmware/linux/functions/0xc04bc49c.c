// 功能：轮询 eventfd：注册 poll_table 回调后读取 64 位计数并返回事件掩码：计数为 0 返回 0x4（可写），计数为全 1（UINT64_MAX）返回 0x9（可读且错误），计数为 UINT64_MAX-1 返回 0x1（可读），其余非零返回 0x5（可读可写）
// 名称：eventfd_poll
// 地址：0xc04bc49c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar3 != -4)) {
    (*(code *)*param_2)();
  }
  iVar2 = *(int *)(iVar3 + 0x10);
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar2 == 0 && iVar3 == 0) {
    uVar1 = 4;
  }
  else {
    if (iVar3 != -1 || iVar2 != -1) {
      if (iVar3 == -1 && iVar2 == -2) {
        uVar1 = 1;
      }
      else {
        uVar1 = 5;
      }
      return uVar1;
    }
    uVar1 = 9;
  }
  return uVar1;
}
