// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1d580、0x1d581、0x1d5bf。
// 名称：FUN_ram_02dc4b34
// 地址：0x2dc4b34
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc4b34(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int unaff_gp;

  *(undefined1 *)(unaff_gp + 0x1d580) = 1;
  *(undefined1 *)(unaff_gp + 0x1d581) = 2;
  *(undefined1 *)(unaff_gp + 0x1d5bf) = 0;
  *(undefined1 *)(unaff_gp + 0x1d5c0) = 0x3f;
  *(undefined1 *)(unaff_gp + 0x1d5c1) = 0;
  iVar3 = 2;
  *(undefined1 *)(unaff_gp + 0x1d5c2) = 1;
  pbVar2 = (byte *)(unaff_gp + 0x1d582);
  do {
    bVar1 = pbVar2[-1] << 1;
    if ((pbVar2[-1] & 0x7f) >> 5 == 1) {
      bVar1 = bVar1 ^ 0x43;
    }
    *pbVar2 = bVar1;
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    ((byte *)(unaff_gp + 0x1d582))[bVar1 + 0x3e] = (byte)iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x3f);
  return;
}
