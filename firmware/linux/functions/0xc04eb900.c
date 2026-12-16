// 功能：检查新读入目录项中的 whiteout：在父目录写锁与覆盖凭证下遍历条目链表，对每个名字 lookup_one_len 并调用 ovl_is_whiteout，将结果记入条目，随后释放 dentry 与锁。
// 名称：ovl_check_whiteouts
// 地址：0xc04eb900
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_check_whiteouts(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  uVar2 = ovl_override_creds(*(undefined4 *)(*(int *)(param_2 + 0x10) + 0x5c));
  iVar3 = down_write_killable(*(int *)(param_1 + 0x28) + 100);
  if (iVar3 != 0) {
    revert_creds(uVar2);
    return iVar3;
  }
  while (puVar6 = *(undefined4 **)(param_2 + 0x28), puVar6 != (undefined4 *)0x0) {
    uVar5 = puVar6[9];
    *(undefined4 *)(param_2 + 0x28) = uVar5;
    uVar4 = lookup_one_len((int)puVar6 + 0x29,param_1,*puVar6,uVar5,param_4);
    if (uVar4 < 0xfffff001) {
      uVar1 = ovl_is_whiteout();
      *(undefined1 *)(puVar6 + 10) = uVar1;
      dput(uVar4);
    }
  }
  up_write(*(int *)(param_1 + 0x28) + 100);
  revert_creds(uVar2);
  return 0;
}
