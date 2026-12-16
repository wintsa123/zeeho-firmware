// 功能：仅执行 BX LR，保留 r0 原值。事件处理函数返回后用该寄存器与 1 比较。
// 名称：FUN_00103f04
// 地址：0x103f04
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

uint FUN_00103f04(uint r0)
{
  // 唯一指令 BX LR 不改变 r0，调用者紧接着比较它。
  return r0;
}
