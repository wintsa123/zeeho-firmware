// 功能：mincore 的 PTE 遍历回调：逐 PTE 判断有效性，普通页看 PageUptodate/换页项/匿名页判断驻留，文件页走 mincore_page，写入 vec 标志；不在内存的项清零，返回 0。
// 名称：mincore_pte_range
// 地址：0xc047cc8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mincore_pte_range(uint *param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;

  uVar6 = *(undefined4 *)(param_4 + 0x18);
  if (param_3 != param_2) {
    puVar3 = (uint *)((*param_1 & 0xfffff000) + ((param_2 & 0x1fffff) >> 0xc) * 4 + 0x7efffffc);
    uVar4 = param_2;
    puVar5 = *(undefined1 **)(param_4 + 0x1c);
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        uVar2 = *puVar3;
        if (uVar2 != 0) break;
        uVar2 = uVar4 + 0x1000;
        __mincore_unmapped_range(uVar4,uVar2,uVar6,puVar5);
        uVar4 = uVar2;
        puVar5 = puVar5 + 1;
        if (param_3 == uVar2) goto LAB_c047cd20;
      }
      if (((uVar2 & 1) == 0) && ((uVar2 & 0x7c) * 0x800000 < 0x3a000001)) {
        uVar1 = mincore_page(&UNK_c0818e90 + ((uVar2 & 0x7c) >> 2) * 0x44,uVar2 >> 7);
        *puVar5 = uVar1;
      }
      else {
        *puVar5 = 1;
      }
      uVar4 = uVar4 + 0x1000;
      puVar5 = puVar5 + 1;
    } while (param_3 != uVar4);
  }
LAB_c047cd20:
  *(uint *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + (param_3 - param_2 >> 0xc);
  _cond_resched();
  return 0;
}
