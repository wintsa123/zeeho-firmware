// 功能：按块号查表，在空闲状态下更新块标记并重置操作上下文。
// 名称：FUN_08031bd4
// 地址：0x8031bd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_08031bd4(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = FUN_08031aa0();
  iVar1 = _DAT_20006fe4;
  if (DAT_20006fec == '\x01') {
    DAT_20006fec = 3;
    _DAT_20006ff4 = FUN_08031a58();
    _DAT_20006ff8 = *(undefined2 *)(iVar1 + iVar2 * 8 + 2);
    _DAT_20006ff0 = (undefined2)param_1;
    DAT_20007006 = 0x67;
    DAT_20007007 = ~((char)param_1 + (char)((uint)param_1 >> 8) + 0x67U ^ 0x55);
    DAT_20006fee = 0;
    DAT_20006fed = 1;
    DAT_20006ffa = 0;
    DAT_20006fec = '\x01';
    _DAT_20007004 = _DAT_20006ff0;
  }
  return 1;
}
