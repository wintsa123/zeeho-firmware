// 功能：处理固件烧写：拷贝 0x88 字节 ethtool_flashdev 请求，确保设备名字符串终止，再调用驱动 flash_device 回调。
// 名称：ethtool_flash_device
// 地址：0xc062a6c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_flash_device(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_90 [135];
  undefined1 uStack_9;

  puVar4 = auStack_90;
  uVar3 = *(uint *)(((uint)auStack_90 & 0xffffe000) + 8);
  if (param_2 < 0xffffff78 && param_2 + 0x88 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_90,param_2,0x88);
    puVar4 = auStack_90 + (0x88 - iVar1);
    if (iVar1 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x134) + 0x7c) == 0) {
        return 0xffffffa1;
      }
      uStack_9 = 0;
      uVar2 = (**(code **)(*(int *)(param_1 + 0x134) + 0x7c))(param_1,auStack_90);
      return uVar2;
    }
  }
  else {
    iVar1 = 0x88;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
