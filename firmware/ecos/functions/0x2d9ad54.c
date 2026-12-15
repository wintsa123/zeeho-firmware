// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9c2ea、FUN_ram_02d1a730、FUN_ram_02e6869e，使用字符串 "[%s] reset dpfu2 again... %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d9ad54
// 地址：0x2d9ad54
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d9ad54(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  _DAT_ram_9c00d548 = 3;
  _DAT_ram_9c00d550 = 0x1e0;
  _DAT_ram_9c00d000 = 0;
  _DAT_ram_9c00d048 = 1;
  _DAT_ram_9c00d700 = 0;
  if (*(char *)(*(int *)(param_1 + 0x1d0) + 0x2d2cf) == '\0') {
    _DAT_ram_9c00d884 = 0;
    if ((_DAT_ram_9c00d8a0 & 1) != 0) {
      _DAT_ram_9c00d8a0 = 0;
    }
  }
  else {
    _DAT_ram_9c00ef84 = 0;
    if ((_DAT_ram_9c00efa0 & 1) != 0) {
      _DAT_ram_9c00efa0 = 0;
    }
  }
  _DAT_ram_9c00d904 = 0;
  if ((_DAT_ram_9c00d920 & 1) != 0) {
    _DAT_ram_9c00d920 = 0;
  }
  if (_DAT_ram_9c00d0ac != 0) {
    _DAT_ram_9c00d0ac = 0;
  }
  _DAT_ram_9c00d030 = 0;
  _DAT_ram_9c00d038 = 0;
  _DAT_ram_9c00d0a8 = 0;
  _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  do {
  } while ((_DAT_ram_9c00d920 >> 2 & 1) != 0);
  do {
    _DAT_ram_9c00d908 = 0x20;
    _DAT_ram_9c00d90c = 4;
    _DAT_ram_9c00d904 = 1;
    iVar1 = 0x1f5;
    do {
      if ((_DAT_ram_9c00d920 >> 1 & 1) != 0) {
        _DAT_ram_9c00d904 = 0;
        *(undefined4 *)(unaff_gp + -0x1e014) = 0;
        *(undefined4 *)(unaff_gp + -0x1e134) = 0;
        *(undefined1 *)(unaff_gp + -0x1e324) = 0;
        *(undefined4 *)(unaff_gp + -0x1e164) = 0;
        return;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    _DAT_ram_9c00d054 = 1;
    _DAT_ram_9c00d050 = iVar1;
    _DAT_ram_9c00d058 = iVar1;
    iVar1 = FUN_ram_02d1a730();
    do {
      iVar2 = FUN_ram_02d1a730();
    } while ((uint)(iVar2 - iVar1) < 900);
    FUN_ram_02e6869e("[%s] reset dpfu2 again... %d\n","RV_ResetDecoder",0xeae);
  } while( true );
}
