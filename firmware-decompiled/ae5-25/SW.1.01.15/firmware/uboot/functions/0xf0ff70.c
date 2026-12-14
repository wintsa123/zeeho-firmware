// 功能：处理 cp 命令，按选定访问宽度拷贝一系列单元，对零长度报告错误。
// 名称：FUN_00f0ff70
// 地址：0xf0ff70
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0ff70(uint cmd,uint flag,uint argc,uint argv)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;

  if (argc != 4) {
    return -1;
  }
  iVar2 = FUN_00f0abf4(*(undefined4 *)argv,4,4,argv,argv);
  piVar1 = DAT_00f10040;
  if (-1 < iVar2) {
    iVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
    puVar5 = (undefined4 *)(iVar3 + *piVar1);
    iVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
    puVar4 = (undefined4 *)(iVar3 + *piVar1);
    iVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
    if (iVar3 != 0) {
      while (bVar6 = iVar3 != 0, iVar3 = iVar3 + -1, bVar6) {
        if (iVar2 == 4) {
          *puVar4 = *puVar5;
        }
        else if (iVar2 == 2) {
          *(undefined2 *)puVar4 = *(undefined2 *)puVar5;
        }
        else {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar5;
        }
        puVar5 = (undefined4 *)((int)puVar5 + iVar2);
        puVar4 = (undefined4 *)((int)puVar4 + iVar2);
      }
      return 0;
    }
    FUN_00f19c9c(DAT_00f10044);
  }
  return 1;
}
