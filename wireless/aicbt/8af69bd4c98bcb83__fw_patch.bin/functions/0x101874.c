// 功能：仅在模式为 1 时清除 0x40343004 的最低位，将 0x40320420 低半字设为 5000，输出两个寄存器读数。
// 名称：FUN_00101874
// 地址：0x101874
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101874(void)

{
  if (DAT_0010c2f0 == '\x01') {
    _DAT_40343004 = _DAT_40343004 & 0xfffffffe;
    _DAT_40320420 = _DAT_40320420 & 0xffff0000 | 5000;
    func_0x000841b0("0x40343004:%x,%x",_DAT_40343004,_DAT_40506030);
  }
  return;
}
