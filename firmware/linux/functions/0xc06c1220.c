// 功能：AF_PACKET getname：填充sockaddr_ll的协议、接口索引、硬件类型、地址长度与设备MAC。
// 名称：packet_getname
// 地址：0xc06c1220
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_getname(int param_1,undefined2 *param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (param_4 != 0) {
    return 0xffffffa1;
  }
  *param_2 = 0x11;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(iVar3 + 0x304);
  uVar2 = *(undefined2 *)(iVar3 + 0x308);
  *(undefined1 *)(param_2 + 5) = 0;
  param_2[1] = uVar2;
  iVar3 = dev_get_by_index_rcu(&DAT_c082e2c8,*(undefined4 *)(iVar3 + 0x304));
  if (iVar3 == 0) {
    param_2[4] = 0;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
  }
  else {
    param_2[4] = *(undefined2 *)(iVar3 + 0x154);
    bVar1 = *(byte *)(iVar3 + 0x17f);
    *(byte *)((int)param_2 + 0xb) = bVar1;
    mmiocpy(param_2 + 6,*(void **)(iVar3 + 0x1d8),(uint)bVar1);
  }
  *param_3 = *(byte *)((int)param_2 + 0xb) + 0xc;
  return 0;
}
