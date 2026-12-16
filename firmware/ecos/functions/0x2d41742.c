// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d39980，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d41742
// 地址：0x2d41742
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d41742(int param_1,char *param_2,byte *param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;

  for (iVar6 = 0; iVar6 < param_5; iVar6 = iVar6 + 1) {
    bVar4 = *param_3;
    if ((iVar6 == 0) && (param_4 == 0)) {
      cVar1 = *param_2;
      iVar5 = (char)bVar4 + -0x10;
      *param_3 = (char)iVar5 * (cVar1 <= iVar5) | cVar1 * (iVar5 < cVar1);
    }
    else {
      cVar1 = (char)(param_2[iVar6] + -4);
      if ((char)bVar4 + 8 < param_2[iVar6] + -4) {
        bVar4 = cVar1 * '\x02' - 8;
      }
      else {
        bVar4 = cVar1 + bVar4;
      }
      *param_3 = bVar4;
    }
    iVar5 = (int)(char)*param_3 * (uint)(-1 < (char)*param_3);
    uVar3 = iVar5 * (uint)(iVar5 < 0x3f) | (uint)(0x3e < iVar5) * 0x3f;
    *param_3 = (byte)uVar3;
    iVar5 = ((int)(uVar3 * 0x1c71) >> 0x10) + uVar3 * 0x1d + 0x82a;
    uVar2 = FUN_ram_02d39980(iVar5 * (uint)(iVar5 < 0xf7f) | (uint)(0xf7e < iVar5) * 0xf7f);
    *(undefined4 *)(param_1 + iVar6 * 4) = uVar2;
  }
  return;
}
