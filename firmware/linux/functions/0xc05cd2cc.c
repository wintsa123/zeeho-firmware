// 功能：Control/Bulk 协议传输：通过控制端点发送命令、用批量端点收发数据、必要时读中断端点，处理失败并清除 halt。
// 名称：usb_stor_CB_transport
// 地址：0xc05cd2cc
// 组件：Linux
// 反编译器：Ghidra 12.2

byte usb_stor_CB_transport(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;

  iVar8 = *(int *)(param_1 + 0x74);
  mmiocpy(*(void **)(param_2 + 0xac),*(void **)(param_1 + 100),(uint)*(ushort *)(param_1 + 0x5c));
  iVar2 = usb_stor_ctrl_transfer
                    (param_2,*(undefined4 *)(param_2 + 0x28),0,0x21,0,
                     *(undefined1 *)(param_2 + 0x43),*(undefined4 *)(param_2 + 0xac),
                     *(undefined2 *)(param_1 + 0x5c));
  if (iVar2 == 2) {
    return 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if (iVar8 != 0) {
      iVar2 = *(int *)(param_2 + 0x24);
      if (*(int *)(param_1 + 0x60) != 2) {
        iVar2 = *(int *)(param_2 + 0x20);
      }
      iVar8 = usb_stor_bulk_srb(param_2,iVar2,param_1);
      if (iVar8 == 2) {
        return 1;
      }
      if (2 < iVar8) {
        return 3;
      }
    }
    if (*(char *)(param_2 + 0x41) != '\0') {
      return 0;
    }
    uVar7 = *(uint *)(param_2 + 0x30);
    iVar8 = *(int *)(param_2 + 0xc);
    uVar4 = (uVar7 & 0x7ffff) >> 0xf;
    if ((int)(uVar7 << 0x18) < 0) {
      iVar5 = uVar4 + 0x72;
    }
    else {
      iVar5 = uVar4 + 0x82;
    }
    uVar9 = *(undefined4 *)(param_2 + 0xac);
    iVar5 = *(int *)(iVar8 + iVar5 * 4);
    uVar4 = 0;
    if ((iVar5 != 0) && (uVar4 = (uint)*(ushort *)(iVar5 + 4), 1 < uVar4)) {
      uVar4 = 2;
    }
    iVar5 = *(int *)(param_2 + 0x7c);
    uVar3 = (uint)*(byte *)(param_2 + 0x44);
    *(uint *)(iVar5 + 0x54) = uVar4;
    *(undefined4 *)(iVar5 + 0x78) = 0xc05ccb4d;
    *(int *)(iVar5 + 0x28) = iVar8;
    *(uint *)(iVar5 + 0x30) = uVar7;
    *(undefined4 *)(iVar5 + 0x40) = uVar9;
    *(undefined4 *)(iVar5 + 0x74) = 0;
    if (*(uint *)(iVar8 + 0x1c) == 3 || 4 < *(uint *)(iVar8 + 0x1c)) {
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      if (0xf < uVar3) {
        uVar3 = 0x10;
      }
      uVar3 = 1 << (uVar3 - 1 & 0xff);
    }
    *(uint *)(iVar5 + 0x6c) = uVar3;
    *(undefined4 *)(iVar5 + 100) = 0xffffffff;
    uVar9 = usb_stor_msg_common(param_2,0);
    iVar8 = interpret_urb_result
                      (param_2,uVar7,2,uVar9,*(undefined4 *)(*(int *)(param_2 + 0x7c) + 0x58));
    if (iVar8 == 0) {
      if (*(char *)(param_2 + 0x40) == '\x04') {
        if (**(char **)(param_1 + 100) == '\x12' || **(char **)(param_1 + 100) == '\x03') {
          return 0;
        }
        if (**(char **)(param_2 + 0xac) == '\0') {
          return 0;
        }
      }
      else if (**(char **)(param_2 + 0xac) == '\0') {
        bVar1 = (*(char **)(param_2 + 0xac))[1];
        bVar6 = bVar1 & 0xf;
        if ((bVar1 & 0xf) == 0) {
          return bVar6;
        }
        if (bVar6 != 1) {
          return 3;
        }
      }
      if (iVar2 == 0) {
        return 1;
      }
      usb_stor_clear_halt(param_2,iVar2);
      return 1;
    }
  }
  return 3;
}
