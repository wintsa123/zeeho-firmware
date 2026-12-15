// 功能：处理 default 命令，根据选项恢复全部或指定环境变量的默认值。
// 名称：FUN_00f18f6c
// 地址：0xf18f6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18f6c(uint cmd,uint flag,uint argc,uint argv)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;

  bVar3 = false;
  while (argc = argc - 1, uVar5 = argv, 0 < (int)argc) {
    uVar5 = argv + 4;
    pcVar6 = *(char **)(argv + 4);
    if (*pcVar6 != '-') break;
    for (; cVar1 = pcVar6[1], cVar1 != '\0'; pcVar6 = pcVar6 + 1) {
      if (cVar1 == 'a') {
        bVar3 = true;
      }
      else if (cVar1 != 'f') goto LAB_00f19010;
    }
    argv = uVar5;
  }
  bVar2 = bVar3;
  if (argc != 0) {
    bVar2 = false;
  }
  if (bVar2) {
    FUN_00f19820(DAT_00f19020);
  }
  else {
    bVar3 = (bool)(bVar3 ^ 1);
    if ((int)argc < 1) {
      bVar3 = false;
    }
    if (!bVar3) {
LAB_00f19010:
      iVar4 = FUN_00f0a4dc();
      return iVar4;
    }
    FUN_00f198dc(argc,uVar5);
  }
  return 0;
}
