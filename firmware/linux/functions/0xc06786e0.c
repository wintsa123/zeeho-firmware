// 功能：确认地址是否配置在本机：指定设备时直接调用 confirm_addr_indev，否则遍历网络命名空间全部设备查找匹配的 in_dev 并逐个确认。
// 名称：inet_confirm_addr
// 地址：0xc06786e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_confirm_addr(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;

  if (param_2 != 0) {
    iVar2 = confirm_addr_indev(param_2,param_3,param_4,param_5);
    return iVar2;
  }
  piVar1 = (int *)(param_1 + 0xa0);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    iVar2 = 0;
  }
  else {
    while ((piVar3[0x62] == 0 ||
           (uVar4 = confirm_addr_indev(piVar3[0x62],param_3),
           param_3 = (undefined4)((ulonglong)uVar4 >> 0x20), iVar2 = (int)uVar4, iVar2 == 0))) {
      piVar3 = (int *)*piVar3;
      if (piVar1 == piVar3) {
        return 0;
      }
    }
  }
  return iVar2;
}
