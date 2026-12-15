// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f5df90，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f58ca8
// 地址：0xf58ca8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f58ca8(byte *param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;

  if (*param_1 == 0x30) {
    pbVar2 = param_1 + 1;
    if ((param_1[1] == 0x78) && (((&DAT_00f5df90)[param_1[2]] & 0x44) != 0)) {
      param_3 = 0x10;
      param_1 = param_1 + 2;
    }
    else {
      param_1 = pbVar2;
      if (param_3 == 0) {
        param_3 = 8;
      }
    }
  }
  else if (param_3 == 0) {
    param_3 = 10;
  }
  do {
    pbVar2 = param_1;
    uVar3 = (uint)*pbVar2;
    bVar1 = (&DAT_00f5df90)[uVar3];
    if ((bVar1 & 0x44) == 0) break;
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 2) != 0) {
        uVar3 = uVar3 - 0x20 & 0xff;
      }
      uVar3 = uVar3 - 0x37;
    }
    else {
      uVar3 = uVar3 - 0x30;
    }
    param_1 = pbVar2 + 1;
  } while (-1 < (int)uVar3 && uVar3 < param_3);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = pbVar2;
  return;
}
