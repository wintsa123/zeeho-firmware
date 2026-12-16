// 功能：当 0x20001311 为 2 时返回替代值 7，否则使用缓存 0x2000132f。
// 名称：FUN_0801bfe4
// 地址：0x801bfe4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bfe4(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000132f;
  if (DAT_20001311 == '\x02') {
    uVar1 = 7;
  }
  return uVar1;
}
