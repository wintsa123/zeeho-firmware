// 功能：VFAT 查找：加锁 vfat_find 定位目录项，fat_build_inode 建立 inode，处理已有别名（d_find_alias/d_move）并 d_splice_alias 返回。
// 名称：vfat_lookup
// 地址：0xc04dd39c
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * vfat_lookup(int param_1,int param_2)

{
  code *pcVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  int iStack_20;

  iVar4 = *(int *)(param_1 + 0x1c);
  mutex_lock(*(int *)(iVar4 + 600) + 0x40);
  puVar2 = (ushort *)vfat_find(param_1,param_2 + 0x18,&uStack_38);
  if (puVar2 == (ushort *)0x0) {
    puVar2 = (ushort *)fat_build_inode(iVar4,uStack_24,uStack_38,uStack_34);
    if (iStack_20 != 0) {
      __brelse(iStack_20);
    }
    if ((ushort *)0xfffff000 < puVar2) goto LAB_c04dd3ca;
    puVar3 = (ushort *)d_find_alias(puVar2);
    if (((puVar3 != (ushort *)0x0) && (*(ushort **)(puVar3 + 8) == *(ushort **)(param_2 + 0x10))) &&
       ((*(ushort **)(puVar3 + 8) != puVar3 || (-1 < *(int *)puVar3 << 0x1a)))) {
      if (*(int *)(puVar3 + 6) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04dd48a);
        (*pcVar1)();
      }
      if ((*puVar2 & 0xf000) != 0x4000) {
        d_move(puVar3,param_2);
      }
      iput(puVar2);
      mutex_unlock(*(int *)(iVar4 + 600) + 0x40);
      return puVar3;
    }
    dput(puVar3);
    mutex_unlock(*(int *)(iVar4 + 600) + 0x40);
    if (puVar2 != (ushort *)0x0) {
      puVar2 = (ushort *)d_splice_alias(puVar2,param_2);
      return puVar2;
    }
  }
  else {
    if (puVar2 != (ushort *)0xfffffffe) {
LAB_c04dd3ca:
      mutex_unlock(*(int *)(iVar4 + 600) + 0x40);
      return puVar2;
    }
    mutex_unlock(*(int *)(iVar4 + 600) + 0x40);
  }
  *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_1 + 0xa8);
  puVar2 = (ushort *)d_splice_alias(0,param_2);
  return puVar2;
}
