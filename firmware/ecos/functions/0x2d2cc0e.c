// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x79ec、0xfffffffe、0xffc00000。
// 名称：FUN_ram_02d2cc0e
// 地址：0x2d2cc0e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2cc0e(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 0) {
    *(undefined4 *)(unaff_gp + 0x79ec) = 0;
    _DAT_ram_9c00520c = _DAT_ram_9c00520c & 0xfffffffe;
  }
  else {
    *(undefined4 *)(unaff_gp + 0x79ec) = 1;
    _DAT_ram_9c005580 = _DAT_ram_9c005580 & 0xffc00000 | *(int *)(unaff_gp + -0x2948) << 10;
    iVar1 = *(int *)(unaff_gp + -0x1e260);
    _DAT_ram_9c0055c0 =
         _DAT_ram_9c0055c0 & 0xffc00000 | (*(int *)(unaff_gp + -0x2948) + iVar1) * 0x400;
    _DAT_ram_9c005584 = _DAT_ram_9c005584 & 0xffc00000 | *(int *)(unaff_gp + -0x2944) << 10;
    _DAT_ram_9c0055c4 =
         _DAT_ram_9c0055c4 & 0xffc00000 | (*(int *)(unaff_gp + -0x2944) + iVar1) * 0x400;
    _DAT_ram_9c005588 = _DAT_ram_9c005588 & 0xffc00000 | *(int *)(unaff_gp + -0x2940) << 10;
    _DAT_ram_9c0055c8 =
         _DAT_ram_9c0055c8 & 0xffc00000 | (*(int *)(unaff_gp + -0x2940) + iVar1) * 0x400;
    _DAT_ram_9c00558c = _DAT_ram_9c00558c & 0xffc00000 | *(int *)(unaff_gp + -0x293c) << 10;
    _DAT_ram_9c0055cc =
         _DAT_ram_9c0055cc & 0xffc00000 | (iVar1 + *(int *)(unaff_gp + -0x293c)) * 0x400;
    _DAT_ram_9c00520c = _DAT_ram_9c00520c | 1;
  }
  return;
}
