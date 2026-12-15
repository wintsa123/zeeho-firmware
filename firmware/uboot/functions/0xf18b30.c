// 功能：处理 env 命令，跳过首个参数，从含八项的子表查找环境命令并调用描述符偏移 0xc 的处理函数。
// 名称：FUN_00f18b30
// 地址：0xf18b30
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18b30(uint cmd, uint flag, uint argc, uint argv)
{
  if ((int)argc < 2)
    return -1;
  uint item = FUN_00f0a410(*(uint *)(argv + 4), 0xf72708, 8);
  if (!item)
    return -1;
  return (**(code **)(item + 0xc))(cmd, flag, argc - 1, argv + 4);
}
