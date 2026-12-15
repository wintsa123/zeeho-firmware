// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x1098、0x109f、0x10a0。
// 名称：FUN_ram_02e48b00
// 地址：0x2e48b00
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e48b00(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = 0;
  do {
    *(undefined1 *)(unaff_gp + 0x1098 + iVar1) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 7);
  *(undefined1 *)(unaff_gp + 0x109f) = 1;
  *(undefined1 *)(unaff_gp + 0x10a0) = 1;
  *(undefined1 *)(unaff_gp + 0x10a1) = 2;
  *(undefined1 *)(unaff_gp + 0x10a2) = 2;
  *(undefined1 *)(unaff_gp + 0x10a3) = 3;
  *(undefined1 *)(unaff_gp + 0x10a4) = 3;
  *(undefined1 *)(unaff_gp + 0x10a5) = 4;
  *(undefined1 *)(unaff_gp + 0x10a6) = 4;
  *(undefined1 *)(unaff_gp + 0x10a7) = 5;
  *(undefined1 *)(unaff_gp + 0x10a8) = 5;
  *(undefined1 *)(unaff_gp + 0x10a9) = 6;
  *(undefined1 *)(unaff_gp + 0x10aa) = 6;
  *(undefined1 *)(unaff_gp + 0x10ab) = 7;
  *(undefined1 *)(unaff_gp + 0x10ac) = 7;
  *(undefined1 *)(unaff_gp + 0x10ad) = 8;
  *(undefined1 *)(unaff_gp + 0x10ae) = 8;
  *(undefined1 *)(unaff_gp + 0x10af) = 8;
  *(undefined1 *)(unaff_gp + 0x10b0) = 9;
  *(undefined1 *)(unaff_gp + 0x10b1) = 9;
  *(undefined1 *)(unaff_gp + 0x10b2) = 9;
  *(undefined1 *)(unaff_gp + 0x10b3) = 10;
  *(undefined1 *)(unaff_gp + 0x10b4) = 10;
  *(undefined1 *)(unaff_gp + 0x10b5) = 10;
  *(undefined1 *)(unaff_gp + 0x10b6) = 0xb;
  *(undefined1 *)(unaff_gp + 0x10b7) = 0xb;
  *(undefined1 *)(unaff_gp + 0x10b8) = 0xb;
  *(undefined1 *)(unaff_gp + 0x10b9) = 0xc;
  *(undefined1 *)(unaff_gp + 0x10ba) = 0xc;
  *(undefined1 *)(unaff_gp + 0x10bb) = 0xc;
  *(undefined1 *)(unaff_gp + 0x10bc) = 0xc;
  *(undefined1 *)(unaff_gp + 0x10bd) = 0xd;
  *(undefined1 *)(unaff_gp + 0x10be) = 0xd;
  *(undefined1 *)(unaff_gp + 0x10bf) = 0xd;
  *(undefined1 *)(unaff_gp + 0x10c0) = 0xd;
  *(undefined1 *)(unaff_gp + 0x10c1) = 0xe;
  *(undefined1 *)(unaff_gp + 0x10c2) = 0xe;
  *(undefined1 *)(unaff_gp + 0x10c3) = 0xe;
  *(undefined1 *)(unaff_gp + 0x10c4) = 0xe;
  iVar1 = 0;
  do {
    iVar2 = unaff_gp + iVar1;
    iVar1 = iVar1 + 1;
    *(undefined1 *)(iVar2 + 0x10c5) = 0xf;
  } while (iVar1 != 0x3b);
  return;
}
