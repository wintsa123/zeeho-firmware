// 功能：按第一组 RS485 描述符和运行标志准备发送数据，使用 0x20001444 的缓冲区。
// 名称：FUN_0801dbbc
// 地址：0x801dbbc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801dbbc(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined1 local_11;

  iVar4 = _DAT_2000167c;
  local_11 = 0x40;
  bVar1 = *(byte *)(_DAT_20001680 + param_1);
  bVar3 = bVar1;
  if (bVar1 < 0x7f) {
    bVar3 = bVar1 + 1;
  }
  if (bVar1 < 0x7f) {
    *(byte *)(_DAT_20001680 + param_1) = bVar3;
  }
  FUN_080202a2(0x20001444,0,0x40);
  iVar4 = iVar4 + param_1 * 8;
  iVar2 = (**(code **)(iVar4 + 4))(0x20001444,&local_11);
  if (iVar2 == 1) {
    FUN_0801db9c(*(undefined1 *)(iVar4 + 2),0x20001444,local_11);
  }
  return;
}
