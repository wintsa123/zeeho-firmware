// 功能：功能未能确认；可见函数指针操作。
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
