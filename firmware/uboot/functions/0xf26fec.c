// 功能：向 0x9c0001b0 写入 0x03ff0000 和十位字段。输入 1、2 分别编码为 0xc0、0x3ff，其余输入编码为零。
// 名称：FUN_00f26fec
// 地址：0xf26fec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26fec(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar1 = 0xc0;
    }
    else if (param_1 == 2) {
      uVar1 = 0x3ff;
    }
    else {
      uVar1 = 0;
    }
  }
  _DAT_9c0001b0 = uVar1 | 0x3ff0000;
  return;
}
