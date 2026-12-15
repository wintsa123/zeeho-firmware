// 功能：proc_reg_llseek：proc 文件 llseek 包装；获取 pde 引用后取 proc_fops+0x4 的 llseek 回调，缺省使用 default_llseek，完成后 unuse_pde 并返回 64 位新偏移或错误。
// 名称：proc_reg_llseek
// 地址：0xc04c3958
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 proc_reg_llseek(int param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + -0x1c);
  piVar3 = (int *)(iVar7 + 0x44);
  iVar5 = 0;
  while( true ) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar6 = *piVar3;
      bVar2 = false;
      if (iVar6 == iVar5) {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar3 = iVar5 + 1;
        }
      }
    } while (bVar2);
    if (iVar6 == iVar5) break;
    if (iVar6 < 0) {
      return 0xffffffffffffffea;
    }
    iVar5 = iVar6;
  }
  pcVar4 = *(code **)(*(int *)(iVar7 + 0x24) + 4);
  if (pcVar4 == (code *)0x0) {
    pcVar4 = default_llseek + 1;
  }
  uVar8 = (*pcVar4)();
  unuse_pde(iVar7);
  return uVar8;
}
