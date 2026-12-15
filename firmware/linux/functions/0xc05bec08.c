// 功能：为 USB 端点分配流 ID：校验端点/HCD 能力，调用驱动 alloc_streams 回调并记录返回的流数量。
// 名称：usb_alloc_streams
// 地址：0xc05bec08
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_alloc_streams(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int iVar4;
  int iVar5;
  code *pcVar6;

  iVar4 = *(int *)(param_1 + 0x20);
  iVar1 = *(int *)(iVar4 + -0x3c);
  pcVar6 = *(code **)(*(int *)(iVar1 + 0x9c) + 0x74);
  if (((pcVar6 == (code *)0x0) || (*(int *)(*(int *)(iVar1 + 0x9c) + 0x78) == 0)) ||
     (*(uint *)(iVar4 + -0x54) < 5)) {
LAB_c05bec60:
    iVar1 = -0x16;
  }
  else if (*(uint *)(iVar4 + -0x58) < 7) {
    iVar1 = -0x13;
  }
  else if (param_3 == 0) {
    iVar1 = (*pcVar6)(iVar1,iVar4 + -0x70,param_2,0,param_4,param_5);
  }
  else {
    piVar2 = param_2 + -1;
    iVar5 = 0;
    do {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      if (((*(byte *)(*piVar2 + 3) & 3) != 2) || (*(int *)(*piVar2 + 0x34) != 0)) goto LAB_c05bec60;
    } while (iVar5 != param_3);
    iVar1 = (*pcVar6)(iVar1,iVar4 + -0x70,param_2,iVar5,param_4,param_5);
    if (-1 < iVar1) {
      piVar2 = param_2;
      do {
        piVar3 = piVar2 + 1;
        *(int *)(*piVar2 + 0x34) = iVar1;
        piVar2 = piVar3;
      } while (param_2 + iVar5 != piVar3);
      return iVar1;
    }
  }
  return iVar1;
}
