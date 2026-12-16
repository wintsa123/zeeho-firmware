// 功能：使指定块设备的缓存失效：若设备已挂载则收缩超级块 dcache、invalidate_inodes 清理 inode 并 drop_super，随后 invalidate_bdev 清空页缓存，返回 inode 清理结果
// 名称：__invalidate_device
// 地址：0xc04b39f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __invalidate_device(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_super();
  uVar2 = 0;
  if (iVar1 != 0) {
    shrink_dcache_sb();
    uVar2 = invalidate_inodes(iVar1,param_2);
    drop_super(iVar1);
  }
  invalidate_bdev(param_1);
  return uVar2;
}
