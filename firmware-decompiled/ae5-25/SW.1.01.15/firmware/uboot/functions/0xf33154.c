// 功能：检查通知缓冲区并组装发送给 MCU 的通知帧。
// 名称：FUN_00f33154
// 地址：0xf33154
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f33154(undefined1 *param_1,ushort *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_424;
  undefined1 local_423;
  undefined1 local_422;
  undefined1 local_421;
  undefined1 auStack_420 [1028];

  local_424 = 1;
  local_423 = 0;
  local_422 = 0;
  local_421 = 0;
  if ((param_2 == (ushort *)0x0 || param_1 == (undefined1 *)0x0) || (iVar6 = 0, 0x400 < *param_2)) {
    FUN_00f33de8("[CFCP] %s.L%d pack_frame_to_nofiy_mcu, notify_buf or len is err.\n",
                 "pack_frame_to_nofiy_mcu",0x139);
    uVar3 = 0xffffffff;
  }
  else {
    param_1[8] = 1;
    *param_1 = 0xfe;
    param_1[2] = 0xaa;
    param_1[4] = 0x10;
    param_1[5] = 2;
    param_1[7] = 2;
    param_1[9] = 1;
    param_1[10] = 4;
    param_1[6] = 0x72;
    param_1[1] = 0x5a;
    param_1[3] = 0xa5;
    param_1[0xb] = 0;
    FUN_00f083a8(param_1 + 0xc,&local_424);
    uVar2 = FUN_00f32ae8(param_1 + 4,0xc);
    param_1[0x10] = uVar2;
    param_1[0x12] = 0x55;
    param_1[0x11] = 0xa5;
    param_1[0x13] = 0x5a;
    *param_2 = 0x14;
    iVar4 = FUN_00f57ed8("pack_frame_to_nofiy_mcu:");
    if (iVar4 + 0x3dU < 0x401) {
      iVar4 = FUN_00f58d88(auStack_420,"pack_frame_to_nofiy_mcu:");
      iVar5 = FUN_00f58d88(auStack_420 + iVar4,":");
      iVar4 = iVar4 + iVar5;
      do {
        puVar1 = param_1 + iVar6;
        iVar6 = iVar6 + 1;
        iVar5 = FUN_00f58d88(auStack_420 + iVar4,"%02x ",*puVar1);
        iVar4 = iVar4 + iVar5;
      } while (iVar6 != 0x14);
      FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
      FUN_00f3118c(*param_3,param_1,0x14);
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00f19ce4("hex debug printk buffer is too small\n");
    }
  }
  return uVar3;
}
