// 功能：处理 fatls 命令，按设备类型转到 NVM 目录枚举或通用文件系统的 FAT 目录分支。
// 名称：FUN_00f0f4bc
// 地址：0xf0f4bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0f4bc(uint cmd, uint flag, uint argc, uint argv)
{
  if ((int)argc > 1 && FUN_00f30cc4(*(uint *)(argv + 4)))
    return FUN_00f30a1c(cmd, flag, argc, argv);
  return FUN_00f41494(cmd, flag, argc, argv, 1);
}
