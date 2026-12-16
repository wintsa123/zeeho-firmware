// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02fb8ae8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e632f8
// 地址：0x2e632f8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e632f8(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (int)*param_1 + 0x76c;
  iVar1 = (int)param_1[2];
  if (uVar2 < 0x7b2) {
    return 0;
  }
  for (uVar3 = 0x7b2; uVar3 < uVar2; uVar3 = uVar3 + 1) {
    if ((uVar3 % 400 == 0) || (((uVar3 & 3) == 0 && (uVar3 % 100 != 0)))) {
      iVar1 = iVar1 + 0x16e;
    }
    else {
      iVar1 = iVar1 + 0x16d;
    }
  }
  if (((uVar2 % 400 == 0) || (((uVar2 & 3) == 0 && (uVar2 % 100 != 0)))) &&
     (2 < (uint)(int)param_1[1])) {
    iVar1 = iVar1 + 1;
  }
  return (int)param_1[5] +
         ((int)param_1[4] +
         ((int)param_1[3] +
         (iVar1 + *(int *)(&DAT_ram_02fb8ae8 + ((int)param_1[1] - 1U) * 4) + -1) * 0x18) * 0x3c) *
         0x3c;
}
