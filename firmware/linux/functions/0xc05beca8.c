// 功能：释放 USB 端点已分配的流：调用 HCD 的 free_streams 回调。
// 名称：usb_free_streams
// 地址：0xc05beca8
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_free_streams(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + -0x3c);
  if (*(uint *)(iVar1 + -0x54) < 5) {
LAB_c05becdc:
    iVar1 = -0x16;
  }
  else if (param_3 == 0) {
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x9c) + 0x78))(iVar2,iVar1 + -0x70,param_2,0,param_4);
  }
  else {
    piVar3 = param_2 + -1;
    iVar5 = 0;
    do {
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + 1;
      if ((*piVar3 == 0) || (*(int *)(*piVar3 + 0x34) == 0)) goto LAB_c05becdc;
    } while (iVar5 != param_3);
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x9c) + 0x78))(iVar2,iVar1 + -0x70,param_2,iVar5,param_4);
    if (-1 < iVar1) {
      piVar3 = param_2;
      do {
        piVar4 = piVar3 + 1;
        *(undefined4 *)(*piVar3 + 0x34) = 0;
        piVar3 = piVar4;
      } while (piVar4 != param_2 + iVar5);
      return iVar1;
    }
  }
  return iVar1;
}
