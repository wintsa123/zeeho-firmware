// 功能：special mapping 缺页处理：旧式映射按 pgoff 从 vm_private_data 的页面数组取页；否则调用自定义 vm_ops->fault 或按 vm_pgoff 偏移索引页面数组，get_page 后设 vmf->page，越界返回 VM_FAULT_SIGBUS。
// 名称：special_mapping_fault
// 地址：0xc047ddc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 special_mapping_fault(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  if (*(undefined **)(param_1 + 0x48) == &DAT_c06d2344) {
    piVar6 = *(int **)(param_1 + 0x54);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x54);
    if (*(code **)(iVar2 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc047dde4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1);
      return uVar3;
    }
    piVar6 = *(int **)(iVar2 + 4);
  }
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 != 0) {
    piVar4 = piVar6;
    do {
      piVar6 = piVar4 + 1;
      if (*piVar4 == 0) {
        return 2;
      }
      iVar2 = iVar2 + -1;
      piVar4 = piVar6;
    } while (iVar2 != 0);
  }
  iVar2 = *piVar6;
  if (iVar2 == 0) {
    return 2;
  }
  if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
    iVar5 = *(int *)(iVar2 + 0x14) + -1;
  }
  else {
    iVar5 = iVar2;
  }
  piVar6 = (int *)(iVar5 + 0x10);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
  *(int *)(param_2 + 0x14) = iVar2;
  return 0;
}
