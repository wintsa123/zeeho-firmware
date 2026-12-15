// 功能：从 sg 文件私有请求链表中移除指定请求（关中断链表操作）。
// 名称：sg_remove_request
// 地址：0xc05a5d54
// 组件：Linux
// 反编译器：Ghidra 12.2

bool sg_remove_request(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if ((param_1 == 0 || param_2 == (int *)0x0) ||
     ((int *)(param_1 + 0x40) == *(int **)(param_1 + 0x40))) {
    return false;
  }
  disableIRQinterrupts();
  piVar2 = (int *)*param_2;
  if (param_2 != piVar2) {
    iVar1 = *param_2;
    piVar3 = (int *)param_2[1];
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    param_2[2] = 0;
    *param_2 = 0x100;
    param_2[1] = 0x200;
  }
  return param_2 != piVar2;
}
