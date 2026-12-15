// 功能：proc_get_link：proc inode 的 get_link 实现；原子递增 pde 引用后把 delayed_call 清理函数设为 proc_put_link、参数设为 pde，返回 pde+0x3c 保存的符号链接目标指针。
// 名称：proc_get_link
// 地址：0xc04c39cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_get_link(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + -0x1c);
  piVar4 = (int *)(iVar6 + 0x44);
  iVar3 = 0;
  while( true ) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar2 = false;
      if (iVar5 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar4 = iVar3 + 1;
        }
      }
    } while (bVar2);
    if (iVar5 == iVar3) break;
    if (iVar5 < 0) {
      return 0xffffffea;
    }
    iVar3 = iVar5;
  }
  param_3[1] = iVar6;
  *param_3 = 0xc04c3715;
  return *(undefined4 *)(iVar6 + 0x3c);
}
