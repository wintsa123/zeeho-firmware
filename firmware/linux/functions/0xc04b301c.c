// 功能：块设备直接 IO：调用 __blockdev_direct_IO，传入 bdev inode、对应块设备、结束回调 0xc04b2add 以及 offset_ok 标志 8
// 名称：blkdev_direct_IO
// 地址：0xc04b301c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkdev_direct_IO(int *param_1,undefined4 param_2)

{
  __blockdev_direct_IO
            (param_1,**(int **)(*param_1 + 0x8c),**(int **)(*param_1 + 0x8c) + -0x70,param_2,
             0xc04b2add,0,0,8);
  return;
}
