// 功能：刷新 mq plug 请求列表：按 plug 条目所属 ctx/cpu 排序（list_sort 与 plug_ctx_cmp），然后分批调用 blk_mq_insert_requests 插入各 hctx。
// 名称：blk_mq_flush_plug_list
// 地址：0xc0522680
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_flush_plug_list(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int ****ppppiVar2;
  int ***pppiVar3;
  int ***pppiVar4;
  int ***pppiVar5;
  int iVar6;
  int ***pppiVar7;
  int ****ppppiVar8;
  int ****ppppiStack_28;
  undefined1 *puStack_24;
  int ****ppppiStack_20;
  int ****ppppiStack_1c;

  iVar6 = param_1 + 8;
  puStack_24 = (undefined1 *)&ppppiStack_28;
  ppppiStack_28 = (int ****)&ppppiStack_28;
  if (iVar6 != *(int *)(param_1 + 8)) {
    ppppiStack_28 = *(int *****)(param_1 + 8);
    puStack_24 = *(undefined1 **)(param_1 + 0xc);
    ppppiStack_28[1] = (int ***)&ppppiStack_28;
    *(int ******)puStack_24 = &ppppiStack_28;
    *(int *)(param_1 + 8) = iVar6;
    *(int *)(param_1 + 0xc) = iVar6;
  }
  ppppiStack_20 = (int ****)&ppppiStack_20;
  ppppiStack_1c = (int ****)&ppppiStack_20;
  list_sort(0,&ppppiStack_28,0xc05211c5);
  if (&ppppiStack_28 != (int *****)ppppiStack_28) {
    pppiVar3 = (int ***)0x0;
    pppiVar4 = (int ***)0x0;
    do {
      ppppiVar8 = ppppiStack_28;
      pppiVar5 = *ppppiStack_28;
      pppiVar7 = ppppiStack_28[1];
      pppiVar5[1] = (int **)pppiVar7;
      *pppiVar7 = (int **)pppiVar5;
      pppiVar5 = ppppiStack_28[6];
      *ppppiStack_28 = (int ***)ppppiStack_28;
      ppppiVar8[1] = (int ***)ppppiVar8;
      if (pppiVar5 == (int ***)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0522706);
        (*pcVar1)();
      }
      if (pppiVar4 != ppppiVar8[7]) {
        if (pppiVar4 == (int ***)0x0) {
          pppiVar3 = pppiVar5;
          pppiVar4 = ppppiVar8[7];
        }
        else {
          blk_mq_insert_requests_constprop_0(pppiVar3,pppiVar4,&ppppiStack_20,param_2);
          pppiVar3 = ppppiVar8[6];
          pppiVar4 = ppppiVar8[7];
        }
      }
      ppppiVar2 = ppppiStack_1c;
      ppppiStack_1c = ppppiVar8;
      *ppppiVar8 = (int ***)&ppppiStack_20;
      ppppiVar8[1] = (int ***)ppppiVar2;
      *ppppiVar2 = (int ***)ppppiVar8;
    } while (&ppppiStack_28 != (int *****)ppppiStack_28);
    if (pppiVar4 != (int ***)0x0) {
      blk_mq_insert_requests_constprop_0(pppiVar3,pppiVar4,&ppppiStack_20,param_2);
    }
  }
  return;
}
