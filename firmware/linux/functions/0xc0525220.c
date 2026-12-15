// 功能：扩展磁盘分区表数组：kmalloc 容纳更多分区项的新表并用 call_rcu_sched 替换旧表，失败返回 -ENOMEM。
// 名称：disk_expand_part_tbl
// 地址：0xc0525220
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 disk_expand_part_tbl(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x38);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 8);
  }
  iVar7 = param_2 + 1;
  if (iVar7 < 0) {
LAB_c0525296:
    uVar1 = 0xffffffea;
  }
  else {
    if (*(int *)(param_1 + 0x214) << 0x19 < 0) {
      iVar4 = 0x100;
LAB_c0525292:
      if (iVar4 < iVar7) goto LAB_c0525296;
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) goto LAB_c0525292;
    }
    if (iVar6 < iVar7) {
      iVar4 = __kmalloc((param_2 + 5) * 4,0x24080c0);
      if (iVar4 == 0) {
        return 0xfffffff4;
      }
      *(int *)(iVar4 + 8) = iVar7;
      if (0 < iVar6) {
        puVar3 = (undefined4 *)(iVar5 + 0xc);
        iVar5 = 0;
        puVar2 = (undefined4 *)(iVar4 + 0x10);
        do {
          puVar3 = puVar3 + 1;
          iVar5 = iVar5 + 1;
          *puVar2 = *puVar3;
          puVar2 = puVar2 + 1;
        } while (iVar6 != iVar5);
      }
      iVar6 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar4;
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0xc) = 0;
        call_rcu_sched(iVar6,0);
        return 0;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
