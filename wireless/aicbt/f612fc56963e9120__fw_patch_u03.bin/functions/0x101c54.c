// 功能：仅在模式为 1 时清除 0x40343004 的位 0，并记录该寄存器及 0x40506030 的值。
// 名称：FUN_00101c54
// 地址：0x101c54
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101c54(void)

{
  if (DAT_0010e46c == '\x01') {
    _DAT_40343004 = _DAT_40343004 & 0xfffffffe;
    func_0x000841f0("0x40343004:%x,%x",_DAT_40343004,_DAT_40506030);
  }
  return;
}
