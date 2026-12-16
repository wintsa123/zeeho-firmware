// 功能：flow cache 刷新 tasklet：遍历所有哈希桶检查表项有效性，把失效项摘除并交给垃圾回收流程，同时递减待刷新 CPU 计数，归零时 complete 唤醒等待者。
// 名称：flow_cache_flush_tasklet
// 地址：0xc063a83c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc063a876) */
/* WARNING: Removing unreachable block (ram,0xc063a8a0) */

undefined4 * flow_cache_flush_tasklet(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 ***pppuVar5;
  undefined4 ****ppppuVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  undefined4 ****ppppuVar12;
  undefined4 ****ppppuStack_30;
  undefined4 ****ppppuStack_2c;

  puVar10 = (uint *)*param_1;
  ppppuStack_30 = &ppppuStack_30;
  ppppuStack_2c = &ppppuStack_30;
  uVar4 = *puVar10;
  piVar9 = (int *)puVar10[1];
  if (0 < 1 << (uVar4 & 0xff)) {
    iVar11 = 0;
    iVar8 = 0;
    do {
      ppppuVar7 = *(undefined4 *****)(*piVar9 + iVar8 * 4);
      if (ppppuVar7 != (undefined4 ****)0x0) {
        do {
          ppppuVar12 = (undefined4 ****)*ppppuVar7;
          if ((undefined4 ***)puVar10[0xd] == ppppuVar7[4]) {
            iVar2 = flow_entry_valid_part_0(ppppuVar7);
            if (iVar2 == 0) {
              ppppuVar6 = (undefined4 ****)*ppppuVar7;
              goto LAB_c063a87e;
            }
          }
          else {
            ppppuVar6 = ppppuVar12;
LAB_c063a87e:
            pppuVar5 = ppppuVar7[1];
            iVar11 = iVar11 + 1;
            *pppuVar5 = ppppuVar6;
            if (ppppuVar6 != (undefined4 ****)0x0) {
              ppppuVar6[1] = pppuVar5;
            }
            *ppppuVar7 = (undefined4 ***)0x100;
            ppppuVar7[1] = (undefined4 ***)0x200;
            *ppppuVar7 = &ppppuStack_30;
            ppppuVar7[1] = ppppuStack_2c;
            *ppppuStack_2c = ppppuVar7;
            ppppuStack_2c = ppppuVar7;
          }
          ppppuVar7 = ppppuVar12;
        } while (ppppuVar12 != (undefined4 ****)0x0);
        uVar4 = *puVar10;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 1 << (uVar4 & 0xff));
    if (iVar11 != 0) {
      flow_cache_queue_garbage_part_0(piVar9,iVar11,&ppppuStack_30,puVar10 + -0x59);
    }
  }
  piVar9 = param_1 + 1;
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    iVar8 = *piVar9;
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    puVar3 = (undefined4 *)complete(param_1 + 2);
    return puVar3;
  }
  return param_1;
}
