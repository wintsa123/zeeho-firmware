// 功能：处理 fatload 命令，依据设备状态在专用加载、NVM 加载和通用文件系统加载三条路径中选择。
// 名称：FUN_00f0f6ec
// 地址：0xf0f6ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0f6ec(uint cmd, uint flag, uint argc, uint argv)
{
  if (*(uint *)0x9e839408 == 0xff)
    return FUN_00f41154(cmd, flag, argc, argv, 1);
  if ((int)argc > 1 && FUN_00f30cc4(*(uint *)(argv + 4)))
    return FUN_00f30858(cmd, flag, argc, argv);
  return FUN_00f412c4(cmd, flag, argc, argv, 1);
}
