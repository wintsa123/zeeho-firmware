// 功能：功能未能确认；可见对 func_0x000841f0 的调用。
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
