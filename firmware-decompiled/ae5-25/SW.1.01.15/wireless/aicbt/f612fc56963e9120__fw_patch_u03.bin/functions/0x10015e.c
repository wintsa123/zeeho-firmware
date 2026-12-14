// 功能：仅执行 Thumb 的 BX LR，沿调用者返回地址退出，无额外寄存器或内存操作。
// 名称：FUN_0010015e
// 地址：0x10015e
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_0010015e(void)

{
  return;
}
