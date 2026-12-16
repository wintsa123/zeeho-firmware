// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f27c84、FUN_00f58e68、FUN_00f263c8、FUN_00f26290、FUN_00f28cb0，操作全局量 DAT_00f72df0、DAT_00f72e20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f28dd0
// 地址：0xf28dd0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f28dd0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = (uint)(DAT_00f72df0 == 2);
  if ((&DAT_00f72e20)[uVar1 * 0xc] == '\x01') {
    if ((&DAT_00f72e22)[uVar1 * 0xc] == '\0') {
      param_1 = (&DAT_00f72e24)[uVar1 * 3];
      iVar2 = 0;
      goto LAB_00f28e34;
    }
  }
  else if ((&DAT_00f72e20)[uVar1 * 0xc] != '\x02') {
    iVar2 = 0;
    goto LAB_00f28e34;
  }
  param_1 = 0;
  iVar2 = FUN_00f27c84((&DAT_00f72e24)[uVar1 * 3],(&DAT_00f72e28)[uVar1 * 3]);
LAB_00f28e34:
  if ((_DAT_9c000208 & 2) == 0) {
    iVar4 = param_1 + 1000000;
  }
  else {
    iVar4 = FUN_00f58e68(param_1 * 6,5);
  }
  iVar3 = iVar2;
  if (((iVar2 != 0) ||
      (((byte)(&DAT_00f72e21)[uVar1 * 0xc] < 2 &&
       (iVar3 = FUN_00f263c8(param_1,iVar4,&DAT_00f72e24 + uVar1 * 3,&DAT_00f72e28 + uVar1 * 3),
       iVar3 != 0)))) ||
     ((iVar3 = iVar2, ((&DAT_00f72e21)[uVar1 * 0xc] & 0xfd) == 0 &&
      (iVar3 = FUN_00f26290(param_1,iVar4,&DAT_00f72e24 + uVar1 * 3,&DAT_00f72e28 + uVar1 * 3),
      iVar3 != 0)))) {
    FUN_00f28cb0((&DAT_00f72e24)[uVar1 * 3],(&DAT_00f72e28)[uVar1 * 3]);
    (&DAT_00f72e22)[uVar1 * 0xc] = 1;
  }
  return iVar3;
}
