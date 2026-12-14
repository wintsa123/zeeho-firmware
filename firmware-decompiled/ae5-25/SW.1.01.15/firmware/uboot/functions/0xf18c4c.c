// 功能：处理 print、printenv 命令，列出环境及占用量，或按名称输出指定变量并统计未命中项。
// 名称：FUN_00f18c4c
// 地址：0xf18c4c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18c4c(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  puVar3 = (undefined4 *)argv;
  uVar4 = argc;
  if ((int)argc < 2) {
    uVar2 = 8;
  }
  else {
    if ((**(char **)(argv + 4) != '-') || ((*(char **)(argv + 4))[1] != 'a')) goto LAB_00f18c94;
    uVar4 = argc - 1;
    uVar2 = 0;
    argc = 0x61;
    puVar3 = (undefined4 *)(argv + 4);
  }
  if (uVar4 == 1) {
    iVar5 = FUN_00f18b8c(0,uVar2,argc,puVar3,argv);
    if (iVar5 == 0) {
      return 1;
    }
    FUN_00f19ce4(DAT_00f18d08,iVar5,0xfffc);
    return 0;
  }
LAB_00f18c94:
  iVar5 = 0;
  for (iVar6 = 1; puVar3 = puVar3 + 1, iVar6 < (int)uVar4; iVar6 = iVar6 + 1) {
    iVar1 = FUN_00f18b8c(*puVar3,0);
    if (iVar1 == 0) {
      iVar5 = iVar5 + 1;
      FUN_00f19ce4(DAT_00f18d0c,*puVar3);
    }
  }
  return iVar5;
}
