// 功能：处理 wdt 命令，根据操作名与目标子系统分派看门狗管理请求。
// 名称：FUN_00f306f4
// 地址：0xf306f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f306f4(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if ((int)argc < 2) {
LAB_00f30708:
    iVar1 = -1;
  }
  else {
    uVar4 = *(undefined4 *)(argv + 4);
    iVar1 = FUN_00f57e40(uVar4,DAT_00f3083c,argc,argv,argv);
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    else {
      iVar1 = FUN_00f57e40(uVar4,DAT_00f30840);
      if (iVar1 != 0) {
        iVar1 = FUN_00f57e40(uVar4,DAT_00f30844);
        if (iVar1 == 0) {
          if (argc == 2) {
            uVar4 = 1;
          }
          else {
            uVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
          }
          FUN_00f30678(uVar4);
          return 0;
        }
        if ((argc != 2) && (iVar1 = FUN_00f57e40(uVar4,DAT_00f30848), iVar1 == 0)) {
          FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
          FUN_00f306b8();
          return 0;
        }
        goto LAB_00f30708;
      }
      uVar4 = 0;
    }
    if (argc == 2) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(argv + 8);
      iVar1 = FUN_00f57e40(uVar3,DAT_00f3084c);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = FUN_00f57e40(uVar3,DAT_00f30850);
        if (iVar1 == 0) {
          uVar2 = 1;
        }
        else {
          iVar1 = FUN_00f57e40(uVar3,DAT_00f30854);
          if (iVar1 != 0) goto LAB_00f30708;
          uVar2 = 2;
        }
      }
    }
    if (uVar2 - 2 < 2) {
      FUN_00f30540(uVar4);
    }
    if ((uVar2 & 0xfffffffd) == 1) {
      FUN_00f305e0(uVar4);
    }
    iVar1 = 0;
  }
  return iVar1;
}
