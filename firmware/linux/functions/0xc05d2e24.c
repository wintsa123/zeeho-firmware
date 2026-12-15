// 功能：检查 pending_gadget_drivers。
// 名称：check_pending_gadget_drivers
// 地址：0xc05d2e24
// 组件：Linux
// 反编译器：Ghidra 12.2

int check_pending_gadget_drivers(int param_1)

{
  int iVar1;
  char *__s2;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = DAT_c0829b04;
  if ((int **)DAT_c0829b04 != &DAT_c0829b04) {
    do {
      if ((char *)piVar3[-1] == (char *)0x0) {
LAB_c05d2e5a:
        iVar1 = udc_bind_to_driver(param_1,piVar3 + -0x1a);
        if (iVar1 != -0x205) {
          piVar4 = (int *)piVar3[1];
          iVar2 = *piVar3;
          *(int **)(iVar2 + 4) = piVar4;
          *piVar4 = iVar2;
          *piVar3 = 0x100;
          piVar3[1] = 0x200;
        }
        return iVar1;
      }
      __s2 = *(char **)(param_1 + 0x34);
      if (__s2 == (char *)0x0) {
        __s2 = *(char **)(param_1 + 0x10);
      }
      iVar1 = strcmp((char *)piVar3[-1],__s2);
      if (iVar1 == 0) goto LAB_c05d2e5a;
      piVar3 = (int *)*piVar3;
    } while ((int **)piVar3 != &DAT_c0829b04);
  }
  return 0;
}
