// 功能：释放 gadget_strings configfs 对象：依次 kfree 序列号、产品名、厂商名三个字符串，把对象从配置项链表摘除并释放结构体内存。
// 名称：gadget_strings_attr_release
// 地址：0xc05d10ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d10b2) */

void gadget_strings_attr_release
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  kfree(*(undefined4 *)(param_1 + -0xc));
  kfree(*(undefined4 *)(param_1 + -8));
  kfree(*(undefined4 *)(param_1 + -4));
  iVar1 = *(int *)(param_1 + 0x50);
  piVar2 = *(int **)(param_1 + 0x54);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x50) = 0x100;
  *(undefined4 *)(param_1 + 0x54) = 0x200;
  kfree(param_1 + -0x2c,0x200,iVar1,param_4);
  return;
}
