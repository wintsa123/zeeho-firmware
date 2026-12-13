// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f48188
// 地址：0xf48188
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f48188(uint param_1)

{
  byte *pbVar1;

  pbVar1 = &UNK_00f69e8e;
  do {
    pbVar1 = pbVar1 + 1;
    if (*pbVar1 == 0) {
      return 0;
    }
  } while (*pbVar1 != param_1);
  return 1;
}
