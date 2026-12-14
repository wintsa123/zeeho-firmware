// 功能：先后对 0x40344054、0x40622048 发出带短延时的写 1、写 0 脉冲，其间轮询 0x40344080 的位 2。
// 名称：FUN_00109654
// 地址：0x109654
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109654(void)

{
  _DAT_40344058 = _DAT_40344058 | 0x140000;
  _DAT_40344054 = 1;
  func_0x000891ba(5);
  _DAT_40344054 = 0;
  do {
  } while ((_DAT_40344080 & 4) == 0);
  _DAT_40344058 = _DAT_40344058 & 0xffebffff;
  _DAT_40622048 = 1;
  func_0x000891ba(5);
  _DAT_40622048 = 0;
  return;
}
