// 功能：更新 children。
// 名称：update_children
// 地址：0xc067f0a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_children(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = 1 << *(sbyte *)(param_1 + 5) & 0xfffffffe;
  if (uVar2 != 0) {
    piVar3 = (int *)(param_1 + (uVar2 + 2) * 4);
    do {
      while( true ) {
        piVar3 = piVar3 + -1;
        iVar1 = *piVar3;
        uVar2 = uVar2 - 1;
        if (iVar1 != 0) break;
LAB_c067f0ce:
        if (uVar2 == 0) {
          return;
        }
      }
      if (param_1 != *(int *)(iVar1 + -4)) {
        *(int *)(iVar1 + -4) = param_1;
        goto LAB_c067f0ce;
      }
      update_children();
    } while (uVar2 != 0);
  }
  return;
}
