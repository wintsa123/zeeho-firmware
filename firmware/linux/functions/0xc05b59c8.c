// 功能：注销 cdrom。
// 名称：unregister_cdrom
// 地址：0xc05b59c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_cdrom(int *param_1)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c0824e4c);
  iVar1 = param_1[1];
  piVar2 = (int *)param_1[2];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[1] = 0x100;
  param_1[2] = 0x200;
  mutex_unlock(&DAT_c0824e4c);
  if ((code *)param_1[0x15] != (code *)0x0) {
    (*(code *)param_1[0x15])(param_1);
  }
  *(int *)(*param_1 + 0x38) = *(int *)(*param_1 + 0x38) + -1;
  return;
}
