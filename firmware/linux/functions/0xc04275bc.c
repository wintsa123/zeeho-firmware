// 功能：系统调用 268，同时核对线程组和线程编号后提交信号。
// 名称：sys_tgkill
// 地址：0xc04275bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_tgkill(int param_1,int param_2)

{
  undefined4 uVar1;

  if (0 < param_1) {
    param_1 = param_2;
  }
  if (param_1 < 1) {
    return 0xffffffea;
  }
  uVar1 = do_tkill();
  return uVar1;
}
