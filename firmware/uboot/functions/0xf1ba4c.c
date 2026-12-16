// 功能：处理 uartsp 命令，解析串口号，按操作名分派端口初始化、逐字节发送或接收显示。
// 名称：FUN_00f1ba4c
// 地址：0xf1ba4c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f1ba4c(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if ((int)argc < 3) {
LAB_00f1ba60:
    iVar4 = -1;
  }
  else {
    iVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10,argv,argv);
    iVar2 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f1bbdc);
    puVar1 = DAT_00f1bbe0;
    if ((iVar2 == 0) && (argc != 3)) {
      uVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,10);
      *puVar1 = uVar3;
      FUN_00f19ce4(DAT_00f1bbe4,iVar4,uVar3);
      iVar2 = FUN_00f3e7b4(iVar4,*puVar1);
      if (iVar2 != 0) {
        FUN_00f19ce4(DAT_00f1bbe8,iVar4);
        return 0;
      }
    }
    else {
      iVar2 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f1bbec);
      if ((iVar2 != 0) || (argc == 3)) {
        iVar2 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f1bbf4);
        if (iVar2 == 0) {
          uVar3 = DAT_00f1bbf8;
          iVar2 = iVar4;
          do {
            FUN_00f19ce4(uVar3,iVar2);
            while( true ) {
              iVar2 = FUN_00f3e9bc(iVar4);
              if (iVar2 == 0) {
                FUN_00f19ce4(DAT_00f1bc04);
                return 0;
              }
              iVar2 = FUN_00f3e9f8(iVar4);
              if (0x5e < (iVar2 - 0x20U & 0xff)) break;
              FUN_00f19ce4(DAT_00f1bbfc,iVar2,iVar2);
            }
            uVar3 = DAT_00f1bc00;
          } while( true );
        }
        iVar2 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f1bc08);
        if (iVar2 == 0) {
          uVar3 = FUN_00f3e9bc(iVar4);
          FUN_00f19ce4(DAT_00f1bc0c,iVar4,uVar3);
          return 0;
        }
        goto LAB_00f1ba60;
      }
      FUN_00f19ce4(DAT_00f1bbf0,iVar4,*(undefined4 *)(argv + 0xc));
      for (iVar2 = 0; *(char *)(*(int *)(argv + 0xc) + iVar2) != '\0'; iVar2 = iVar2 + 1) {
        FUN_00f3e860(iVar4);
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}
