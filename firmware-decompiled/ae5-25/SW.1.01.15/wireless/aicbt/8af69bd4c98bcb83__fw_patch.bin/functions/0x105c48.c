// 功能：仅当全局状态字节等于 1 时调用映像外的原处理例程。
// 名称：FUN_00105c48
// 地址：0x105c48
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00105c48(void)

{
  if (DAT_00162a34 == '\x01') {
    (*(code *)&SUB_000d4180)();
  }
  return;
}
