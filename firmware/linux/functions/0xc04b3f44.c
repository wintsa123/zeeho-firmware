// 功能：块设备 open：根据 file 的打开标志补充 FMODE_EXCL/FMODE_WRITE/O_DIRECT 等标志，通过 bd_acquire 取得 bdev，失败返回 -ENOMEM，随后把 bdev inode 的映射写入 file->private_data 并调用 blkdev_get 完成打开
// 名称：blkdev_open
// 地址：0xc04b3f44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkdev_open(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_2 + 0x1c);
  *(uint *)(param_2 + 0x1c) = uVar3 | 0x20000;
  if ((int)(uVar3 << 0x14) < 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x40;
  }
  if ((int)(uVar3 << 0x18) < 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x80;
  }
  if ((uVar3 & 3) == 3) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x100;
  }
  iVar1 = bd_acquire();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x20);
  uVar2 = blkdev_get(iVar1,*(undefined4 *)(param_2 + 0x20),param_2);
  return uVar2;
}
