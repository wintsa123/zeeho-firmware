// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d39948、FUN_ram_02d39980，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d41626
// 地址：0x2d41626
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d41626(byte *param_1,undefined4 *param_2,byte *param_3,int param_4,int param_5)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  for (iVar8 = 0; iVar8 < param_5; iVar8 = iVar8 + 1) {
    FUN_ram_02d39948(*param_2);
    sVar2 = FUN_ram_02d39948(*param_2);
    bVar5 = (byte)((uint)((short)(sVar2 + -0x82a) * 0x8cb) >> 0x10);
    *param_1 = bVar5;
    if ((char)bVar5 < (char)*param_3) {
      *param_1 = bVar5 + 1;
    }
    iVar7 = (int)(char)*param_1 * (uint)(-1 < (char)*param_1);
    uVar6 = iVar7 * (uint)(iVar7 < 0x3f) | (uint)(0x3e < iVar7) * 0x3f;
    bVar5 = (byte)uVar6;
    *param_1 = bVar5;
    if ((iVar8 == 0) && (param_4 == 0)) {
      if ((char)*param_3 < 0x44) {
        iVar7 = (char)*param_3 + -4;
        bVar5 = bVar5 * (iVar7 <= (int)uVar6) | (char)iVar7 * ((int)uVar6 < iVar7);
      }
      else {
        bVar5 = 0x3f;
      }
      *param_1 = bVar5;
      *param_3 = bVar5;
    }
    else {
      bVar5 = bVar5 - *param_3;
      *param_1 = bVar5;
      iVar7 = (char)*param_3 + 8;
      if (iVar7 < (char)bVar5) {
        *param_1 = (char)(((char)bVar5 - iVar7) + 1 >> 1) + (char)iVar7;
      }
      iVar3 = (int)(char)*param_1;
      uVar6 = iVar3 * (uint)(-5 < iVar3) | (uint)(iVar3 < -4) * -4;
      uVar6 = uVar6 * ((int)uVar6 < 0x24) | (uint)(0x23 < (int)uVar6) * 0x24;
      bVar5 = (byte)uVar6;
      *param_1 = bVar5;
      if (iVar7 < (int)uVar6) {
        cVar1 = (*param_3 - (char)iVar7) + bVar5 * '\x02';
        bVar5 = cVar1 * (cVar1 < '?') | ('>' < cVar1) * '?';
      }
      else {
        bVar5 = bVar5 + *param_3;
      }
      *param_3 = bVar5;
      *param_1 = *param_1 + 4;
    }
    iVar7 = ((char)*param_3 * 0x1c71 >> 0x10) + (char)*param_3 * 0x1d + 0x82a;
    uVar4 = FUN_ram_02d39980(iVar7 * (uint)(iVar7 < 0xf7f) | (uint)(0xf7e < iVar7) * 0xf7f);
    *param_2 = uVar4;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}
