// 功能：USB 大容量存储 Bulk-Only 传输：发送 31 字节 CBW、执行数据输入/输出、读取 CSW 并校验签名与状态，返回 USB_STOR_TRANSPORT 结果。
// 名称：usb_stor_Bulk_transport
// 地址：0xc05ccf34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_Bulk_transport(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uStack_28;
  int aiStack_24 [2];

  piVar7 = *(int **)(param_2 + 0xac);
  uVar9 = param_1[0x1d];
  bVar10 = *(int *)(param_2 + 0x18) << 0x19 < 0;
  if (bVar10) {
    *(undefined1 *)((int)piVar7 + 0x1f) = 0;
  }
  piVar7[2] = uVar9;
  *piVar7 = 0x43425355;
  if (bVar10) {
    uVar8 = 0x20;
  }
  else {
    uVar8 = 0x1f;
  }
  if (param_1[0x18] == 2) {
    uVar4 = 0x80;
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar4;
  iVar1 = *(int *)(param_2 + 0x58) + 1;
  *(int *)(param_2 + 0x58) = iVar1;
  piVar7[1] = iVar1;
  bVar5 = *(byte *)(*param_1 + 0x50);
  *(byte *)((int)piVar7 + 0xd) = bVar5;
  if (*(int *)(param_2 + 0x18) << 0x1d < 0) {
    *(byte *)((int)piVar7 + 0xd) = bVar5 | (byte)(*(int *)(*param_1 + 0x44) << 4);
  }
  *(char *)((int)piVar7 + 0xe) = (char)param_1[0x17];
  __memzero((void *)((int)piVar7 + 0xf),0x10);
  mmiocpy((void *)((int)piVar7 + 0xf),(void *)param_1[0x19],(uint)*(byte *)((int)piVar7 + 0xe));
  iVar1 = usb_stor_bulk_transfer_buf(param_2,*(undefined4 *)(param_2 + 0x20),piVar7,uVar8,0);
  if (iVar1 != 0) {
    return 3;
  }
  if (*(int *)(param_2 + 0x18) << 0x17 < 0) {
    usleep_range(0x7d,0x96);
  }
  bVar10 = false;
  if (uVar9 == 0) {
LAB_c05cd016:
    iVar1 = usb_stor_bulk_transfer_buf
                      (param_2,*(undefined4 *)(param_2 + 0x24),piVar7,0xd,aiStack_24);
    if (iVar1 == 1) {
      if (aiStack_24[0] != 0) {
        return 3;
      }
      iVar1 = usb_stor_bulk_transfer_buf
                        (param_2,*(undefined4 *)(param_2 + 0x24),piVar7,0xd,aiStack_24);
    }
    if (iVar1 == 2) {
      iVar1 = usb_stor_bulk_transfer_buf(param_2,*(undefined4 *)(param_2 + 0x24),piVar7,0xd,0);
    }
    if (iVar1 != 0) {
      return 3;
    }
  }
  else {
    uVar8 = *(undefined4 *)(param_2 + 0x24);
    if (param_1[0x18] != 2) {
      uVar8 = *(undefined4 *)(param_2 + 0x20);
    }
    iVar1 = usb_stor_bulk_srb(param_2,uVar8,param_1);
    if (iVar1 == 2) {
      if ((*(byte *)param_1[0x19] & 0xfd) == 0x28) {
        printk("\n\n SCSI:%x stall \n");
        Usb_dev_power_reset(*(undefined4 *)(param_2 + 0xc),2000);
      }
      goto LAB_c05cd016;
    }
    if (iVar1 == 4) {
      return 3;
    }
    bVar10 = iVar1 == 3;
    if (((iVar1 != 1) || (param_1[0x18] != 2)) || (uVar9 - param_1[0x1e] != 0xd)) goto LAB_c05cd016;
    uStack_28 = 0;
    aiStack_24[0] = 0;
    iVar1 = usb_stor_access_xfer_buf(piVar7,0xd,param_1,&uStack_28,aiStack_24,1);
    if ((iVar1 != 0xd) || (*piVar7 != 0x53425355)) goto LAB_c05cd016;
    param_1[0x1e] = uVar9;
  }
  if (((piVar7[1] != *(int *)(param_2 + 0x58)) && (-1 < *(int *)(param_2 + 0x18) << 0x11)) ||
     (bVar5 = *(byte *)(piVar7 + 3), 2 < bVar5)) {
    return 3;
  }
  uVar2 = piVar7[2];
  if (*(int *)(param_2 + 0x3c) == 0) {
    *(int *)(param_2 + 0x3c) = *piVar7;
    bVar5 = *(byte *)(piVar7 + 3);
  }
  else if (*(int *)(param_2 + 0x3c) != *piVar7) {
    return 3;
  }
  if ((uVar2 == 0) || ((int)(*(uint *)(param_2 + 0x18) << 0x1a) < 0)) goto LAB_c05cd080;
  if (bVar5 == 0) {
    uVar6 = param_1[0x1e];
    if (uVar6 == 0) {
      if (*(char *)param_1[0x19] == '\x12') {
        if (uVar9 == 0x24) goto LAB_c05cd078;
      }
      else if (uVar9 == 8 && *(char *)param_1[0x19] == '%') {
LAB_c05cd078:
        *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x20;
        bVar5 = *(byte *)(piVar7 + 3);
        goto LAB_c05cd080;
      }
    }
  }
  else {
    uVar6 = param_1[0x1e];
  }
  if (uVar9 <= uVar2) {
    uVar2 = uVar9;
  }
  if ((int)uVar2 < (int)uVar6) {
    uVar2 = uVar6;
  }
  param_1[0x1e] = uVar2;
  bVar5 = *(byte *)(piVar7 + 3);
LAB_c05cd080:
  if (bVar5 != 0) {
    if (bVar5 == 1) {
      uVar8 = 1;
    }
    else {
      uVar8 = 3;
    }
    return uVar8;
  }
  if (bVar10) {
    puVar3 = (undefined4 *)param_1[0x23];
    *puVar3 = 0x50070;
    puVar3[1] = 0xa000000;
    puVar3[2] = 0;
    puVar3[3] = 0x24;
    *(undefined2 *)(puVar3 + 4) = 0;
    return 2;
  }
  return 0;
}
