// 功能：块设备文件 release：从 file->private_data 取 bdev，用 file->f_mode 调用 blkdev_put 关闭设备并返回 0
// 名称：blkdev_close
// 地址：0xc04b37a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkdev_close(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  blkdev_put(**(int **)(param_2 + 0x8c) + -0x70,*(undefined4 *)(param_2 + 0x20),param_3,
             *(int **)(param_2 + 0x8c),param_4);
  return 0;
}
