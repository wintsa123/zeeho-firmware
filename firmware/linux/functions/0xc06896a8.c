// 功能：注册IPv4 ESP错误回调的处理函数（转交esp4_err）。
// 名称：xfrm4_esp_err
// 地址：0xc06896a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_esp_err(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_c0802f00;
  while ((iVar2 != 0 && (iVar1 = (**(code **)(iVar2 + 0xc))(param_1,param_2), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 0x10);
  }
  return;
}
