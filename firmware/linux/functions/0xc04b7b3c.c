// 功能：mpage 批量预读：遍历传入的页链表，逐页从链表摘下、初始化页标志并 add_to_page_cache_lru 加入页缓存，调用 do_mpage_readpage 组装读 IO，递减页引用并在需要时 __put_page，最后提交剩余 bio 并返回 0
// 名称：mpage_readpages
// 地址：0xc04b7b3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mpage_readpages(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [6];
  undefined4 uStack_50;

  uStack_70 = 0;
  uStack_6c = 0;
  uStack_74 = 0;
  auStack_68[0] = 0;
  uStack_50 = 0;
  if (param_3 == 0) {
    if (param_2 != (int *)*param_2) goto LAB_c04b7c1a;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x34) | 0x1300;
    iVar8 = 0;
    do {
      while( true ) {
        iVar6 = param_3;
        piVar5 = (int *)param_2[1];
        piVar4 = piVar5 + -5;
        iVar9 = *piVar5;
        piVar3 = (int *)piVar5[1];
        HintPreloadData(piVar4);
        *(int **)(iVar9 + 4) = piVar3;
        *piVar3 = iVar9;
        *piVar5 = 0x100;
        piVar5[1] = 0x200;
        iVar9 = add_to_page_cache_lru(piVar4,param_1,piVar5[-3],uVar7);
        if (iVar9 == 0) {
          iVar8 = do_mpage_readpage(iVar8,piVar4,iVar6,&uStack_70,auStack_68,&uStack_74,param_4,
                                    uVar7);
        }
        if (*piVar5 << 0x1f < 0) {
          piVar4 = (int *)(*piVar5 + -1);
        }
        piVar3 = piVar4 + 4;
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar9 = *piVar3;
          bVar2 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar2);
        *piVar3 = iVar9 + -1;
        if (iVar9 + -1 == 0) break;
        param_3 = iVar6 + -1;
        if (iVar6 + -1 == 0) goto LAB_c04b7bf6;
      }
      __put_page(piVar4);
      param_3 = iVar6 + -1;
    } while (iVar6 + -1 != 0);
LAB_c04b7bf6:
    if (param_2 != (int *)*param_2) {
LAB_c04b7c1a:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04b7c1a);
      (*pcVar1)();
    }
    if (iVar8 != 0) {
      mpage_bio_submit(iVar6 + -1,iVar6 + -1,iVar8);
    }
  }
  return 0;
}
