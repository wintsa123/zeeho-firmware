// 功能：usbfs release：释放占用的端口与接口、销毁异步请求与内存映射，自动挂起设备并释放句柄、pid 与 cred。
// 名称：usbdev_release
// 地址：0xc05c87ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usbdev_release(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  char in_CY;
  char cVar10;
  char in_OV;
  char cVar11;
  bool bVar12;
  byte in_Q;
  byte bVar13;
  uint in_cpsr;

  piVar5 = *(int **)(param_2 + 0x78);
  iVar7 = piVar5[2];
  mutex_lock(iVar7 + 0xa4);
  usb_hub_release_all_ports(iVar7,piVar5);
  iVar1 = *piVar5;
  piVar2 = (int *)piVar5[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  iVar1 = piVar5[0x10];
  *piVar5 = (int)piVar5;
  piVar5[1] = (int)piVar5;
  if (iVar1 != 0) {
    uVar6 = 0;
    do {
      while (iVar3 = ((uint)piVar5[0x10] >> (uVar6 & 0xff)) << 0x1f, -1 < iVar3) {
        uVar6 = uVar6 + 1;
        bVar12 = iVar1 == 0;
        in_OV = !bVar12 && SBORROW4(uVar6,0x20);
        in_CY = bVar12 || 0x1f < uVar6;
        if (bVar12 || uVar6 == 0x20) goto LAB_c05c87fe;
      }
      releaseintf(piVar5,uVar6,iVar1,iVar3,param_4);
      iVar1 = piVar5[0x10];
      uVar6 = uVar6 + 1;
      bVar12 = iVar1 == 0;
      in_OV = !bVar12 && SBORROW4(uVar6,0x20);
      in_CY = bVar12 || 0x1f < uVar6;
    } while (!bVar12 && uVar6 != 0x20);
  }
LAB_c05c87fe:
  destroy_async_constprop_0(piVar5 + 4);
  usb_autosuspend_device(iVar7);
  mutex_unlock(iVar7 + 0xa4);
  usb_put_dev(iVar7);
  put_pid(piVar5[0xd]);
  piVar2 = (int *)piVar5[0xe];
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    cVar9 = hasExclusiveAccess(piVar2);
    if ((bool)cVar9) {
      *piVar2 = iVar1 + -1;
    }
    cVar8 = '\0';
  } while (!(bool)cVar9);
  if (iVar1 + -1 == 0) {
    __put_cred();
  }
  in_Q = cVar8 << 4 | cVar9 << 3 | in_CY << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  piVar2 = (int *)piVar5[6];
  while (piVar5 + 6 != piVar2) {
    piVar2 = (int *)piVar5[6];
    iVar1 = *piVar2;
    piVar4 = (int *)piVar2[1];
    *(int **)(iVar1 + 4) = piVar4;
    *piVar4 = iVar1;
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    uVar6 = in_cpsr & 0xffffff00;
    bVar13 = (in_cpsr >> 0x1b & 1) != 0;
    cVar11 = (in_cpsr >> 0x1c & 1) != 0;
    cVar10 = (in_cpsr >> 0x1d & 1) != 0;
    cVar8 = (in_cpsr >> 0x1e & 1) != 0;
    cVar9 = (int)in_cpsr < 0;
    if (piVar2 == (int *)0x0) break;
    free_async(piVar2,(uint)in_Q << 0x1b);
    in_Q = cVar9 << 4 | cVar8 << 3 | cVar10 << 2 | cVar11 << 1 | bVar13;
    disableIRQinterrupts();
    in_cpsr = uVar6;
    piVar2 = (int *)piVar5[6];
  }
  kfree(piVar5);
  return 0;
}
