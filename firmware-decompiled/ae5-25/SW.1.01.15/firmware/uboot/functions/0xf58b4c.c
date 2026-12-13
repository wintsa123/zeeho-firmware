// 功能：功能未能确认；检查 bVar1 与掩码 0x44 按位与的结果是否为零。
// 名称：FUN_00f58b4c
// 地址：0xf58b4c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f58b4c(byte *param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;

  if (*param_1 == 0x30) {
    pbVar3 = param_1 + 1;
    if ((param_1[1] == 0x78) && (((&DAT_00f5df90)[param_1[2]] & 0x44) != 0)) {
      param_3 = 0x10;
      param_1 = param_1 + 2;
    }
    else {
      param_1 = pbVar3;
      if (param_3 == 0) {
        param_3 = 8;
      }
    }
  }
  else if (param_3 == 0) {
    param_3 = 10;
  }
  iVar2 = 0;
  while( true ) {
    uVar4 = (uint)*param_1;
    bVar1 = (&DAT_00f5df90)[uVar4];
    if ((bVar1 & 0x44) == 0) break;
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 2) != 0) {
        uVar4 = uVar4 - 0x20 & 0xff;
      }
      uVar4 = uVar4 - 0x37;
    }
    else {
      uVar4 = uVar4 - 0x30;
    }
    if (param_3 <= uVar4) break;
    iVar2 = param_3 * iVar2 + uVar4;
    param_1 = param_1 + 1;
  }
  if (param_2 == (undefined4 *)0x0) {
    return iVar2;
  }
  *param_2 = param_1;
  return iVar2;
}
