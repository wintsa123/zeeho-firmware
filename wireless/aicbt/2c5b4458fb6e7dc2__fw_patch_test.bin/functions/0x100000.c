// 功能：仅执行 Thumb 的 BX LR，沿调用者返回地址退出，无额外寄存器或内存操作。
// 名称：entry_00100000
// 地址：0x100000
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

void entry_00100000(void)

{
  return;
}
