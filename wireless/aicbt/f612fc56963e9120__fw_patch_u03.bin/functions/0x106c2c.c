// 功能：仅当全局状态字节等于 1 时调用映像外的原处理例程。
// 名称：FUN_00106c2c
// 地址：0x106c2c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00106c2c(void)

{
  if (DAT_00162a40 == '\x01') {
    (*(code *)&SUB_000d4468)();
  }
  return;
}
