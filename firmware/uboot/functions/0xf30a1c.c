// 功能：处理 nvmls 命令，组装 NVM 路径并交给 0xf46cb4 枚举目录。
// 名称：FUN_00f30a1c
// 地址：0xf30a1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f30a1c(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  undefined1 auStack_108 [260];

  if (argc - 2 < 3) {
    if (argc == 4) {
      FUN_00f58d88(auStack_108,DAT_00f30a7c,DAT_00f30a80,*(undefined4 *)(argv + 0xc));
    }
    else {
      FUN_00f58d88(auStack_108,DAT_00f30a84,DAT_00f30a80);
    }
    FUN_00f46cb4(auStack_108,1);
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
