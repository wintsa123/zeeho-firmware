// 功能：检查当前诊断上下文，存在时将首字节写入输出参数，空上下文返回 1。
// 名称：FUN_08015798
// 地址：0x8015798
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08015798(undefined1 *param_1)

{
  if (_DAT_200008a0 == (undefined1 *)0x0) {
    return 1;
  }
  *param_1 = *_DAT_200008a0;
  return 0;
}
