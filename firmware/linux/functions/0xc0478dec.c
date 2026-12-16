// 功能：shadow 节点 LRU 隔离回调：检查该 shadow 条目对应的 radix tree 槽是否仍有效，无效/可回收时从 list_lru 摘除并释放 shadow 节点与其 index，返回 LRU 处理结果。
// 名称：shadow_lru_isolate
// 地址：0xc0478dec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 shadow_lru_isolate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + -4);
  list_lru_isolate(param_2,param_1,param_3,param_4,param_4);
  if ((*(uint *)(param_1 + -0xc) >> 7 != 0) && ((*(uint *)(param_1 + -0xc) & 0x7f) == 0)) {
    piVar3 = (int *)(param_1 + 4);
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 != 0) {
        if (-1 < *piVar3 << 0x1e) goto LAB_c0478e38;
        *piVar3 = 0;
        *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + -0x80;
        if (*(int *)(iVar4 + 0x24) == 0) goto LAB_c0478e38;
        *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + -1;
      }
    } while (piVar3 != (int *)(param_1 + 0x104));
    if (*(uint *)(param_1 + -0xc) >> 7 == 0) {
      HintPreloadData(0xc0834550);
      do {
        ExclusiveAccess(0xc0834550);
        bVar2 = (bool)hasExclusiveAccess(0xc0834550);
      } while (!bVar2);
      HintPreloadData(0xc08423d8);
      do {
        ExclusiveAccess(0xc08423d8);
        bVar2 = (bool)hasExclusiveAccess(0xc08423d8);
      } while (!bVar2);
      DAT_c0834550 = DAT_c0834550 + 1;
      _DAT_c08423d8 = _DAT_c08423d8 + 1;
      iVar4 = __radix_tree_delete_node(iVar4 + 4,param_1 + -0x10);
      if (iVar4 != 0) {
        enableIRQinterrupts();
        _cond_resched();
        disableIRQinterrupts();
        return 1;
      }
    }
  }
LAB_c0478e38:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0478e38);
  (*pcVar1)();
}
