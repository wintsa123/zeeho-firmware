// 功能：清除 VHAL 同步状态并清理通信资源，随后删除 0x20006a9c 保存的任务。
// 名称：FUN_0802e114
// 地址：0x802e114
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802e114(void)

{
  FUN_08028770(0);
  FUN_0803b038();
  FUN_0803e3fc(_DAT_20006a9c);
  return;
}
