// 功能：分离前准备：递归遍历目录树，检查活动项与依赖计数，给 dirent 标记 DETACHING（0x100），有占用则失败返回。
// 名称：configfs_detach_prep
// 地址：0xc04d00b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int configfs_detach_prep(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 100);
  *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) | 0x100;
  if ((int *)(iVar4 + 0x18) != *(int **)(iVar4 + 0x18)) {
    return -0x10;
  }
  piVar2 = *(int **)(iVar4 + 0x10);
  do {
    if ((int *)(iVar4 + 0x10) == piVar2) {
      return 0;
    }
    if ((piVar2[6] != 0) && (uVar3 = piVar2[7], (uVar3 & 0xc) == 0)) {
      if (-1 < (int)(uVar3 << 0x18)) {
        return -0x27;
      }
      if ((int)(uVar3 << 0x16) < 0) {
        if (param_2 == (int *)0x0) {
          return -0xb;
        }
        iVar4 = piVar2[9];
        if (iVar4 != 0) {
          lockref_get(iVar4 + 0x54,param_2);
        }
        *param_2 = iVar4;
        return -0xb;
      }
      iVar1 = configfs_detach_prep(piVar2[9]);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
