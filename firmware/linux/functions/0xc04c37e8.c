// 功能：proc_reg_unlocked_ioctl：proc 文件 unlocked_ioctl 操作包装；原子获取 pde 引用后调用 proc_fops+0x24 的 unlocked_ioctl，若回调为空返回 -ENOTTY，最后 unuse_pde。
// 名称：proc_reg_unlocked_ioctl
// 地址：0xc04c37e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_reg_unlocked_ioctl(int param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(*(int *)(param_1 + 0x10) + -0x1c);
  piVar3 = (int *)(iVar8 + 0x44);
  iVar5 = 0;
  while( true ) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar7 = *piVar3;
      bVar2 = false;
      if (iVar7 == iVar5) {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar3 = iVar5 + 1;
        }
      }
    } while (bVar2);
    if (iVar7 == iVar5) break;
    if (iVar7 < 0) {
      return 0xffffffe7;
    }
    iVar5 = iVar7;
  }
  uVar6 = 0xffffffe7;
  pcVar4 = *(code **)(*(int *)(iVar8 + 0x24) + 0x24);
  if (pcVar4 != (code *)0x0) {
    uVar6 = (*pcVar4)();
  }
  unuse_pde(iVar8);
  return uVar6;
}
