// 功能：从指定目录槽开始删除若干目录项：将对应扇区中的目录项标记为已删除并 mark_buffer_dirty_inode 写脏。
// 名称：__fat_remove_entries
// 地址：0xc04d6a04
// 组件：Linux
// 反编译器：Ghidra 12.2

int __fat_remove_entries(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 *puStack_24;

  iVar5 = *(int *)(param_1 + 0x1c);
  uStack_30 = param_3;
  iStack_2c = param_4;
  if (param_5 == 0) {
    return 0;
  }
  do {
    iStack_28 = 0;
    iVar1 = fat__get_entry(param_1,&uStack_30,&iStack_28,&puStack_24);
    if (iVar1 < 0) {
      return -5;
    }
    iVar2 = *(int *)(iVar5 + 0x10);
    iVar3 = *(int *)(iStack_28 + 0x1c);
    iVar1 = param_5;
    do {
      if ((undefined1 *)(iVar3 + iVar2) <= puStack_24) break;
      *puStack_24 = 0xe5;
      iVar1 = iVar1 + -1;
      puStack_24 = puStack_24 + 0x20;
    } while (iVar1 != 0);
    mark_buffer_dirty_inode(iStack_28,param_1);
    if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
       ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
      if (iStack_28 != 0) {
        __brelse();
      }
    }
    else {
      iVar2 = sync_dirty_buffer();
      if (iStack_28 != 0) {
        __brelse(iStack_28);
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    uVar4 = ((param_5 - iVar1) + 0x7ffffff) * 0x20;
    bVar6 = CARRY4(uStack_30,uVar4);
    uStack_30 = uStack_30 + uVar4;
    iStack_2c = iStack_2c + (uint)bVar6;
    if (iVar1 == 0) {
      return 0;
    }
    param_5 = iVar1;
  } while( true );
}
