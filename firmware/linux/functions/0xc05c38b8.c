// 功能：把驱动的动态 ID 链表格式化为 sysfs 文本，含可选的 bInterfaceClass。
// 名称：usb_show_dynids
// 地址：0xc05c38b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_show_dynids(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*param_1;
  if (param_1 == piVar2) {
    return 0;
  }
  iVar3 = 0;
  do {
    while( true ) {
      if (*(char *)((int)piVar2 + 0x15) == '\0') break;
      iVar1 = scnprintf(param_2 + iVar3,0x1000 - iVar3,"%04x %04x %02x\n",
                        *(undefined2 *)((int)piVar2 + 10),(short)piVar2[3],
                        *(char *)((int)piVar2 + 0x15));
      piVar2 = (int *)*piVar2;
      iVar3 = iVar3 + iVar1;
      if (param_1 == piVar2) {
        return iVar3;
      }
    }
    iVar1 = scnprintf(param_2 + iVar3,0x1000 - iVar3,"%04x %04x\n",*(undefined2 *)((int)piVar2 + 10)
                      ,(short)piVar2[3]);
    piVar2 = (int *)*piVar2;
    iVar3 = iVar3 + iVar1;
  } while (param_1 != piVar2);
  return iVar3;
}
