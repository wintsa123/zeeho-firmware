// 功能：释放分区设备：释放分区 dev_t、percpu_ref_exit，并 kfree 分区结构。
// 名称：part_release
// 地址：0xc0526240
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  blk_free_devt(*(undefined4 *)(param_1 + 0x100));
  kfree(*(undefined4 *)(param_1 + 0x144));
  percpu_ref_exit(param_1 + 0x17c);
  kfree(param_1 + -0x28,extraout_r1,extraout_r2,param_4);
  return;
}
