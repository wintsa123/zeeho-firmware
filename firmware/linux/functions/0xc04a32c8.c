// 功能：把 inode 插入 hash 并设置 I_NEW 状态：在 s_inode_hash_lock 下按 i_ino 入桶，若发现同 ino 的旧 inode 则等待其释放后重试，成功返回 0。
// 名称：insert_inode_locked
// 地址：0xc04a32c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 insert_inode_locked(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar2 = DAT_c08009c4;
  iVar6 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x1c);
  piVar4 = (int *)*DAT_c08009c4;
  while( true ) {
    while( true ) {
      if ((piVar4 == (int *)0x0) || (iVar5 = (int)(piVar4 + -0x1e), iVar5 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 8;
        iVar6 = *piVar2;
        *(int *)(param_1 + 0x78) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = param_1 + 0x78;
        }
        *piVar2 = param_1 + 0x78;
        *(int **)(param_1 + 0x7c) = piVar2;
        return 0;
      }
      if (((piVar4[-0x15] == iVar6) && (piVar4[-0x17] == iVar7)) && ((piVar4[-6] & 0x30U) == 0))
      break;
      piVar4 = (int *)*piVar4;
    }
    piVar3 = piVar4 + 0xe;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    if (piVar4[-6] << 0x1c < 0) {
      out_of_line_wait_on_bit(piVar4 + -6,3,0xc06cd4e1,2,param_4);
    }
    if (piVar4[1] != 0) break;
    iput(iVar5);
    piVar4 = (int *)*piVar2;
  }
  iput(iVar5);
  return 0xfffffff0;
}
