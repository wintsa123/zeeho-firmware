// 功能：检测 0x20001695 从缓存值变化为非零，向 0x801db44 提交两字节通知 0x0138。
// 名称：FUN_0801ddfc
// 地址：0x801ddfc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801ddfc(void)

{
  undefined1 uVar1;
  undefined2 local_c [4];

  local_c[0] = 0x138;
  if (DAT_20001696 == DAT_20001695) {
    uVar1 = 0;
  }
  else {
    DAT_20001696 = DAT_20001695;
    uVar1 = 0;
    if (DAT_20001695 != '\0') {
      FUN_0801db44(0x17,local_c,2);
      uVar1 = 1;
    }
  }
  return uVar1;
}
