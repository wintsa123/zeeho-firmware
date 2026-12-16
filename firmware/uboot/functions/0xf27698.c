// 功能：在 0xf72df0 写入模式编号，输入 1 对应 2，其余输入对应 1。
// 名称：FUN_00f27698
// 地址：0xf27698
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f27698(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(DAT_00f276b0 + 0xc) = uVar1;
  return;
}
