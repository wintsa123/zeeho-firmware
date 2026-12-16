// 功能：同时清零 0x20006bf0 起的四个通道状态字节。
// 名称：FUN_0802ed68
// 地址：0x802ed68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0802ed8c) */
/* WARNING: Removing unreachable block (ram,0x0802edb6) */
/* WARNING: Removing unreachable block (ram,0x0802ed96) */
/* WARNING: Removing unreachable block (ram,0x0802eda2) */
/* WARNING: Removing unreachable block (ram,0x0802edd0) */
/* WARNING: Removing unreachable block (ram,0x0802eddc) */
/* WARNING: Removing unreachable block (ram,0x0802eda6) */

void FUN_0802ed68(void)

{
  DAT_20006bf3 = 0;
  DAT_20006bf2 = 0;
  DAT_20006bf1 = 0;
  DAT_20006bf0 = 0;
  return;
}
