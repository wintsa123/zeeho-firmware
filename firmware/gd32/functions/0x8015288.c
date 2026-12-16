// 功能：把 0x2000087c 缓存中的值按高字节在前的顺序写入输出。
// 名称：FUN_08015288
// 地址：0x8015288
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08015288(undefined1 *param_1)

{
  *param_1 = DAT_2000087f;
  param_1[1] = (char)((uint)_DAT_2000087c >> 0x10);
  param_1[2] = (char)((uint)_DAT_2000087c >> 8);
  param_1[3] = (char)_DAT_2000087c;
  return 0;
}
