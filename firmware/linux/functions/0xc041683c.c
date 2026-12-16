// 功能：根据内存配置寄存器与输入地址判断所属内存区，返回 0、1 或 -1。
// 名称：sp_get_bank_num
// 地址：0xc041683c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc041686a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_get_bank_num(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  DataSynchronizationBarrier(0xf);
  uVar2 = 1 << ((_DAT_f080009c & 0x7fffff) >> 0x15) + 0x1b;
  if (param_1 < uVar2) {
    return 0;
  }
  DataSynchronizationBarrier(0xf);
  if ((_DAT_f0801888 & 0xd00) == 0) {
    if (param_1 < uVar2 || (1 << ((_DAT_f080009c & 0x1ffffff) >> 0x17) + 0x1b) + uVar2 <= param_1) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
