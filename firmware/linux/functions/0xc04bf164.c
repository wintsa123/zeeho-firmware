// 功能：取 inode 的租约修改时间到 timespec 输出：若 inode->i_flc_ctx（+0xc0）存在且租约链表（+0x10）非空，取首个租约，若其为写锁（fl_type==1）则用 current_time(inode) 返回当前时间；否则返回 inode 的 i_mtime（+0x40/+0x44）
// 名称：lease_get_mtime
// 地址：0xc04bf164
// 组件：Linux
// 反编译器：Ghidra 12.2

void lease_get_mtime(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 != 0) {
    iVar2 = iVar3 + 0x10;
    if (iVar2 == *(int *)(iVar3 + 0x10)) {
      if (iVar2 == *(int *)(iVar3 + 0x14)) goto LAB_c04bf18c;
      iVar3 = *(int *)(iVar3 + 0x10);
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x10);
    }
    if (((iVar2 != iVar3) && (iVar3 != 4)) && (*(char *)(iVar3 + 0x20) == '\x01')) {
      current_time(&uStack_18,param_1);
      *param_2 = uStack_18;
      param_2[1] = uStack_14;
      return;
    }
  }
LAB_c04bf18c:
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  *param_2 = *(undefined4 *)(param_1 + 0x40);
  param_2[1] = uVar1;
  return;
}
