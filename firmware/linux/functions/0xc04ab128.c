// 功能：标记 inode 为脏并安排写回：若 super_block 提供 dirty_inode 回调则先调用；合并 i_state 脏标志（I_DIRTY_SYNC/PAGES/TIME）并处理 DATASYNC 语义，已置位时提前返回；开启 block_dump 时打印调试；对新脏 inode 按类型解析 bdi/wb，设置 dirtied_when，将 i_io_list 移入 wb 的 dirty 或 io 链表(inode_io_list_move_locked)，并在需要时调用 wb_wakeup_delayed 唤醒延迟写回。
// 名称：__mark_inode_dirty
// 地址：0xc04ab128
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __mark_inode_dirty(ushort *param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;

  if (((param_2 & 0x803) != 0) &&
     (pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 0xe) + 0x24) + 8), pcVar3 != (code *)0x0)) {
    (*pcVar3)();
  }
  if ((param_2 & 3) == 0) {
    uVar6 = param_2 & 0x800;
    if ((param_2 & ~*(uint *)(param_1 + 0x30)) == 0) {
      return;
    }
    if ((uVar6 != 0) && ((*(uint *)(param_1 + 0x30) & 3) != 0)) {
      return;
    }
  }
  else {
    param_2 = param_2 & 0xfffff7ff;
    if ((param_2 & ~*(uint *)(param_1 + 0x30)) == 0) {
      return;
    }
    uVar6 = 0;
  }
  if (_DAT_c0842388 != 0) {
    block_dump___mark_inode_dirty(param_1);
  }
  uVar4 = *(uint *)(param_1 + 0x30);
  if (((uVar6 == 0) || ((uVar4 & 3) == 0)) && ((param_2 & ~uVar4) != 0)) {
    if ((param_2 & 3) == 0) {
      uVar1 = uVar4;
    }
    else {
      uVar1 = uVar4 & 0xfffff7ff;
    }
    param_2 = param_2 | uVar1;
    *(uint *)(param_1 + 0x30) = param_2;
    if (((-1 < (int)(param_2 << 0x18)) &&
        (((*param_1 & 0xf000) == 0x6000 || (*(int *)(param_1 + 0x3e) != 0)))) &&
       ((uVar4 & 7) == 0 && (param_2 & 0x20) == 0)) {
      if (param_1 == (ushort *)0x0) {
        puVar5 = &DAT_c0818a00;
      }
      else if (*(int *)(param_1 + 0xe) == DAT_c08009fc) {
        I_BDEV(param_1);
        puVar5 = (undefined *)blk_get_backing_dev_info();
      }
      else {
        puVar5 = *(undefined **)(*(int *)(param_1 + 0xe) + 0x70);
      }
      if ((-1 < *(int *)(*(int *)(puVar5 + 0x30) + 0xc) << 0x1e) &&
         (-1 < *(int *)(puVar5 + 0x34) << 0x1f)) {
        warn_slowpath_fmt("fs/fs-writeback.c",0x89f,"bdi-%s not registered\n",
                          *(undefined4 *)(*(int *)(puVar5 + 0x30) + 0x18));
      }
      param_1[0x38] = 0x8ad0;
      param_1[0x39] = 0xffff;
      if (uVar6 != 0) {
        param_1[0x3a] = 0x8ad0;
        param_1[0x3b] = 0xffff;
      }
      if ((*(uint *)(param_1 + 0x30) & 7) == 0) {
        puVar2 = puVar5 + 0x54;
      }
      else {
        puVar2 = puVar5 + 0x3c;
      }
      uVar6 = inode_io_list_move_locked(param_1,puVar5 + 0x30,puVar2);
      if ((uVar6 & ((*(uint *)(*(int *)(puVar5 + 0x30) + 0xc) ^ 2) & 3) >> 1) != 0) {
        wb_wakeup_delayed(puVar5 + 0x30);
        return;
      }
    }
  }
  return;
}
