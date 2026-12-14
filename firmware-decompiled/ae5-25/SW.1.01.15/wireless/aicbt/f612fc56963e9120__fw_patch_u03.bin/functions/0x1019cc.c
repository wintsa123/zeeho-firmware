// 功能：根据 Wi-Fi 信道寄存器和多张分支表生成十字节位图，写入本地记录和共享地址 0x169fc0。
// 名称：FUN_001019cc
// 地址：0x1019cc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001019cc(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;

  uVar1 = _DAT_40044098;
  func_0x000841f0("wifi_ch_update:%x\n",_DAT_40044098);
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0xffff;
  if (-1 < (int)uVar1) goto switchD_00101c30_caseD_96d;
  if ((uVar1 & 0xff0000) == 0x10000) {
    switch(uVar1 & 0xffff) {
    case 0x96c:
      local_14 = 0;
      local_10 = 0xfffffffc;
      break;
    case 0x971:
      iVar2 = 0x14;
LAB_00101a3c:
      local_14 = 0xfc00003f;
      if (iVar2 == 0x14) {
        local_14 = 0;
        local_10 = 0xffffff00;
      }
      break;
    case 0x976:
      iVar2 = 0x14;
LAB_00101a60:
      local_14 = 0xc00003ff;
      if (iVar2 == 0x14) {
        local_14 = 0;
        local_10 = 0xfffff000;
      }
      break;
    case 0x97b:
      iVar2 = 0x14;
LAB_00101a88:
      local_14 = 0xffff;
      local_10 = 0xfffffff0;
      if (iVar2 == 0x14) {
        local_14 = 3;
        local_10 = 0xffff0000;
      }
      break;
    case 0x980:
      iVar2 = 0x14;
LAB_00101aac:
      local_14 = 0x3fffff;
      local_10 = 0xfffffc00;
      if (iVar2 == 0x14) {
        local_14 = 0xff;
        local_10 = 0xfff00000;
      }
      break;
    case 0x985:
      iVar2 = 0x14;
LAB_00101ad4:
      local_14 = 0x3ffffff;
      local_10 = 0xffffc000;
      if (iVar2 == 0x14) {
        local_14 = 0x3fff;
        local_10 = 0xfffc0000;
      }
      break;
    case 0x98a:
      iVar2 = 0x14;
LAB_00101b00:
      local_14 = 0x3fffffff;
      local_10 = 0xfffc0000;
      if (iVar2 == 0x14) {
        local_14 = 0x3ffff;
        local_10 = 0xc0000000;
      }
      break;
    case 0x98f:
      iVar2 = 0x14;
LAB_00101b2c:
      local_10 = 0xff00000f;
      if (iVar2 == 0x14) {
        local_14 = 0x3fffff;
        local_10 = 0;
      }
      break;
    case 0x994:
      iVar2 = 0x14;
LAB_00101b52:
      local_10 = 0xf00000ff;
      if (iVar2 == 0x14) {
        local_14 = 0xfffffff;
        local_10 = 0;
        local_c = 0xff00;
      }
      break;
    case 0x999:
      iVar2 = 0x14;
LAB_00101b78:
      local_10 = 0x3fff;
      local_c = 0xfffc;
      if (iVar2 == 0x14) {
        local_10 = 0xf;
        local_c = 0;
      }
      break;
    case 0x99e:
      iVar2 = 0x14;
LAB_00101ba2:
      local_10 = 0x3ffff;
      local_c = 0xffc0;
      if (iVar2 == 0x14) {
        local_10 = 0xff;
        local_c = 0;
      }
      break;
    case 0x9a3:
      iVar2 = 0x14;
LAB_00101bc8:
      local_10 = 0xffffff;
      local_c = 0xf000;
      if (iVar2 == 0x14) {
        local_10 = 0xffff;
        local_c = 0;
      }
      break;
    case 0x9a8:
      iVar2 = 0x14;
LAB_00101be8:
      local_10 = 0x3fffffff;
      local_c = 0;
      if (iVar2 == 0x14) {
        local_10 = 0xfffff;
      }
    }
  }
  else {
    switch(uVar1 & 0xffff) {
    case 0x96c:
      local_14 = 0xfc000000;
      break;
    case 0x971:
      iVar2 = 10;
      goto LAB_00101a3c;
    case 0x976:
      iVar2 = 10;
      goto LAB_00101a60;
    case 0x97b:
      iVar2 = 10;
      goto LAB_00101a88;
    case 0x980:
      iVar2 = 10;
      goto LAB_00101aac;
    case 0x985:
      iVar2 = 10;
      goto LAB_00101ad4;
    case 0x98a:
      iVar2 = 10;
      goto LAB_00101b00;
    case 0x98f:
      iVar2 = 10;
      goto LAB_00101b2c;
    case 0x994:
      iVar2 = 10;
      goto LAB_00101b52;
    case 0x999:
      iVar2 = 10;
      goto LAB_00101b78;
    case 0x99e:
      iVar2 = 10;
      goto LAB_00101ba2;
    case 0x9a3:
      iVar2 = 10;
      goto LAB_00101bc8;
    case 0x9a8:
      iVar2 = 10;
      goto LAB_00101be8;
    }
  }
switchD_00101c30_caseD_96d:
  func_0x000d8dd8(&DAT_0010e090,&local_14,10);
  func_0x000d8dd8(0x169fc0,&local_14,10);
  return;
}
