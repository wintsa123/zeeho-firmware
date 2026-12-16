// 功能：销毁匿名设备超级块：保存匿名 dev 号后 generic_shutdown_super，随后 free_anon_bdev 归还设备号
// 名称：kill_anon_super
// 地址：0xc0493f24
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_anon_super(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  generic_shutdown_super();
  free_anon_bdev(uVar1);
  return;
}
