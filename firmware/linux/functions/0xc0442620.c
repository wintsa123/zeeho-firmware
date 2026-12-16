// 功能：注册 handler_proc。
// 名称：register_handler_proc
// 地址：0xc0442620
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_handler_proc(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char acStack_98 [132];

  iVar2 = irq_to_desc();
  if (((*(int *)(iVar2 + 0x7c) == 0) || (*(int *)(param_2 + 0x30) != 0)) ||
     (*(int *)(param_2 + 0x2c) == 0)) {
    return;
  }
  iVar3 = irq_to_desc(param_1);
  disableIRQinterrupts();
  iVar3 = *(int *)(iVar3 + 0x38);
  if (iVar3 != 0) {
    do {
      if ((param_2 != iVar3) && (*(char **)(iVar3 + 0x2c) != (char *)0x0)) {
        iVar4 = strcmp(*(char **)(param_2 + 0x2c),*(char **)(iVar3 + 0x2c));
        bVar1 = false;
        if (iVar4 == 0) goto LAB_c0442668;
      }
      iVar3 = *(int *)(iVar3 + 0xc);
    } while (iVar3 != 0);
    bVar1 = true;
LAB_c0442668:
    if (!bVar1) {
      return;
    }
  }
  snprintf(acStack_98,0x80,"%s",*(char **)(param_2 + 0x2c));
  uVar5 = proc_mkdir(acStack_98,*(undefined4 *)(iVar2 + 0x7c));
  *(undefined4 *)(param_2 + 0x30) = uVar5;
  return;
}
