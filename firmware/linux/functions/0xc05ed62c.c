// 功能：实现 I2C_SMBUS ioctl：从用户态复制 i2c_smbus_ioctl_data，校验地址与事务类型后调用 i2c_smbus_xfer，并把数据块拷回用户空间。
// 名称：i2cdev_ioctl_smbus
// 地址：0xc05ed62c
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2cdev_ioctl_smbus(undefined2 *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  uint uStack_50;
  uint uStack_4c;
  byte *pbStack_48;
  byte abStack_40 [4];
  uint uStack_3c;
  uint uStack_38;
  byte abStack_34 [36];

  mmioset(abStack_34 + 2,0,0x22);
  pbVar6 = *(byte **)(((uint)&uStack_50 & 0xffffe000) + 8);
  pbVar4 = (byte *)(param_2 + 0xc);
  pbVar5 = pbVar4;
  if (param_2 < 0xfffffff4) {
    pbVar5 = pbVar4 + (-1 - (int)pbVar6);
  }
  if (param_2 < 0xfffffff4 && pbVar4 <= pbVar6) {
    pbVar6 = (byte *)0x0;
  }
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = abStack_40;
    iVar2 = 0xc;
LAB_c05ed7b6:
    __memzero(pbVar4,iVar2,pbVar5);
    return -0xe;
  }
  iVar2 = arm_copy_from_user(abStack_40,param_2,0xc);
  pbVar5 = abStack_40;
  pbVar4 = pbVar5 + (0xc - iVar2);
  if (iVar2 != 0) goto LAB_c05ed7b6;
  if ((8 < uStack_3c) || (1 < abStack_40[0])) {
    return -0x16;
  }
  if (uStack_3c == 0) {
LAB_c05ed77a:
    uStack_50 = (uint)abStack_40[1];
    uStack_4c = uStack_3c;
    pbStack_48 = (byte *)0x0;
    iVar2 = i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1);
    return iVar2;
  }
  if (uStack_3c == 1) {
    bVar7 = (abStack_40[0] ^ 1) & 1;
  }
  else {
    bVar7 = 0;
  }
  bVar1 = (abStack_40[0] ^ 1) & 1;
  if (bVar7 != 0) goto LAB_c05ed77a;
  if (uStack_38 == 0) {
    return -0x16;
  }
  if (uStack_3c - 1 < 2) {
    uVar8 = 1;
LAB_c05ed742:
    if (uStack_3c == 8) {
      bVar1 = 1;
    }
    if (bVar1 != 0) goto LAB_c05ed6c2;
    if (uStack_3c != 6) {
      bVar7 = 1;
      goto LAB_c05ed6f6;
    }
    bVar7 = 1;
  }
  else {
    if (uStack_3c - 3 < 2) {
      uVar8 = 2;
    }
    else {
      uVar8 = 0x22;
    }
    if (uStack_3c != 7 && uStack_3c != 4) goto LAB_c05ed742;
LAB_c05ed6c2:
    pbVar6 = *(byte **)(((uint)&uStack_50 & 0xffffe000) + 8);
    pbVar4 = (byte *)(uStack_38 + uVar8);
    pbVar5 = pbVar4;
    if (!CARRY4(uStack_38,uVar8)) {
      pbVar5 = pbVar4 + (-1 - (int)pbVar6);
    }
    if (!CARRY4(uStack_38,uVar8) && pbVar4 <= pbVar6) {
      pbVar6 = (byte *)0x0;
    }
    if (pbVar6 != (byte *)0x0) {
      pbVar4 = abStack_34 + 2;
LAB_c05ed7c4:
      __memzero(pbVar4,uVar8,pbVar5);
      return -0xe;
    }
    uVar3 = arm_copy_from_user(abStack_34 + 2,uStack_38,uVar8);
    if (uVar3 != 0) {
      pbVar5 = abStack_34 + 2;
      pbVar4 = pbVar5 + (uVar8 - uVar3);
      uVar8 = uVar3;
      goto LAB_c05ed7c4;
    }
    bVar7 = abStack_40[0];
    if ((uStack_3c != 6) || (uStack_3c = 8, abStack_40[0] != 1)) goto LAB_c05ed6f6;
  }
  uStack_3c = 8;
  abStack_34[2] = 0x20;
LAB_c05ed6f6:
  uStack_50 = (uint)abStack_40[1];
  pbStack_48 = abStack_34 + 2;
  uStack_4c = uStack_3c;
  iVar2 = i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,bVar7);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((uStack_3c != 7 && uStack_3c != 4) && (abStack_40[0] != 1)) {
    return 0;
  }
  uVar3 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
  if (!CARRY4(uStack_38,uVar8) && uStack_38 + uVar8 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    return -0xe;
  }
  iVar2 = arm_copy_to_user(uStack_38,abStack_34 + 2,uVar8);
  if (iVar2 == 0) {
    return 0;
  }
  return -0xe;
}
