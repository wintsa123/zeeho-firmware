// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e86444、LAB_ram_02d2e9ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d2e962
// 地址：0x2d2e962
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2e962(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;

  param_1 = param_1 / param_6;
  iVar1 = param_3 + 1 + param_5 * 2;
  iVar2 = 1;
  do {
    iVar3 = *(int *)(&DAT_ram_02e86444 + iVar2 * 0x14);
    if (param_1 < iVar3) {
      iVar1 = ((param_1 - *(int *)(&DAT_ram_02e86444 + (iVar2 + -1) * 0x14)) *
               *(int *)(&DAT_ram_02e86444 + (iVar1 + iVar2 * 5) * 4) +
              (iVar3 - param_1) * *(int *)(&DAT_ram_02e86444 + (iVar1 + (iVar2 + -1) * 5) * 4)) /
              (iVar3 - *(int *)(&DAT_ram_02e86444 + (iVar2 + -1) * 0x14));
      goto LAB_ram_02d2e9ac;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  iVar1 = (param_1 + -64000) / 2 + *(int *)(&DAT_ram_02e86444 + (iVar1 + 0x1e) * 4);
LAB_ram_02d2e9ac:
  if (param_4 == 0) {
    iVar1 = iVar1 + 100;
  }
  if (param_2 == 0x450) {
    iVar1 = iVar1 + 300;
  }
  if ((param_6 == 2) && (11999 < param_1)) {
    return iVar1 * param_6 + -1000;
  }
  return iVar1 * param_6;
}
