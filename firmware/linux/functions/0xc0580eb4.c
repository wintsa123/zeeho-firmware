// 功能：fbdss 熄屏/亮屏控制：把 blank 标志经 IPC 发给显示协处理器。
// 名称：fbdss_blank
// 地址：0xc0580eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fbdss_blank(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_10;
  uint uStack_c;

  uStack_10 = *(undefined4 *)(*(int *)(param_2 + 0x244) + 4);
  uStack_c = (uint)(param_1 != 0);
  iVar1 = IPC_FunctionCall(0x19,&uStack_10,8);
  if (iVar1 != 0) {
    printk(&DAT_c0768314,"fbdss_blank",0x6c9,iVar1);
  }
  return iVar1;
}
