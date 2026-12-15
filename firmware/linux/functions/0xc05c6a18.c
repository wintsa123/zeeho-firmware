// 功能：写入设备授权状态：0 调用 usb_deauthorize_device 取消授权，非 0 调用 usb_authorize_device 重新授权。
// 名称：authorized_store
// 地址：0xc05c6a18
// 组件：Linux
// 反编译器：Ghidra 12.2

uint authorized_store(uint param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint auStack_14 [2];

  iVar1 = sscanf(param_3,"%u\n",auStack_14);
  if (iVar1 == 1) {
    cVar3 = 0x6f < param_1;
    if (auStack_14[0] == 0) {
      uVar2 = usb_deauthorize_device(param_1 - 0x70);
    }
    else {
      uVar2 = usb_authorize_device();
    }
    uVar2 = uVar2 & (int)uVar2 >> 0x20;
    if (cVar3 == '\0') {
      uVar2 = param_4;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
