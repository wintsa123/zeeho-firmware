// 功能：分配 sg 请求对象：关中断从内核缓存/列表取请求结构，清零关键字段并记录当前时间（毫秒）。
// 名称：sg_add_request
// 地址：0xc05a5260
// 组件：Linux
// 反编译器：Ghidra 12.2

int * sg_add_request(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x4c);
  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x40);
  if (param_1 + 0x40 == iVar1) {
LAB_c05a5296:
    __memzero(piVar3,0xe0,param_3,iVar1,param_4);
    piVar3[2] = param_1;
    iVar1 = jiffies_to_msecs(0xffff8ad0);
    piVar3[0x17] = iVar1;
    piVar2 = *(int **)(param_1 + 0x44);
    *(int **)(param_1 + 0x44) = piVar3;
    *piVar3 = param_1 + 0x40;
    piVar3[1] = (int)piVar2;
    *piVar2 = (int)piVar3;
    return piVar3;
  }
  if (*(char *)(param_1 + 0xe4d) != '\0') {
    param_3 = (int *)(param_1 + 0xe4c);
    do {
      iVar1 = 0;
      if (piVar3[2] == 0) goto LAB_c05a5296;
      piVar3 = piVar3 + 0x38;
    } while (piVar3 != param_3);
  }
  return (int *)0x0;
}
