// 功能：关闭 HID debug events 文件：在关中断下释放 kfifo 与 hid_debug_list 结构。
// 名称：hid_debug_events_release
// 地址：0xc060c0e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
hid_debug_events_release(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar3 = *(int *)(param_2 + 0x78);
  disableIRQinterrupts();
  piVar2 = *(int **)(iVar3 + 0x20);
  iVar1 = *(int *)(iVar3 + 0x1c);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(iVar3 + 0x1c) = 0x100;
  *(undefined4 *)(iVar3 + 0x20) = 0x200;
  __kfifo_free(iVar3,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
               iVar1,piVar2,param_4);
  kfree(iVar3);
  return 0;
}
