// 功能：ACC 断开回调 0x80200ac 的通信通知，通道配置允许时把类别 1 送入 0x8030f8c 置位请求。
// 名称：FUN_08031394
// 地址：0x8031394
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_08031394(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(param_1 != 0);
  iVar1 = FUN_08031214();
  if (*(char *)(*(int *)(_DAT_20006e00 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    uVar2 = FUN_08030f8c(iVar1,1);
  }
  return uVar2;
}
