// 功能：按记录类型选择长度下限 7 或 8，长度不足返回 1，满足后按状态字节返回 0 或 2。
// 名称：FUN_08018240
// 地址：0x8018240
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_08018240(int param_1,int param_2)

{
  undefined1 uVar1;

  if (*(char *)(param_1 + 6) != '\0') {
    if (*(ushort *)(param_2 + 0x14) < 8) {
      return 1;
    }
    if (*(char *)(param_1 + 0x13) == '\x01') {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (*(ushort *)(param_2 + 0x14) < 7) {
    return 1;
  }
  uVar1 = 0;
  if (*(char *)(param_1 + 0x13) == '\x01') {
    uVar1 = 2;
  }
  return uVar1;
}
