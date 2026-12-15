// 功能：根据 hub 端口特性调整设备 removable 属性：读取端口状态并设置下游设备的 removable 标志。
// 名称：usb_hub_adjust_deviceremovable
// 地址：0xc05be288
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hub_adjust_deviceremovable(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar6;
  int *piVar5;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c4) == 0)) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x26c);
  if ((iVar9 != 0) &&
     (iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c4) + 0x50) + 0x6c), iVar11 != 0)) {
    if (*(char *)(param_1 + 0x1ae) == '\x03') {
      uVar7 = *(ushort *)(param_2 + 10);
      uVar4 = (uint)uVar7;
      if (0 < iVar9) {
        uVar10 = 1;
        piVar5 = *(int **)(iVar11 + 0x114);
        do {
          piVar6 = piVar5 + 1;
          if ((*(int *)(*piVar5 + 0x14c) == 2) &&
             (uVar2 = 1 << (uVar10 & 0xff), (uVar2 & uVar4) == 0)) {
            uVar4 = uVar4 | uVar2 & 0xffff;
          }
          uVar7 = (ushort)uVar4;
          uVar10 = uVar10 + 1;
          piVar5 = piVar6;
        } while (*(int **)(iVar11 + 0x114) + iVar9 != piVar6);
      }
      *(ushort *)(param_2 + 10) = uVar7;
      return;
    }
    if (0 < iVar9) {
      uVar4 = 1;
      iVar3 = 0;
      do {
        piVar5 = (int *)(*(int *)(iVar11 + 0x114) + iVar3);
        iVar3 = iVar3 + 4;
        if (*(int *)(*piVar5 + 0x14c) == 2) {
          uVar10 = uVar4 & 7;
          if (-1 < (int)-uVar4) {
            uVar10 = -(-uVar4 & 7);
          }
          uVar2 = uVar4 + 7 & (int)uVar4 >> 0x20;
          if (uVar4 != 0) {
            uVar2 = uVar4;
          }
          uVar10 = 1 << (uVar10 & 0xff);
          iVar8 = param_2 + ((int)uVar2 >> 3);
          bVar1 = *(byte *)(iVar8 + 7);
          if ((uVar10 & bVar1) == 0) {
            *(byte *)(iVar8 + 7) = bVar1 | (byte)uVar10;
            iVar9 = *(int *)(param_1 + 0x26c);
          }
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 <= iVar9);
    }
  }
  return;
}
