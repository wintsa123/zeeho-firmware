// 功能：读取 0x9c008010 的位 12–15，以字节写入输出指针。
// 名称：FUN_00f24874
// 地址：0xf24874
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24874(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2488c + 0x1010) & 0xffff) >> 0xc);
  return;
}
