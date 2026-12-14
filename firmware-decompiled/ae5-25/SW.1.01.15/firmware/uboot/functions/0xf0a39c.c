// 功能：处理 run 命令，依次查找环境变量并执行其内容，遇到缺失变量或执行失败时返回 1。
// 名称：FUN_00f0a39c
// 地址：0xf0a39c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0a39c(uint cmd, uint flag, uint argc, uint argv)
{
  if ((int)argc < 2)
    return -1;
  for (uint i = 1; i < argc; ++i) {
    uint name = *(uint *)(argv + i * 4);
    uint text = FUN_00f19658(name);
    if (!text) {
      FUN_00f19ce4(DAT_00f0a40c, name);
      return 1;
    }
    if (FUN_00f0bd88(text, 3))
      return 1;
  }
  return 0;
}
