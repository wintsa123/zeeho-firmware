// 功能：从 composite 配置中移除函数：调用函数释放回调、摘除函数链表并清零函数指针，最后调用 free_func 释放。
// 名称：usb_remove_function
// 地址：0xc05cebd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_remove_function(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (*(code **)(param_2 + 0x3c) != (code *)0x0) {
    (**(code **)(param_2 + 0x3c))(param_2);
  }
  piVar2 = *(int **)(param_2 + 0x5c);
  iVar1 = *(int *)(param_2 + 0x58);
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_2 + 0x58) = 0x100;
  *(undefined4 *)(param_2 + 0x5c) = 0x200;
  if (*(code **)(param_2 + 0x28) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05cec0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0x28))(param_1,param_2);
  return;
}
