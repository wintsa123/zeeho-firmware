// 功能：从 file 路径取得 devpts 私有数据并增加引用：校验文件系统类型为 devpts，path_get 对应挂载并返回 sb_info；失败返回 NULL。
// 名称：devpts_acquire
// 地址：0xc04d1e18
// 组件：Linux
// 反编译器：Ghidra 12.2

int devpts_acquire(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piStack_18;
  undefined4 uStack_14;

  uStack_14 = *(undefined4 *)(param_1 + 0xc);
  piStack_18 = *(int **)(param_1 + 8);
  path_get(&piStack_18);
  iVar3 = piStack_18[1];
  if (*(int *)(iVar3 + 0x3c) != 0x1cd1) {
    iVar3 = path_pts(&piStack_18);
    if (iVar3 != 0) {
      path_put(&piStack_18);
      return iVar3;
    }
    iVar3 = piStack_18[1];
    if ((*(int *)(iVar3 + 0x3c) != 0x1cd1) || (*piStack_18 != *(int *)(iVar3 + 0x40))) {
      path_put(&piStack_18);
      return -0x13;
    }
  }
  piVar2 = (int *)(iVar3 + 0x54);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  iVar3 = *(int *)(iVar3 + 600);
  path_put(&piStack_18);
  return iVar3;
}
