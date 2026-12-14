// 功能：检查运行时标志字节，非零时向 0x40044100 写入 0x10000000，零时直接返回。
// 名称：FUN_001051b4
// 地址：0x1051b4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_001051b4(void)
{
  if (*(volatile byte *)0x10c3ac != 0)
    *(volatile uint *)0x40044100 = 0x10000000;
}
