// 功能：处理 loop 命令，按访问宽度循环读取指定数量的内存单元，读值不参与计算。
// 名称：FUN_00f0fbdc
// 地址：0xf0fbdc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0fbdc(uint cmd, uint flag, uint argc, uint argv)
{
  if ((int)argc < 3)
    return -1;
  int width = FUN_00f0abf4(*(uint *)argv, 4);
  if (width < 0)
    return 1;
  uint start = FUN_00f58b4c(*(uint *)(argv + 4), 0, 16);
  uint count = FUN_00f58b4c(*(uint *)(argv + 8), 0, 16);
  /* ARM 条件读取的结果未再使用，按指令保留访问。 */
  for (;;) {
    for (uint i = 0; i < count; ++i) {
      if (width == 4)
        (void)((volatile uint *)start)[i];
      else if (width == 2)
        (void)((volatile ushort *)start)[i];
      else
        (void)((volatile byte *)start)[i];
    }
  }
}
