// 功能：校验以太网设备当前 MAC 地址是否合法：dev_addr 首字节不能是组播位且 6 字节不能全零，否则返回 -EADDRNOTAVAIL。
// 名称：eth_validate_addr
// 地址：0xc063cf60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_validate_addr(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = **(int **)(param_1 + 0x1d8);
  if (iVar2 << 0x1f < 0) {
    return 0xffffff9d;
  }
  if (iVar2 == 0 && (short)(*(int **)(param_1 + 0x1d8))[1] == 0) {
    uVar1 = 0xffffff9d;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
