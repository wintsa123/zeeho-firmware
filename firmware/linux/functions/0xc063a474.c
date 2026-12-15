// 功能：按哈希桶遍历并淘汰 flow 表项：检查每桶中表项的代际与有效性，把失效项从哈希链摘除并收集到临时链表，再调用 queue_garbage 批量回收。
// 名称：__flow_cache_shrink
// 地址：0xc063a474
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc063a4ee) */
/* WARNING: Removing unreachable block (ram,0xc063a4ac) */
/* WARNING: Removing unreachable block (ram,0xc063a506) */

void __flow_cache_shrink(uint *param_1,int *param_2,int param_3)

{
  int iVar1;
  int ***pppiVar2;
  int iVar3;
  int ****ppppiVar4;
  uint uVar5;
  int ****ppppiVar6;
  int ****ppppiVar7;
  int iVar8;
  int iVar9;
  int ****ppppiStack_30;
  int ****ppppiStack_2c;

  uVar5 = *param_1;
  ppppiStack_30 = (int ****)&ppppiStack_30;
  if (0 < 1 << (uVar5 & 0xff)) {
    iVar8 = 0;
    iVar3 = 0;
    ppppiStack_2c = ppppiStack_30;
    do {
      iVar9 = 0;
      ppppiVar4 = *(int *****)(*param_2 + iVar3 * 4);
      if (ppppiVar4 != (int ****)0x0) {
        do {
          while ((ppppiVar7 = (int ****)*ppppiVar4, param_3 <= iVar9 ||
                 ((int ***)param_1[0xd] != ppppiVar4[4]))) {
            ppppiVar6 = ppppiVar7;
LAB_c063a4ce:
            pppiVar2 = ppppiVar4[1];
            iVar8 = iVar8 + 1;
            *pppiVar2 = (int **)ppppiVar6;
            if (ppppiVar6 != (int ****)0x0) {
              ppppiVar6[1] = pppiVar2;
            }
            *ppppiVar4 = (int ***)0x100;
            ppppiVar4[1] = (int ***)0x200;
            *ppppiVar4 = (int ***)&ppppiStack_30;
            ppppiVar4[1] = (int ***)ppppiStack_2c;
            *ppppiStack_2c = (int ***)ppppiVar4;
            ppppiStack_2c = ppppiVar4;
            ppppiVar4 = ppppiVar7;
            if (ppppiVar7 == (int ****)0x0) goto LAB_c063a50c;
          }
          iVar1 = flow_entry_valid_part_0(ppppiVar4);
          if (iVar1 == 0) {
            ppppiVar6 = (int ****)*ppppiVar4;
            goto LAB_c063a4ce;
          }
          iVar9 = iVar9 + 1;
          ppppiVar4 = ppppiVar7;
        } while (ppppiVar7 != (int ****)0x0);
LAB_c063a50c:
        uVar5 = *param_1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 1 << (uVar5 & 0xff));
    if (iVar8 != 0) {
      flow_cache_queue_garbage_part_0(param_2,iVar8,&ppppiStack_30,param_1 + -0x59);
    }
  }
  return;
}
