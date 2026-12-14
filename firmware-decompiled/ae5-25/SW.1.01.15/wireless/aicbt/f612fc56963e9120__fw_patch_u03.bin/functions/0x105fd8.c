// 功能：检查运行时标志字节，非零时向 0x40044100 写入 0x10000000，零时直接返回。
// 名称：FUN_00105fd8
// 地址：0x105fd8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_00105fd8(void)
{
  if (*(volatile byte *)0x10e588 != 0)
    *(volatile uint *)0x40044100 = 0x10000000;
}
