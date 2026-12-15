// 功能：从配置区 0xf72de4 +0x8c 读取字节并按参数顺序写入输出指针。
// 名称：FUN_00f2913c
// 地址：0xf2913c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2913c(undefined1 *param_1)

{
  *param_1 = *(undefined1 *)(DAT_00f2914c + 0x8c);
  return;
}
