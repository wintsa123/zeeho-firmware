// 功能：overlayfs dentry 重验证：逐层对带重验证操作的底层 dentry 调用 d_revalidate，返回负值即返回错误，返回 0 时按标志返回 -ESTALE 并调用 d_invalidate。
// 名称：ovl_dentry_revalidate
// 地址：0xc04e8ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_dentry_revalidate(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 100);
  uVar2 = *(uint *)(iVar5 + 0x18);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      piVar4 = *(int **)(iVar5 + 0x20 + uVar3 * 8);
      if (*piVar4 << 0x1d < 0) {
        iVar1 = (**(code **)piVar4[0x16])(piVar4,param_2);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 == 0) {
          if (param_2 << 0x19 < 0) {
            return -0x74;
          }
          d_invalidate(piVar4);
          return -0x74;
        }
        uVar2 = *(uint *)(iVar5 + 0x18);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return 1;
}
