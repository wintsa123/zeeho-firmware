// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f15c18、FUN_00f19ce4，使用字符串 "unable to get descriptor, error %lX "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f15f04
// 地址：0xf15f04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f15f04(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;

  uVar6 = param_3 & 0xff;
  iVar7 = param_2;
  uVar2 = FUN_00f15c18(param_1,2,uVar6,param_2,9,param_2,param_3);
  if ((int)uVar2 < 9) {
    if ((int)uVar2 < 0) {
      FUN_00f19ce4("unable to get descriptor, error %lX\n",*(undefined4 *)(param_1 + 0x954),uVar2);
      return 0xffffffff;
    }
    pcVar5 = (char *)0x9;
    pcVar3 = "config descriptor too short (expected %i, got %i)\n";
  }
  else {
    uVar1 = *(ushort *)(param_2 + 2);
    uVar2 = (uint)uVar1;
    if (uVar2 < 0x201) {
      uVar4 = FUN_00f15c18(param_1,2,uVar6,param_2,uVar2,iVar7,param_3);
      *(char *)(param_2 + 2) = (char)uVar1;
      *(char *)(param_2 + 3) = (char)(uVar1 >> 8);
      return uVar4;
    }
    pcVar3 = "%s: failed to get descriptor - too long: %d\n";
    pcVar5 = "usb_get_configuration_no";
  }
  FUN_00f19ce4(pcVar3,pcVar5,uVar2);
  return 0xffffffff;
}
