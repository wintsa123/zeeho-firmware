// 功能：USB hub 的 ioctl 处理：关中断读取/修改端口状态、所有者或端口特性。
// 名称：hub_ioctl
// 地址：0xc05b9210
// 组件：Linux
// 反编译器：Ghidra 12.2

int hub_ioctl(int param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;

  iVar3 = *(int *)(param_1 + 0x20);
  iVar5 = 0;
  if ((iVar3 != 0x70) && (iVar5 = 0, *(int *)(iVar3 + 0x154) != 0)) {
    if (*(int *)(iVar3 + 0x1fc) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(*(int *)(iVar3 + 0x154) + 0x50) + 0x6c);
    }
  }
  if (param_2 == -0x7f7faaed) {
    disableIRQinterrupts();
    if (*(int *)(iVar3 + -0x70) < 1) {
      *param_3 = 0;
    }
    else {
      uVar6 = *(uint *)(iVar3 + 0x1fc);
      *param_3 = (byte)uVar6;
      uVar6 = uVar6 & 0xff;
      if (uVar6 != 0) {
        iVar3 = 0;
        pbVar1 = param_3;
        do {
          pbVar4 = (byte *)**(undefined4 **)(*(int *)(iVar5 + 0x114) + iVar3);
          bVar2 = 0;
          if (pbVar4 != (byte *)0x0) {
            bVar2 = *pbVar4;
          }
          pbVar1 = pbVar1 + 1;
          *pbVar1 = bVar2;
          iVar3 = iVar3 + 4;
        } while (pbVar1 != param_3 + uVar6);
      }
    }
    enableIRQinterrupts();
    iVar5 = *param_3 + 1;
  }
  else {
    iVar5 = -0x26;
  }
  return iVar5;
}
