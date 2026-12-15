// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb1a、FUN_ram_02da0904、FUN_ram_02e6869e、FUN_ram_02da2fda、FUN_ram_02da082e，使用字符串 "ignore pic_end! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da09e8
// 地址：0x2da09e8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da09e8(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_gp;

  if ((_DAT_ram_9c000acc & 1) != 0) {
    FUN_ram_02d1bb1a(0xa0);
    *(undefined4 *)(unaff_gp + -0x1e134) = 0;
  }
  if (*(char *)(unaff_gp + -0x1e04c + (uint)*(byte *)(unaff_gp + -0x1e32b)) == '\x05') {
    iVar2 = FUN_ram_02da0904();
    if (iVar2 != 0) {
      FUN_ram_02e6869e("ignore pic_end!\n");
      return;
    }
    uVar6 = (uint)*(byte *)(unaff_gp + -0x1e338);
    if (*(byte *)(unaff_gp + -0x1e338) == 0) {
      uVar6 = (uint)*(byte *)(unaff_gp + -0x1e32b);
    }
    iVar3 = *(int *)(unaff_gp + -0x1a24 + uVar6 * 4);
    _DAT_ram_9c00d558 = iVar2;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x1d4);
      *(undefined4 *)(iVar2 + 0x2d264) = *(undefined4 *)(iVar2 + 0x2d26c);
    }
  }
  uVar6 = (uint)*(byte *)(unaff_gp + -0x1e32b);
  if (*(char *)(unaff_gp + -0x1e04c + uVar6) == '\x05') {
    do {
    } while ((_DAT_ram_9c00d920 >> 2 & 1) != 0);
    _DAT_ram_9c00d924 = *(int *)(unaff_gp + 0x1842c + uVar6 * 0xc) + 0x80000;
    _DAT_ram_9c00d908 = 0x20;
    _DAT_ram_9c00d90c = 4;
    do {
    } while ((_DAT_ram_9c00d920 >> 1 & 1) == 0);
    _DAT_ram_9c00d904 = 0;
  }
  if (*(int *)(unaff_gp + -0x1e11c) != 0) {
    *(int *)(unaff_gp + -0x1e11c) = *(int *)(unaff_gp + -0x1e11c) + -1;
    *(undefined4 *)(unaff_gp + -0x1e124 + uVar6 * 4) = 0;
  }
  piVar5 = (int *)(unaff_gp + 0x18b00);
  bVar1 = false;
  if (*(byte *)(unaff_gp + -0x1e338) != 0) {
    uVar6 = (uint)*(byte *)(unaff_gp + -0x1e338);
  }
  while( true ) {
    if ((*piVar5 != 0) && (uVar6 == *(byte *)(piVar5 + 7))) {
      (*(code *)piVar5[4])(piVar5[3],(code *)piVar5[4]);
    }
    piVar5 = piVar5 + 9;
    if (bVar1) break;
    bVar1 = true;
  }
  if (*(char *)(unaff_gp + -0x1e34a) == '\x01') {
    *(undefined1 *)(unaff_gp + -0x1e34a) = 2;
  }
  FUN_ram_02da2fda((uint)*(byte *)(unaff_gp + -0x1e32b),
                   *(undefined4 *)
                    (unaff_gp + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468 + 0x1b1bc));
  _DAT_ram_9c00d038 = 0;
  *(undefined1 *)(unaff_gp + -0x1e324) = 0;
  iVar2 = FUN_ram_02da082e();
  if ((iVar2 == 0) &&
     (*(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x40) =
           *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x44),
     *(char *)(unaff_gp + -0x1e329) == '\0')) {
    uVar4 = FUN_ram_02da30c2();
    FUN_ram_02d9cf0a(uVar4,0);
  }
  _DAT_ram_9c00df88 = 4;
  return;
}
