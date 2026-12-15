// 功能：构建 FAT inode：加锁先 fat_iget 查缓存，未命中则 new_inode/iunique、fat_fill_inode、fat_attach 并插入哈希。
// 名称：fat_build_inode
// 地址：0xc04db958
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_build_inode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined8 uVar6;

  uVar5 = param_2;
  if (*(char *)(*(int *)(param_1 + 600) + 0x74) == '\x02') {
    mutex_lock(*(int *)(param_1 + 600) + 0x34);
    uVar5 = extraout_r1;
  }
  iVar2 = fat_iget(param_1,uVar5,param_3,param_4);
  if (iVar2 == 0) {
    iVar4 = new_inode(param_1);
    if (iVar4 == 0) {
      iVar2 = -0xc;
    }
    else {
      uVar5 = iunique(param_1,1);
      *(undefined4 *)(iVar4 + 0xa8) = 1;
      *(undefined4 *)(iVar4 + 0xac) = 0;
      *(undefined4 *)(iVar4 + 0x24) = uVar5;
      uVar6 = fat_fill_inode(iVar4,param_2);
      iVar2 = (int)uVar6;
      if (iVar2 == 0) {
        uVar5 = fat_attach(iVar4,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
        __insert_inode_hash(uVar5,*(undefined4 *)(iVar4 + 0x24));
        iVar3 = *(int *)(param_1 + 600);
        cVar1 = *(char *)(iVar3 + 0x74);
        iVar2 = iVar4;
        goto joined_r0xc04db9d2;
      }
      iput(iVar4);
    }
  }
  iVar3 = *(int *)(param_1 + 600);
  cVar1 = *(char *)(iVar3 + 0x74);
joined_r0xc04db9d2:
  if (cVar1 == '\x02') {
    mutex_unlock(iVar3 + 0x34);
    return iVar2;
  }
  return iVar2;
}
