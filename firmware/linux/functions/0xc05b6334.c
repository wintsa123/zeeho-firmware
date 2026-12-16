// 功能：处理 DVD_AUTH：按 DVD 认证子命令拷贝用户参数、构造并执行 SCSI/SEND KEY 类命令，把认证结果复制给用户。
// 名称：mmc_ioctl_dvd_auth
// 地址：0xc05b6334
// 组件：Linux
// 反编译器：Ghidra 12.2

int mmc_ioctl_dvd_auth(int *param_1,uint param_2)

{
  byte bVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte abStack_70 [4];
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  byte bStack_68;
  byte bStack_67;
  undefined4 uStack_66;
  undefined1 uStack_62;
  ushort uStack_60;
  undefined2 uStack_5e;
  byte bStack_5c;
  byte abStack_58 [4];
  byte bStack_54;
  undefined2 uStack_53;
  byte bStack_51;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined2 uStack_4c;
  undefined1 auStack_44 [2];
  undefined1 uStack_42;
  undefined1 uStack_41;
  ushort uStack_40;
  undefined1 uStack_3b;
  byte bStack_3a;
  byte *pbStack_38;
  int iStack_34;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  if (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x10)) {
    return -0x26;
  }
  uVar6 = *(uint *)(((uint)abStack_70 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    pbVar5 = &bStack_68;
    iVar4 = 0x10;
LAB_c05b6700:
    __memzero(pbVar5,iVar4);
    return -0xe;
  }
  iVar4 = arm_copy_from_user(&bStack_68,param_2,0x10);
  pbVar5 = abStack_58 + -iVar4;
  if (iVar4 != 0) goto LAB_c05b6700;
  iVar7 = *param_1;
  __memzero(abStack_58,0x14);
  __memzero(auStack_44,0x2c);
  bVar3 = bStack_51;
  uVar2 = uStack_53;
  bVar1 = bStack_54;
  uStack_28 = 2;
  uStack_20 = 700;
  bStack_54 = (byte)uStack_66;
  bStack_51 = (byte)((uint)uStack_66 >> 0x18);
  uStack_53 = (undefined2)((uint)uStack_66 >> 8);
  pbStack_38 = abStack_58;
  switch(bStack_68) {
  case 0:
    uStack_24 = 1;
    bStack_3a = bStack_67 << 6;
    auStack_44[0] = 0xa4;
    iStack_34 = 8;
    uStack_3b = 8;
    bStack_54 = bVar1;
    uStack_53 = uVar2;
    bStack_51 = bVar3;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    if (iVar4 != 0) {
      return iVar4;
    }
    bStack_67 = bStack_67 & 0xfc | bStack_51 >> 6;
    break;
  case 1:
    abStack_58[1] = 0xe;
    bStack_3a = bStack_67 << 6 | 1;
    uStack_50 = uStack_62;
    uStack_4c = uStack_5e;
    iStack_34 = 0x10;
    uStack_3b = 0x10;
    auStack_44[0] = 0xa3;
    uStack_28 = 1;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    if (iVar4 != 0) {
      return iVar4;
    }
    bStack_68 = 2;
    break;
  case 2:
    auStack_44[0] = 0xa4;
    iStack_34 = 0xc;
    bStack_3a = bStack_67 << 6 | 2;
    uStack_3b = 0xc;
    bStack_54 = bVar1;
    uStack_53 = uVar2;
    bStack_51 = bVar3;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    if (iVar4 != 0) {
      return iVar4;
    }
    uStack_66 = CONCAT13(bStack_51,CONCAT21(uStack_53,bStack_54));
    uStack_62 = uStack_50;
    break;
  case 3:
    auStack_44[0] = 0xa4;
    iStack_34 = 0x10;
    bStack_3a = bStack_67 << 6 | 1;
    uStack_3b = 0x10;
    bStack_54 = bVar1;
    uStack_53 = uVar2;
    bStack_51 = bVar3;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    if (iVar4 != 0) {
      return iVar4;
    }
    uStack_66 = CONCAT13(bStack_51,CONCAT21(uStack_53,bStack_54));
    uStack_62 = uStack_50;
    uStack_5e = uStack_4c;
    break;
  case 4:
    bStack_3a = bStack_67 << 6 | 3;
    auStack_44[0] = 0xa3;
    iStack_34 = 0xc;
    uStack_3b = 0xc;
    uStack_50 = uStack_62;
    uStack_28 = 1;
    abStack_58[1] = 10;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    if (iVar4 != 0) {
      return iVar4;
    }
    bStack_68 = 5;
    break;
  default:
    return -0x19;
  case 7:
    uStack_40 = uStack_60 << 8 | uStack_60 >> 8;
    bStack_3a = bStack_67 << 6 | 4;
    uStack_41 = (undefined1)uStack_5e;
    uStack_42 = (undefined1)((ushort)uStack_5e >> 8);
    auStack_44[0] = 0xa4;
    uStack_24 = 1;
    iStack_34 = 0xc;
    uStack_3b = 0xc;
    bStack_54 = bVar1;
    uStack_53 = uVar2;
    bStack_51 = bVar3;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    if (iVar4 != 0) {
      return iVar4;
    }
    uStack_66 = CONCAT13(uStack_50,CONCAT12(bStack_51,uStack_53));
    bStack_5c = bStack_54 >> 5 & 2 | bStack_54 >> 7 | bStack_54 >> 2 & 0xc | bStack_5c & 0xf0;
    uStack_62 = uStack_4f;
    break;
  case 8:
    auStack_44[0] = 0xa4;
    iStack_34 = 8;
    bStack_3a = bStack_67 << 6 | 5;
    uStack_3b = 8;
    bStack_54 = bVar1;
    uStack_53 = uVar2;
    bStack_51 = bVar3;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    if (iVar4 != 0) {
      return iVar4;
    }
    bStack_67 = bStack_67 & 0xfb | (bStack_51 & 1) << 2;
    break;
  case 9:
    uStack_24 = 1;
    auStack_44[0] = 0xa4;
    bStack_3a = bStack_67 << 6 | 0x3f;
    uStack_3b = 0;
    bStack_54 = bVar1;
    uStack_53 = uVar2;
    bStack_51 = bVar3;
    iStack_34 = iVar4;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    goto joined_r0xc05b63fe;
  case 10:
    bStack_3a = 8;
    iStack_34 = 8;
    uStack_3b = 8;
    auStack_44[0] = 0xa4;
    bStack_54 = bVar1;
    uStack_53 = uVar2;
    bStack_51 = bVar3;
    __memzero(abStack_70);
    pbStack_38 = abStack_70;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
    if (iVar4 != 0) {
      return iVar4;
    }
    bStack_67 = bStack_6b;
    bStack_68 = bStack_6c >> 6 | (byte)(((bStack_6c & 0x3f) >> 3) << 2) |
                (byte)((bStack_6c & 7) << 5);
    uStack_66 = CONCAT31(uStack_66._1_3_,uStack_6a);
    break;
  case 0xb:
    auStack_44[0] = 0xa3;
    bStack_54 = bStack_67;
    bStack_3a = 6;
    abStack_58[1] = 6;
    iStack_34 = 8;
    uStack_3b = 8;
    uStack_28 = 1;
    uStack_53 = uVar2;
    bStack_51 = bVar3;
    iVar4 = (**(code **)(iVar7 + 0x3c))(param_1,auStack_44);
joined_r0xc05b63fe:
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  uVar6 = *(uint *)(((uint)abStack_70 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar6) {
    uVar6 = 0;
  }
  if ((uVar6 == 0) && (iVar4 = arm_copy_to_user(param_2,&bStack_68,0x10), iVar4 == 0)) {
    return 0;
  }
  return -0xe;
}
