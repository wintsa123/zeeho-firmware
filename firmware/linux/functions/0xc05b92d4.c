// 功能：为 USB 接口声明 hub 端口：查找端口所有者并记录占用。
// 名称：usb_hub_claim_port
// 地址：0xc05b92d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_hub_claim_port(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piStack_c;

  iVar1 = find_port_owner(param_1,param_2,&piStack_c);
  if (iVar1 == 0) {
    if (*piStack_c == 0) {
      *piStack_c = param_3;
    }
    else {
      iVar1 = -0x10;
    }
  }
  return iVar1;
}
