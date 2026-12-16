// 功能：处理 CDROMVOLUME/CDROMVOLREAD：读取或拷贝通道音量结构，通过 mode sense 取得当前卷值，修改后用 mode select 写回并回传结果。
// 名称：mmc_ioctl_cdrom_volume
// 地址：0xc05b6180
// 组件：Linux
// 反编译器：Ghidra 12.2

int mmc_ioctl_cdrom_volume(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte abStack_68 [14];
  ushort uStack_5a;
  byte abStack_57 [16];
  byte abStack_47 [39];

  uVar7 = *(uint *)(((uint)abStack_68 & 0xffffe000) + 8);
  uVar5 = param_2 + 4;
  uVar6 = uVar5;
  if (param_2 < 0xfffffffc) {
    uVar6 = (uVar5 - uVar7) - 1;
  }
  if (param_2 < 0xfffffffc && uVar5 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    iVar3 = arm_copy_from_user(abStack_68 + 4,param_2,4,uVar6);
    pbVar4 = abStack_68 + (8 - iVar3);
    if (iVar3 == 0) {
      pbVar4 = abStack_68 + 8;
      *(byte **)(param_3 + 0xc) = pbVar4;
      *(undefined4 *)(param_3 + 0x10) = 0x18;
      iVar3 = cdrom_mode_sense(param_1,param_3,0xe);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar5 = ((uStack_5a & 0xff) << 8 | (uint)(uStack_5a >> 8)) + 8 & 0xffff;
      uVar6 = uVar5 + 0x10;
      if (0x20 < uVar6) {
        return -7;
      }
      if (*(uint *)(param_3 + 0x10) < uVar6) {
        *(uint *)(param_3 + 0x10) = uVar6;
        iVar3 = cdrom_mode_sense(param_1,param_3,0xe,0);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      if (((abStack_68[uVar5 + 8] & 0x3f) != 0xe) || (abStack_68[uVar5 + 9] < 0xe)) {
        return -0x16;
      }
      if (param_4 != 0x5313) {
        *(byte **)(param_3 + 0xc) = abStack_47 + 7;
        iVar3 = cdrom_mode_sense(param_1,param_3,0xe,1);
        if (iVar3 == 0) {
          bVar1 = abStack_47[uVar5 + 0x14];
          bVar2 = abStack_47[uVar5 + 0x12];
          abStack_57[uVar5] = abStack_68[4] & abStack_47[uVar5 + 0x10];
          *(byte **)(param_3 + 0xc) = pbVar4 + (uVar5 - 8);
          abStack_57[uVar5 + 2] = abStack_68[5] & bVar2;
          bVar2 = abStack_47[uVar5 + 0x16];
          abStack_57[uVar5 + 4] = abStack_68[6] & bVar1;
          abStack_57[uVar5 + 6] = abStack_68[7] & bVar2;
          __memzero(pbVar4 + (uVar5 - 8),8);
          iVar3 = cdrom_mode_select(param_1,param_3);
          return iVar3;
        }
        return iVar3;
      }
      abStack_68[4] = abStack_57[uVar5];
      abStack_68[5] = abStack_57[uVar5 + 2];
      abStack_68[6] = abStack_57[uVar5 + 4];
      uVar6 = *(uint *)(((uint)abStack_68 & 0xffffe000) + 8);
      abStack_68[7] = abStack_57[uVar5 + 6];
      if (param_2 < 0xfffffffc && param_2 + 4 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        return -0xe;
      }
      iVar3 = arm_copy_to_user(param_2,abStack_68 + 4,4);
      if (iVar3 == 0) {
        return 0;
      }
      return -0xe;
    }
  }
  else {
    pbVar4 = abStack_68 + 4;
    iVar3 = 4;
  }
  __memzero(pbVar4,iVar3);
  return -0xe;
}
