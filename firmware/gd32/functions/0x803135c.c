// 功能：ACC 接通回调 0x8020150 的通信通知，通道配置允许时把类别 2 送入 0x8030f8c 清除请求。
// 名称：FUN_0803135c
// 地址：0x803135c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0803135c(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(param_1 != 0);
  iVar1 = FUN_08031214();
  if (*(char *)(*(int *)(_DAT_20006e00 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    uVar2 = FUN_08030f8c(iVar1,2);
  }
  return uVar2;
}
