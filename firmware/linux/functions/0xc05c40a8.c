// 功能：组合匹配：先调用 usb_match_device 匹配设备部分，再用 usb_match_one_id_intf 匹配接口部分，两者都匹配才返回真。
// 名称：usb_match_one_id
// 地址：0xc05c40a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_match_one_id(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  if (param_2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x20) + -0x70;
  uVar3 = usb_match_device(iVar2);
  if ((int)uVar3 == 0) {
    return 0;
  }
  uVar1 = usb_match_one_id_intf(iVar2,*(undefined4 *)(param_1 + 4),(int)((ulonglong)uVar3 >> 0x20));
  return uVar1;
}
