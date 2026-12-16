// 功能：把函数加入配置：校验 bind/unbind 回调非空，挂入配置函数链表，必要时 usb_function_deactivate，然后调用函数的 bind 回调。
// 名称：usb_add_function
// 地址：0xc05ceef8
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_add_function(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  if ((*(int *)(param_2 + 0x34) == 0) || (*(int *)(param_2 + 0x3c) == 0)) {
    iVar1 = -0x16;
    printk(&DAT_c0775b5c,"usb_add_function",0x10d,*(int *)(param_2 + 0x34),*(int *)(param_2 + 0x3c))
    ;
  }
  else {
    *(int *)(param_2 + 0x18) = param_1;
    piVar2 = *(int **)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = param_2 + 0x58;
    *(int *)(param_2 + 0x58) = param_1 + 0x28;
    *(int **)(param_2 + 0x5c) = piVar2;
    *piVar2 = param_2 + 0x58;
    if (((int)((uint)*(byte *)(param_2 + 0x68) << 0x1f) < 0) &&
       (iVar1 = usb_function_deactivate(param_2), iVar1 != 0)) {
      printk(&DAT_c0775b74,"usb_add_function",0x118,iVar1);
    }
    else {
      iVar1 = 0;
      if ((*(code **)(param_2 + 0x24) != (code *)0x0) &&
         (iVar1 = (**(code **)(param_2 + 0x24))(param_1,param_2), iVar1 < 0)) {
        printk(&DAT_c0775b74,"usb_add_function",0x121,iVar1);
        iVar3 = *(int *)(param_2 + 0x58);
        piVar2 = *(int **)(param_2 + 0x5c);
        *(int **)(iVar3 + 4) = piVar2;
        *piVar2 = iVar3;
        *(undefined4 *)(param_2 + 0x58) = 0x100;
        *(undefined4 *)(param_2 + 0x5c) = 0x200;
        *(undefined4 *)(param_2 + 0x18) = 0;
      }
      uVar4 = (uint)*(byte *)(param_1 + 0x31);
      if ((-1 < (int)(uVar4 << 0x1d)) && (*(int *)(param_2 + 8) != 0)) {
        uVar4 = uVar4 | 4;
        *(char *)(param_1 + 0x31) = (char)uVar4;
      }
      if ((-1 < (int)(uVar4 << 0x1e)) && (*(int *)(param_2 + 0xc) != 0)) {
        uVar4 = *(byte *)(param_1 + 0x31) | 2;
        *(char *)(param_1 + 0x31) = (char)uVar4;
      }
      if ((-1 < (int)(uVar4 << 0x1f)) && (*(int *)(param_2 + 0x10) != 0)) {
        uVar4 = *(byte *)(param_1 + 0x31) | 1;
        *(char *)(param_1 + 0x31) = (char)uVar4;
      }
      if ((-1 < (int)(uVar4 << 0x1c)) && (*(int *)(param_2 + 0x14) != 0)) {
        *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) | 8;
      }
    }
  }
  return iVar1;
}
