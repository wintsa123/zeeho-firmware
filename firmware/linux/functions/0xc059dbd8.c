// 功能：显示 shost_active_mode。
// 名称：show_shost_active_mode
// 地址：0xc059dbd8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_shost_active_mode(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;

  if ((*(byte *)(param_1 + -0x180) & 3) == 0) {
    builtin_strncpy(param_3,"unknown\n",9);
    return 8;
  }
  uVar1 = show_shost_mode(*(byte *)(param_1 + -0x180) & 3,param_3);
  return uVar1;
}
