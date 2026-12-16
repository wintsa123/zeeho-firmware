// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f2c6、FUN_ram_02d9ed76，操作全局量 LAB_ram_02d9ca64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9c9c8
// 地址：0x2d9c9c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9c9c8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;

  uVar4 = param_1[3];
  iVar3 = param_1[6];
  iVar5 = param_1[4];
  iVar2 = param_1[2];
  if ((uVar4 & 0x40) == 0) {
    iVar2 = 7;
  }
  if (*(char *)(unaff_gp + -0x1e35c) == '\0') {
    if (iVar2 == 3) {
      if (*(char *)((int)param_1 + 0x23) != '\0') goto LAB_ram_02d9ca64;
      iVar1 = FUN_ram_02d7f2c6();
      if ((((iVar1 != 0) || (0 < *(short *)(*(int *)(unaff_gp + -0x1a30) + 0x2d2cc))) ||
          ((*(byte *)(unaff_gp + -0x1e311) & 5) != 0)) ||
         ((*(uint *)(unaff_gp + -0x1dffc) & 1) != 0)) {
        if ((iVar3 != 0) || (iVar5 != 0)) {
          *(bool *)(unaff_gp + -0x1e35c) = iVar3 == 0;
          iVar2 = 7;
        }
        if (*(char *)param_1[0xc] == '\x05') {
          FUN_ram_02d9ed76(*(undefined1 *)(unaff_gp + -0x1e337),*param_1);
        }
      }
      uVar4 = uVar4 & 0x30;
    }
    else {
      if (iVar2 != 2) goto LAB_ram_02d9ca64;
      uVar4 = *(byte *)(unaff_gp + -0x1e311) >> 2 & 1;
    }
    if (uVar4 == 0) goto LAB_ram_02d9ca64;
  }
  else {
    *(undefined1 *)(unaff_gp + -0x1e35c) = 0;
    if (iVar3 != 0) goto LAB_ram_02d9ca64;
  }
  iVar2 = 7;
LAB_ram_02d9ca64:
  param_1[2] = iVar2;
  return 1;
}
