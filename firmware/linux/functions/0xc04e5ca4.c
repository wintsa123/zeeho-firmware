// 功能：FUSE 直接读包装：坏 inode 返回 EIO，否则调用 fuse_direct_io 执行读方向传输并失效 inode 属性缓存。
// 名称：__fuse_direct_read
// 地址：0xc04e5ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __fuse_direct_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10);
  iVar1 = is_bad_inode(uVar3);
  if (iVar1 == 0) {
    uVar2 = fuse_direct_io(param_1,param_2,param_3,0,param_4);
    fuse_invalidate_attr(uVar3);
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
