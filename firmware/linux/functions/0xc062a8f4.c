// 功能：读取队列通道数：调用驱动 get_channels 填充 ethtool_channels（cmd=0x3c）并拷贝 0x24 字节给用户。
// 名称：ethtool_get_channels
// 地址：0xc062a8f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_get_channels(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined1 auStack_30 [36];

  mmioset(auStack_30,0,0x20);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x134) + 0x94);
  uStack_34 = 0x3c;
  if (pcVar3 == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    (*pcVar3)(param_1,&uStack_34);
    uVar4 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (param_2 < 0xffffffdc && param_2 + 0x24 <= uVar4) {
      uVar4 = 0;
    }
    if ((uVar4 == 0) && (iVar2 = arm_copy_to_user(param_2,&uStack_34,0x24), iVar2 == 0)) {
      return 0;
    }
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
