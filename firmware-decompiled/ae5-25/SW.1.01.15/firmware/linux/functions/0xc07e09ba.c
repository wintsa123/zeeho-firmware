// 功能：初始化早期 ioremap 固定槽位表(early_ioremap_init)：检查 7 个槽位指针数组(&DAT_c07fb614 起)是否已被占用，若已占用调用 warn_slowpath_null("mm/early_ioremap.c",0x48) 告警；随后把 7 个固定虚拟地址槽写入表(DAT_c07fb634..DAT_c07fb64c，地址 0xffe1f000 起以 0x20000 递增)。
// 名称：early_ioremap_init
// 地址：0xc07e09ba
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_ioremap_init(void)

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
