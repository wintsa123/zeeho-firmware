// 功能：获取 overlay dentry 的真实路径及类型：有 upper 时取 upper 路径并按目录/合并标记返回 6/2/3；无 upper 时取第一 lower 路径并按层数返回 4 或 0。
// 名称：ovl_path_real
// 地址：0xc04e995c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_path_real(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  piVar2 = *(int **)(param_1 + 100);
  if (*piVar2 != 0) {
    if ((piVar2[6] == 0) || ((**(ushort **)(param_1 + 0x28) & 0xf000) != 0x4000)) {
      if ((char)piVar2[4] == '\0') {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 6;
    }
    *param_2 = **(int **)(*(int *)(param_1 + 0x5c) + 600);
    param_2[1] = *piVar2;
    return uVar3;
  }
  if ((uint)piVar2[6] < 2) {
    if (piVar2[6] == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      return 0;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 4;
  }
  iVar1 = piVar2[8];
  *param_2 = piVar2[7];
  param_2[1] = iVar1;
  return uVar3;
}
