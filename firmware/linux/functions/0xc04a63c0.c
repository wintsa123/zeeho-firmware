// 功能：分离 dentry 下的所有挂载：持 namespace_sem 写锁查找对应 mountpoint，循环处理其挂载链——可直接卸载的调用 umount_tree(mnt,4)，否则摘链移入延迟清理列表并 unhash，最后 put_mountpoint 释放并解锁
// 名称：__detach_mounts
// 地址：0xc04a63c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __detach_mounts(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  down_write(&DAT_c08199b4);
  _DAT_c08448ac = _DAT_c08448ac + 1;
  uVar1 = lookup_mountpoint(param_1);
  if ((uVar1 != 0) && (uVar1 < 0xfffff001)) {
    bVar3 = 0xfffffffe < _DAT_c08448b8;
    _DAT_c08448b8 = _DAT_c08448b8 + 1;
    _DAT_c08448bc = _DAT_c08448bc + (uint)bVar3;
    iVar2 = *(int *)(uVar1 + 0xc);
    while (iVar2 != 0) {
      while( true ) {
        iVar2 = *(int *)(uVar1 + 0xc);
        if (*(int *)(iVar2 + -100) << 4 < 0) break;
        umount_tree(iVar2 + -0x7c,4);
        if (*(int *)(uVar1 + 0xc) == 0) goto LAB_c04a643a;
      }
      *(int *)(iVar2 + 0x34) = _DAT_c08448b4;
      if (_DAT_c08448b4 != 0) {
        *(int *)(_DAT_c08448b4 + 4) = iVar2 + 0x34;
      }
      _DAT_c08448b4 = iVar2 + 0x34;
      *(undefined1 **)(iVar2 + 0x38) = &DAT_c08448b4;
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar2 + -0x70);
      unhash_mnt(iVar2 + -0x7c);
      iVar2 = *(int *)(uVar1 + 0xc);
    }
LAB_c04a643a:
    put_mountpoint(uVar1);
  }
  _DAT_c08448ac = _DAT_c08448ac + 1;
  namespace_unlock();
  return;
}
