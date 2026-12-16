// 功能：处理 aes 命令，根据操作名分派按块变换，检查参数个数并把字节数向上换算为 16 字节块数。
// 名称：FUN_00f0ef80
// 地址：0xf0ef80
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0ef80(uint cmd,uint flag,uint argc,uint argv)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_c8 [176];

  if (argc == 6) {
    iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f0f06c,3);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f0f070,3);
      if (iVar2 != 0) goto LAB_00f0ef94;
      bVar1 = false;
    }
    uVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
    uVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
    uVar5 = FUN_00f58b4c(*(undefined4 *)(argv + 0x10),0,0x10);
    iVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 0x14),0,0x10);
    FUN_00f54f60(uVar3,auStack_c8);
    if (bVar1) {
      FUN_00f55740();
      iVar2 = 0;
    }
    else {
      FUN_00f557ac(auStack_c8,uVar4,uVar5,iVar2 + 0xfU >> 4);
      iVar2 = 0;
    }
  }
  else {
LAB_00f0ef94:
    iVar2 = -1;
  }
  return iVar2;
}
