// 功能：计算 gserial 写可用空间：关闭中断读取端口 TX 缓冲计数，按剩余空间公式（请求长度+偏移-已用）计算并返回可用字节数。
// 名称：gs_write_room
// 地址：0xc05da410
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gs_write_room(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x168);
  disableIRQinterrupts();
  uVar1 = 0;
  if (*(int *)(iVar2 + 0xa8) != 0) {
    __aeabi_uidivmod(((*(int *)(iVar2 + 0xf8) + *(int *)(iVar2 + 0xf0)) - *(int *)(iVar2 + 0xfc)) +
                     -1);
    uVar1 = extraout_r1;
  }
  printk(&DAT_c0777bb0,*(undefined1 *)(iVar2 + 0xad),param_1,uVar1,param_4);
  return uVar1;
}
