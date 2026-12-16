// 功能：把 FAT 日期/时间字段转换为 Unix 时间戳：解析位域，处理年份与无效值，换算时区偏移。
// 名称：fat_time_fat2unix
// 地址：0xc04dbca8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fat_time_fat2unix(int param_1,int *param_2,uint param_3,uint param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  uVar2 = param_4 >> 9;
  uVar3 = (param_4 & 0x1ff) >> 5;
  param_4 = param_4 & 0x1f;
  uVar4 = (uint)param_5;
  if (param_4 == 0) {
    param_4 = 1;
  }
  iVar5 = (int)(uVar2 + 3) >> 2;
  uVar6 = uVar3;
  if (uVar3 == 0) {
    uVar6 = 1;
  }
  if (0x78 < uVar2) {
    iVar5 = iVar5 + -1;
  }
  if ((uVar2 & 3) == 0) {
    bVar7 = SBORROW4(uVar2,0x78);
    iVar1 = uVar2 - 0x78;
    if (uVar2 != 0x78) {
      bVar7 = SBORROW4(uVar3,2);
      iVar1 = uVar3 - 2;
    }
    if ((uVar2 != 0x78 && uVar3 != 2) && iVar1 < 0 == bVar7) {
      iVar5 = iVar5 + 1;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x79) << 0x1c) < 0) {
    iVar1 = *(int *)(param_1 + 0x68) * -0x3c;
  }
  else {
    iVar1 = _DAT_c083fe00 * 0x3c;
  }
  iVar1 = iVar1 + (*(int *)(&UNK_c06d7fbc + uVar6 * 4) + uVar2 * 0x16d + param_4 + -1 + iVar5) *
                  0x15180 + ((param_3 & 0x7ff) >> 5) * 0x3c +
                            (param_3 >> 0xb) * 0xe10 + (param_3 & 0x1f) * 2 + 0x12cea600;
  if (uVar4 == 0) {
    *param_2 = iVar1;
    param_2[1] = 0;
    return;
  }
  *param_2 = iVar1 + uVar4 / 100;
  param_2[1] = (uVar4 % 100) * 10000000;
  return;
}
