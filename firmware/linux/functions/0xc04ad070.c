// 功能：把 iov_iter 指向的页批量转成 pipe 缓冲：反复 iov_iter_get_pages 取最多 PAGE_SIZE 的页片段，add_to_pipe 放入 pipe 后 advance 迭代器并累加字节数；遇到错误或迭代器耗尽时释放尚未转交的页引用，返回成功移入的总字节数(全未成功则返回错误码)。
// 名称：iter_to_pipe
// 地址：0xc04ad070
// 组件：Linux
// 反编译器：Ghidra 12.2

int iter_to_pipe(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [17];

  iVar5 = 0;
  puStack_74 = &DAT_c06d3380;
  iStack_80 = 0;
  iStack_7c = 0;
  iStack_78 = 0;
  uStack_6c = 0;
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  iVar7 = 0;
  uStack_70 = param_3;
LAB_c04ad09a:
  iVar1 = iov_iter_get_pages(param_1,aiStack_68,0xffffffff,0x10,&iStack_84);
  if (0 < iVar1) {
    iVar8 = 0;
    bVar6 = false;
    do {
      iVar4 = 0x1000 - iStack_84;
      if (iVar1 <= 0x1000 - iStack_84) {
        iVar4 = iVar1;
      }
      if (bVar6) {
        iVar2 = aiStack_68[iVar8];
        if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
          iVar2 = *(int *)(iVar2 + 0x14) + -1;
        }
        piVar3 = (int *)(iVar2 + 0x10);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          __put_page();
        }
LAB_c04ad0e6:
        iVar1 = iVar1 - iVar4;
        bVar6 = true;
        if (iVar1 == 0) goto LAB_c04ad13c;
      }
      else {
        iStack_80 = aiStack_68[iVar8];
        iStack_7c = iStack_84;
        iStack_78 = iVar4;
        iVar5 = add_to_pipe(param_2,&iStack_80);
        if (iVar5 < 0) goto LAB_c04ad0e6;
        iov_iter_advance(param_1,iVar5);
        iVar1 = iVar1 - iVar4;
        iVar7 = iVar7 + iVar5;
        if (iVar1 == 0) goto code_r0xc04ad134;
      }
      iStack_84 = 0;
      iVar8 = iVar8 + 1;
    } while( true );
  }
  iVar5 = iVar1;
  goto LAB_c04ad13c;
code_r0xc04ad134:
  iStack_84 = 0;
  if (*(int *)(param_1 + 8) == 0) {
LAB_c04ad13c:
    if (iVar7 == 0) {
      return iVar5;
    }
    return iVar7;
  }
  goto LAB_c04ad09a;
}
