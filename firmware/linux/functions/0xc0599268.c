// 功能：向底层 SCSI 驱动派发命令：调用 hostt->queuecommand 或队列化接口，处理返回状态并记录错误/忙计数。
// 名称：scsi_dispatch_cmd
// 地址：0xc0599268
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_dispatch_cmd(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1 + 0x36;
  iVar2 = *(int *)*param_1;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  piVar3 = (int *)*param_1;
  if (piVar3[0xe1] != 4) {
    if (piVar3[0xe1] - 8U < 2) {
      return 0x1056;
    }
    if ((int)((uint)*(byte *)((int)piVar3 + 0xad) << 0x1d) < 0) {
      *(byte *)(param_1[0x19] + 1) = *(byte *)(param_1[0x19] + 1) & 0x1f | (char)piVar3[0x14] << 5;
      piVar3 = (int *)*param_1;
    }
    if (*(ushort *)(*piVar3 + 0xc4) < *(ushort *)(param_1 + 0x17)) {
      param_1[0x30] = 0x50000;
      goto LAB_c05992fc;
    }
    if (*(int *)(iVar2 + 300) != 4) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x4c) + 0x18))();
      if ((iVar2 != 0) && ((iVar2 - 0x1056U & 0xfffffffd) != 0)) {
        iVar2 = 0x1055;
      }
      return iVar2;
    }
  }
  param_1[0x30] = 0x10000;
LAB_c05992fc:
  (*(code *)param_1[0x24])(param_1);
  return 0;
}
