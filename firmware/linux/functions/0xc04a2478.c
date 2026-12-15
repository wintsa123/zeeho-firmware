// 功能：设置 inode 的 i_flags 位：用原子操作 OR 入指定标志，并在参数异常时 WARN；保证标志变化对并发读者可见。
// 名称：inode_set_flags
// 地址：0xc04a2478
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_set_flags(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  if (((param_2 & ~param_3) != 0) && (DAT_c083477f == '\0')) {
    DAT_c083477f = '\x01';
    warn_slowpath_null("fs/inode.c",0x834,1,&DAT_c083477f,param_4);
  }
  puVar4 = (uint *)(param_1 + 0xc);
  do {
    uVar3 = *(uint *)(param_1 + 0xc);
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar5 = *puVar4;
      bVar2 = false;
      if (uVar5 == uVar3) {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *puVar4 = ~param_3 & uVar3 | param_2;
        }
      }
    } while (bVar2);
  } while (uVar3 != uVar5);
  return;
}
