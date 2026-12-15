// 功能：proc_reg_read：proc 文件 read 包装；原子获取 pde 引用，调用 proc_fops+0x8 的读回调，无回调返回 -EIO，最后 unuse_pde 释放。
// 名称：proc_reg_read
// 地址：0xc04c38f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_reg_read(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + -0x1c);
  piVar4 = (int *)(iVar7 + 0x44);
  iVar6 = 0;
  while( true ) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar8 = *piVar4;
      bVar2 = false;
      if (iVar8 == iVar6) {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar4 = iVar6 + 1;
        }
      }
    } while (bVar2);
    if (iVar8 == iVar6) break;
    if (iVar8 < 0) {
      return 0xfffffffb;
    }
    iVar6 = iVar8;
  }
  pcVar5 = *(code **)(*(int *)(iVar7 + 0x24) + 8);
  if (pcVar5 == (code *)0x0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar3 = (*pcVar5)();
  }
  unuse_pde(iVar7);
  return uVar3;
}
