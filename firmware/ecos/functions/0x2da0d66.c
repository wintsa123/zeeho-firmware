// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb1a、FUN_ram_02da2fda、FUN_ram_02da082e、FUN_ram_02da30c2、FUN_ram_02d9cf0a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da0d66
// 地址：0x2da0d66
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da0d66(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_gp;

  FUN_ram_02d1bb1a(0xa4);
  if (*(int *)(unaff_gp + -0x1e11c) != 0) {
    *(int *)(unaff_gp + -0x1e11c) = *(int *)(unaff_gp + -0x1e11c) + -1;
    *(undefined4 *)(unaff_gp + -0x1e124 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4) = 0;
  }
  piVar2 = (int *)(unaff_gp + 0x18b00);
  iVar3 = 2;
  while( true ) {
    if ((*piVar2 != 0) && (*(char *)(unaff_gp + -0x1e32b) == (char)piVar2[7])) {
      (*(code *)piVar2[4])(piVar2[3],(code *)piVar2[4]);
    }
    piVar2 = piVar2 + 9;
    if (iVar3 == 1) break;
    iVar3 = 1;
  }
  if (*(char *)(unaff_gp + -0x1e34a) == '\x01') {
    *(undefined1 *)(unaff_gp + -0x1e34a) = 2;
  }
  FUN_ram_02da2fda((uint)*(byte *)(unaff_gp + -0x1e32b),
                   *(undefined4 *)
                    (unaff_gp + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468 + 0x1b1bc));
  *(undefined1 *)(unaff_gp + -0x1e324) = 0;
  iVar3 = FUN_ram_02da082e();
  if ((iVar3 == 0) &&
     (*(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x40) =
           *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x44),
     *(char *)(unaff_gp + -0x1e329) == '\0')) {
    uVar1 = FUN_ram_02da30c2();
    FUN_ram_02d9cf0a(uVar1,0);
  }
  return 1;
}
