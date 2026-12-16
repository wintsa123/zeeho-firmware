// 功能：处理 showvar 命令，遍历或按名称查询本地脚本变量，输出名称和值并统计未找到的项。
// 名称：FUN_00f0b4c8
// 地址：0xf0b4c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0b4c8(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  undefined4 *extraout_r3;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;

  if (argc == 1) {
    puVar7 = DAT_00f0b5a8;
    for (puVar3 = (undefined4 *)*DAT_00f0b5a8; iVar2 = 0, puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[4]) {
      FUN_00f19ce4(DAT_00f0b5ac,*puVar3,puVar3[1],puVar7,cmd,flag);
      iVar2 = FUN_00f19d84();
      if (iVar2 != 0) {
LAB_00f0b50c:
        FUN_00f19c9c(DAT_00f0b5b0);
        return 1;
      }
      puVar7 = extraout_r3;
    }
  }
  else {
    iVar2 = 0;
    for (iVar4 = 1; iVar4 < (int)argc; iVar4 = iVar4 + 1) {
      iVar6 = -1;
      argv = argv + 4;
      uVar5 = *(undefined4 *)argv;
      for (puVar7 = (undefined4 *)*DAT_00f0b5a8; puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[4]) {
        iVar1 = FUN_00f57e40(*puVar7,uVar5);
        if (iVar1 == 0) {
          iVar6 = iVar1;
          FUN_00f19ce4(DAT_00f0b5ac,*puVar7,puVar7[1]);
        }
        iVar1 = FUN_00f19d84();
        if (iVar1 != 0) goto LAB_00f0b50c;
      }
      if (iVar6 == -1) {
        iVar2 = iVar2 + 1;
        FUN_00f19ce4(DAT_00f0b5b4,uVar5);
      }
    }
  }
  return iVar2;
}
