// 功能：读取 0x80395dc 的结果并写入调用方缓冲区，返回零。
// 名称：FUN_08014f3a
// 地址：0x8014f3a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014f3a(undefined1 *param_1)

{
  undefined1 uVar1;

  uVar1 = FUN_080395dc();
  *param_1 = uVar1;
  return 0;
}
