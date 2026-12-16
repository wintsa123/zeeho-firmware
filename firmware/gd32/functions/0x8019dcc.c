// 功能：RS485 发送回调（表项 0x805beac）。检查待发计数 0x20001429，有剩余时扣减并组装车辆报文数据。
// 名称：FUN_08019dcc
// 地址：0x8019dcc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08019dcc(undefined2 *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (DAT_20001429 == '\0') {
    return 0;
  }
  DAT_20001429 = DAT_20001429 + -1;
  *param_1 = _DAT_200011d4;
  param_1[1] = _DAT_200012e8;
  param_1[2] = _DAT_2000103c;
  *(char *)(param_1 + 3) = DAT_200012f4 + '0';
  *(undefined1 *)((int)param_1 + 7) = DAT_200012ed;
  *(undefined1 *)(param_1 + 4) = DAT_200012ec;
  uVar2 = _DAT_200012ea;
  *(char *)((int)param_1 + 9) = (char)((ushort)_DAT_200012ea >> 8);
  *(char *)(param_1 + 5) = (char)uVar2;
  uVar3 = _DAT_200012f0;
  *(char *)((int)param_1 + 0xb) = (char)((uint)_DAT_200012f0 >> 0x18);
  *(char *)(param_1 + 6) = (char)((uint)uVar3 >> 0x10);
  *(char *)((int)param_1 + 0xd) = (char)((uint)uVar3 >> 8);
  *(char *)(param_1 + 7) = (char)uVar3;
  uVar5 = _DAT_20001420;
  uVar4 = _DAT_2000141c;
  uVar3 = _DAT_20001418;
  *(undefined4 *)((int)param_1 + 0xf) = _DAT_20001414;
  *(undefined4 *)((int)param_1 + 0x13) = uVar3;
  *(undefined4 *)((int)param_1 + 0x17) = uVar4;
  *(undefined4 *)((int)param_1 + 0x1b) = uVar5;
  *(undefined1 *)((int)param_1 + 0x1f) = DAT_20001424;
  uVar1 = _DAT_20001044;
  _DAT_20001430 = (uint)_DAT_20001044;
  *(char *)(param_1 + 0x10) = (char)(_DAT_20001044 >> 8);
  *(char *)((int)param_1 + 0x21) = (char)uVar1;
  *(undefined4 *)(param_1 + 0x1d) = _DAT_20001134;
  param_1[0x1f] = _DAT_20001138;
  return 1;
}
