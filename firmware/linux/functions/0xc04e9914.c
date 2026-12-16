// 功能：获取 overlay dentry 的路径类型编码：无 upper 时按 lower 层数返回 0（单层）或 4（多层），有 upper 且存在下层目录返回 6（合并目录），其余按 split/redirect 标记返回 2 或 3。
// 名称：ovl_path_type
// 地址：0xc04e9914
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_path_type(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 100);
  if (*piVar2 == 0) {
    if ((uint)piVar2[6] < 2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4;
    }
    return uVar1;
  }
  if ((piVar2[6] != 0) && ((**(ushort **)(param_1 + 0x28) & 0xf000) == 0x4000)) {
    return 6;
  }
  if ((char)piVar2[4] == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
