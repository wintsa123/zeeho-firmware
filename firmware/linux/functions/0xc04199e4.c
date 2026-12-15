// 功能：串口 SysRq 命令行的字符状态机：累积字符、处理退格与回车换行，缓冲区满 0x100 时触发 executeCmd 执行并清空缓冲。
// 名称：sysrqCheckState
// 地址：0xc04199e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sysrqCheckState(uint param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  bool bVar3;

  if ((_DAT_c0836304 == 0) || (*(int *)(param_2 + 0x88) == 0)) {
    return 0;
  }
  if (param_1 == 10) {
    do {
    } while (-1 < (int)((uint)_DAT_f0800904 << 0x1f));
  }
  do {
  } while (-1 < (int)((uint)_DAT_f0800904 << 0x1f));
  _DAT_f0800900 = (undefined2)param_1;
  if (param_1 == 0xd || param_1 == 10) {
    do {
    } while (-1 < (int)((uint)_DAT_f0800904 << 0x1f));
    do {
    } while (-1 < (int)((uint)_DAT_f0800904 << 0x1f));
    _DAT_f0800900 = 10;
    executeCmd_constprop_0(_DAT_c0836408);
    puVar1 = (undefined1 *)0xc0836307;
    _DAT_c0836408 = 0;
    do {
      puVar1 = puVar1 + 1;
      *puVar1 = 0;
    } while (puVar1 != (undefined1 *)0xc0836407);
    return 1;
  }
  if (0x19 < (param_1 & 0xffffffdf) - 0x41) {
    bVar3 = 0x1f < param_1;
    if (param_1 != 0x20) {
      bVar3 = 8 < param_1 - 0x30;
    }
    if (bVar3 && (param_1 != 0x20 && param_1 - 0x30 != 9)) {
      uVar2 = _DAT_c0836408;
      if (param_1 == 0x7f) {
        if (_DAT_c0836408 == 0) {
          return 0xffffffff;
        }
        uVar2 = _DAT_c0836408 - 1;
        puVar1 = (undefined1 *)(_DAT_c0836408 + 0xc0836307);
        _DAT_c0836408 = uVar2;
        *puVar1 = 0;
      }
      goto LAB_c0419a8e;
    }
  }
  uVar2 = _DAT_c0836408 + 1;
  puVar1 = &DAT_c0836308 + _DAT_c0836408;
  _DAT_c0836408 = uVar2;
  *puVar1 = (char)param_1;
LAB_c0419a8e:
  if (uVar2 < 0x100) {
    return 1;
  }
  executeCmd_constprop_0(uVar2);
  dbg_printf("Buffer full.. Trying to execute command\n");
  puVar1 = (undefined1 *)0xc0836307;
  _DAT_c0836408 = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != (undefined1 *)0xc0836407);
  return 1;
}
