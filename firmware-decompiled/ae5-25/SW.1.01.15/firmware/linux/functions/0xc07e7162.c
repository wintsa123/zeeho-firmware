// 功能：初始化 early ioremap：检查 7 个映射槽位均未被占用（占用则告警），设置 7 个固定虚拟地址（0xffe1f000 起、间隔 0x20000）。
// 名称：early_ioremap_setup
// 地址：0xc07e7162
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_ioremap_setup(void)

{
  int *piVar1;
  undefined4 in_r3;
  int iVar2;

  iVar2 = 0;
  piVar1 = &DAT_c07fb614;
  do {
    iVar2 = iVar2 + 1;
    if (*piVar1 != 0) {
      warn_slowpath_null("mm/early_ioremap.c",0x48,piVar1 + 1,iVar2,in_r3);
      DAT_c07fb634 = 0xffe1f000;
      DAT_c07fb638 = 0xffe3f000;
      DAT_c07fb63c = 0xffe5f000;
      DAT_c07fb640 = 0xffe7f000;
      DAT_c07fb644 = 0xffe9f000;
      DAT_c07fb648 = 0xffebf000;
      DAT_c07fb64c = 0xffedf000;
      return;
    }
    piVar1 = piVar1 + 1;
  } while (iVar2 != 7);
  DAT_c07fb634 = 0xffe1f000;
  DAT_c07fb638 = 0xffe3f000;
  DAT_c07fb63c = 0xffe5f000;
  DAT_c07fb640 = 0xffe7f000;
  DAT_c07fb644 = 0xffe9f000;
  DAT_c07fb648 = 0xffebf000;
  DAT_c07fb64c = 0xffedf000;
  return;
}
